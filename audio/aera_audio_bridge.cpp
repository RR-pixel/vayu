/*
 * Copyright (C) 2026 AERA Recovery Project contributors
 * SPDX-License-Identifier: Apache-2.0
 *
 * Narrow plugin-to-TinyALSA PCM bridge for POCO X3 Pro (vayu) recovery.
 * Adapted from the AERA nabu bridge (ArKT-7).
 * Untrusted plugins never receive access to ALSA, Binder, stock partitions, or
 * this process. Only the dedicated sandboxed plugin UIDs may connect and send
 * fixed-format audio over one abstract local socket.
 */

#include <errno.h>
#include <fcntl.h>
#include <math.h>
#include <poll.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/prctl.h>
#include <sys/socket.h>
#include <sys/types.h>
#include <sys/un.h>
#include <sys/wait.h>
#include <time.h>
#include <unistd.h>

#include <tinyalsa/asoundlib.h>

#include <algorithm>
#include <array>
#include <cstddef>

namespace {

constexpr uid_t kBrowserUid = 99090;
constexpr uid_t kTelegramUid = 99091;
constexpr uid_t kMediaUid = 99092;
constexpr uid_t kDoomUid = 99094;

constexpr uint32_t kMagic = 0x41525041U;
constexpr uint32_t kRate = 48000U;
constexpr uint32_t kChannels = 2U;
constexpr uint32_t kBits = 16U;
constexpr unsigned int kPeriodFrames = 1024U;
constexpr size_t kPeriodSamples = kPeriodFrames * kChannels;
constexpr size_t kFrameBytes = kChannels * (kBits / 8U);
constexpr size_t kPeriodBytes = kPeriodFrames * kFrameBytes;
constexpr size_t kMaxClients = 4U;

constexpr int kIdleTimeoutMs = 1500;
constexpr int kHandshakeTimeoutMs = 1000;
constexpr int kDefaultVolumePercent = 30;  // same as the AERA volume popup
constexpr int kSpeakerVolume = 55;  // stock vayu mixer_paths value

constexpr char kSocketName[] = "aera-browser-audio-v1";
constexpr char kBootstrap[] = "/system/bin/aera-audio-bootstrap";
constexpr char kVolumePath[] = "/tmp/aera-audio-volume";
constexpr char kRotationPath[] = "/tmp/aera-audio-rotation";

volatile sig_atomic_t g_stop = 0;

void Stop(int) { g_stop = 1; }

int64_t MonotonicMs() {
  timespec ts{};
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return static_cast<int64_t>(ts.tv_sec) * 1000 + ts.tv_nsec / 1000000;
}

bool IsAllowedUid(uid_t uid) {
  return uid == kBrowserUid || uid == kTelegramUid || uid == kMediaUid ||
         uid == kDoomUid;
}

int ReadSmallIntFile(const char* path, int fallback) {
  const int fd = open(path, O_RDONLY | O_CLOEXEC);
  if (fd < 0) return fallback;
  char value[16]{};
  const ssize_t count = read(fd, value, sizeof(value) - 1);
  close(fd);
  if (count <= 0) return fallback;
  return atoi(value);
}

int ReadVolumePercent() {
  return std::clamp(ReadSmallIntFile(kVolumePath, kDefaultVolumePercent), 0, 100);
}

/*
 * Apply a square-law volume curve to PCM samples.
 *
 * The UI remains 0..100, but the audio amplitude becomes:
 *   output = input * (volume / 100)^2
 *
 * Use a 64-bit intermediate so the multiplication cannot overflow.
 * Keeping the scaling per sample (rather than converting the curve to an
 * integer percentage first) preserves useful resolution at very low volumes.
 */
int16_t ScaleSampleForVolume(int32_t sample, int volume_percent) {
  const int64_t scaled = static_cast<int64_t>(sample) * volume_percent *
                         volume_percent;
  return static_cast<int16_t>(scaled / 10000);
}

int ReadRotationDegrees() {
  const int rot = ReadSmallIntFile(kRotationPath, 0);
  return (rot == 90 || rot == 180 || rot == 270) ? rot : 0;
}

bool StartBackend() {
  const pid_t child = fork();
  if (child < 0) return false;
  if (!child) {
    execl(kBootstrap, "aera-audio-bootstrap", nullptr);
    _exit(127);
  }
  int status = 0;
  while (waitpid(child, &status, 0) < 0) {
    if (errno != EINTR) return false;
  }
  return WIFEXITED(status) && WEXITSTATUS(status) == 0;
}

bool SetMixerValue(mixer* card, const char* name, int value) {
  mixer_ctl* control = mixer_get_ctl_by_name(card, name);
  if (control == nullptr) {
    fprintf(stderr, "AERA audio: mixer control '%s' is missing\n", name);
    return false;
  }
  const unsigned int count = mixer_ctl_get_num_values(control);
  for (unsigned int index = 0; index < count; ++index) {
    if (mixer_ctl_set_value(control, index, value) != 0) {
      fprintf(stderr, "AERA audio: could not set mixer control '%s'\n", name);
      return false;
    }
  }
  return true;
}

bool SetMixerEnum(mixer* card, const char* name, const char* value) {
  mixer_ctl* control = mixer_get_ctl_by_name(card, name);
  if (control == nullptr) {
    fprintf(stderr, "AERA audio: mixer control '%s' is missing\n", name);
    return false;
  }
  if (mixer_ctl_set_enum_by_string(control, value) != 0) {
    fprintf(stderr, "AERA audio: could not set mixer control '%s' to '%s'\n",
            name, value);
    return false;
  }
  return true;
}

// vayu: two TAS256x amps on Quaternary MI2S. "LEFT" is the top (earpiece)
// speaker, "RIGHT" is the bottom one. AERA writes 0 (portrait), 270 (GPU
// landscape: top speaker is on the left) or 90 (CPU landscape: mirrored).
bool ApplySpeakerRotationOnCard(mixer* card, int rotation) {
  const bool swap = rotation == 90;
  const bool left = SetMixerEnum(card, "TAS256X ASI1 SEL LEFT", swap ? "Right" : "Left");
  const bool right = SetMixerEnum(card, "TAS256X ASI1 SEL RIGHT", swap ? "Left" : "Right");
  return left && right;
}

void ApplySpeakerRotation(int rotation) {
  mixer* card = mixer_open(0);
  if (card == nullptr) return;
  ApplySpeakerRotationOnCard(card, rotation);
  mixer_close(card);
}

bool PrepareMixer() {
  mixer* card = mixer_open(0);
  if (card == nullptr) {
    fprintf(stderr, "AERA audio: could not open sound card 0 mixer\n");
    return false;
  }

  // backend format first, then connect the MultiMedia1 front end (PCM 0)
  SetMixerEnum(card, "QUAT_MI2S_RX SampleRate", "KHZ_48");
  SetMixerEnum(card, "QUAT_MI2S_RX Channels", "Two");
  SetMixerEnum(card, "QUAT_MI2S_RX Format", "S24_LE");
  const bool fe_ready =
      SetMixerValue(card, "QUAT_MI2S_RX Audio Mixer MultiMedia1", 1);

  // optional: defaults are fine if a kernel build lacks one of these
  SetMixerEnum(card, "TAS256X RX MODE LEFT", "Speaker");
  SetMixerValue(card, "TAS256X PLAYBACK VOLUME LEFT", kSpeakerVolume);
  SetMixerValue(card, "TAS256X PLAYBACK VOLUME RIGHT", kSpeakerVolume);

  const bool routed = ApplySpeakerRotationOnCard(card, ReadRotationDegrees());
  const bool left_on = SetMixerValue(card, "TAS256X ASI Left Switch", 1);
  const bool right_on = SetMixerValue(card, "TAS256X ASI Right Switch", 1);
  mixer_close(card);

  const bool ok = fe_ready && routed && left_on && right_on;
  fprintf(stderr, "AERA audio: vayu mixer configured (fe=%d, route=%d, amps=%d/2)\n",
          fe_ready ? 1 : 0, routed ? 1 : 0, (left_on ? 1 : 0) + (right_on ? 1 : 0));
  return ok;
}

pcm* OpenPcm() {
  pcm_config config{};
  config.channels = kChannels;
  config.rate = kRate;
  config.period_size = kPeriodFrames;
  config.period_count = 4;
  config.format = PCM_FORMAT_S16_LE;
  config.start_threshold = config.period_size * 2;
  config.stop_threshold = config.period_size * config.period_count;
  config.silence_threshold = config.stop_threshold;

  pcm* output = pcm_open(0, 0, PCM_OUT | PCM_NORESTART, &config);
  if (output == nullptr || !pcm_is_ready(output)) {
    fprintf(stderr, "AERA audio: PCM output is unavailable: %s\n",
            output == nullptr ? "open failed" : pcm_get_error(output));
    if (output != nullptr) pcm_close(output);
    return nullptr;
  }
  return output;
}

bool WritePcm(pcm*& output, const uint8_t* data, size_t size) {
  size_t offset = 0;
  bool restarted = false;
  while (offset < size) {
    const unsigned int frames =
        static_cast<unsigned int>((size - offset) / kFrameBytes);
    const int written = pcm_writei(output, data + offset, frames);
    if (written <= 0) {
      const int error = errno;
      if (!restarted && (error == EPIPE || error == ESTRPIPE)) {
        // Re-prepare alone leaves this Qualcomm DSP stream stuck after an XRUN.
        fprintf(stderr, "AERA audio: reopening PCM after underrun\n");
        pcm_close(output);
        output = OpenPcm();
        if (output == nullptr) return false;
        restarted = true;
        continue;
      }
      fprintf(stderr, "AERA audio: PCM write failed: %s\n",
              pcm_get_error(output));
      return false;
    }
    offset += static_cast<size_t>(written) * kFrameBytes;
  }
  return true;
}

struct ClientSlot {
  int fd = -1;
  size_t hello_filled = 0;
  std::array<uint8_t, 16> hello_bytes{};
  size_t period_filled = 0;
  std::array<int16_t, kPeriodSamples> samples{};
  bool has_ready_period = false;
  int64_t connected_at_ms = 0;
  int64_t last_read_ms = 0;
};

void CloseSlot(ClientSlot& slot) {
  if (slot.fd >= 0) {
    close(slot.fd);
    slot.fd = -1;
  }
  slot.hello_filled = 0;
  slot.period_filled = 0;
}

void FlushPartialPeriod(ClientSlot& slot) {
  if (slot.period_filled == 0) return;
  auto* raw = reinterpret_cast<uint8_t*>(slot.samples.data());
  memset(raw + slot.period_filled, 0, kPeriodBytes - slot.period_filled);
  slot.period_filled = 0;
  slot.has_ready_period = true;
}

void RunBridgeServer(int server) {
  std::array<ClientSlot, kMaxClients> clients{};
  pcm* output = nullptr;
  int64_t last_audio_ms = 0;
  unsigned int period_counter = 0;
  int volume = ReadVolumePercent();
  int current_rotation = -1;

  while (!g_stop) {
    std::array<pollfd, 1 + kMaxClients> pfds{};
    std::array<int, kMaxClients> client_pfd_idx{};
    client_pfd_idx.fill(-1);
    size_t pfd_count = 0;

    bool has_free_slot = false;
    bool any_ready_period = false;
    bool any_pending_handshake = false;
    bool any_partial_period = false;

    for (const ClientSlot& slot : clients) {
      if (slot.fd < 0 && !slot.has_ready_period) has_free_slot = true;
      if (slot.has_ready_period) any_ready_period = true;
      if (slot.fd >= 0 && slot.hello_filled < slot.hello_bytes.size()) {
        any_pending_handshake = true;
      }
      if (slot.fd >= 0 && slot.period_filled > 0) any_partial_period = true;
    }

    int server_pfd_idx = -1;
    if (has_free_slot) {
      server_pfd_idx = static_cast<int>(pfd_count);
      pfds[pfd_count++] = pollfd{server, POLLIN, 0};
    }

    for (size_t i = 0; i < kMaxClients; ++i) {
      if (clients[i].fd >= 0 && !clients[i].has_ready_period) {
        client_pfd_idx[i] = static_cast<int>(pfd_count);
        pfds[pfd_count++] = pollfd{clients[i].fd, POLLIN, 0};
      }
    }

    int timeout_ms = -1;
    if (any_ready_period) {
      timeout_ms = 0;
    } else if (any_pending_handshake || any_partial_period) {
      timeout_ms = 100;
    } else if (output != nullptr) {
      const int64_t elapsed = MonotonicMs() - last_audio_ms;
      timeout_ms = static_cast<int>(
          std::clamp<int64_t>(kIdleTimeoutMs - elapsed, 1, kIdleTimeoutMs));
    }

    const int ready = poll(pfds.data(), static_cast<nfds_t>(pfd_count), timeout_ms);
    if (ready < 0) {
      if (errno == EINTR) continue;
      break;
    }

    int64_t now_ms = MonotonicMs();

    // accept incoming plugin connections without blocking active playback
    if (server_pfd_idx >= 0 &&
        (pfds[static_cast<size_t>(server_pfd_idx)].revents & POLLIN)) {
      const int client_fd =
          accept4(server, nullptr, nullptr, SOCK_CLOEXEC | SOCK_NONBLOCK);
      if (client_fd >= 0) {
        ucred credentials{};
        socklen_t credentials_size = sizeof(credentials);
        if (getsockopt(client_fd, SOL_SOCKET, SO_PEERCRED, &credentials,
                       &credentials_size) != 0 ||
            credentials_size != sizeof(credentials) ||
            !IsAllowedUid(credentials.uid)) {
          fprintf(stderr, "AERA audio: rejected local UID %u\n", credentials.uid);
          close(client_fd);
        } else {
          bool assigned = false;
          for (ClientSlot& slot : clients) {
            if (slot.fd < 0 && !slot.has_ready_period) {
              slot.fd = client_fd;
              slot.hello_filled = 0;
              slot.period_filled = 0;
              slot.connected_at_ms = now_ms;
              slot.last_read_ms = now_ms;
              assigned = true;
              break;
            }
          }
          if (!assigned) close(client_fd);
        }
      }
    }

    // better non-blocking handshakes and read complete DSP periods
    for (size_t i = 0; i < kMaxClients; ++i) {
      ClientSlot& slot = clients[i];
      if (slot.fd < 0) continue;

      const int idx = client_pfd_idx[i];
      const short revents =
          idx >= 0 ? pfds[static_cast<size_t>(idx)].revents : 0;

      if (revents & (POLLIN | POLLHUP | POLLERR)) {
        if (slot.hello_filled < slot.hello_bytes.size()) {
          while (slot.hello_filled < slot.hello_bytes.size()) {
            const ssize_t n = read(slot.fd,
                                   slot.hello_bytes.data() + slot.hello_filled,
                                   slot.hello_bytes.size() - slot.hello_filled);
            if (n > 0) {
              slot.hello_filled += static_cast<size_t>(n);
              slot.last_read_ms = now_ms;
              continue;
            }
            if (n < 0 && errno == EINTR) continue;
            if (n < 0 && (errno == EAGAIN || errno == EWOULDBLOCK)) break;
            CloseSlot(slot);
            break;
          }

          if (slot.fd >= 0 && slot.hello_filled == slot.hello_bytes.size()) {
            uint32_t hello[4]{};
            memcpy(hello, slot.hello_bytes.data(), sizeof(hello));
            if (hello[0] != kMagic || hello[1] != kRate ||
                hello[2] != kChannels || hello[3] != kBits) {
              fprintf(stderr, "AERA audio: rejected invalid PCM handshake\n");
              CloseSlot(slot);
            }
          }
        }

        if (slot.fd >= 0 && slot.hello_filled == slot.hello_bytes.size() &&
            !slot.has_ready_period) {
          auto* raw = reinterpret_cast<uint8_t*>(slot.samples.data());
          while (slot.period_filled < kPeriodBytes) {
            const ssize_t n = read(slot.fd, raw + slot.period_filled,
                                   kPeriodBytes - slot.period_filled);
            if (n > 0) {
              slot.period_filled += static_cast<size_t>(n);
              slot.last_read_ms = now_ms;
              continue;
            }
            if (n < 0 && errno == EINTR) continue;
            if (n < 0 && (errno == EAGAIN || errno == EWOULDBLOCK)) break;
            FlushPartialPeriod(slot);
            CloseSlot(slot);
            break;
          }
          if (slot.period_filled == kPeriodBytes) {
            slot.period_filled = 0;
            slot.has_ready_period = true;
          }
        }
      }

      if (slot.fd >= 0 && slot.hello_filled < slot.hello_bytes.size() &&
          (now_ms - slot.connected_at_ms) > kHandshakeTimeoutMs) {
        CloseSlot(slot);
      }

      if (slot.fd >= 0 && slot.period_filled > 0 &&
          (now_ms - slot.last_read_ms) >= 120) {
        FlushPartialPeriod(slot);
      }
    }

    // miix/scale ready periods and write to Qualcomm PCM backend
    size_t ready_streams = 0;
    size_t single_idx = 0;
    for (size_t i = 0; i < kMaxClients; ++i) {
      if (clients[i].has_ready_period) {
        single_idx = i;
        ++ready_streams;
      }
    }

    if (ready_streams > 0) {
      if (output == nullptr || (period_counter++ % 12U) == 0) {
        volume = ReadVolumePercent();
        const int rot = ReadRotationDegrees();
        if (rot != current_rotation) {
          ApplySpeakerRotation(rot);
          current_rotation = rot;
        }
      }

      if (output == nullptr) {
        output = OpenPcm();
      }

      if (output == nullptr) {
        for (ClientSlot& slot : clients) {
          slot.has_ready_period = false;
        }
        usleep(50000);
        continue;
      }

      std::array<int16_t, kPeriodSamples> out_samples{};
      if (ready_streams == 1U) {
        const auto& src = clients[single_idx].samples;
        for (size_t s = 0; s < kPeriodSamples; ++s) {
          out_samples[s] = ScaleSampleForVolume(src[s], volume);
        }
        clients[single_idx].has_ready_period = false;
      } else {
        for (size_t s = 0; s < kPeriodSamples; ++s) {
          int32_t mixed = 0;
          for (ClientSlot& slot : clients) {
            if (slot.has_ready_period) {
              mixed += slot.samples[s];
            }
          }
          mixed = std::clamp(mixed, -32768, 32767);
          out_samples[s] = ScaleSampleForVolume(mixed, volume);
        }
        for (ClientSlot& slot : clients) {
          slot.has_ready_period = false;
        }
      }

      if (!WritePcm(output, reinterpret_cast<const uint8_t*>(out_samples.data()),
                    kPeriodBytes)) {
        if (output != nullptr) {
          pcm_close(output);
          output = nullptr;
        }
      } else {
        last_audio_ms = MonotonicMs();
      }
      continue;
    }

    // close the PCM after idle so the MI2S clock and amps power down
    now_ms = MonotonicMs();
    if (output != nullptr && (now_ms - last_audio_ms) >= kIdleTimeoutMs) {
      pcm_close(output);
      output = nullptr;
    }
  }

  for (ClientSlot& slot : clients) {
    CloseSlot(slot);
  }
  if (output != nullptr) {
    pcm_close(output);
  }
}

// 1 s on the left channel, then 1 s on the right, for testing without a plugin
int PlayTestTone() {
  if (!StartBackend()) {
    fprintf(stderr, "AERA audio: backend failed, see /tmp/aera-audio.log\n");
    return 69;
  }
  pcm* output = OpenPcm();
  if (output == nullptr) return 70;
  const int volume = ReadVolumePercent();
  constexpr unsigned int kPeriodsPerSide = kRate / kPeriodFrames;
  std::array<int16_t, kPeriodSamples> samples{};
  unsigned int frame = 0;
  bool good = true;
  for (unsigned int side = 0; good && side < kChannels; ++side) {
    fprintf(stderr, "AERA audio: test tone %s\n", side == 0 ? "LEFT" : "RIGHT");
    for (unsigned int period = 0; good && period < kPeriodsPerSide; ++period) {
      samples.fill(0);
      for (unsigned int i = 0; i < kPeriodFrames; ++i, ++frame) {
        const double phase = 2.0 * M_PI * 440.0 * (frame % kRate) / kRate;
        const int32_t tone_sample =
            static_cast<int32_t>(sin(phase) * 16000.0);
        samples[i * kChannels + side] =
            ScaleSampleForVolume(tone_sample, volume);
      }
      good = WritePcm(output, reinterpret_cast<const uint8_t*>(samples.data()),
                      kPeriodBytes);
    }
  }
  if (output != nullptr) {
    pcm_drain(output);
    pcm_close(output);
  }
  return good ? 0 : 70;
}

}  // namespace

