# AERA audio volume curve change

## Change record

- Branch: `aera-16.0`
- Implementation commit: `682d14e690eba158f5f9f4074cd41d571a3c1b18`
- File changed: `audio/aera_audio_bridge.cpp`
- Goal: make low slider values quieter without changing the UI range or the TAS256X hardware mixer gain.

## What changed

The bridge previously scaled PCM samples linearly:

```cpp
sample * volume / 100
```

It now applies a square-law curve:

```cpp
sample * volume * volume / 10000
```

The calculation is implemented in `ScaleSampleForVolume()`, using a 64-bit intermediate and integer division. The helper is used for:
- single-client PCM playback;
- mixed multi-client PCM playback;
- the built-in test tone.

The slider value remains clamped to 0..100. At 0%, output remains silent; at 100%, the original sample amplitude is preserved. The TAS256X mixer setting `kSpeakerVolume = 55` was not changed.

## Approximate amplitude mapping

| Slider | Output amplitude |
|---:|---:|
| 0% | 0% |
| 5% | 0.25% |
| 10% | 1% |
| 20% | 4% |
| 30% | 9% |
| 50% | 25% |
| 75% | 56.25% |
| 100% | 100% |

These are signal-amplitude ratios, not perceived-loudness percentages.

## Rollback

Preferred rollback (creates a new commit and preserves history):

```bash
git revert 682d14e690eba158f5f9f4074cd41d571a3c1b18
git push origin aera-16.0
```

This revert removes the implementation change. The changelog file can remain as an audit record.

Manual rollback: in `audio/aera_audio_bridge.cpp`, remove `ScaleSampleForVolume()` and restore the three original linear-scaling expressions in the playback and test-tone paths, as described above.

## Validation status

The GitHub source edit was committed. A recovery build and on-device listening test have **not** been performed by this change operation. Build and test on the target device before treating the curve as finalized.