int main(int argc, char** argv) {
  if (getuid() != 0 || argc != 2) {
    fprintf(stderr,
            "Usage (root recovery only): aera-audio-bridge "
            "--prepare|--sync-rotation|--test-tone|--browser-audio\n");
    return 64;
  }

  if (strcmp(argv[1], "--prepare") == 0) {
    return PrepareMixer() ? 0 : 69;
  }
  if (strcmp(argv[1], "--sync-rotation") == 0) {
    ApplySpeakerRotation(ReadRotationDegrees());
    return 0;
  }
  if (strcmp(argv[1], "--test-tone") == 0) {
    return PlayTestTone();
  }
  if (strcmp(argv[1], "--browser-audio") != 0) {
    return 64;
  }

  signal(SIGPIPE, SIG_IGN);
  signal(SIGTERM, Stop);
  signal(SIGINT, Stop);
  prctl(PR_SET_PDEATHSIG, SIGTERM, 0, 0, 0);

  const int server = socket(AF_UNIX, SOCK_STREAM | SOCK_CLOEXEC, 0);
  if (server < 0) return 70;

  sockaddr_un address{};
  address.sun_family = AF_UNIX;
  memcpy(address.sun_path + 1, kSocketName, sizeof(kSocketName) - 1);
  const socklen_t address_size = static_cast<socklen_t>(
      offsetof(sockaddr_un, sun_path) + 1 + sizeof(kSocketName) - 1);

  if (bind(server, reinterpret_cast<const sockaddr*>(&address), address_size) != 0) {
    if (errno == EADDRINUSE) {
      fprintf(stderr, "AERA audio: bridge socket already active\n");
    }
    close(server);
    return 70;
  }
  if (listen(server, static_cast<int>(kMaxClients)) != 0) {
    close(server);
    return 70;
  }

  if (!StartBackend()) {
    fprintf(stderr, "AERA audio: vayu TinyALSA backend failed to start\n");
    close(server);
    return 69;
  }

  fprintf(stderr, "AERA audio: vayu stereo PCM bridge ready\n");
  RunBridgeServer(server);
  close(server);
  return 0;
}
