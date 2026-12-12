PART 1 of 1
Repo: ArKT-7/android_device_xiaomi_nabu-AERA | Branch: aera-16.0 | Tree SHA: 52127dc144e48d7946250af1411466b8d541a431

## A. Header
- Repo: `ArKT-7/android_device_xiaomi_nabu-AERA`
- Branch: `aera-16.0`
- Commit SHA: `5e20eee01cb7e522768fe9c84565796d85ae81a3`
- Tree SHA: `52127dc144e48d7946250af1411466b8d541a431`
- Directories: 38
- Files: 182
- Total size: 57410394 bytes


## B. Directory tree

```text
ArKT-7/android_device_xiaomi_nabu-AERA/
|-- .gitignore
|-- Android.bp
|-- Android.mk
|-- AndroidProducts.mk
|-- BoardConfig.mk
|-- audio/
|   |-- Android.bp
|   |-- aera_audio_bridge.cpp
|   `-- tinyalsa/
|       |-- NOTICE
|       |-- include/
|       |   `-- tinyalsa/
|       |       |-- asoundlib.h
|       |       |-- attributes.h
|       |       |-- interval.h
|       |       |-- limits.h
|       |       |-- mixer.h
|       |       |-- pcm.h
|       |       `-- version.h
|       `-- src/
|           |-- mixer.c
|           |-- mixer_hw.c
|           |-- mixer_io.h
|           |-- pcm.c
|           |-- pcm_hw.c
|           `-- pcm_io.h
|-- board-info.txt
|-- cust/
|   |-- AERA/
|   |   `-- early-ui.conf
|   |-- README.md
|   |-- audio/
|   |   `-- firmware/
|   |       |-- BL-cs35l41-dsp1-spk-prot.bin
|   |       |-- BR-cs35l41-dsp1-spk-prot.bin
|   |       |-- TL-cs35l41-dsp1-spk-prot.bin
|   |       |-- TR-cs35l41-dsp1-spk-prot.bin
|   |       |-- adsp.b00
|   |       |-- adsp.b01
|   |       |-- adsp.b02
|   |       |-- adsp.b03
|   |       |-- adsp.b04
|   |       |-- adsp.b05
|   |       |-- adsp.b06
|   |       |-- adsp.b07
|   |       |-- adsp.b08
|   |       |-- adsp.b09
|   |       |-- adsp.b10
|   |       |-- adsp.b11
|   |       |-- adsp.b12
|   |       |-- adsp.b13
|   |       |-- adsp.mdt
|   |       |-- adspr.jsn
|   |       |-- adspua.jsn
|   |       `-- cs35l41-dsp1-spk-prot.wmfw
|   |-- build_cust.sh
|   `-- gpu/
|       |-- bin/
|       |   `-- hw/
|       |       `-- vendor.qti.hardware.display.allocator-service
|       |-- firmware/
|       |   |-- a630_sqe.fw
|       |   |-- a640_gmu.bin
|       |   |-- a640_zap.b00
|       |   |-- a640_zap.b01
|       |   |-- a640_zap.b02
|       |   |-- a640_zap.elf
|       |   `-- a640_zap.mdt
|       `-- lib64/
|           |-- android.hardware.common-V2-ndk.so
|           |-- android.hardware.graphics.allocator-V1-ndk.so
|           |-- android.hardware.graphics.allocator@2.0.so
|           |-- android.hardware.graphics.allocator@3.0.so
|           |-- android.hardware.graphics.allocator@4.0.so
|           |-- android.hardware.graphics.common-V3-ndk.so
|           |-- android.hardware.graphics.common@1.0.so
|           |-- android.hardware.graphics.common@1.1.so
|           |-- android.hardware.graphics.common@1.2.so
|           |-- android.hardware.graphics.mapper@2.0.so
|           |-- android.hardware.graphics.mapper@2.1.so
|           |-- android.hardware.graphics.mapper@3.0.so
|           |-- android.hardware.graphics.mapper@4.0.so
|           |-- egl/
|           |   |-- eglSubDriverAndroid.so
|           |   |-- libEGL_adreno.so
|           |   |-- libGLESv1_CM_adreno.so
|           |   |-- libGLESv2_adreno.so
|           |   |-- libq3dtools_adreno.so
|           |   `-- libq3dtools_esx.so
|           |-- hw/
|           |   |-- android.hardware.graphics.mapper@3.0-impl-qti-display.so
|           |   |-- android.hardware.graphics.mapper@4.0-impl-qti-display.so
|           |   |-- gralloc.default.so
|           |   `-- gralloc.msmnile.so
|           |-- libadreno_utils.so
|           |-- libgralloc.qti.so
|           |-- libgralloccore.so
|           |-- libgralloctypes.so
|           |-- libgrallocutils.so
|           |-- libgsl.so
|           |-- libllvm-glnext.so
|           |-- libnativewindow.so
|           |-- libqdMetaData.so
|           |-- libui.so
|           |-- vendor.qti.hardware.display.allocator@3.0.so
|           |-- vendor.qti.hardware.display.allocator@4.0.so
|           |-- vendor.qti.hardware.display.mapper@2.0.so
|           |-- vendor.qti.hardware.display.mapper@3.0.so
|           |-- vendor.qti.hardware.display.mapper@4.0.so
|           |-- vendor.qti.hardware.display.mapperextensions@1.0.so
|           `-- vendor.qti.hardware.display.mapperextensions@1.1.so
|-- device.mk
|-- patches/
|   `-- build-make.patch
|-- prebuilt/
|   `-- Image
|-- recovery/
|   `-- root/
|       |-- init.recovery.qcom.rc
|       |-- init.recovery.usb.rc
|       |-- init.recovery.wifi.rc
|       |-- system/
|       |   |-- bin/
|       |   |   |-- aera-audio-bootstrap
|       |   |   |-- android.hardware.gatekeeper@1.0-service-qti
|       |   |   |-- android.hardware.keymaster@4.1-service-qti
|       |   |   |-- cnss-daemon
|       |   |   |-- pd-mapper
|       |   |   |-- pm-proxy
|       |   |   |-- pm-service
|       |   |   |-- qcom_gpu_init
|       |   |   |-- qcom_wifi_init
|       |   |   |-- qrtr-ns
|       |   |   |-- qseecomd
|       |   |   |-- rmt_storage
|       |   |   |-- tftp_server
|       |   |   `-- wpa_supplicant_wrapper
|       |   |-- etc/
|       |   |   |-- firmware/
|       |   |   |   `-- wlan/
|       |   |   |       `-- qca_cld/
|       |   |   |           `-- WCNSS_qcom_cfg.ini
|       |   |   |-- recovery.fstab
|       |   |   |-- task_profiles.json
|       |   |   |-- twrp.flags
|       |   |   |-- vintf/
|       |   |   |   |-- manifest/
|       |   |   |   |   |-- android.hidl.allocator@1.0-service.xml
|       |   |   |   |   `-- android.system.suspend@1.0-service.xml
|       |   |   |   `-- manifest.xml
|       |   |   `-- wifi/
|       |   |       `-- wpa_supplicant.conf
|       |   `-- lib64/
|       |       |-- libarkt_base_compat.so
|       |       |-- libcld80211.so
|       |       |-- libidl.so
|       |       |-- libjson.so
|       |       |-- libmdmdetect.so
|       |       |-- libperipheral_client.so
|       |       |-- libqmi_cci.so
|       |       |-- libqmi_common_so.so
|       |       |-- libqmi_csi.so
|       |       |-- libqmi_encdec.so
|       |       |-- libqmiservices.so
|       |       |-- libqrtr.so
|       |       `-- libqsocket.so
|       |-- ueventd.qcom.rc
|       `-- vendor/
|           |-- etc/
|           |   |-- init/
|           |   |   `-- aera-gralloc.rc
|           |   `-- vintf/
|           |       |-- manifest/
|           |       |   |-- android.hardware.boot@1.1-service.xml
|           |       |   |-- android.hardware.graphics.mapper-impl-qti-display.xml
|           |       |   |-- android.hardware.health@2.1.xml
|           |       |   |-- android.hardware.usb@1.0-service.xml
|           |       |   |-- power.xml
|           |       |   `-- vendor.qti.hardware.display.allocator-service.xml
|           |       `-- manifest.xml
|           |-- firmware/
|           |   |-- novatek_nt36523_fw01.bin
|           |   |-- novatek_nt36523_fw02.bin
|           |   |-- novatek_nt36523_k82_fw01.bin
|           |   |-- novatek_nt36523_k82_fw02.bin
|           |   |-- novatek_nt36523_k82_mp01.bin
|           |   |-- novatek_nt36523_k82_mp02.bin
|           |   |-- novatek_nt36523_mp01.bin
|           |   `-- novatek_nt36523_mp02.bin
|           `-- lib64/
|               |-- hw/
|               |   |-- android.hardware.boot@1.0-impl-1.1-qti.so
|               |   |-- android.hardware.gatekeeper@1.0-impl-qti.so
|               |   `-- bootctrl.msmnile.so
|               |-- libGPreqcancel.so
|               |-- libGPreqcancel_svc.so
|               |-- libQSEEComAPI.so
|               |-- libStDrvInt.so
|               |-- libdiag.so
|               |-- libdisplayconfig.qti.so
|               |-- libdrm.so
|               |-- libdrmfs.so
|               |-- libdrmtime.so
|               |-- libkeymasterdeviceutils.so
|               |-- libkeymasterutils.so
|               |-- libops.so
|               |-- libqcbor.so
|               |-- libqisl.so
|               |-- libqtikeymaster4.so
|               |-- librpmb.so
|               |-- libsecureui.so
|               |-- libsecureui_svcsock.so
|               |-- libspcom.so
|               |-- libspl.so
|               |-- libssd.so
|               |-- libtime_genoff.so
|               `-- vendor.qti.hardware.tui_comm@1.0.so
|-- twrp_nabu.mk
|-- vendor.prop
`-- vendorsetup.sh
```

## C. Manifest

| path | type | git mode | size in bytes | blob SHA | class |
|---|---|---|---:|---|---|
| .gitignore | file | 100644 | 9 | dc5f9e1e449e696f942ffa3695f6abf9dde29a35 | text |
| Android.bp | file | 100644 | 19 | 722b775081290b2c4ecd8f2040c7a4896e9128f4 | text |
| Android.mk | file | 100644 | 176 | c901880420e3613e650d9996c6e348a6c93fcde2 | text |
| AndroidProducts.mk | file | 100644 | 212 | 55c55e921d42b192b4bb907e1da5132dd2d85c71 | text |
| BoardConfig.mk | file | 100644 | 5158 | 8b1eca8c64d3821837ad73092670c93b19afb56b | text |
| audio | dir | 040000 | 0 | c6b699a755f98af6b6adb2efc1da76adbf707204 | - |
| audio/Android.bp | file | 100644 | 762 | ee360435452e52687160b2da871b191844877e04 | text |
| audio/aera_audio_bridge.cpp | file | 100644 | 23406 | 4252d8357ba0725f1db89b7ca26b77a932b3c0ac | text |
| audio/tinyalsa | dir | 040000 | 0 | 4ae52456af6ac7a54fb9b91de5d5731111d7f4d7 | - |
| audio/tinyalsa/NOTICE | file | 100644 | 1556 | 5e78690be1b40626066d14b75534838db80d1d19 | text |
| audio/tinyalsa/include | dir | 040000 | 0 | 0e38ae2ab43c2f4d7161f5c40e6d3fe1f8810ba4 | - |
| audio/tinyalsa/include/tinyalsa | dir | 040000 | 0 | 986d68b8a858cbe46f410b22e3e9f51aa5418b7a | - |
| audio/tinyalsa/include/tinyalsa/asoundlib.h | file | 100644 | 1730 | a01ec7b25b74ee4619b41ad7c76162002545eed3 | text |
| audio/tinyalsa/include/tinyalsa/attributes.h | file | 100644 | 1443 | f465ba1da9e3bfd31ef09ddfb167d72be54981c4 | text |
| audio/tinyalsa/include/tinyalsa/interval.h | file | 100644 | 2118 | 0c6fb6fc5b89eed49875a16c0f1fbdf2162d2743 | text |
| audio/tinyalsa/include/tinyalsa/limits.h | file | 100644 | 2488 | c93215c1dec6e5b04b2cd3b49c9f12fd63ca35bc | text |
| audio/tinyalsa/include/tinyalsa/mixer.h | file | 100644 | 5834 | 7aaed65712c693c988d0d3bdbc31b753a5fad797 | text |
| audio/tinyalsa/include/tinyalsa/pcm.h | file | 100644 | 12640 | dc6274f37b6a23fa494f630c9f05e78de0ee605f | text |
| audio/tinyalsa/include/tinyalsa/version.h | file | 100644 | 2521 | 7b4c84f58cae685125d7b2f2636b9a0a390e8f73 | text |
| audio/tinyalsa/src | dir | 040000 | 0 | cda82ce7e5feaeb12f5a945a1a8a423d926b35f3 | - |
| audio/tinyalsa/src/mixer.c | file | 100644 | 38293 | dc72c83015cdcb85473294e8b38e095324e3ec4d | text |
| audio/tinyalsa/src/mixer_hw.c | file | 100644 | 3432 | 50e9d07868679ce32702fdd10a4ef8145a024266 | text |
| audio/tinyalsa/src/mixer_io.h | file | 100644 | 2207 | bb3bc444f49ca1e174b29c5a6c0aad4a3c1a01c0 | text |
| audio/tinyalsa/src/pcm.c | file | 100644 | 55229 | c2acb652b080568e5b937dae09abb560c3a7f749 | text |
| audio/tinyalsa/src/pcm_hw.c | file | 100644 | 4525 | 51378177c5244c10ab3ae85a25c37fb065ca4bb1 | text |
| audio/tinyalsa/src/pcm_io.h | file | 100644 | 2284 | 3c622fddf184ac194a39cecde13135f3681d77dc | text |
| board-info.txt | file | 100644 | 18 | d1c884d8c2e5e7710a5f322c5746888b1ee90984 | text |
| cust | dir | 040000 | 0 | ae16c00450d918b45a66407d7bdcf6f73e054a8c | - |
| cust/AERA | dir | 040000 | 0 | cefbc809cfadb4bfb0959dc71f2dc57d710e0f9a | - |
| cust/AERA/early-ui.conf | file | 100644 | 1011 | 5a1bdf62be5c81a8dbac86d70443ef5ecd016981 | text |
| cust/README.md | file | 100644 | 1053 | deb602d967ac55bfa66b4641008d071e91bb8b09 | text |
| cust/audio | dir | 040000 | 0 | bb1288a131adb40bebfa70335f73ca8f39f64d1e | - |
| cust/audio/firmware | dir | 040000 | 0 | 55383d511fc6ca25da9eaef165eb9b6f442cfc36 | - |
| cust/audio/firmware/BL-cs35l41-dsp1-spk-prot.bin | file | 100644 | 5340 | 3c46dbf1d9445fabc905a5f00d8b5cfcfe1fd8b2 | binary |
| cust/audio/firmware/BR-cs35l41-dsp1-spk-prot.bin | file | 100644 | 5340 | e53df8d7541f0f5a10eaaa785f2e19edd7874fea | binary |
| cust/audio/firmware/TL-cs35l41-dsp1-spk-prot.bin | file | 100644 | 5340 | bc3a07dde207b4ff6a2cdd2d4c6dd00bb420afc8 | binary |
| cust/audio/firmware/TR-cs35l41-dsp1-spk-prot.bin | file | 100644 | 5340 | 8d8c85a4c2b08f0ad3c378379e6b9e8f6cf3fdf1 | binary |
| cust/audio/firmware/adsp.b00 | file | 100644 | 532 | 9918103f5d50dfc00af670a708bee13742ce00f8 | binary |
| cust/audio/firmware/adsp.b01 | file | 100644 | 7288 | d1e8ae84e8aee9158c820878da5bfe4dc393185b | binary |
| cust/audio/firmware/adsp.b02 | file | 100644 | 8732 | 92b86e9a7e35482e0378a6e29282ef0b23a5c635 | binary |
| cust/audio/firmware/adsp.b03 | file | 100644 | 208872 | c4e54cbe369c75df39c14987a981aa4700b2f1ee | binary |
| cust/audio/firmware/adsp.b04 | file | 100644 | 1808392 | abd45e1f45a9b0954e15ad1a2d3605509d0c5c74 | binary |
| cust/audio/firmware/adsp.b05 | file | 100644 | 895684 | 8da722c351f59da1cf568a20d8d63264e273d1c5 | binary |
| cust/audio/firmware/adsp.b06 | file | 100644 | 2944 | 031c1fa35f43121c9bccbadd3b7b278aa0c1d4c8 | binary |
| cust/audio/firmware/adsp.b07 | file | 100644 | 45848 | 84f4e9271a51a9edda4699c97c0aa87a7167d716 | binary |
| cust/audio/firmware/adsp.b08 | file | 100644 | 546688 | f14fe0092ce26608b92e820e6e44d7ba19b85198 | binary |
| cust/audio/firmware/adsp.b09 | file | 100644 | 108 | 43ff5797a78363dcbf10323ab94438f4bc0c7778 | binary |
| cust/audio/firmware/adsp.b10 | file | 100644 | 9765552 | 120eabc66dab64dd5e0ae482c3d90f9866afd3b0 | binary |
| cust/audio/firmware/adsp.b11 | file | 100644 | 547024 | 2134dead33f510ae4e22bbe876d293aa0130fd1e | binary |
| cust/audio/firmware/adsp.b12 | file | 100644 | 3968 | 26e66aa3f06d280579d526be0bc8f8723334a4fc | binary |
| cust/audio/firmware/adsp.b13 | file | 100644 | 565900 | a942b4af6215e4605cc7bbe490cfcdcf7e35a135 | binary |
| cust/audio/firmware/adsp.mdt | file | 100644 | 7820 | 2584197e3d738af4dd65feb9056c4d934d0f02f2 | binary |
| cust/audio/firmware/adspr.jsn | file | 100644 | 403 | 0964c15a7204f5b8868a0d91cb90da373f31a038 | text |
| cust/audio/firmware/adspua.jsn | file | 100644 | 555 | 2d6824e8fb9a7ec2e0c2197cb400f3772bcb3cba | text |
| cust/audio/firmware/cs35l41-dsp1-spk-prot.wmfw | file | 100644 | 34236 | 3e5d0dcaf796ccda6d3de8ba435a6178f072895b | binary |
| cust/build_cust.sh | file | 100755 | 849 | e5f3f3e75af384c6da7540ae61f37ceeb248ce92 | text |
| cust/gpu | dir | 040000 | 0 | 965b781afe3ca62abb77eba9d0129f6dd0efe4e8 | - |
| cust/gpu/bin | dir | 040000 | 0 | ec55e34e4e1c961079f1b2aa67b291d5e3f3f17c | - |
| cust/gpu/bin/hw | dir | 040000 | 0 | 445e161388ef62413dc02cc38a98711fcce4860e | - |
| cust/gpu/bin/hw/vendor.qti.hardware.display.allocator-service | file | 100755 | 34432 | 24c292365fa45c637f0380d2623332b34ef3dd97 | binary |
| cust/gpu/firmware | dir | 040000 | 0 | 20eab150ce55ddbc6ddeefe8dc4ea83657e4d463 | - |
| cust/gpu/firmware/a630_sqe.fw | file | 100755 | 32136 | 02a68b87c45deb267cf23200f52140d148656541 | binary |
| cust/gpu/firmware/a640_gmu.bin | file | 100755 | 37680 | fc1d83d0e1e5bc260d8d628953d17654a9b51ffe | binary |
| cust/gpu/firmware/a640_zap.b00 | file | 100755 | 148 | 4974b39fb06f5e822b9667a80b581da63064cdbb | binary |
| cust/gpu/firmware/a640_zap.b01 | file | 100755 | 6712 | b9bb0a4fcdd9b3f12151c06e5a53f2328423bbd5 | binary |
| cust/gpu/firmware/a640_zap.b02 | file | 100755 | 1968 | a1d84d56a7c678a6daf8fb8b078808cddf4f3ba2 | binary |
| cust/gpu/firmware/a640_zap.elf | file | 100755 | 14256 | f7d943c07819e0fae4ea6d257fa91da7d7326b64 | binary |
| cust/gpu/firmware/a640_zap.mdt | file | 100755 | 6860 | cb8542a0b3d7c8635ac2d4f3d2bb8f3a2480c317 | binary |
| cust/gpu/lib64 | dir | 040000 | 0 | e7e20ea378ec5f5bbdd1a2390df3a820eec807d2 | - |
| cust/gpu/lib64/android.hardware.common-V2-ndk.so | file | 100755 | 23600 | 13bac051d3f651082c8a6c2074e8881c652011c6 | binary |
| cust/gpu/lib64/android.hardware.graphics.allocator-V1-ndk.so | file | 100755 | 50752 | ef276ca43e10645b1a1a90b76f82a134e9ec51e1 | binary |
| cust/gpu/lib64/android.hardware.graphics.allocator@2.0.so | file | 100755 | 101704 | 6e303122cbf98a83a6d1edf16af495bdda71e38f | binary |
| cust/gpu/lib64/android.hardware.graphics.allocator@3.0.so | file | 100755 | 101736 | d3315bda5657e0672eaa548aed5664d48e0a298f | binary |
| cust/gpu/lib64/android.hardware.graphics.allocator@4.0.so | file | 100755 | 97088 | 51fad99241a4cabac06abd72830c3ef83433e43b | binary |
| cust/gpu/lib64/android.hardware.graphics.common-V3-ndk.so | file | 100755 | 32064 | 367e7bee2d2c09953520360278bb7f153bcb628d | binary |
| cust/gpu/lib64/android.hardware.graphics.common@1.0.so | file | 100755 | 14696 | 72ccb03c1835b02465627c0386ec1be6ef30b19b | binary |
| cust/gpu/lib64/android.hardware.graphics.common@1.1.so | file | 100755 | 14712 | ba95783e00f7dc4283e72cae671ad922f85d15dc | binary |
| cust/gpu/lib64/android.hardware.graphics.common@1.2.so | file | 100755 | 14864 | dcae0e60b7aff94edb4c0422394313c02fcc6d40 | binary |
| cust/gpu/lib64/android.hardware.graphics.mapper@2.0.so | file | 100755 | 110848 | a41011429ec07ccee2aecd69f589a39c77f79849 | binary |
| cust/gpu/lib64/android.hardware.graphics.mapper@2.1.so | file | 100755 | 115808 | 8597c285b085a33099e55b5e97a0db27d4cbaf0d | binary |
| cust/gpu/lib64/android.hardware.graphics.mapper@3.0.so | file | 100755 | 120352 | 8d0e32ad53540deede31b7992b33a556d586ada8 | binary |
| cust/gpu/lib64/android.hardware.graphics.mapper@4.0.so | file | 100755 | 148304 | 75c72b2d81904b37385484728102f3c271013598 | binary |
| cust/gpu/lib64/egl | dir | 040000 | 0 | 61c6f6fcdffde15da2aaee9fa0d8fecb58551491 | - |
| cust/gpu/lib64/egl/eglSubDriverAndroid.so | file | 100755 | 71744 | f978b5e336ddbcd942f48ee967207a4b0a63a30f | binary |
| cust/gpu/lib64/egl/libEGL_adreno.so | file | 100755 | 39864 | 578b1e928adeade37f2ae64ff15e3d5b81e0b372 | binary |
| cust/gpu/lib64/egl/libGLESv1_CM_adreno.so | file | 100755 | 233824 | 8aca50df5c8ad55a1ad2fb0d8cbdd0b2abf945a4 | binary |
| cust/gpu/lib64/egl/libGLESv2_adreno.so | file | 100755 | 4136824 | 73b539bd44dd23496ad3a746f13e460efb6d58be | binary |
| cust/gpu/lib64/egl/libq3dtools_adreno.so | file | 100755 | 239856 | 7aa77f9c9fa3a7a8a031051dc94cb787a57d36a1 | binary |
| cust/gpu/lib64/egl/libq3dtools_esx.so | file | 100755 | 1518360 | a3063704446be6bb88282f5b4d9374104f3931bd | binary |
| cust/gpu/lib64/hw | dir | 040000 | 0 | 565ad68c1c43918ff3c8a30411aebc27ffb0b096 | - |
| cust/gpu/lib64/hw/android.hardware.graphics.mapper@3.0-impl-qti-display.so | file | 100755 | 48280 | 0d15d5ac96d5acb117f46161f5a82c64152e8770 | binary |
| cust/gpu/lib64/hw/android.hardware.graphics.mapper@4.0-impl-qti-display.so | file | 100755 | 82432 | a295fd47b78739da503d9b67786b01ed58a606d5 | binary |
| cust/gpu/lib64/hw/gralloc.default.so | file | 100755 | 20640 | 420e7f176a538e43bab69542bd55c722618644bd | binary |
| cust/gpu/lib64/hw/gralloc.msmnile.so | file | 100755 | 42424 | e9aa43c7ffa461a4bfcb310dd911ef58586e0af7 | binary |
| cust/gpu/lib64/libadreno_utils.so | file | 100755 | 81376 | 13ddf551b73b7cd9ec677f85267842dfc9bff641 | binary |
| cust/gpu/lib64/libgralloc.qti.so | file | 100755 | 28744 | 4b1740d067f807bf753d10d0bf9786f20948f6a3 | binary |
| cust/gpu/lib64/libgralloccore.so | file | 100755 | 71048 | 292cfd2c6bcb5c65ebc0a03fb90efc8e83d21314 | binary |
| cust/gpu/lib64/libgralloctypes.so | file | 100755 | 77904 | 45dd0d3b010657997c982abd5d6fdab4db1fe827 | binary |
| cust/gpu/lib64/libgrallocutils.so | file | 100755 | 40760 | c0f1a003c3e9be3ba78d59094e59fca5ea07af24 | binary |
| cust/gpu/lib64/libgsl.so | file | 100755 | 2129984 | b302420c359d412a44eae86f6bc8b31bab2f0e18 | binary |
| cust/gpu/lib64/libllvm-glnext.so | file | 100755 | 13916576 | 4ff209ac16bb6a5fbcf436f634dc5d43e7aaa9e6 | binary |
| cust/gpu/lib64/libnativewindow.so | file | 100755 | 31880 | d0d016928c17be1440296c531e5d22312e65e4d6 | binary |
| cust/gpu/lib64/libqdMetaData.so | file | 100755 | 24224 | 2cbc9aad4364a681b96d91f8b850613fc9214668 | binary |
| cust/gpu/lib64/libui.so | file | 100755 | 340832 | 6650899f01b50d81bbed065af14101801026b9a3 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.allocator@3.0.so | file | 100755 | 81200 | 0595df522d85916f92326050b545e7aec0148077 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.allocator@4.0.so | file | 100755 | 81000 | 4b6beea67a9b0f0cd794f485c9d9da9b16e7f7f3 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.mapper@2.0.so | file | 100755 | 104848 | 3013d3e7bf15ccd21956cd4cabc4978f78d24bb2 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.mapper@3.0.so | file | 100755 | 100248 | 0918d30b5fc32a37590b7b141a149e05ddeafa88 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.mapper@4.0.so | file | 100755 | 113936 | 05f627b415caff0d58186e5e66a6d6e8dca96ca9 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.mapperextensions@1.0.so | file | 100755 | 134976 | a98bdc84e051168432638dd1d01c2d047673c0b8 | binary |
| cust/gpu/lib64/vendor.qti.hardware.display.mapperextensions@1.1.so | file | 100755 | 122512 | b6e1078ae63a5b1227f8b2cd005b52d0e08fb902 | binary |
| device.mk | file | 100644 | 1228 | d0b773832b620d38be89dea26b1359da06914bcf | text |
| patches | dir | 040000 | 0 | d44322dc229fa3c368cf8f7758711a9a1e916676 | - |
| patches/build-make.patch | file | 100644 | 757 | 64b1c88a756274aa859bcd9a7046bad3bd3c1144 | text |
| prebuilt | dir | 040000 | 0 | ec17a6a429a65a4422c4e8cb544a57f4f97da0ad | - |
| prebuilt/Image | file | 100644 | 13669778 | 3f324b24b85282936352b35f1127e5f836baad56 | binary |
| recovery | dir | 040000 | 0 | 24a01b24db4a33cdd93344750b6c7410c5af05d2 | - |
| recovery/root | dir | 040000 | 0 | b1df0d2748392ed40c69e1857dc2a462e628aa11 | - |
| recovery/root/init.recovery.qcom.rc | file | 100644 | 3063 | 82ff8e14db59abdf46530936bdbccabd7c290ee4 | text |
| recovery/root/init.recovery.usb.rc | file | 100644 | 5892 | 2f89f717e9a88d9ce079445f7641f761b3813cc9 | text |
| recovery/root/init.recovery.wifi.rc | file | 100644 | 4744 | 67e813c9ea68b6508e0007de2efd2abbe242a9dc | text |
| recovery/root/system | dir | 040000 | 0 | 4a6511d3b4d3bcc8760e1b5be2997a0b54ae3f3b | - |
| recovery/root/system/bin | dir | 040000 | 0 | 396107b1883e8b38bfcc0c85f1490a4fe0682bcc | - |
| recovery/root/system/bin/aera-audio-bootstrap | file | 100755 | 1680 | e79b2094456bf73e2b32c12e134b29245fe7a5ee | text |
| recovery/root/system/bin/android.hardware.gatekeeper@1.0-service-qti | file | 100644 | 11496 | 47a72b055fddc68fe3de8c277380c2f18b8ab3e3 | binary |
| recovery/root/system/bin/android.hardware.keymaster@4.1-service-qti | file | 100644 | 11864 | 4bedbc083ed9dc754b419d6056e150624a0bc16a | binary |
| recovery/root/system/bin/cnss-daemon | file | 100755 | 95112 | 9c1a3b2f3d002f72227c85ae59609b224897da82 | binary |
| recovery/root/system/bin/pd-mapper | file | 100755 | 25280 | 41ed4ae64cbd47b83f70b1a4fb094116aca9089f | binary |
| recovery/root/system/bin/pm-proxy | file | 100755 | 11672 | e470bc3c22bd7e117557f8bd16e5a6fe4f96a3ec | binary |
| recovery/root/system/bin/pm-service | file | 100755 | 54888 | ebaed474e95f704190c74e5206461c818ee287ee | binary |
| recovery/root/system/bin/qcom_gpu_init | file | 100755 | 1680 | c9f3d6b623bcc3e4edb39dba0f24d0e4bbd07eca | text |
| recovery/root/system/bin/qcom_wifi_init | file | 100755 | 2208 | e8e56ec8d9b4a540dd76a5dfbf69585521fcdc0c | text |
| recovery/root/system/bin/qrtr-ns | file | 100755 | 20976 | 9703c0f551eb7a5254c97848696e2cbe76933046 | binary |
| recovery/root/system/bin/qseecomd | file | 100644 | 16504 | 379790a38619b830659288987e9432cbaa0ed3ae | binary |
| recovery/root/system/bin/rmt_storage | file | 100755 | 38440 | d276b4732d155b82e910d4aa0fec12c759c646a8 | binary |
| recovery/root/system/bin/tftp_server | file | 100755 | 118224 | 84657dd8ef8fa12862991248cc8a50b5854646da | binary |
| recovery/root/system/bin/wpa_supplicant_wrapper | file | 100755 | 1088 | a4d69370febb2e58860f367f7c79a3c95986008f | text |
| recovery/root/system/etc | dir | 040000 | 0 | f8a68912e89df3334484b77f92e9f056e855b6a4 | - |
| recovery/root/system/etc/firmware | dir | 040000 | 0 | 1bb637d5303cc2dcb39e28c36566d94e2a8f8fe1 | - |
| recovery/root/system/etc/firmware/wlan | dir | 040000 | 0 | d7feca13ac27c5df6a9bf6cc6580ffdd1d292731 | - |
| recovery/root/system/etc/firmware/wlan/qca_cld | dir | 040000 | 0 | b5b50bab4f1ac237e1d7cd15d3d783c7ced8b8cf | - |
| recovery/root/system/etc/firmware/wlan/qca_cld/WCNSS_qcom_cfg.ini | file | 100755 | 16648 | fda947a313e0e44f33665341dee51c5d371ff7b6 | text |
| recovery/root/system/etc/recovery.fstab | file | 100644 | 3579 | 19dbfacdd4b7524a0c3239072269f6cd5f11fd63 | text |
| recovery/root/system/etc/task_profiles.json | file | 100644 | 14997 | 74a087312fe0016b1a5f29cf1f98742bda8cee3a | text |
| recovery/root/system/etc/twrp.flags | file | 100644 | 3239 | a665bef39a94390f318d7175faae2887a2712b0d | text |
| recovery/root/system/etc/vintf | dir | 040000 | 0 | dab62fa87a3577e44b6c685279b60f2468ede4ec | - |
| recovery/root/system/etc/vintf/manifest | dir | 040000 | 0 | ed26d7e7c2e82d8350ff01c1b6e5b2037803cb28 | - |
| recovery/root/system/etc/vintf/manifest.xml | file | 100644 | 4849 | 4fa9f59a90769e975b709b0ab05b0322f17be435 | text |
| recovery/root/system/etc/vintf/manifest/android.hidl.allocator@1.0-service.xml | file | 100644 | 307 | 521824171e469d7cd74df05891f0f863d1b8ef1a | text |
| recovery/root/system/etc/vintf/manifest/android.system.suspend@1.0-service.xml | file | 100644 | 312 | 9f06ae309ab8dbdad6efaf3cd3842ff1751ffe7c | text |
| recovery/root/system/etc/wifi | dir | 040000 | 0 | 7fb81d0f71e065409558dd5194f2d895a880cf4e | - |
| recovery/root/system/etc/wifi/wpa_supplicant.conf | file | 100644 | 279 | 7a6ceb5ced0fcdb1b5fb90f0e641be591683ed12 | text |
| recovery/root/system/lib64 | dir | 040000 | 0 | 13f6700e3f19478f0f23beffab39fbb0c4732611 | - |
| recovery/root/system/lib64/libarkt_base_compat.so | file | 100755 | 10616 | 476263be36e0d6cad0e18858b731fd11cdba15bc | binary |
| recovery/root/system/lib64/libcld80211.so | file | 100755 | 19688 | d635bbdc6838de3b01ec493da46da9d5e816abd9 | binary |
| recovery/root/system/lib64/libidl.so | file | 100755 | 19368 | 56b32d59ef5dabad2e4d3193a9af1bb3ff98901a | binary |
| recovery/root/system/lib64/libjson.so | file | 100755 | 45712 | 380b5ddf48a72b2bd4b483ea1ac259a2c2cfcde1 | binary |
| recovery/root/system/lib64/libmdmdetect.so | file | 100755 | 19944 | 42b21da57510e8f876d735abc2bc933e63567f2e | binary |
| recovery/root/system/lib64/libperipheral_client.so | file | 100755 | 55648 | d7b94b264bef0877b5f031c7648d2826cb32ec17 | binary |
| recovery/root/system/lib64/libqmi_cci.so | file | 100755 | 50080 | 3f95f5fb03846b8341ff0db08405d04753f1c8c2 | binary |
| recovery/root/system/lib64/libqmi_common_so.so | file | 100755 | 11304 | 5098a3f56880e2d1016e787834c5981015bd3ce6 | binary |
| recovery/root/system/lib64/libqmi_csi.so | file | 100755 | 37536 | 61f37998a724f718ebc3cdeaea26ed64be091f2d | binary |
| recovery/root/system/lib64/libqmi_encdec.so | file | 100755 | 19440 | b0132047cb20247b4701166f6458666167d3eb47 | binary |
| recovery/root/system/lib64/libqmiservices.so | file | 100755 | 153040 | ea55d9314263f130456096c997f987c9027aed37 | binary |
| recovery/root/system/lib64/libqrtr.so | file | 100755 | 11416 | f8f5830f85e52a83953d428e0e473e52cd3f2940 | binary |
| recovery/root/system/lib64/libqsocket.so | file | 100755 | 10872 | 98addcdd5217cf80d4149d8c0b9f3e86ce289474 | binary |
| recovery/root/ueventd.qcom.rc | file | 100644 | 27595 | 15c07c770ee4460dd8d170211412958cfb31a9f4 | text |
| recovery/root/vendor | dir | 040000 | 0 | 8f27c4a4130782bc61b0551a63eccd91f993b17a | - |
| recovery/root/vendor/etc | dir | 040000 | 0 | eb000c6263ecc15535b7c7d614a5dfd057df3538 | - |
| recovery/root/vendor/etc/init | dir | 040000 | 0 | 810efd936273a1860a9ba65615b89d6733e617ce | - |
| recovery/root/vendor/etc/init/aera-gralloc.rc | file | 100644 | 504 | f335266505de78b0e767e74f9fff7bbb20a49545 | text |
| recovery/root/vendor/etc/vintf | dir | 040000 | 0 | f9f55d9617cb9b2e9cdc83e2fcb5792190ae2d05 | - |
| recovery/root/vendor/etc/vintf/manifest | dir | 040000 | 0 | 29c06b422ce420db12f2d0f08efe8923c58571f0 | - |
| recovery/root/vendor/etc/vintf/manifest.xml | file | 100644 | 23827 | 9224447a963da64ebf8c18d4ce7999f272fb3bca | text |
| recovery/root/vendor/etc/vintf/manifest/android.hardware.boot@1.1-service.xml | file | 100644 | 221 | 83d5d2e8de50d46cf15b84ed0277a3bec6fd2c75 | text |
| recovery/root/vendor/etc/vintf/manifest/android.hardware.graphics.mapper-impl-qti-display.xml | file | 100644 | 2226 | 4e5c3ad81289665804289a3ae86101abb5028f6e | text |
| recovery/root/vendor/etc/vintf/manifest/android.hardware.health@2.1.xml | file | 100644 | 218 | 34fdca6b9192b35175b50efbdf141985b99f3b1f | text |
| recovery/root/vendor/etc/vintf/manifest/android.hardware.usb@1.0-service.xml | file | 100644 | 311 | 971c8722c010a9e6263602de9a6b93717edbf88c | text |
| recovery/root/vendor/etc/vintf/manifest/power.xml | file | 100644 | 1687 | 016665e644de2cca402372d8e8bceb23c479670c | text |
| recovery/root/vendor/etc/vintf/manifest/vendor.qti.hardware.display.allocator-service.xml | file | 100644 | 2203 | 506c58b5e2caa88ea77e9b7c40cfdc7481742bea | text |
| recovery/root/vendor/firmware | dir | 040000 | 0 | 68286d384a6d7329ae20b77eb80278529520034b | - |
| recovery/root/vendor/firmware/novatek_nt36523_fw01.bin | file | 100644 | 196608 | 4f75d80ccc831b117432e735f03b922e25a74754 | binary |
| recovery/root/vendor/firmware/novatek_nt36523_fw02.bin | file | 100644 | 196608 | d9187f0d86cb6d465e7da20b1124f606cac2eabc | binary |
| recovery/root/vendor/firmware/novatek_nt36523_k82_fw01.bin | file | 100644 | 196608 | dd74c0863b806983248cb37523247fcfda2d212d | binary |
| recovery/root/vendor/firmware/novatek_nt36523_k82_fw02.bin | file | 100644 | 196608 | 745b17c12578d5657b163cc42478019f19b70133 | binary |
| recovery/root/vendor/firmware/novatek_nt36523_k82_mp01.bin | file | 100644 | 196608 | 8e20382492d704f13e4757531c9beddcf7acd12f | binary |
| recovery/root/vendor/firmware/novatek_nt36523_k82_mp02.bin | file | 100644 | 196608 | a44f4b620b70054a5cd9eebb06270ce17f457bbe | binary |
| recovery/root/vendor/firmware/novatek_nt36523_mp01.bin | file | 100644 | 196608 | f6784a2b26031fc1708dffe68e25d811fffcf6ff | binary |
| recovery/root/vendor/firmware/novatek_nt36523_mp02.bin | file | 100644 | 196608 | 898e894912486e2a8f946bbcea0da665b8d9908e | binary |
| recovery/root/vendor/lib64 | dir | 040000 | 0 | 77e1f8d9cea59bc9754b87f07f51d64146a286fb | - |
| recovery/root/vendor/lib64/hw | dir | 040000 | 0 | a172618854722f7e45a8ab49f18fe3ddd480b147 | - |
| recovery/root/vendor/lib64/hw/android.hardware.boot@1.0-impl-1.1-qti.so | file | 100644 | 227185 | 60d7c80a9539fb2e1d3a8452131b847c48494d43 | binary |
| recovery/root/vendor/lib64/hw/android.hardware.gatekeeper@1.0-impl-qti.so | file | 100644 | 37864 | b7d679f7be040c1610a0a3260f4a985ca54d479f | binary |
| recovery/root/vendor/lib64/hw/bootctrl.msmnile.so | file | 100644 | 45272 | 24228f860a9301796a4a6e7be0b7cfc85b443cb5 | binary |
| recovery/root/vendor/lib64/libGPreqcancel.so | file | 100644 | 20024 | 101c18240d76161113ec3c8f6b3212744a447062 | binary |
| recovery/root/vendor/lib64/libGPreqcancel_svc.so | file | 100644 | 24136 | ccf6355d89696dd5600de1d173d7bf643f6f63df | binary |
| recovery/root/vendor/lib64/libQSEEComAPI.so | file | 100644 | 40816 | 70a8abfb75fabcba4a5d523dd8e60faf98749f2c | binary |
| recovery/root/vendor/lib64/libStDrvInt.so | file | 100644 | 28400 | c99bbcd161bea6dcce4ecaf9c64e71f6f953b508 | binary |
| recovery/root/vendor/lib64/libdiag.so | file | 100644 | 220208 | 69bd99fc425ddbc1a58faf07f7ac633b6be77a36 | binary |
| recovery/root/vendor/lib64/libdisplayconfig.qti.so | file | 100644 | 102096 | 97f0ee71cc9e979b995711781bee22d71d76b2a6 | binary |
| recovery/root/vendor/lib64/libdrm.so | file | 100644 | 87136 | a2198b26a1105a3017f2cc2a917f2b5fb71a45e2 | binary |
| recovery/root/vendor/lib64/libdrmfs.so | file | 100644 | 41080 | bc15467b3ecd6a46a2bc021dadb6ee18fdd5583e | binary |
| recovery/root/vendor/lib64/libdrmtime.so | file | 100644 | 15416 | 0ac932036bcd541ca3d1f81551caf8e0009cfc6c | binary |
| recovery/root/vendor/lib64/libkeymasterdeviceutils.so | file | 100644 | 19832 | 92ed7224bb8301003f62e6e4fd80318da2ad4dc4 | binary |
| recovery/root/vendor/lib64/libkeymasterutils.so | file | 100644 | 38952 | 1550a361f136a5444f5e5fdc0a10dde16d096e2b | binary |
| recovery/root/vendor/lib64/libops.so | file | 100644 | 24456 | a207b470f82d3100eb7b2fdc4de00bd37eb32198 | binary |
| recovery/root/vendor/lib64/libqcbor.so | file | 100644 | 19504 | 063f61b27da16bd4df3531e80116780f7e882060 | binary |
| recovery/root/vendor/lib64/libqisl.so | file | 100644 | 20112 | 0889744eb9799e075e07d8d9c1005ad6849c47fd | binary |
| recovery/root/vendor/lib64/libqtikeymaster4.so | file | 100644 | 151072 | 9f7e64c7ba7eb502b93f6e03139a527cba7a74d0 | binary |
| recovery/root/vendor/lib64/librpmb.so | file | 100644 | 42328 | 9d8102e0d973639ac1ad04d1a660168d179d7b46 | binary |
| recovery/root/vendor/lib64/libsecureui.so | file | 100644 | 46112 | f73051ae6da3ac833e7d04703d2d8db2e00be75f | binary |
| recovery/root/vendor/lib64/libsecureui_svcsock.so | file | 100644 | 48224 | 63edf32439a8c99c8d8b7b5a07b07195b49a8518 | binary |
| recovery/root/vendor/lib64/libspcom.so | file | 100644 | 53360 | a9ad49e25ffeae585b8ade816dd2c53505b0dabf | binary |
| recovery/root/vendor/lib64/libspl.so | file | 100644 | 15296 | cca70ed8c708fe5281e9b87e548b2c0ea3e485d8 | binary |
| recovery/root/vendor/lib64/libssd.so | file | 100644 | 11272 | d581d67df272c140db0851b291d49b67343640ed | binary |
| recovery/root/vendor/lib64/libtime_genoff.so | file | 100644 | 11080 | 3876be29bb8e57d89cebedf987b1dafd4da44c8f | binary |
| recovery/root/vendor/lib64/vendor.qti.hardware.tui_comm@1.0.so | file | 100644 | 141984 | 853f9bb8c9e9d473f9878f9b4c740d8d44b9f1b9 | binary |
| twrp_nabu.mk | file | 100644 | 426 | 423dca42626b0a13242a32aaf96eff491b92f4d5 | text |
| vendor.prop | file | 100644 | 486 | 23eeaa08a205bfaa332eb6dabea01cbec9b2068d | text |
| vendorsetup.sh | file | 100644 | 1266 | 6ece084950bb468710d619c96487160e4417c1a9 | text |


## D. Text file contents

## `.gitignore`

```text
cust.img

```

## `Android.bp`

```text
soong_namespace {
}
```

## `Android.mk`

```make
# AERA recovery build definitions for Xiaomi Pad 5 (nabu)

LOCAL_PATH := $(call my-dir)

ifeq ($(TARGET_DEVICE), nabu)
include $(call all-subdir-makefiles,$(LOCAL_PATH))
endif

```

## `AndroidProducts.mk`

```make
# AERA product and lunch targets for Xiaomi Pad 5 (nabu)

PRODUCT_MAKEFILES := $(LOCAL_DIR)/twrp_nabu.mk

COMMON_LUNCH_CHOICES := \
    twrp_nabu-bp2a-user \
    twrp_nabu-bp2a-userdebug \
    twrp_nabu-bp2a-eng

```

## `BoardConfig.mk`

```make
# AERA board configuration for Xiaomi Pad 5 (nabu)

DEVICE_PATH := device/xiaomi/nabu

ALLOW_MISSING_DEPENDENCIES := true
BUILD_BROKEN_DUP_RULES := true

# Architecture
TARGET_ARCH := arm64
TARGET_ARCH_VARIANT := armv8-2a-dotprod
TARGET_CPU_ABI := arm64-v8a
TARGET_CPU_ABI2 :=
TARGET_CPU_VARIANT := cortex-a76

TARGET_2ND_ARCH := arm
TARGET_2ND_ARCH_VARIANT := armv8-a
TARGET_2ND_CPU_ABI := armeabi-v7a
TARGET_2ND_CPU_ABI2 := armeabi
TARGET_2ND_CPU_VARIANT := cortex-a76

# Power
ENABLE_CPUSETS := true
ENABLE_SCHEDBOOST := true

# Bootloader
PRODUCT_PLATFORM := msmnile
TARGET_BOOTLOADER_BOARD_NAME := msmnile
TARGET_NO_BOOTLOADER := true
TARGET_USES_UEFI := true

# Platform
BOARD_USES_QCOM_HARDWARE := true
TARGET_BOARD_PLATFORM := msmnile
TARGET_BOARD_PLATFORM_GPU := qcom-adreno640
TARGET_USES_VULKAN := true
QCOM_BOARD_PLATFORMS += msmnile

# Kernel
AERA_FORCE_PREBUILT_KERNEL := true
BOARD_KERNEL_CMDLINE := twrpfastboot=1
BOARD_KERNEL_PAGESIZE := 4096
TARGET_KERNEL_ARCH := arm64
TARGET_KERNEL_HEADER_ARCH := arm64
BOARD_KERNEL_IMAGE_NAME := Image
BOARD_BOOT_HEADER_VERSION := 3
BOARD_MKBOOTIMG_ARGS += --header_version $(BOARD_BOOT_HEADER_VERSION)
BOARD_MKBOOTIMG_ARGS += --pagesize $(BOARD_KERNEL_PAGESIZE)
TARGET_PREBUILT_KERNEL := $(DEVICE_PATH)/prebuilt/Image
BOARD_RAMDISK_USE_LZMA := true

# A/B
AB_OTA_UPDATER := true
AB_OTA_PARTITIONS += \
    boot \
    dtbo \
    odm \
    mi_ext \
    product \
    system \
    system_ext \
    vendor \
    vendor_boot \
    vbmeta \
    vbmeta_system

# Verified Boot
BOARD_AVB_ENABLE := true
BOARD_AVB_MAKE_VBMETA_IMAGE_ARGS += --set_hashtree_disabled_flag
BOARD_AVB_MAKE_VBMETA_IMAGE_ARGS += --flags 3

# Partitions
BOARD_FLASH_BLOCK_SIZE := 262144
BOARD_BOOTIMAGE_PARTITION_SIZE := 134217728

# Dynamic Partition
BOARD_SUPER_PARTITION_SIZE := 9126805504
BOARD_SUPER_PARTITION_GROUPS := qti_dynamic_partitions
BOARD_QTI_DYNAMIC_PARTITIONS_SIZE := 9122611200
BOARD_QTI_DYNAMIC_PARTITIONS_PARTITION_LIST := system product system_ext odm vendor

BOARD_ROOT_EXTRA_FOLDERS := bluetooth dsp firmware persist
BOARD_SUPPRESS_SECURE_ERASE := true

# File systems
TARGET_USERIMAGES_USE_EXT4 := true
TARGET_USERIMAGES_USE_F2FS := true
BOARD_USES_METADATA_PARTITION := true
BOARD_PRODUCTIMAGE_FILE_SYSTEM_TYPE := ext4
BOARD_SYSTEM_EXTIMAGE_FILE_SYSTEM_TYPE := ext4
BOARD_ODMIMAGE_FILE_SYSTEM_TYPE := ext4
BOARD_VENDORIMAGE_FILE_SYSTEM_TYPE := ext4
BOARD_USERDATAIMAGE_FILE_SYSTEM_TYPE := f2fs

BOARD_USES_PRODUCTIMAGE := true
BOARD_USES_SYSTEM_EXTIMAGE := true
TARGET_COPY_OUT_PRODUCT := product
TARGET_COPY_OUT_VENDOR := vendor
TARGET_COPY_OUT_SYSTEM_EXT := system_ext
TARGET_COPY_OUT_ODM := odm

# Recovery
BOARD_HAS_LARGE_FILESYSTEM := true
TARGET_RECOVERY_PIXEL_FORMAT := RGBX_8888
TARGET_RECOVERY_FSTAB := $(DEVICE_PATH)/recovery/root/system/etc/recovery.fstab
BOARD_USES_RECOVERY_AS_BOOT := true
TARGET_NO_RECOVERY := true
AERA_INCLUDE_FASTBOOTD := true

# Crypto
FIXED_DECRYPT := true
AERA_INCLUDE_CRYPTO := $(FIXED_DECRYPT)
AERA_INCLUDE_CRYPTO_FBE := $(FIXED_DECRYPT)
AERA_INCLUDE_FBE_METADATA_DECRYPT := $(FIXED_DECRYPT)
BOARD_USES_QCOM_FBE_DECRYPTION := $(FIXED_DECRYPT)
AERA_USE_FSCRYPT_POLICY := 2
TARGET_RECOVERY_DEVICE_MODULES += libion

# Version
PLATFORM_VERSION := 99.87.36
PLATFORM_SECURITY_PATCH := 2099-12-31
PLATFORM_VERSION_LAST_STABLE := $(PLATFORM_VERSION)
VENDOR_SECURITY_PATCH := $(PLATFORM_SECURITY_PATCH)
BOOT_SECURITY_PATCH := $(PLATFORM_SECURITY_PATCH)
AERA_DEVICE_VERSION := Xiaomi_Pad_5

# Board
TARGET_BOARD_INFO_FILE := $(DEVICE_PATH)/board-info.txt

# Tool
AERA_INCLUDE_REPACKTOOLS := true
AERA_INCLUDE_RESETPROP := true
AERA_INCLUDE_LIBRESETPROP := true
AERA_INCLUDE_LPDUMP := true
AERA_INCLUDE_LPTOOLS := true

# Debug
TARGET_USES_LOGD := true
AERA_INCLUDE_LOGCAT := true
TARGET_RECOVERY_DEVICE_MODULES += debuggerd strace
RECOVERY_BINARY_SOURCE_FILES += $(TARGET_OUT_EXECUTABLES)/debuggerd
RECOVERY_BINARY_SOURCE_FILES += $(TARGET_OUT_EXECUTABLES)/strace

# AERA configurations
AERA_THEME := portrait_hdpi
AERA_FRAMERATE := 120
RECOVERY_SDCARD_ON_DATA := true
TARGET_RECOVERY_QCOM_RTC_FIX := true
AERA_EXCLUDE_DEFAULT_USB_INIT := true
AERA_INCLUDE_NTFS_3G := true
AERA_NO_EXFAT_FUSE := false
TARGET_USES_MKE2FS := true
AERA_INPUT_BLACKLIST := "hbtp_vm"
AERA_BRIGHTNESS_PATH := "/sys/class/backlight/panel0-backlight/brightness"
AERA_MAX_BRIGHTNESS := 2047
AERA_EXTRA_LANGUAGES := true
AERA_DEFAULT_LANGUAGE := en
AERA_DEFAULT_BRIGHTNESS := 869
AERA_NO_SCREEN_BLANK := true
AERA_EXCLUDE_APEX := true
AERA_HAS_EDL_MODE := true
AERA_NO_HAPTICS := true
AERA_MAINTAINER := ArKT-7
AERA_UI_ADAPTIVE_RESOLUTION := true
AERA_SCREEN_H := 2376
AERA_SCREEN_W := 1485
AERA_ENABLE_LPTOOLS := 1
AERA_NO_TREBLE_COMPATIBILITY_CHECK := 1
AERA_UNBIND_SDCARD_F2FS := 1
AERA_SKIP_ADDITIONAL_FSTAB := true
AERA_WIPE_METADATA_AFTER_DATAFORMAT := 1
AERA_BIND_MOUNT_SDCARD_ON_FORMAT := 1
AERA_UNMOUNT_SDCARDS_BEFORE_REBOOT := 1
AERA_LOOP_DEVICE_ERRORS_TO_LOG := 1
AERA_ENABLE_ALL_PARTITION_TOOLS := 1
AERA_USE_DMCTL := 1
AERA_DISABLE_ORS_AUTO_REBOOT := 1
AERA_FORCE_DATA_FORMAT_F2FS := 1
AERA_ENABLE_FRP_WIPE := 1
AERA_FORCE_CASEFOLDING := 1
AERA_USE_EXTREME_COMPRESSION := 1
AERA_ENABLE_WLAN := 1

```

## `audio/Android.bp`

```text
// Copyright (C) 2026 AERA Recovery Project contributors
// SPDX-License-Identifier: Apache-2.0

cc_binary {
    name: "aera-audio-bridge",
    recovery: true,
    srcs: ["aera_audio_bridge.cpp"],
    static_libs: ["libaera_tinyalsa"],
    cpp_std: "c++17",
    cflags: [
        "-Wall",
        "-Wextra",
        "-Werror",
    ],
}

cc_library_static {
    name: "libaera_tinyalsa",
    recovery: true,
    srcs: [
        "tinyalsa/src/mixer.c",
        "tinyalsa/src/mixer_hw.c",
        "tinyalsa/src/pcm.c",
        "tinyalsa/src/pcm_hw.c",
    ],
    local_include_dirs: [
        "tinyalsa/include",
        "tinyalsa/src",
    ],
    export_include_dirs: ["tinyalsa/include"],
    cflags: [
        "-Werror",
        "-Wno-macro-redefined",
    ],
}

```

## `audio/aera_audio_bridge.cpp`

```cpp
/*
 * Copyright (C) 2026 AERA Recovery Project contributors
 * SPDX-License-Identifier: Apache-2.0
 *
 * Narrow plugin-to-TinyALSA PCM bridge for Xiaomi Pad 5 (nabu) recovery.
 * Untrusted plugins never receive access to ALSA, Binder, stock partitions, or
 * this process. Only the dedicated sandboxed plugin UIDs may connect and send
 * fixed-format audio over one abstract local socket.
 */

#include <errno.h>
#include <fcntl.h>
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
constexpr int kDefaultVolumePercent = 80;
constexpr int kLeftTdmSlot = 4;
constexpr int kRightTdmSlot = 5;

constexpr char kSocketName[] = "aera-browser-audio-v1";
constexpr char kBootstrap[] = "/system/bin/aera-audio-bootstrap";
constexpr char kVolumePath[] = "/tmp/aera-audio-volume";
constexpr char kRotationPath[] = "/tmp/aera-audio-rotation";
constexpr const char* kSpeakers[] = {"TR", "TL", "BR", "BL"};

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

int ReadRotationDegrees() {
  const int rot = ReadSmallIntFile(kRotationPath, 0);
  return (rot == 90 || rot == 180 || rot == 270) ? rot : 0;
}

// matches AERA visible screen touch/scanout orientation on Xiaomi Pad 5:
//   0   (Portrait):          Left = TL, BL | Right = TR, BR
//   270 (GPU Landscape):     Left = TL, TR | Right = BL, BR
//   90  (CPU Landscape):     Left = BL, BR | Right = TL, TR
//   180 (Reverse Portrait):  Left = TR, BR | Right = TL, BL
bool IsRightSpeaker(const char* spk, int rotation) {
  switch (rotation) {
    case 90:
      return strcmp(spk, "TL") == 0 || strcmp(spk, "TR") == 0;
    case 180:
      return strcmp(spk, "TL") == 0 || strcmp(spk, "BL") == 0;
    case 270:
      return strcmp(spk, "BL") == 0 || strcmp(spk, "BR") == 0;
    case 0:
    default:
      return strcmp(spk, "TR") == 0 || strcmp(spk, "BR") == 0;
  }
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

bool HasMixerControl(mixer* card, const char* name) {
  return mixer_get_ctl_by_name(card, name) != nullptr;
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

bool SetChannelSwapControl(mixer* card, const char* spk, bool is_right) {
  const char* candidates[] = {
      "%s Channel Swap",
      "%s DSP1 Protection cd Channel Swap",
      "%s Protection Channel Swap",
  };
  for (const char* pattern : candidates) {
    char name[64];
    snprintf(name, sizeof(name), pattern, spk);
    mixer_ctl* control = mixer_get_ctl_by_name(card, name);
    if (control == nullptr) continue;

    switch (mixer_ctl_get_type(control)) {
      case MIXER_CTL_TYPE_ENUM:
        return mixer_ctl_set_enum_by_string(control, is_right ? "On" : "Off") == 0;
      case MIXER_CTL_TYPE_BOOL:
      case MIXER_CTL_TYPE_INT:
        return mixer_ctl_set_value(control, 0, is_right ? 1 : 0) == 0;
      case MIXER_CTL_TYPE_BYTE:
        if (mixer_ctl_get_num_values(control) == 4U) {
          const uint8_t word[4] = {0, 0, 0, static_cast<uint8_t>(is_right ? 1 : 0)};
          return mixer_ctl_set_array(control, word, sizeof(word)) == 0;
        }
        break;
      default:
        break;
    }
  }
  return false;
}

bool IsDspSourceActive(mixer* card, const char* spk) {
  char name[64];
  snprintf(name, sizeof(name), "%s PCM Source", spk);
  mixer_ctl* control = mixer_get_ctl_by_name(card, name);
  if (control == nullptr || mixer_ctl_get_type(control) != MIXER_CTL_TYPE_ENUM) {
    return false;
  }
  const int item = mixer_ctl_get_value(control, 0);
  if (item < 0) return false;
  const char* current =
      mixer_ctl_get_enum_string(control, static_cast<unsigned int>(item));
  return current != nullptr && strcmp(current, "DSP") == 0;
}

void ApplySpeakerRotationOnCard(mixer* card, int rotation) {
  for (const char* spk : kSpeakers) {
    char name[64];
    const bool is_right = IsRightSpeaker(spk, rotation);
    const bool dsp_active = IsDspSourceActive(card, spk);

    snprintf(name, sizeof(name), "%s ASPRX1 Slot Position", spk);
    SetMixerValue(card, name,
                  (!dsp_active && is_right) ? kRightTdmSlot : kLeftTdmSlot);

    snprintf(name, sizeof(name), "%s ASPRX2 Slot Position", spk);
    SetMixerValue(card, name, kRightTdmSlot);

    if (dsp_active) {
      SetChannelSwapControl(card, spk, is_right);
    }
  }
}

void ApplySpeakerRotation(int rotation) {
  mixer* card = mixer_open(0);
  if (card == nullptr) return;
  mixer_add_new_ctls(card);
  ApplySpeakerRotationOnCard(card, rotation);
  mixer_close(card);
}

bool PrepareMixer() {
  mixer* card = mixer_open(0);
  if (card == nullptr) {
    fprintf(stderr, "AERA audio: could not open sound card 0 mixer\n");
    return false;
  }

  // configure Quaternary TDM backend format befoer connecting MultiMedia1 FE
  SetMixerEnum(card, "QUAT_TDM_RX_0 SampleRate", "KHZ_48");
  SetMixerEnum(card, "QUAT_TDM_RX_0 Channels", "Two");
  SetMixerEnum(card, "QUAT_TDM_RX_0 Format", "S24_LE");
  const bool fe_ready =
      SetMixerValue(card, "QUAT_TDM_RX_0 Audio Mixer MultiMedia1", 1);

  // trigger Halo Core DSP firmware preload across all 4 CS35L41 amps in parallel
  bool any_dsp_preloaded = false;
  bool dsp_ready[4]{};
  for (size_t i = 0; i < 4U; ++i) {
    char name[64];
    snprintf(name, sizeof(name), "%s DSP1 Firmware", kSpeakers[i]);
    if (HasMixerControl(card, name) && SetMixerEnum(card, name, "Protection")) {
      snprintf(name, sizeof(name), "%s DSP1 Preload Switch", kSpeakers[i]);
      if (HasMixerControl(card, name) && SetMixerValue(card, name, 1)) {
        dsp_ready[i] = true;
        any_dsp_preloaded = true;
      }
    }
  }

  // wm_adsp loads .wmfw/.bin on an async kernel workqueue and dynamically adds
  // DSP algorithm mixer controls (such as Channel Swap) once preload completes.
  if (any_dsp_preloaded) {
    for (int wait_step = 0; wait_step < 12; ++wait_step) {
      mixer_add_new_ctls(card);
      if (HasMixerControl(card, "TR Channel Swap") ||
          HasMixerControl(card, "TR DSP1 Protection cd Channel Swap")) {
        break;
      }
      usleep(25000);
    }
    mixer_add_new_ctls(card);
  }

  // configure power stage, Class-H boost, DRE, gains, and stereo slots
  const int rotation = ReadRotationDegrees();
  int configured_amps = 0;

  for (size_t i = 0; i < 4U; ++i) {
    const char* spk = kSpeakers[i];
    char name[64];

    snprintf(name, sizeof(name), "%s PCM Source", spk);
    if (!dsp_ready[i] || !SetMixerEnum(card, name, "DSP")) {
      SetMixerEnum(card, name, "ASP");
    }

    snprintf(name, sizeof(name), "%s ASPTX Ref", spk);
    if (HasMixerControl(card, name)) {
      SetMixerEnum(card, name, "Ref");
    }

    bool amp_ok = false;
    const char* amp_switches[] = {
        "%s AMP Enable",
        "%s Main AMP Enable Switch",
        "%s AMP Enable Switch",
    };
    for (const char* pattern : amp_switches) {
      snprintf(name, sizeof(name), pattern, spk);
      if (HasMixerControl(card, name)) {
        amp_ok = SetMixerValue(card, name, 1);
        break;
      }
    }
    if (amp_ok) ++configured_amps;

    snprintf(name, sizeof(name), "%s Boost Converter Enable", spk);
    if (HasMixerControl(card, name)) SetMixerValue(card, name, 2);

    snprintf(name, sizeof(name), "%s Boost Class-H Tracking Enable", spk);
    if (HasMixerControl(card, name)) SetMixerValue(card, name, 1);

    const char* dre_switches[] = {"%s DRE DRE Switch", "%s DRE Switch"};
    for (const char* pattern : dre_switches) {
      snprintf(name, sizeof(name), pattern, spk);
      if (HasMixerControl(card, name)) {
        SetMixerValue(card, name, 1);
        break;
      }
    }

    snprintf(name, sizeof(name), "%s PCM Soft Ramp", spk);
    if (HasMixerControl(card, name)) SetMixerEnum(card, name, "4ms");

    // 817 = 0 dB unity digital volume on CS35L41, 17 analog gain keeps safe
    // headroom across 4 uncalibrated micro-speakers while audible at AERA 30% default
    snprintf(name, sizeof(name), "%s Digital PCM Volume", spk);
    SetMixerValue(card, name, 817);

    snprintf(name, sizeof(name), "%s AMP PCM Gain", spk);
    SetMixerValue(card, name, 17);
  }

  ApplySpeakerRotationOnCard(card, rotation);
  mixer_close(card);

  const bool ok = fe_ready && configured_amps == 4;
  fprintf(stderr,
          "AERA audio: Xiaomi Pad 5 quad-speaker mixer configured "
          "(fe=%d, amps=%d/4, rot=%d)\n",
          fe_ready ? 1 : 0, configured_amps, rotation);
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
          out_samples[s] = static_cast<int16_t>(
              (static_cast<int32_t>(src[s]) * volume) / 100);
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
          out_samples[s] = static_cast<int16_t>((mixed * volume) / 100);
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

    // power down TDM clock & 4x CS35L41 amps once idle timeout elapsess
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

}  // namespace

int main(int argc, char** argv) {
  if (getuid() != 0 || argc != 2) {
    fprintf(stderr,
            "Usage (root recovery only): aera-audio-bridge "
            "--prepare|--sync-rotation|--browser-audio\n");
    return 64;
  }

  if (strcmp(argv[1], "--prepare") == 0) {
    return PrepareMixer() ? 0 : 69;
  }
  if (strcmp(argv[1], "--sync-rotation") == 0) {
    ApplySpeakerRotation(ReadRotationDegrees());
    return 0;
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
    fprintf(stderr, "AERA audio: Nabu TinyALSA backend failed to start\n");
    close(server);
    return 69;
  }

  fprintf(stderr, "AERA audio: Nabu quad-speaker PCM bridge ready\n");
  RunBridgeServer(server);
  close(server);
  return 0;
}

```

## `audio/tinyalsa/NOTICE`

```text
Copyright 2011, The Android Open Source Project
Copyright (c) 2019, The Linux Foundation.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are met:
    * Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
    * Redistributions in binary form must reproduce the above copyright
      notice, this list of conditions and the following disclaimer in the
      documentation and/or other materials provided with the distribution.
    * Neither the name of The Android Open Source Project nor the names of
      its contributors may be used to endorse or promote products derived
      from this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
DAMAGE.

```

## `audio/tinyalsa/include/tinyalsa/asoundlib.h`

```c
/* asoundlib.h
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

#ifndef TINYALSA_ASOUNDLIB_H
#define TINYALSA_ASOUNDLIB_H

#include "mixer.h"
#include "pcm.h"
#include "version.h"

#endif

```

## `audio/tinyalsa/include/tinyalsa/attributes.h`

```c
#ifndef TINYALSA_ATTRIBUTES_H
#define TINYALSA_ATTRIBUTES_H

/** @defgroup libtinyalsa-attributes
 * @brief GCC attributes to issue diagnostics
 * when the library is being used incorrectly.
 * */

// FIXME: Disable the deprecated attribute in Android temporarily. pcm_read/write are marked as
//   deprecated functions in the latest tinyalsa in GitHub. However, there are lots of libraries in
//   Android using these functions and building with -Werror flags. Besides build breakage, the
//   behavior and interface of the successors, pcm_readi/writei, are also changed. Once all have
//   been cleaned up, we will enable this again.
#if defined(__GNUC__) && !defined(ANDROID)

/** Issues a warning when a function is being
 * used that is now deprecated.
 * @ingroup libtinyalsa-attributes
 * */
#define TINYALSA_DEPRECATED __attribute__((deprecated))

/** Issues a warning when a return code of
 * a function is not checked.
 * @ingroup libtinyalsa-attributes
 * */
#define TINYALSA_WARN_UNUSED_RESULT __attribute__((warn_unused_result))

#else /* __GNUC__ && !ANDROID */

/** This is just a placeholder for compilers
 * that aren't GCC or Clang.
 * @ingroup libtinyalsa-attributes
 * */
#define TINYALSA_DEPRECATED

/** This is just a placeholder for compilers
 * that aren't GCC or Clang.
 * @ingroup libtinyalsa-attributes
 * */
#define TINYALSA_WARN_UNUSED_RESULT

#endif /* __GNUC__ && !ANDROID */

#endif /* TINYALSA_ATTRIBUTES_H */

```

## `audio/tinyalsa/include/tinyalsa/interval.h`

```c
/* interval.h
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

#ifndef TINYALSA_INTERVAL_H
#define TINYALSA_INTERVAL_H

#include <stdlib.h>
#include <unistd.h>

/** A closed range signed interval. */

struct tinyalsa_signed_interval {
	/** The maximum value of the interval */
	ssize_t max;
	/** The minimum value of the interval */
	ssize_t min;
};

/** A closed range unsigned interval. */

struct tinyalsa_unsigned_interval {
	/** The maximum value of the interval */
	size_t max;
	/** The minimum value of the interval */
	size_t min;
};

#endif /* TINYALSA_INTERVAL_H */

```

## `audio/tinyalsa/include/tinyalsa/limits.h`

```c
/* limits.h
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

#ifndef TINYALSA_LIMITS_H
#define TINYALSA_LIMITS_H

#include <tinyalsa/interval.h>

#include <limits.h>
#include <stdint.h>

#define TINYALSA_SIGNED_INTERVAL_MAX SSIZE_MAX
#define TINYALSA_SIGNED_INTERVAL_MIN SSIZE_MIN

#define TINYALSA_UNSIGNED_INTERVAL_MAX SIZE_MAX
#define TINYALSA_UNSIGNED_INTERVAL_MIN SIZE_MIN

#define TINYALSA_CHANNELS_MAX 32U
#define TINYALSA_CHANNELS_MIN 1U

#define TINYALSA_FRAMES_MAX (ULONG_MAX / (TINYALSA_CHANNELS_MAX * 4))
#define TINYALSA_FRAMES_MIN 0U

#if TINYALSA_FRAMES_MAX > TINYALSA_UNSIGNED_INTERVAL_MAX
#error "Frames max exceeds measurable value."
#endif

#if TINYALSA_FRAMES_MIN < TINYALSA_UNSIGNED_INTERVAL_MIN
#error "Frames min exceeds measurable value."
#endif

extern const struct tinyalsa_unsigned_interval tinyalsa_channels_limit;

extern const struct tinyalsa_unsigned_interval tinyalsa_frames_limit;

#endif /* TINYALSA_LIMITS_H */

```

## `audio/tinyalsa/include/tinyalsa/mixer.h`

```c
/* mixer.h
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

/** @file */

/** @defgroup libtinyalsa-mixer Mixer Interface
 * @brief All macros, structures and functions that make up the mixer interface.
 */

#ifndef TINYALSA_MIXER_H
#define TINYALSA_MIXER_H

#include <sys/time.h>
#include <stddef.h>

#if defined(__cplusplus)
extern "C" {
#endif

struct mixer;

struct mixer_ctl;

// mixer_ctl_event is a mirroring structure of snd_ctl_event
struct mixer_ctl_event {
    int type;
    union {
        struct {
            unsigned int mask;
            struct {
                unsigned int numid;
                int iface;
                unsigned int device;
                unsigned int subdevice;
                unsigned char name[44];
                unsigned int index;
            } id;
        } element;
        unsigned char data[60];
    } data;
};

/** Mixer control type.
 * @ingroup libtinyalsa-mixer
 */
enum mixer_ctl_type {
    /** boolean control type */
    MIXER_CTL_TYPE_BOOL,
    /** integer control type */
    MIXER_CTL_TYPE_INT,
    /** an enumerated control type */
    MIXER_CTL_TYPE_ENUM,
    MIXER_CTL_TYPE_BYTE,
    MIXER_CTL_TYPE_IEC958,
    /** a 64 bit integer control type */
    MIXER_CTL_TYPE_INT64,
    /** unknown control type */
    MIXER_CTL_TYPE_UNKNOWN,
    /** end of the enumeration (not a control type) */
    MIXER_CTL_TYPE_MAX,
};

struct mixer *mixer_open(unsigned int card);

void mixer_close(struct mixer *mixer);

int mixer_add_new_ctls(struct mixer *mixer);

const char *mixer_get_name(const struct mixer *mixer);

unsigned int mixer_get_num_ctls(const struct mixer *mixer);

unsigned int mixer_get_num_ctls_by_name(const struct mixer *mixer, const char *name);

const struct mixer_ctl *mixer_get_ctl_const(const struct mixer *mixer, unsigned int id);

struct mixer_ctl *mixer_get_ctl(struct mixer *mixer, unsigned int id);

struct mixer_ctl *mixer_get_ctl_by_name(struct mixer *mixer, const char *name);

struct mixer_ctl *mixer_get_ctl_by_name_and_device(struct mixer *mixer,
                                                   const char *name,
                                                   unsigned int device);

struct mixer_ctl *mixer_get_ctl_by_name_and_index(struct mixer *mixer,
                                                  const char *name,
                                                  unsigned int index);

int mixer_subscribe_events(struct mixer *mixer, int subscribe);

int mixer_wait_event(struct mixer *mixer, int timeout);

unsigned int mixer_ctl_get_id(const struct mixer_ctl *ctl);

const char *mixer_ctl_get_name(const struct mixer_ctl *ctl);

enum mixer_ctl_type mixer_ctl_get_type(const struct mixer_ctl *ctl);

const char *mixer_ctl_get_type_string(const struct mixer_ctl *ctl);

unsigned int mixer_ctl_get_num_values(const struct mixer_ctl *ctl);

unsigned int mixer_ctl_get_num_enums(const struct mixer_ctl *ctl);

const char *mixer_ctl_get_enum_string(struct mixer_ctl *ctl, unsigned int enum_id);

/* Some sound cards update their controls due to external events,
 * such as HDMI EDID byte data changing when an HDMI cable is
 * connected. This API allows the count of elements to be updated.
 */
void mixer_ctl_update(struct mixer_ctl *ctl);

int mixer_ctl_is_access_tlv_rw(const struct mixer_ctl *ctl);

/* Set and get mixer controls */
int mixer_ctl_get_percent(const struct mixer_ctl *ctl, unsigned int id);

int mixer_ctl_set_percent(struct mixer_ctl *ctl, unsigned int id, int percent);

int mixer_ctl_get_value(const struct mixer_ctl *ctl, unsigned int id);

int mixer_ctl_get_array(const struct mixer_ctl *ctl, void *array, size_t count);

int mixer_ctl_set_value(struct mixer_ctl *ctl, unsigned int id, int value);

int mixer_ctl_set_array(struct mixer_ctl *ctl, const void *array, size_t count);

int mixer_ctl_set_enum_by_string(struct mixer_ctl *ctl, const char *string);

/* Determine range of integer mixer controls */
int mixer_ctl_get_range_min(const struct mixer_ctl *ctl);

int mixer_ctl_get_range_max(const struct mixer_ctl *ctl);

unsigned int mixer_ctl_get_device(const struct mixer_ctl *ctl);

int mixer_read_event(struct mixer *mixer, struct mixer_ctl_event *event);

int mixer_consume_event(struct mixer *mixer);
#if defined(__cplusplus)
}  /* extern "C" */
#endif

#endif

```

## `audio/tinyalsa/include/tinyalsa/pcm.h`

```c
/* pcm.h
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

/** @file */

/** @defgroup libtinyalsa-pcm PCM Interface
 * @brief All macros, structures and functions that make up the PCM interface.
 */

#ifndef TINYALSA_PCM_H
#define TINYALSA_PCM_H

#include <tinyalsa/attributes.h>

#include <sys/time.h>
#include <stddef.h>

/** A flag that specifies that the PCM is an output.
 * May not be bitwise AND'd with @ref PCM_IN.
 * Used in @ref pcm_open.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_OUT 0x00000000

/** Specifies that the PCM is an input.
 * May not be bitwise AND'd with @ref PCM_OUT.
 * Used in @ref pcm_open.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_IN 0x10000000

/** Specifies that the PCM will use mmap read and write methods.
 * Used in @ref pcm_open.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_MMAP 0x00000001

/** Specifies no interrupt requests.
 * May only be bitwise AND'd with @ref PCM_MMAP.
 * Used in @ref pcm_open.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_NOIRQ 0x00000002

/** When set, calls to @ref pcm_write
 * for a playback stream will not attempt
 * to restart the stream in the case of an
 * underflow, but will return -EPIPE instead.
 * After the first -EPIPE error, the stream
 * is considered to be stopped, and a second
 * call to pcm_write will attempt to restart
 * the stream.
 * Used in @ref pcm_open.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_NORESTART 0x00000004

/** Specifies monotonic timestamps.
 * Used in @ref pcm_open.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_MONOTONIC 0x00000008

/** If used with @ref pcm_open and @ref pcm_params_get,
 * it will not cause the function to block if
 * the PCM is not available. It will also cause
 * the functions @ref pcm_readi and @ref pcm_writei
 * to exit if they would cause the caller to wait.
 * @ingroup libtinyalsa-pcm
 * */
#define PCM_NONBLOCK 0x00000010

/** Means a PCM is opened
 * @ingroup libtinyalsa-pcm
 */
#define PCM_STATE_OPEN 0x00

/** Means a PCM HW_PARAMS is set
 * @ingroup libtinyalsa-pcm
 */
#define PCM_STATE_SETUP 0x01

/** Means a PCM is prepared
 * @ingroup libtinyalsa-pcm
 */
#define PCM_STATE_PREPARED 0x02

/** For inputs, this means the PCM is recording audio samples.
 * For outputs, this means the PCM is playing audio samples.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_STATE_RUNNING 0x03

/** For inputs, this means an overrun occurred.
 * For outputs, this means an underrun occurred.
 */
#define PCM_STATE_XRUN 0x04

/** For outputs, this means audio samples are played.
 * A PCM is in a draining state when it is coming to a stop.
 */
#define PCM_STATE_DRAINING 0x05

/** Means a PCM is suspended.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_STATE_SUSPENDED 0x07

/** Means a PCM has been disconnected.
 * @ingroup libtinyalsa-pcm
 */
#define PCM_STATE_DISCONNECTED 0x08

#if defined(__cplusplus)
extern "C" {
#endif

/** Audio sample format of a PCM.
 * The first letter specifiers whether the sample is signed or unsigned.
 * The letter 'S' means signed. The letter 'U' means unsigned.
 * The following number is the amount of bits that the sample occupies in memory.
 * Following the underscore, specifiers whether the sample is big endian or little endian.
 * The letters 'LE' mean little endian.
 * The letters 'BE' mean big endian.
 * This enumeration is used in the @ref pcm_config structure.
 * @ingroup libtinyalsa-pcm
 */
enum pcm_format {

/* Note: This section must stay in the same
 * order for binary compatibility with older
 * versions of TinyALSA. */

    PCM_FORMAT_INVALID = -1,
    /** Signed 16-bit, little endian */
    PCM_FORMAT_S16_LE = 0,
    /** Signed, 32-bit, little endian */
    PCM_FORMAT_S32_LE,
    /** Signed, 8-bit */
    PCM_FORMAT_S8,
    /** Signed, 24-bit (32-bit in memory), little endian */
    PCM_FORMAT_S24_LE,
    /** Signed, 24-bit, little endian */
    PCM_FORMAT_S24_3LE,

/* End of compatibility section. */

    /** Signed, 16-bit, big endian */
    PCM_FORMAT_S16_BE,
    /** Signed, 24-bit (32-bit in memory), big endian */
    PCM_FORMAT_S24_BE,
    /** Signed, 24-bit, big endian */
    PCM_FORMAT_S24_3BE,
    /** Signed, 32-bit, big endian */
    PCM_FORMAT_S32_BE,
    /** 32-bit float, little endian */
    PCM_FORMAT_FLOAT_LE,
    /** 32-bit float, big endian */
    PCM_FORMAT_FLOAT_BE,
    /** Max of the enumeration list, not an actual format. */
    PCM_FORMAT_MAX
};

/** A bit mask of 256 bits (32 bytes) that describes some hardware parameters of a PCM */
struct pcm_mask {
    /** bits of the bit mask */
    unsigned int bits[32 / sizeof(unsigned int)];
};

/** Encapsulates the hardware and software parameters of a PCM.
 * @ingroup libtinyalsa-pcm
 */
struct pcm_config {
    /** The number of channels in a frame */
    unsigned int channels;
    /** The number of frames per second */
    unsigned int rate;
    /** The number of frames in a period */
    unsigned int period_size;
    /** The number of periods in a PCM */
    unsigned int period_count;
    /** The sample format of a PCM */
    enum pcm_format format;
    /* Values to use for the ALSA start, stop and silence thresholds, and
     * silence size.  Setting any one of these values to 0 will cause the
     * default tinyalsa values to be used instead.
     * Tinyalsa defaults are as follows.
     *
     * start_threshold   : period_count * period_size
     * stop_threshold    : period_count * period_size
     * silence_threshold : 0
     * silence_size      : 0
     */
    /** The minimum number of frames required to start the PCM */
    unsigned long start_threshold;
    /** The minimum number of frames required to stop the PCM */
    unsigned long stop_threshold;
    /** The minimum number of frames to silence the PCM */
    unsigned long silence_threshold;
    /** The number of frames to overwrite the playback buffer when the playback underrun is greater
     * than the silence threshold */
    unsigned long silence_size;

    unsigned long avail_min;
};

/** Enumeration of a PCM's hardware parameters.
 * Each of these parameters is either a mask or an interval.
 * @ingroup libtinyalsa-pcm
 */
enum pcm_param
{
    /** A mask that represents the type of read or write method available (e.g. interleaved, mmap). */
    PCM_PARAM_ACCESS,
    /** A mask that represents the @ref pcm_format available (e.g. @ref PCM_FORMAT_S32_LE) */
    PCM_PARAM_FORMAT,
    /** A mask that represents the subformat available */
    PCM_PARAM_SUBFORMAT,
    /** An interval representing the range of sample bits available (e.g. 8 to 32) */
    PCM_PARAM_SAMPLE_BITS,
    /** An interval representing the range of frame bits available (e.g. 8 to 64) */
    PCM_PARAM_FRAME_BITS,
    /** An interval representing the range of channels available (e.g. 1 to 2) */
    PCM_PARAM_CHANNELS,
    /** An interval representing the range of rates available (e.g. 44100 to 192000) */
    PCM_PARAM_RATE,
    PCM_PARAM_PERIOD_TIME,
    /** The number of frames in a period */
    PCM_PARAM_PERIOD_SIZE,
    /** The number of bytes in a period */
    PCM_PARAM_PERIOD_BYTES,
    /** The number of periods for a PCM */
    PCM_PARAM_PERIODS,
    PCM_PARAM_BUFFER_TIME,
    PCM_PARAM_BUFFER_SIZE,
    PCM_PARAM_BUFFER_BYTES,
    PCM_PARAM_TICK_TIME,
}; /* enum pcm_param */

struct pcm_params;

struct pcm_params *pcm_params_get(unsigned int card, unsigned int device,
                                  unsigned int flags);

void pcm_params_free(struct pcm_params *pcm_params);

const struct pcm_mask *pcm_params_get_mask(const struct pcm_params *pcm_params, enum pcm_param param);

unsigned int pcm_params_get_min(const struct pcm_params *pcm_params, enum pcm_param param);

unsigned int pcm_params_get_max(const struct pcm_params *pcm_params, enum pcm_param param);

/* Converts the pcm parameters to a human readable string.
 * The string parameter is a caller allocated buffer of size bytes,
 * which is then filled up to size - 1 and null terminated,
 * if size is greater than zero.
 * The return value is the number of bytes copied to string
 * (not including null termination) if less than size; otherwise,
 * the number of bytes required for the buffer.
 */
int pcm_params_to_string(struct pcm_params *params, char *string, unsigned int size);

/* Returns 1 if the pcm_format is present (format bit set) in
 * the pcm_params structure; 0 otherwise, or upon unrecognized format.
 */
int pcm_params_format_test(struct pcm_params *params, enum pcm_format format);

struct pcm;

struct pcm *pcm_open(unsigned int card,
                     unsigned int device,
                     unsigned int flags,
                     const struct pcm_config *config);

struct pcm *pcm_open_by_name(const char *name,
                             unsigned int flags,
                             const struct pcm_config *config);

int pcm_close(struct pcm *pcm);

int pcm_is_ready(const struct pcm *pcm);

unsigned int pcm_get_channels(const struct pcm *pcm);

const struct pcm_config * pcm_get_config(const struct pcm *pcm);

unsigned int pcm_get_rate(const struct pcm *pcm);

enum pcm_format pcm_get_format(const struct pcm *pcm);

int pcm_get_file_descriptor(const struct pcm *pcm);

const char *pcm_get_error(const struct pcm *pcm);

int pcm_set_config(struct pcm *pcm, const struct pcm_config *config);

int pcm_set_sw_config(struct pcm *pcm, const struct pcm_config *config);

unsigned int pcm_format_to_bits(enum pcm_format format);

unsigned int pcm_get_buffer_size(const struct pcm *pcm);

unsigned int pcm_frames_to_bytes(const struct pcm *pcm, unsigned int frames);

unsigned int pcm_bytes_to_frames(const struct pcm *pcm, unsigned int bytes);

int pcm_get_htimestamp(struct pcm *pcm, unsigned int *avail, struct timespec *tstamp);

unsigned int pcm_get_subdevice(const struct pcm *pcm);

int pcm_writei(struct pcm *pcm, const void *data, unsigned int frame_count) TINYALSA_WARN_UNUSED_RESULT;

int pcm_readi(struct pcm *pcm, void *data, unsigned int frame_count) TINYALSA_WARN_UNUSED_RESULT;

int pcm_write(struct pcm *pcm, const void *data, unsigned int count) TINYALSA_DEPRECATED;

int pcm_read(struct pcm *pcm, void *data, unsigned int count) TINYALSA_DEPRECATED;

int pcm_mmap_write(struct pcm *pcm, const void *data, unsigned int count) TINYALSA_DEPRECATED;

int pcm_mmap_read(struct pcm *pcm, void *data, unsigned int count) TINYALSA_DEPRECATED;

int pcm_mmap_begin(struct pcm *pcm, void **areas, unsigned int *offset, unsigned int *frames);

int pcm_mmap_commit(struct pcm *pcm, unsigned int offset, unsigned int frames);

int pcm_mmap_avail(struct pcm *pcm);

int pcm_mmap_get_hw_ptr(struct pcm* pcm, unsigned int *hw_ptr, struct timespec *tstamp);

int pcm_get_poll_fd(struct pcm *pcm);

int pcm_link(struct pcm *pcm1, struct pcm *pcm2);

int pcm_unlink(struct pcm *pcm);

int pcm_prepare(struct pcm *pcm);

int pcm_start(struct pcm *pcm);

int pcm_drain(struct pcm *pcm);

int pcm_stop(struct pcm *pcm);

int pcm_wait(struct pcm *pcm, int timeout);

long pcm_get_delay(struct pcm *pcm);

int pcm_ioctl(struct pcm *pcm, int code, ...) TINYALSA_DEPRECATED;

#if defined(__cplusplus)
}  /* extern "C" */
#endif

#endif

```

## `audio/tinyalsa/include/tinyalsa/version.h`

```c
/* version.h
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

#ifndef TINYALSA_VERSION_H
#define TINYALSA_VERSION_H

/* Macros for expanding the version numbers into string literals */
#define TINYALSA_VERSION_STR_EX(number) #number
#define TINYALSA_VERSION_STR(number) TINYALSA_VERSION_STR_EX (number)

#define TINYALSA_VERSION_MAJOR 2

#define TINYALSA_VERSION_MINOR 0

#define TINYALSA_VERSION_PATCH 0

/* The final version number is constructed based on minor, major and patch */
#define TINYALSA_VERSION \
    ((unsigned long) \
    ((TINYALSA_VERSION_MAJOR << 16)   | \
     (TINYALSA_VERSION_MINOR << 8 )   | \
     (TINYALSA_VERSION_PATCH      )))

/* The version string is constructed by concatenating individual ver. strings */
#define TINYALSA_VERSION_STRING \
    TINYALSA_VERSION_STR (TINYALSA_VERSION_MAJOR) \
    "." \
    TINYALSA_VERSION_STR (TINYALSA_VERSION_MINOR) \
    "." \
    TINYALSA_VERSION_STR (TINYALSA_VERSION_PATCH)

#endif /* TINYALSA_VERSION_H */

```

## `audio/tinyalsa/src/mixer.c`

```c
/* mixer.c
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <ctype.h>
#include <limits.h>
#include <time.h>
#include <poll.h>

#include <sys/ioctl.h>

#include <linux/ioctl.h>

#ifndef __force
#define __force
#endif

#ifndef __bitwise
#define __bitwise
#endif

#ifndef __user
#define __user
#endif

#include <time.h>
#include <sound/asound.h>

#include <tinyalsa/mixer.h>
#ifdef TINYALSA_USES_PLUGINS
#include <tinyalsa/plugin.h>
#endif

#include "mixer_io.h"

/** A mixer control.
 * @ingroup libtinyalsa-mixer
 */
struct mixer_ctl {
    /** The mixer that the mixer control belongs to */
    struct mixer *mixer;
    /** Information on the control's value (i.e. type, number of values) */
    struct snd_ctl_elem_info info;
    /** A list of string representations of enumerated values (only valid for enumerated controls) */
    char **ename;
    /** Pointer to the group that the control belongs to */
    struct mixer_ctl_group *grp;
};

struct mixer_ctl_group {
    /** A continuous array of mixer controls */
    struct mixer_ctl *ctl;
    /** The number of mixer controls */
    unsigned int count;
    /** The number of events associated with this group */
    unsigned int event_cnt;
    /** The operations corresponding to this group */
    const struct mixer_ops *ops;
    /** Private data for storing group specific data */
    void *data;
};

/** A mixer handle.
 * @ingroup libtinyalsa-mixer
 */
struct mixer {
    /** File descriptor for the card */
    int fd;
    /** Card information */
    struct snd_ctl_card_info card_info;
    /* Hardware (kernel interface) mixer control group */
    struct mixer_ctl_group *h_grp;
    /* Virtual (Plugin interface) mixer control group */
    struct mixer_ctl_group *v_grp;
    /* Total count of mixer controls from both  groups */
    unsigned int total_count;
    /* Flag to track if card information is already retrieved */
    bool is_card_info_retrieved;

};

static void mixer_cleanup_control(struct mixer_ctl *ctl)
{
    unsigned int m;

    if (ctl->ename) {
        unsigned int max = ctl->info.value.enumerated.items;
        for (m = 0; m < max; m++)
            free(ctl->ename[m]);
        free(ctl->ename);
    }
}

static void mixer_grp_close(struct mixer *mixer, struct mixer_ctl_group *grp)
{
    unsigned int n;

    if (!grp)
        return;

    if (grp->ctl) {
        for (n = 0; n < grp->count; n++)
            mixer_cleanup_control(&grp->ctl[n]);
        free(grp->ctl);
    }

    free(grp);

    mixer->is_card_info_retrieved = false;
}

/** Closes a mixer returned by @ref mixer_open.
 * @param mixer A mixer handle.
 * @ingroup libtinyalsa-mixer
 */
void mixer_close(struct mixer *mixer)
{
    if (!mixer)
        return;

    if (mixer->fd >= 0 && mixer->h_grp)
        mixer->h_grp->ops->close(mixer->h_grp->data);
    mixer_grp_close(mixer, mixer->h_grp);

#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp)
        mixer->v_grp->ops->close(mixer->v_grp->data);
    mixer_grp_close(mixer, mixer->v_grp);
#endif

    free(mixer);

    /* TODO: verify frees */
}

static void *mixer_realloc_z(void *ptr, size_t curnum, size_t newnum, size_t size)
{
        int8_t *newp;

        newp = realloc(ptr, size * newnum);
        if (!newp)
            return NULL;

        memset(newp + (curnum * size), 0, (newnum - curnum) * size);
        return newp;
}

static int add_controls(struct mixer *mixer, struct mixer_ctl_group *grp)
{
    struct snd_ctl_elem_list elist;
    struct snd_ctl_elem_id *eid = NULL;
    struct mixer_ctl *ctl;
    const unsigned int old_count = grp->count;
    unsigned int new_count;
    unsigned int n;

    memset(&elist, 0, sizeof(elist));
    if (grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_LIST, &elist) < 0)
        goto fail;

    if (old_count == elist.count)
        return 0; /* no new controls return unchanged */

    if (old_count > elist.count)
        return -1; /* driver has removed controls - this is bad */

    ctl = mixer_realloc_z(grp->ctl, old_count, elist.count,
                          sizeof(struct mixer_ctl));
    if (!ctl)
        goto fail;

    grp->ctl = ctl;

    /* ALSA drivers are not supposed to remove or re-order controls that
     * have already been created so we know that any new controls must
     * be after the ones we have already collected
     */
    new_count = elist.count;
    elist.space = new_count - old_count; /* controls we haven't seen before */
    elist.offset = old_count; /* first control we haven't seen */

    eid = calloc(elist.space, sizeof(struct snd_ctl_elem_id));
    if (!eid)
        goto fail;

    elist.pids = eid;

    if (grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_LIST, &elist) < 0)
        goto fail;

    for (n = old_count; n < new_count; n++) {
        struct snd_ctl_elem_info *ei = &grp->ctl[n].info;
        ei->id.numid = eid[n - old_count].numid;
        if (grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_INFO, ei) < 0)
            goto fail_extend;
        ctl[n].mixer = mixer;
        ctl[n].grp = grp;
    }

    grp->count = new_count;
    mixer->total_count += (new_count - old_count);

    free(eid);
    return 0;

fail_extend:
    /* cleanup the control we failed on but leave the ones that were already
     * added. Also no advantage to shrinking the resized memory block, we
     * might want to extend the controls again later
     */
    mixer_cleanup_control(&ctl[n]);

    grp->count = n;   /* keep controls we successfully added */
    mixer->total_count += (n - old_count);
    /* fall through... */
fail:
    free(eid);
    return -1;
}

static int mixer_grp_open(struct mixer *mixer, unsigned int card, bool is_hw)
{
    struct mixer_ctl_group *grp = NULL;
    const struct mixer_ops *ops = NULL;
    void *data = NULL;
    int fd, ret;

    grp = calloc(1, sizeof(*grp));
    if (!grp)
        return -ENOMEM;

    if (is_hw) {
        mixer->fd = -1;
        fd = mixer_hw_open(card, &data, &ops);
        if (fd < 0) {
            ret = fd;
            goto err_open;
        }
        mixer->fd = fd;
        mixer->h_grp = grp;
    }
#ifdef TINYALSA_USES_PLUGINS
    else {
        ret = mixer_plugin_open(card, &data, &ops);
        if (ret < 0)
            goto err_open;
        mixer->v_grp = grp;
    }
#endif
    grp->ops = ops;
    grp->data = data;

    if (!mixer->is_card_info_retrieved) {
        ret = grp->ops->ioctl(data, SNDRV_CTL_IOCTL_CARD_INFO,
                              &mixer->card_info);
        if (ret < 0)
            goto err_card_info;
        mixer->is_card_info_retrieved = true;
    }

    ret = add_controls(mixer, grp);
    if (ret < 0)
        goto err_card_info;

    return 0;

err_card_info:
    grp->ops->close(grp->data);

err_open:
    free(grp);
    return ret;

}

/** Opens a mixer for a given card.
 * @param card The card to open the mixer for.
 * @returns An initialized mixer handle.
 * @ingroup libtinyalsa-mixer
 */
struct mixer *mixer_open(unsigned int card)
{
    struct mixer *mixer = NULL;
    int h_status, v_status = -1;

    mixer = calloc(1, sizeof(*mixer));
    if (!mixer)
        goto fail;

    h_status = mixer_grp_open(mixer, card, true);

#ifdef TINYALSA_USES_PLUGINS
    v_status = mixer_grp_open(mixer, card, false);
#endif

    /* both hw and virtual should fail for mixer_open to fail */
    if (h_status < 0 && v_status < 0)
        goto fail;

    return mixer;

fail:
    if (mixer)
        mixer_close(mixer);

    return NULL;
}

/** Some controls may not be present at boot time, e.g. controls from runtime
 * loadable DSP firmware. This function adds any new controls that have appeared
 * since mixer_open() or the last call to this function. This assumes a well-
 * behaved codec driver that does not delete controls that already exists, so
 * any added controls must be after the last one we already saw. Scanning only
 * the new controls is much faster than calling mixer_close() then mixer_open()
 * to re-scan all controls.
 *
 * NOTE: this invalidates any struct mixer_ctl pointers previously obtained
 * from mixer_get_ctl() and mixer_get_ctl_by_name(). Either refresh all your
 * stored pointers after calling mixer_update_ctls(), or (better) do not
 * store struct mixer_ctl pointers, instead lookup the control by name or
 * id only when you are about to use it. The overhead of lookup by id
 * using mixer_get_ctl() is negligible.
 * @param mixer An initialized mixer handle.
 * @returns 0 on success, -1 on failure
 */
int mixer_add_new_ctls(struct mixer *mixer)
{
    int rc1 = 0, rc2 = 0;

    if (!mixer)
        return 0;

    /* add the h_grp controls */
    if (mixer->h_grp)
        rc1 = add_controls(mixer, mixer->h_grp);

#ifdef TINYALSA_USES_PLUGINS
    /* add the v_grp controls */
    if (mixer->v_grp)
        rc2 = add_controls(mixer, mixer->v_grp);
#endif

    if (rc1 < 0)
        return rc1;
    if (rc2 < 0)
        return rc2;

    return 0;
}

/** Gets the name of the mixer's card.
 * @param mixer An initialized mixer handle.
 * @returns The name of the mixer's card.
 * @ingroup libtinyalsa-mixer
 */
const char *mixer_get_name(const struct mixer *mixer)
{
    if (!mixer) {
        return NULL;
    }

    return (const char *)mixer->card_info.name;
}

/** Gets the number of mixer controls for a given mixer.
 * @param mixer An initialized mixer handle.
 * @returns The number of mixer controls for the given mixer.
 * @ingroup libtinyalsa-mixer
 */
unsigned int mixer_get_num_ctls(const struct mixer *mixer)
{
    if (!mixer)
        return 0;

    return mixer->total_count;
}

/** Gets the number of mixer controls, that go by a specified name, for a given mixer.
 * @param mixer An initialized mixer handle.
 * @param name The name of the mixer control
 * @returns The number of mixer controls, specified by @p name, for the given mixer.
 * @ingroup libtinyalsa-mixer
 */
unsigned int mixer_get_num_ctls_by_name(const struct mixer *mixer, const char *name)
{
    struct mixer_ctl_group *grp;
    unsigned int n;
    unsigned int count = 0;
    struct mixer_ctl *ctl;

    if (!mixer || !name) {
        return 0;
    }

    if (mixer->h_grp) {
        grp = mixer->h_grp;
        ctl = grp->ctl;

        for (n = 0; n < grp->count; n++)
            if (!strcmp(name, (char*) ctl[n].info.id.name))
                count++;
    }
#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp) {
        grp = mixer->v_grp;
        ctl = grp->ctl;

        for (n = 0; n < grp->count; n++)
            if (!strcmp(name, (char*) ctl[n].info.id.name))
                count++;
    }
#endif

    return count;
}

/** Subscribes for the mixer events.
 * @param mixer A mixer handle.
 * @param subscribe value indicating subscribe or unsubscribe for events
 * @returns On success, zero.
 *  On failure, non-zero.
 * @ingroup libtinyalsa-mixer
 */
int mixer_subscribe_events(struct mixer *mixer, int subscribe)
{
    struct mixer_ctl_group *grp;

    if (!mixer) {
        return -EINVAL;
    }

    if (mixer->h_grp) {
        grp = mixer->h_grp;
        if (grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_SUBSCRIBE_EVENTS, &subscribe) < 0)
            return -1;
    }

#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp) {
        grp = mixer->v_grp;
        if (grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_SUBSCRIBE_EVENTS, &subscribe) < 0)
            return -1;
    }
#endif
    return 0;
}

/** Wait for mixer events.
 * @param mixer A mixer handle.
 * @param timeout timeout value
 * @returns On success, 1.
 *  On failure, -errno.
 *  On timeout, 0
 * @ingroup libtinyalsa-mixer
 */
int mixer_wait_event(struct mixer *mixer, int timeout)
{
    struct pollfd *pfd;
    struct mixer_ctl_group *grp;
    int count = 0, num_fds = 0, i, ret = 0;

    if (!mixer) {
        return -EINVAL;
    }

    if (mixer->fd >= 0)
        num_fds++;

#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp)
        num_fds++;
#endif

    pfd = (struct pollfd *)calloc(num_fds, sizeof(struct pollfd));
    if (!pfd)
        return -ENOMEM;

    if (mixer->fd >= 0) {
        pfd[count].fd = mixer->fd;
        pfd[count].events = POLLIN | POLLOUT | POLLERR | POLLNVAL;
        count++;
    }

#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp) {
        grp = mixer->v_grp;
        if (!grp->ops->get_poll_fd(grp->data, pfd, count)) {
            pfd[count].events = POLLIN | POLLERR | POLLNVAL;
            count++;
        }
    }
#endif

    if (!count)
        goto exit;

    for (;;) {
        int err;
        err = poll(pfd, count, timeout);
        if (err < 0) {
            ret = -errno;
            goto exit;
        }
        if (!err)
            goto exit;

        for (i = 0; i < count; i++) {
            if (pfd[i].revents & (POLLERR | POLLNVAL)) {
                ret = -EIO;
                goto exit;
            }
            if (pfd[i].revents & (POLLIN | POLLOUT)) {
                if ((i == 0) && mixer->fd >= 0) {
                    grp = mixer->h_grp;
                    grp->event_cnt++;
                }
#ifdef TINYALSA_USES_PLUGINS
                 else {
                    grp = mixer->v_grp;
                    grp->event_cnt++;
                }
#endif
                ret = 1;
                goto exit;
            }
        }
    }
exit:
    free(pfd);
    return ret;
}

/** Consume a mixer event.
 * If mixer_subscribe_events has been called,
 * mixer_wait_event will identify when a control value has changed.
 * This function will clear a single event from the mixer so that
 * further events can be alerted.
 *
 * @param mixer A mixer handle.
 * @returns 1 on success. 0, if no pending event. -errno on failure.
 * @ingroup libtinyalsa-mixer
 */
int mixer_consume_event(struct mixer *mixer)
{
    struct mixer_ctl_event ev;
    if (!mixer) {
        return -EINVAL;
    }

    return mixer_read_event(mixer, &ev);
}

/** Read a mixer control event.
 * Try to read an control event from mixer.
 *
 * @param mixer A mixer handle.
 * @param event Output parameter. If there is an event read form the mixer, this function will fill
 * the event data into it.
 * @returns 1 on success. 0, if no pending event. -errno on failure.
 * @ingroup libtinyalsa-mixer
 */
int mixer_read_event(struct mixer *mixer, struct mixer_ctl_event *event)
{
    struct mixer_ctl_group *grp = NULL;
    struct snd_ctl_event ev;
    ssize_t bytes = 0;

    if (!mixer || !event) {
        return -EINVAL;
    }

    if (mixer->h_grp) {
        if (mixer->h_grp->event_cnt > 0) {
            grp = mixer->h_grp;
        }
    }
#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp) {
        if (mixer->v_grp->event_cnt > 0) {
            grp = mixer->v_grp;
        }
    }
#endif
    if (grp) {
        grp->event_cnt--;
        bytes = grp->ops->read_event(grp->data, &ev, sizeof(ev));

        if (bytes < 0) {
            return -errno;
        }

        if (bytes == sizeof(*event)) {
            memcpy(event, &ev, sizeof(*event));
            return 1;
        }
    }

    return 0;
}

static unsigned int mixer_grp_get_count(struct mixer_ctl_group *grp)
{
    if (!grp)
        return 0;

    return grp->count;
}

/** Gets a mixer control handle, by the mixer control's id.
 * For non-const access, see @ref mixer_get_ctl
 * @param mixer An initialized mixer handle.
 * @param id The control's id in the given mixer.
 * @returns A handle to the mixer control.
 * @ingroup libtinyalsa-mixer
 */
const struct mixer_ctl *mixer_get_ctl_const(const struct mixer *mixer, unsigned int id)
{
    unsigned int h_count;

    if (!mixer || (id >= mixer->total_count))
        return NULL;

    h_count = mixer_grp_get_count(mixer->h_grp);

    if (id < h_count)
        return mixer->h_grp->ctl + id;
#ifdef TINYALSA_USES_PLUGINS
    else {
        unsigned int v_count = mixer_grp_get_count(mixer->v_grp);
	    if ((id - h_count) < v_count)
            return mixer->v_grp->ctl + (id - h_count);
    }
#endif

    return NULL;
}

/** Gets a mixer control handle, by the mixer control's id.
 * For const access, see @ref mixer_get_ctl_const
 * @param mixer An initialized mixer handle.
 * @param id The control's id in the given mixer.
 * @returns A handle to the mixer control.
 * @ingroup libtinyalsa-mixer
 */
struct mixer_ctl *mixer_get_ctl(struct mixer *mixer, unsigned int id)
{
    unsigned int h_count;

    if (!mixer || (id >= mixer->total_count))
        return NULL;

    h_count = mixer_grp_get_count(mixer->h_grp);

    if (id < h_count)
        return mixer->h_grp->ctl + id;
#ifdef TINYALSA_USES_PLUGINS
    else {
        unsigned int v_count = mixer_grp_get_count(mixer->v_grp);
	    if ((id - h_count) < v_count)
            return mixer->v_grp->ctl + (id - h_count);
    }
#endif
    return NULL;
}

/** Gets the first instance of mixer control handle, by the mixer control's name.
 * @param mixer An initialized mixer handle.
 * @param name The control's name in the given mixer.
 * @returns A handle to the mixer control.
 * @ingroup libtinyalsa-mixer
 */
struct mixer_ctl *mixer_get_ctl_by_name(struct mixer *mixer, const char *name)
{
    if (!mixer || !name) {
        return NULL;
    }

    return mixer_get_ctl_by_name_and_index(mixer, name, 0);
}

/** Gets an instance of mixer control handle, by the mixer control's name and index.
 *  For instance, if two controls have the name of 'Volume', then and index of 1 would return the second control.
 * @param mixer An initialized mixer handle.
 * @param name The control's name in the given mixer.
 * @param index The control's index.
 * @returns A handle to the mixer control.
 * @ingroup libtinyalsa-mixer
 */
struct mixer_ctl *mixer_get_ctl_by_name_and_index(struct mixer *mixer,
                                                  const char *name,
                                                  unsigned int index)
{
    struct mixer_ctl_group *grp;
    unsigned int n;
    struct mixer_ctl *ctl;

    if (!mixer || !name) {
        return NULL;
    }

    if (mixer->h_grp) {
        grp = mixer->h_grp;
        ctl = grp->ctl;

        for (n = 0; n < grp->count; n++)
            if (!strcmp(name, (char*) ctl[n].info.id.name)) {
                if (index == 0) {
                    return ctl + n;
                } else {
                    index--;
                }
            }
    }

#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp) {
        grp = mixer->v_grp;
        ctl = grp->ctl;

        for (n = 0; n < grp->count; n++)
            if (!strcmp(name, (char*) ctl[n].info.id.name)) {
                if (index == 0) {
                    return ctl + n;
                } else {
                    index--;
                }
            }
    }
#endif
    return NULL;
}

/** Gets an instance of mixer control handle, by the mixer control's name and device.
 *  For instance, if two controls have same name,
 *  e.g. 'Playback Channel map', then PCM device returns the specific control.
 * @param mixer An initialized mixer handle.
 * @param name The control's name in the given mixer.
 * @param device The PCM device
 * @returns A handle to the mixer control.
 * @ingroup libtinyalsa-mixer
 */
struct mixer_ctl *mixer_get_ctl_by_name_and_device(struct mixer *mixer,
                                                   const char *name,
                                                   unsigned int device)
{
    struct mixer_ctl_group *grp;
    unsigned int n;
    struct mixer_ctl *ctl;

    if (!mixer || !name) {
        return NULL;
    }

    if (mixer->h_grp) {
        grp = mixer->h_grp;
        ctl = grp->ctl;

        for (n = 0; n < grp->count; n++) {
            if (!strcmp(name, (char*) ctl[n].info.id.name) &&
                    device == ctl[n].info.id.device) {
                return ctl + n;
            }
        }
    }

#ifdef TINYALSA_USES_PLUGINS
    if (mixer->v_grp) {
        grp = mixer->v_grp;
        ctl = grp->ctl;

        for (n = 0; n < grp->count; n++) {
            if (!strcmp(name, (char*) ctl[n].info.id.name) &&
                    device == ctl[n].info.id.device) {
                return ctl + n;
            }
        }
    }
#endif
    return NULL;
}

/** Updates the control's info.
 * This is useful for a program that may be idle for a period of time.
 * @param ctl An initialized control handle.
 * @ingroup libtinyalsa-mixer
 */
void mixer_ctl_update(struct mixer_ctl *ctl)
{
    struct mixer_ctl_group *grp;

    if (!ctl)
        return;

    grp  = ctl->grp;
    grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_INFO, &ctl->info);
}

/** Checks the control for TLV Read/Write access.
 * @param ctl An initialized control handle.
 * @returns On success, non-zero.
 *  On failure, zero.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_is_access_tlv_rw(const struct mixer_ctl *ctl)
{
    if (!ctl) {
        return 0;
    }

    return (ctl->info.access & SNDRV_CTL_ELEM_ACCESS_TLV_READWRITE);
}

/** Gets the control's ID.
 * @param ctl An initialized control handle.
 * @returns On success, the control's ID is returned.
 *  On error, UINT_MAX is returned instead.
 * @ingroup libtinyalsa-mixer
 */
unsigned int mixer_ctl_get_id(const struct mixer_ctl *ctl)
{
    if (!ctl)
        return UINT_MAX;

    /* numid values start at 1, return a 0-base value that
     * can be passed to mixer_get_ctl()
     */
    return ctl->info.id.numid - 1;
}

/** Gets the name of the control.
 * @param ctl An initialized control handle.
 * @returns On success, the name of the control.
 *  On error, NULL.
 * @ingroup libtinyalsa-mixer
 */
const char *mixer_ctl_get_name(const struct mixer_ctl *ctl)
{
    if (!ctl)
        return NULL;

    return (const char *)ctl->info.id.name;
}

unsigned int mixer_ctl_get_device(const struct mixer_ctl *ctl)
{
    if (!ctl)
        return UINT_MAX;

    return ctl->info.id.device;
}

/** Gets the value type of the control.
 * @param ctl An initialized control handle
 * @returns On success, the type of mixer control.
 *  On failure, it returns @ref MIXER_CTL_TYPE_UNKNOWN
 * @ingroup libtinyalsa-mixer
 */
enum mixer_ctl_type mixer_ctl_get_type(const struct mixer_ctl *ctl)
{
    if (!ctl)
        return MIXER_CTL_TYPE_UNKNOWN;

    switch (ctl->info.type) {
    case SNDRV_CTL_ELEM_TYPE_BOOLEAN:    return MIXER_CTL_TYPE_BOOL;
    case SNDRV_CTL_ELEM_TYPE_INTEGER:    return MIXER_CTL_TYPE_INT;
    case SNDRV_CTL_ELEM_TYPE_ENUMERATED: return MIXER_CTL_TYPE_ENUM;
    case SNDRV_CTL_ELEM_TYPE_BYTES:      return MIXER_CTL_TYPE_BYTE;
    case SNDRV_CTL_ELEM_TYPE_IEC958:     return MIXER_CTL_TYPE_IEC958;
    case SNDRV_CTL_ELEM_TYPE_INTEGER64:  return MIXER_CTL_TYPE_INT64;
    default:                             return MIXER_CTL_TYPE_UNKNOWN;
    };
}

/** Gets the string that describes the value type of the control.
 * @param ctl An initialized control handle
 * @returns On success, a string describing type of mixer control.
 * @ingroup libtinyalsa-mixer
 */
const char *mixer_ctl_get_type_string(const struct mixer_ctl *ctl)
{
    if (!ctl)
        return "";

    switch (ctl->info.type) {
    case SNDRV_CTL_ELEM_TYPE_BOOLEAN:    return "BOOL";
    case SNDRV_CTL_ELEM_TYPE_INTEGER:    return "INT";
    case SNDRV_CTL_ELEM_TYPE_ENUMERATED: return "ENUM";
    case SNDRV_CTL_ELEM_TYPE_BYTES:      return "BYTE";
    case SNDRV_CTL_ELEM_TYPE_IEC958:     return "IEC958";
    case SNDRV_CTL_ELEM_TYPE_INTEGER64:  return "INT64";
    default:                             return "Unknown";
    };
}

/** Gets the number of values in the control.
 * @param ctl An initialized control handle
 * @returns The number of values in the mixer control
 * @ingroup libtinyalsa-mixer
 */
unsigned int mixer_ctl_get_num_values(const struct mixer_ctl *ctl)
{
    if (!ctl)
        return 0;

    return ctl->info.count;
}

static int percent_to_int(const struct snd_ctl_elem_info *ei, int percent)
{
    if ((percent > 100) || (percent < 0)) {
        return -EINVAL;
    }

    int range = (ei->value.integer.max - ei->value.integer.min);

    return ei->value.integer.min + (range * percent) / 100;
}

static int int_to_percent(const struct snd_ctl_elem_info *ei, int value)
{
    int range = (ei->value.integer.max - ei->value.integer.min);

    if (range == 0)
        return 0;

    return ((value - ei->value.integer.min) * 100) / range;
}

/** Gets a percentage representation of a specified control value.
 * @param ctl An initialized control handle.
 * @param id The index of the value within the control.
 * @returns On success, the percentage representation of the control value.
 *  On failure, -EINVAL is returned.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_get_percent(const struct mixer_ctl *ctl, unsigned int id)
{
    if (!ctl || (ctl->info.type != SNDRV_CTL_ELEM_TYPE_INTEGER))
        return -EINVAL;

    return int_to_percent(&ctl->info, mixer_ctl_get_value(ctl, id));
}

/** Sets the value of a control by percent, specified by the value index.
 * @param ctl An initialized control handle.
 * @param id The index of the value to set
 * @param percent A percentage value between 0 and 100.
 * @returns On success, zero is returned.
 *  On failure, non-zero is returned.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_set_percent(struct mixer_ctl *ctl, unsigned int id, int percent)
{
    if (!ctl || (ctl->info.type != SNDRV_CTL_ELEM_TYPE_INTEGER))
        return -EINVAL;

    return mixer_ctl_set_value(ctl, id, percent_to_int(&ctl->info, percent));
}

/** Gets the value of a control.
 * @param ctl An initialized control handle.
 * @param id The index of the control value.
 * @returns On success, the specified value is returned.
 *  On failure, -EINVAL is returned.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_get_value(const struct mixer_ctl *ctl, unsigned int id)
{
    struct mixer_ctl_group *grp;
    struct snd_ctl_elem_value ev;
    int ret;

    if (!ctl || (id >= ctl->info.count))
        return -EINVAL;

    grp = ctl->grp;
    memset(&ev, 0, sizeof(ev));
    ev.id.numid = ctl->info.id.numid;
    ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_READ, &ev);
    if (ret < 0)
        return ret;

    switch (ctl->info.type) {
    case SNDRV_CTL_ELEM_TYPE_BOOLEAN:
        return !!ev.value.integer.value[id];

    case SNDRV_CTL_ELEM_TYPE_INTEGER:
        return ev.value.integer.value[id];

    case SNDRV_CTL_ELEM_TYPE_ENUMERATED:
        return ev.value.enumerated.item[id];

    case SNDRV_CTL_ELEM_TYPE_BYTES:
        return ev.value.bytes.data[id];

    default:
        return -EINVAL;
    }

    return 0;
}

/** Gets the contents of a control's value array.
 * @param ctl An initialized control handle.
 * @param array A pointer to write the array data to.
 *  The size of this array must be equal to the number of items in the array
 *  multiplied by the size of each item.
 * @param count The number of items in the array.
 *  This parameter must match the number of items in the control.
 *  The number of items in the control may be accessed via @ref mixer_ctl_get_num_values
 * @returns On success, zero.
 *  On failure, non-zero.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_get_array(const struct mixer_ctl *ctl, void *array, size_t count)
{
    struct mixer_ctl_group *grp;
    struct snd_ctl_elem_value ev;
    int ret = 0;
    size_t size;
    void *source;

    if (!ctl || !array || count == 0) {
        return -EINVAL;
    }

    grp = ctl->grp;

    if (count > ctl->info.count)
        return -EINVAL;

    memset(&ev, 0, sizeof(ev));
    ev.id.numid = ctl->info.id.numid;

    switch (ctl->info.type) {
    case SNDRV_CTL_ELEM_TYPE_BOOLEAN:
    case SNDRV_CTL_ELEM_TYPE_INTEGER:
        ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_READ, &ev);
        if (ret < 0)
            return ret;
        size = sizeof(ev.value.integer.value[0]);
        source = ev.value.integer.value;
        break;

    case SNDRV_CTL_ELEM_TYPE_BYTES:
        /* check if this is new bytes TLV */
        if (mixer_ctl_is_access_tlv_rw(ctl)) {
            struct snd_ctl_tlv *tlv;
            int ret;

            if (count > SIZE_MAX - sizeof(*tlv))
                return -EINVAL;

            tlv = calloc(1, sizeof(*tlv) + count);
            if (!tlv)
                return -ENOMEM;

            tlv->numid = ctl->info.id.numid;
            tlv->length = count;
            ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_TLV_READ, tlv);

            source = tlv->tlv;
            memcpy(array, source, count);

            free(tlv);

            return ret;
        } else {
            ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_READ, &ev);
            if (ret < 0)
                return ret;
            size = sizeof(ev.value.bytes.data[0]);
            source = ev.value.bytes.data;
            break;
        }

    case SNDRV_CTL_ELEM_TYPE_IEC958:
        ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_READ, &ev);
        if (ret < 0)
            return ret;
        size = sizeof(ev.value.iec958);
        source = &ev.value.iec958;
        break;

    default:
        return -EINVAL;
    }

    memcpy(array, source, size * count);

    return 0;
}

/** Sets the value of a control, specified by the value index.
 * @param ctl An initialized control handle.
 * @param id The index of the value within the control.
 * @param value The value to set.
 *  This must be in a range specified by @ref mixer_ctl_get_range_min
 *  and @ref mixer_ctl_get_range_max.
 * @returns On success, zero is returned.
 *  On failure, non-zero is returned.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_set_value(struct mixer_ctl *ctl, unsigned int id, int value)
{
    struct mixer_ctl_group *grp;
    struct snd_ctl_elem_value ev;
    int ret;

    if (!ctl || id >= ctl->info.count) {
        return -EINVAL;
    }

    grp = ctl->grp;
    memset(&ev, 0, sizeof(ev));
    ev.id.numid = ctl->info.id.numid;
    ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_READ, &ev);
    if (ret < 0)
        return ret;

    switch (ctl->info.type) {
    case SNDRV_CTL_ELEM_TYPE_BOOLEAN:
        ev.value.integer.value[id] = !!value;
        break;

    case SNDRV_CTL_ELEM_TYPE_INTEGER:
        ev.value.integer.value[id] = value;
        break;

    case SNDRV_CTL_ELEM_TYPE_ENUMERATED:
        ev.value.enumerated.item[id] = value;
        break;

    case SNDRV_CTL_ELEM_TYPE_BYTES:
        ev.value.bytes.data[id] = value;
        break;

    default:
        return -EINVAL;
    }

    return grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_WRITE, &ev);
}

/** Sets the contents of a control's value array.
 * @param ctl An initialized control handle.
 * @param array The array containing control values.
 * @param count The number of values in the array.
 *  This must match the number of values in the control.
 *  The number of values in a control may be accessed via @ref mixer_ctl_get_num_values
 * @returns On success, zero.
 *  On failure, non-zero.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_set_array(struct mixer_ctl *ctl, const void *array, size_t count)
{
    struct mixer_ctl_group *grp;
    struct snd_ctl_elem_value ev;
    size_t size;
    void *dest;

    if (!ctl || !array || count == 0) {
        return -EINVAL;
    }

    grp = ctl->grp;

    if (count > ctl->info.count)
        return -EINVAL;

    memset(&ev, 0, sizeof(ev));
    ev.id.numid = ctl->info.id.numid;

    switch (ctl->info.type) {
    case SNDRV_CTL_ELEM_TYPE_BOOLEAN:
    case SNDRV_CTL_ELEM_TYPE_INTEGER:
        size = sizeof(ev.value.integer.value[0]);
        dest = ev.value.integer.value;
        break;

    case SNDRV_CTL_ELEM_TYPE_BYTES:
        /* check if this is new bytes TLV */
        if (mixer_ctl_is_access_tlv_rw(ctl)) {
            struct snd_ctl_tlv *tlv;
            int ret = 0;

            if (count > SIZE_MAX - sizeof(*tlv))
                return -EINVAL;

            tlv = calloc(1, sizeof(*tlv) + count);
            if (!tlv)
                return -ENOMEM;

            tlv->numid = ctl->info.id.numid;
            tlv->length = count;
            memcpy(tlv->tlv, array, count);

            ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_TLV_WRITE, tlv);
            free(tlv);

            return ret;
        } else {
            size = sizeof(ev.value.bytes.data[0]);
            dest = ev.value.bytes.data;
        }
        break;

    case SNDRV_CTL_ELEM_TYPE_IEC958:
        size = sizeof(ev.value.iec958);
        dest = &ev.value.iec958;
        break;

    default:
        return -EINVAL;
    }

    memcpy(dest, array, size * count);

    return grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_WRITE, &ev);
}

/** Gets the minimum value of an control.
 * The control must have an integer type.
 * The type of the control can be checked with @ref mixer_ctl_get_type.
 * @param ctl An initialized control handle.
 * @returns On success, the minimum value of the control.
 *  On failure, -EINVAL.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_get_range_min(const struct mixer_ctl *ctl)
{
    if (!ctl || ctl->info.type != SNDRV_CTL_ELEM_TYPE_INTEGER) {
        return -EINVAL;
    }

    return ctl->info.value.integer.min;
}

/** Gets the maximum value of an control.
 * The control must have an integer type.
 * The type of the control can be checked with @ref mixer_ctl_get_type.
 * @param ctl An initialized control handle.
 * @returns On success, the maximum value of the control.
 *  On failure, -EINVAL.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_get_range_max(const struct mixer_ctl *ctl)
{
    if (!ctl || ctl->info.type != SNDRV_CTL_ELEM_TYPE_INTEGER) {
        return -EINVAL;
    }

    return ctl->info.value.integer.max;
}

/** Get the number of enumerated items in the control.
 * @param ctl An initialized control handle.
 * @returns The number of enumerated items in the control.
 * @ingroup libtinyalsa-mixer
 */
unsigned int mixer_ctl_get_num_enums(const struct mixer_ctl *ctl)
{
    if (!ctl) {
        return 0;
    }

    return ctl->info.value.enumerated.items;
}

static int mixer_ctl_fill_enum_string(struct mixer_ctl *ctl)
{
    struct mixer_ctl_group *grp = ctl->grp;
    struct snd_ctl_elem_info tmp;
    unsigned int m;
    char **enames;

    if (ctl->ename) {
        return 0;
    }

    enames = calloc(ctl->info.value.enumerated.items, sizeof(char*));
    if (!enames)
        goto fail;
    for (m = 0; m < ctl->info.value.enumerated.items; m++) {
        memset(&tmp, 0, sizeof(tmp));
        tmp.id.numid = ctl->info.id.numid;
        tmp.value.enumerated.item = m;
        if (grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_INFO, &tmp) < 0)
            goto fail;
        enames[m] = strdup(tmp.value.enumerated.name);
        if (!enames[m])
            goto fail;
    }
    ctl->ename = enames;
    return 0;

fail:
    if (enames) {
        for (m = 0; m < ctl->info.value.enumerated.items; m++) {
            if (enames[m]) {
                free(enames[m]);
            }
        }
        free(enames);
    }
    return -1;
}

/** Gets the string representation of an enumerated item.
 * @param ctl An initialized control handle.
 * @param enum_id The index of the enumerated value.
 * @returns A string representation of the enumerated item.
 * @ingroup libtinyalsa-mixer
 */
const char *mixer_ctl_get_enum_string(struct mixer_ctl *ctl,
                                      unsigned int enum_id)
{
    if (!ctl || ctl->info.type != SNDRV_CTL_ELEM_TYPE_ENUMERATED ||
            enum_id >= ctl->info.value.enumerated.items) {
        return NULL;
    }

    if (mixer_ctl_fill_enum_string(ctl) < 0) {
        return NULL;
    }

    return (const char *)ctl->ename[enum_id];
}

/** Set an enumeration value by string value.
 * @param ctl An enumerated mixer control.
 * @param string The string representation of an enumeration.
 * @returns On success, zero.
 *  On failure, zero.
 * @ingroup libtinyalsa-mixer
 */
int mixer_ctl_set_enum_by_string(struct mixer_ctl *ctl, const char *string)
{
    struct mixer_ctl_group *grp;
    unsigned int i, num_enums;
    struct snd_ctl_elem_value ev;
    int ret;

    if (!ctl || !string || ctl->info.type != SNDRV_CTL_ELEM_TYPE_ENUMERATED) {
        return -EINVAL;
    }

    if (mixer_ctl_fill_enum_string(ctl) < 0) {
        return -EINVAL;
    }

    grp = ctl->grp;
    num_enums = ctl->info.value.enumerated.items;
    for (i = 0; i < num_enums; i++) {
        if (!strcmp(string, ctl->ename[i])) {
            memset(&ev, 0, sizeof(ev));
            ev.value.enumerated.item[0] = i;
            ev.id.numid = ctl->info.id.numid;
            ret = grp->ops->ioctl(grp->data, SNDRV_CTL_IOCTL_ELEM_WRITE, &ev);
            if (ret < 0)
                return ret;
            return 0;
        }
    }

    return -EINVAL;
}

```

## `audio/tinyalsa/src/mixer_hw.c`

```c
/* mixer_hw.c
** Copyright (c) 2019, The Linux Foundation.
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are
** met:
**   * Redistributions of source code must retain the above copyright
**     notice, this list of conditions and the following disclaimer.
**   * Redistributions in binary form must reproduce the above
**     copyright notice, this list of conditions and the following
**     disclaimer in the documentation and/or other materials provided
**     with the distribution.
**   * Neither the name of The Linux Foundation nor the names of its
**     contributors may be used to endorse or promote products derived
**     from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
** WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
** MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
** ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
** BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
** CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
** SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
** BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
** WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
** OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
** IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
**/

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <ctype.h>
#include <poll.h>

#include <sys/ioctl.h>

#include <linux/ioctl.h>
#include <time.h>
#include <sound/asound.h>

#include "mixer_io.h"

/** Store the hardware (kernel interface) mixer data */
struct mixer_hw_data {
    /* Card number for the mixer */
    unsigned int card;
    /* File descriptor of the mixer device node */
    int fd;
};

static void mixer_hw_close(void *data)
{
    struct mixer_hw_data *hw_data = data;

    if (!hw_data)
        return;

    if (hw_data->fd >= 0)
        close(hw_data->fd);

    hw_data->fd = -1;
    free(hw_data);
    hw_data = NULL;
}

static int mixer_hw_ioctl(void *data, unsigned int cmd, ...)
{
    struct mixer_hw_data *hw_data = data;
    va_list ap;
    void *arg;

    va_start(ap, cmd);
    arg = va_arg(ap, void *);
    va_end(ap);

    return ioctl(hw_data->fd, cmd, arg);
}

static ssize_t mixer_hw_read_event(void *data, struct snd_ctl_event *ev,
                                   size_t size)
{
    struct mixer_hw_data *hw_data = data;

    return read(hw_data->fd, ev, size);
}

static const struct mixer_ops mixer_hw_ops = {
    .close = mixer_hw_close,
    .ioctl = mixer_hw_ioctl,
    .read_event = mixer_hw_read_event,
};

int mixer_hw_open(unsigned int card, void **data,
                  const struct mixer_ops **ops)
{
    struct mixer_hw_data *hw_data;
    int fd;
    char fn[256];

    snprintf(fn, sizeof(fn), "/dev/snd/controlC%u", card);
    fd = open(fn, O_RDWR);
    if (fd < 0)
        return fd;

    hw_data = calloc(1, sizeof(*hw_data));
    if (!hw_data)
        return -1;

    hw_data->card = card;
    hw_data->fd = fd;
    *data = hw_data;
    *ops = &mixer_hw_ops;

    return fd;
}

```

## `audio/tinyalsa/src/mixer_io.h`

```c
/* mixer_io.h
** Copyright (c) 2019, The Linux Foundation.
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are
** met:
**   * Redistributions of source code must retain the above copyright
**     notice, this list of conditions and the following disclaimer.
**   * Redistributions in binary form must reproduce the above
**     copyright notice, this list of conditions and the following
**     disclaimer in the documentation and/or other materials provided
**     with the distribution.
**   * Neither the name of The Linux Foundation nor the names of its
**     contributors may be used to endorse or promote products derived
**     from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
** WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
** MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
** ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
** BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
** CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
** SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
** BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
** WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
** OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
** IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
**/

#ifndef TINYALSA_SRC_MIXER_H
#define TINYALSA_SRC_MIXER_H

#include <stdio.h>
#include <stdlib.h>
#include <sound/asound.h>

struct mixer_ops;

int mixer_hw_open(unsigned int card, void **data,
                  const struct mixer_ops **ops);
int mixer_plugin_open(unsigned int card, void **data,
                      const struct mixer_ops **ops);

struct mixer_ops {
    void (*close) (void *data);
    int (*get_poll_fd) (void *data, struct pollfd *pfd, int count);
    ssize_t (*read_event) (void *data, struct snd_ctl_event *ev, size_t size);
    int (*ioctl) (void *data, unsigned int cmd, ...);
};

#endif /* TINYALSA_SRC_MIXER_H */

```

## `audio/tinyalsa/src/pcm.c`

```c
/* pcm.c
**
** Copyright 2011, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are met:
**     * Redistributions of source code must retain the above copyright
**       notice, this list of conditions and the following disclaimer.
**     * Redistributions in binary form must reproduce the above copyright
**       notice, this list of conditions and the following disclaimer in the
**       documentation and/or other materials provided with the distribution.
**     * Neither the name of The Android Open Source Project nor the names of
**       its contributors may be used to endorse or promote products derived
**       from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED BY The Android Open Source Project ``AS IS'' AND
** ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
** IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
** ARE DISCLAIMED. IN NO EVENT SHALL The Android Open Source Project BE LIABLE
** FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
** DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
** SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
** CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
** OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH
** DAMAGE.
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdarg.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <poll.h>

#include <sys/ioctl.h>
#include <sys/mman.h>
#include <sys/time.h>
#include <time.h>
#include <limits.h>

#include <linux/ioctl.h>

#ifndef __force
#define __force
#endif

#ifndef __bitwise
#define __bitwise
#endif

#ifndef __user
#define __user
#endif

#include <sound/asound.h>

#include <tinyalsa/pcm.h>
#include <tinyalsa/limits.h>
#include "pcm_io.h"
#ifdef TINYALSA_USES_PLUGINS
#include "snd_card_plugin.h"
#endif

#ifndef PARAM_MAX
#define PARAM_MAX SNDRV_PCM_HW_PARAM_LAST_INTERVAL
#endif /* PARAM_MAX */

#ifndef SNDRV_PCM_HW_PARAMS_NO_PERIOD_WAKEUP
#define SNDRV_PCM_HW_PARAMS_NO_PERIOD_WAKEUP (1<<2)
#endif /* SNDRV_PCM_HW_PARAMS_NO_PERIOD_WAKEUP */

/* Logs information into a string; follows snprintf() in that
 * offset may be greater than size, and though no characters are copied
 * into string, characters are still counted into offset. */
#define STRLOG(string, offset, size, ...) \
    do { int temp, clipoffset = offset > size ? size : offset; \
         temp = snprintf(string + clipoffset, size - clipoffset, __VA_ARGS__); \
         if (temp > 0) offset += temp; } while (0)

#ifndef ARRAY_SIZE
#define ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))
#endif

/* refer to SNDRV_PCM_ACCESS_##index in sound/asound.h. */
static const char * const access_lookup[] = {
        "MMAP_INTERLEAVED",
        "MMAP_NONINTERLEAVED",
        "MMAP_COMPLEX",
        "RW_INTERLEAVED",
        "RW_NONINTERLEAVED",
};

/* refer to SNDRV_PCM_FORMAT_##index in sound/asound.h. */
static const char * const format_lookup[] = {
        /*[0] =*/ "S8",
        "U8",
        "S16_LE",
        "S16_BE",
        "U16_LE",
        "U16_BE",
        "S24_LE",
        "S24_BE",
        "U24_LE",
        "U24_BE",
        "S32_LE",
        "S32_BE",
        "U32_LE",
        "U32_BE",
        "FLOAT_LE",
        "FLOAT_BE",
        "FLOAT64_LE",
        "FLOAT64_BE",
        "IEC958_SUBFRAME_LE",
        "IEC958_SUBFRAME_BE",
        "MU_LAW",
        "A_LAW",
        "IMA_ADPCM",
        "MPEG",
        /*[24] =*/ "GSM",
        /* gap */
        [31] = "SPECIAL",
        "S24_3LE",
        "S24_3BE",
        "U24_3LE",
        "U24_3BE",
        "S20_3LE",
        "S20_3BE",
        "U20_3LE",
        "U20_3BE",
        "S18_3LE",
        "S18_3BE",
        "U18_3LE",
        /*[43] =*/ "U18_3BE",
#if 0
        /* recent additions, may not be present on local asound.h */
        "G723_24",
        "G723_24_1B",
        "G723_40",
        "G723_40_1B",
        "DSD_U8",
        "DSD_U16_LE",
#endif
};

/* refer to SNDRV_PCM_SUBFORMAT_##index in sound/asound.h. */
static const char * const subformat_lookup[] = {
        "STD",
};

static inline int param_is_mask(int p)
{
    return (p >= SNDRV_PCM_HW_PARAM_FIRST_MASK) &&
        (p <= SNDRV_PCM_HW_PARAM_LAST_MASK);
}

static inline int param_is_interval(int p)
{
    return (p >= SNDRV_PCM_HW_PARAM_FIRST_INTERVAL) &&
        (p <= SNDRV_PCM_HW_PARAM_LAST_INTERVAL);
}

static inline const struct snd_interval *param_get_interval(const struct snd_pcm_hw_params *p, int n)
{
    return &(p->intervals[n - SNDRV_PCM_HW_PARAM_FIRST_INTERVAL]);
}

static inline struct snd_interval *param_to_interval(struct snd_pcm_hw_params *p, int n)
{
    return &(p->intervals[n - SNDRV_PCM_HW_PARAM_FIRST_INTERVAL]);
}

static inline struct snd_mask *param_to_mask(struct snd_pcm_hw_params *p, int n)
{
    return &(p->masks[n - SNDRV_PCM_HW_PARAM_FIRST_MASK]);
}

static void param_set_mask(struct snd_pcm_hw_params *p, int n, unsigned int bit)
{
    if (bit >= SNDRV_MASK_MAX)
        return;
    if (param_is_mask(n)) {
        struct snd_mask *m = param_to_mask(p, n);
        m->bits[0] = 0;
        m->bits[1] = 0;
        m->bits[bit >> 5] |= (1 << (bit & 31));
    }
}

static void param_set_min(struct snd_pcm_hw_params *p, int n, unsigned int val)
{
    if (param_is_interval(n)) {
        struct snd_interval *i = param_to_interval(p, n);
        i->min = val;
    }
}

static unsigned int param_get_min(const struct snd_pcm_hw_params *p, int n)
{
    if (param_is_interval(n)) {
        const struct snd_interval *i = param_get_interval(p, n);
        return i->min;
    }
    return 0;
}

static unsigned int param_get_max(const struct snd_pcm_hw_params *p, int n)
{
    if (param_is_interval(n)) {
        const struct snd_interval *i = param_get_interval(p, n);
        return i->max;
    }
    return 0;
}

static void param_set_int(struct snd_pcm_hw_params *p, int n, unsigned int val)
{
    if (param_is_interval(n)) {
        struct snd_interval *i = param_to_interval(p, n);
        i->min = val;
        i->max = val;
        i->integer = 1;
    }
}

static unsigned int param_get_int(struct snd_pcm_hw_params *p, int n)
{
    if (param_is_interval(n)) {
        struct snd_interval *i = param_to_interval(p, n);
        if (i->integer)
            return i->max;
    }
    return 0;
}

static void param_init(struct snd_pcm_hw_params *p)
{
    int n;

    memset(p, 0, sizeof(*p));
    for (n = SNDRV_PCM_HW_PARAM_FIRST_MASK;
         n <= SNDRV_PCM_HW_PARAM_LAST_MASK; n++) {
            struct snd_mask *m = param_to_mask(p, n);
            m->bits[0] = ~0;
            m->bits[1] = ~0;
    }
    for (n = SNDRV_PCM_HW_PARAM_FIRST_INTERVAL;
         n <= SNDRV_PCM_HW_PARAM_LAST_INTERVAL; n++) {
            struct snd_interval *i = param_to_interval(p, n);
            i->min = 0;
            i->max = ~0;
    }
    p->rmask = ~0U;
    p->cmask = 0;
    p->info = ~0U;
}

static unsigned int pcm_format_to_alsa(enum pcm_format format)
{
    switch (format) {

    case PCM_FORMAT_S8:
        return SNDRV_PCM_FORMAT_S8;

    default:
    case PCM_FORMAT_S16_LE:
        return SNDRV_PCM_FORMAT_S16_LE;
    case PCM_FORMAT_S16_BE:
        return SNDRV_PCM_FORMAT_S16_BE;

    case PCM_FORMAT_S24_LE:
        return SNDRV_PCM_FORMAT_S24_LE;
    case PCM_FORMAT_S24_BE:
        return SNDRV_PCM_FORMAT_S24_BE;

    case PCM_FORMAT_S24_3LE:
        return SNDRV_PCM_FORMAT_S24_3LE;
    case PCM_FORMAT_S24_3BE:
        return SNDRV_PCM_FORMAT_S24_3BE;

    case PCM_FORMAT_S32_LE:
        return SNDRV_PCM_FORMAT_S32_LE;
    case PCM_FORMAT_S32_BE:
        return SNDRV_PCM_FORMAT_S32_BE;

    case PCM_FORMAT_FLOAT_LE:
        return SNDRV_PCM_FORMAT_FLOAT_LE;
    case PCM_FORMAT_FLOAT_BE:
        return SNDRV_PCM_FORMAT_FLOAT_BE;
    };
}

#define PCM_ERROR_MAX 128

/** A PCM handle.
 * @ingroup libtinyalsa-pcm
 */
struct pcm {
    /** The PCM's file descriptor */
    int fd;
    /** Flags that were passed to @ref pcm_open */
    unsigned int flags;
    /** The number of (under/over)runs that have occurred */
    int xruns;
    /** Size of the buffer */
    unsigned int buffer_size;
    /** The boundary for ring buffer pointers */
    unsigned long boundary;
    /** Description of the last error that occurred */
    char error[PCM_ERROR_MAX];
    /** Configuration that was passed to @ref pcm_open */
    struct pcm_config config;
    struct snd_pcm_mmap_status *mmap_status;
    struct snd_pcm_mmap_control *mmap_control;
    struct snd_pcm_sync_ptr *sync_ptr;
    void *mmap_buffer;
    unsigned int noirq_frames_per_msec;
    /** The delay of the PCM, in terms of frames */
    long pcm_delay;
    /** The subdevice corresponding to the PCM */
    unsigned int subdevice;
    /** Pointer to the pcm ops, either hw or plugin */
    const struct pcm_ops *ops;
    /** Private data for pcm_hw or pcm_plugin */
    void *data;
    /** Pointer to the pcm node from snd card definition */
    struct snd_node *snd_node;
};

static int oops(struct pcm *pcm, int e, const char *fmt, ...)
{
    va_list ap;
    int sz;

    va_start(ap, fmt);
    vsnprintf(pcm->error, PCM_ERROR_MAX, fmt, ap);
    va_end(ap);
    sz = strlen(pcm->error);

    if (e)
        snprintf(pcm->error + sz, PCM_ERROR_MAX - sz,
                 ": %s", strerror(e));
    return -1;
}

/** Gets the buffer size of the PCM.
 * @param pcm A PCM handle.
 * @return The buffer size of the PCM.
 * @ingroup libtinyalsa-pcm
 */
unsigned int pcm_get_buffer_size(const struct pcm *pcm)
{
    return pcm->buffer_size;
}

/** Gets the channel count of the PCM.
 * @param pcm A PCM handle.
 * @return The channel count of the PCM.
 * @ingroup libtinyalsa-pcm
 */
unsigned int pcm_get_channels(const struct pcm *pcm)
{
    return pcm->config.channels;
}

/** Gets the PCM configuration.
 * @param pcm A PCM handle.
 * @return The PCM configuration.
 *  This function only returns NULL if
 *  @p pcm is NULL.
 * @ingroup libtinyalsa-pcm
 * */
const struct pcm_config * pcm_get_config(const struct pcm *pcm)
{
    if (pcm == NULL)
        return NULL;
    return &pcm->config;
}

/** Gets the rate of the PCM.
 * The rate is given in frames per second.
 * @param pcm A PCM handle.
 * @return The rate of the PCM.
 * @ingroup libtinyalsa-pcm
 */
unsigned int pcm_get_rate(const struct pcm *pcm)
{
    return pcm->config.rate;
}

/** Gets the format of the PCM.
 * @param pcm A PCM handle.
 * @return The format of the PCM.
 * @ingroup libtinyalsa-pcm
 */
enum pcm_format pcm_get_format(const struct pcm *pcm)
{
    return pcm->config.format;
}

/** Gets the file descriptor of the PCM.
 * Useful for extending functionality of the PCM when needed.
 * @param pcm A PCM handle.
 * @return The file descriptor of the PCM.
 * @ingroup libtinyalsa-pcm
 */
int pcm_get_file_descriptor(const struct pcm *pcm)
{
    return pcm->fd;
}

/** Gets the error message for the last error that occurred.
 * If no error occurred and this function is called, the results are undefined.
 * @param pcm A PCM handle.
 * @return The error message of the last error that occurred.
 * @ingroup libtinyalsa-pcm
 */
const char* pcm_get_error(const struct pcm *pcm)
{
    return pcm->error;
}

/** Sets the PCM configuration.
 * @param pcm A PCM handle.
 * @param config The configuration to use for the
 *  PCM. This parameter may be NULL, in which case
 *  the default configuration is used.
 * @returns Zero on success, a negative errno value
 *  on failure.
 * @ingroup libtinyalsa-pcm
 * */
int pcm_set_config(struct pcm *pcm, const struct pcm_config *config)
{
    if (pcm == NULL)
        return -EFAULT;
    else if (config == NULL) {
        config = &pcm->config;
        pcm->config.channels = 2;
        pcm->config.rate = 48000;
        pcm->config.period_size = 1024;
        pcm->config.period_count = 4;
        pcm->config.format = PCM_FORMAT_S16_LE;
        pcm->config.start_threshold = config->period_count * config->period_size;
        pcm->config.stop_threshold = config->period_count * config->period_size;
        pcm->config.silence_threshold = 0;
        pcm->config.silence_size = 0;
    } else
        pcm->config = *config;

    struct snd_pcm_hw_params params;
    param_init(&params);
    param_set_mask(&params, SNDRV_PCM_HW_PARAM_FORMAT,
                   pcm_format_to_alsa(config->format));
    param_set_min(&params, SNDRV_PCM_HW_PARAM_PERIOD_SIZE, config->period_size);
    param_set_int(&params, SNDRV_PCM_HW_PARAM_CHANNELS,
                  config->channels);
    param_set_int(&params, SNDRV_PCM_HW_PARAM_PERIODS, config->period_count);
    param_set_int(&params, SNDRV_PCM_HW_PARAM_RATE, config->rate);

    if (pcm->flags & PCM_NOIRQ) {

        if (!(pcm->flags & PCM_MMAP)) {
            oops(pcm, EINVAL, "noirq only currently supported with mmap().");
            return -EINVAL;
        }

        params.flags |= SNDRV_PCM_HW_PARAMS_NO_PERIOD_WAKEUP;
        pcm->noirq_frames_per_msec = config->rate / 1000;
    }

    if (pcm->flags & PCM_MMAP)
        param_set_mask(&params, SNDRV_PCM_HW_PARAM_ACCESS,
                   SNDRV_PCM_ACCESS_MMAP_INTERLEAVED);
    else
        param_set_mask(&params, SNDRV_PCM_HW_PARAM_ACCESS,
                   SNDRV_PCM_ACCESS_RW_INTERLEAVED);

    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_HW_PARAMS, &params)) {
        int errno_copy = errno;
        oops(pcm, errno, "cannot set hw params");
        return -errno_copy;
    }

    /* get our refined hw_params */
    pcm->config.period_size = param_get_int(&params, SNDRV_PCM_HW_PARAM_PERIOD_SIZE);
    pcm->config.period_count = param_get_int(&params, SNDRV_PCM_HW_PARAM_PERIODS);
    pcm->buffer_size = config->period_count * config->period_size;

    if (pcm->flags & PCM_MMAP) {
        pcm->mmap_buffer = pcm->ops->mmap(pcm->data, NULL, pcm_frames_to_bytes(pcm, pcm->buffer_size),
                                PROT_READ | PROT_WRITE, MAP_SHARED, 0);
        if (pcm->mmap_buffer == MAP_FAILED) {
            int errno_copy = errno;
            oops(pcm, errno, "failed to mmap buffer %d bytes\n",
                 pcm_frames_to_bytes(pcm, pcm->buffer_size));
            return -errno_copy;
        }
    }

    if (pcm_set_sw_config(pcm, config) < 0) {
        int errno_copy = errno;
        oops(pcm, errno, "cannot set sw params");
        return -errno_copy;
    }

    return 0;
}

/** Sets the PCM software configuration.
 * @param pcm A PCM handle.
 * @param config The configuration to use for software parameters of the PCM.
 * @returns Zero on success, a negative errno value on failure.
 * @ingroup libtinyalsa-pcm
 */
int pcm_set_sw_config(struct pcm *pcm, const struct pcm_config *config)
{
    if (!pcm || !pcm_is_ready(pcm) || !config)
        return -EFAULT;

    struct snd_pcm_sw_params sparams;
    memset(&sparams, 0, sizeof(sparams));
    sparams.tstamp_mode = SNDRV_PCM_TSTAMP_ENABLE;
    sparams.period_step = 1;

    if (!config->avail_min) {
        if (!pcm->config.avail_min) {
            pcm->config.avail_min = pcm->config.period_size;
        }
        sparams.avail_min = pcm->config.avail_min;
    } else {
        pcm->config.avail_min = sparams.avail_min = config->avail_min;
        if (pcm->mmap_control)
            pcm->mmap_control->avail_min = pcm->config.avail_min;
    }

    if (!config->start_threshold) {
        if (pcm->flags & PCM_IN)
            pcm->config.start_threshold = sparams.start_threshold = 1;
        else
            pcm->config.start_threshold = sparams.start_threshold =
                pcm->config.period_count * pcm->config.period_size / 2;
    } else {
        pcm->config.start_threshold = sparams.start_threshold =
            config->start_threshold;
    }

    /* pick a high stop threshold - todo: does this need further tuning */
    if (!config->stop_threshold) {
        if (pcm->flags & PCM_IN)
            pcm->config.stop_threshold = sparams.stop_threshold =
                pcm->config.period_count * pcm->config.period_size * 10;
        else
            pcm->config.stop_threshold = sparams.stop_threshold =
                pcm->config.period_count * pcm->config.period_size;
    } else {
        pcm->config.stop_threshold = sparams.stop_threshold =
            config->stop_threshold;
    }

    sparams.xfer_align = pcm->config.period_size / 2; /* needed for old kernels */
    sparams.silence_size = config->silence_size;
    pcm->config.silence_size = config->silence_size;
    sparams.silence_threshold = config->silence_threshold;
    pcm->config.silence_threshold = config->silence_threshold;

    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_SW_PARAMS, &sparams)) {
        int errno_copy = errno;
        oops(pcm, errno, "cannot set sw params");
        return -errno_copy;
    }

    pcm->boundary = sparams.boundary;
    return 0;
}

/** Gets the subdevice on which the pcm has been opened.
 * @param pcm A PCM handle.
 * @return The subdevice on which the pcm has been opened */
unsigned int pcm_get_subdevice(const struct pcm *pcm)
{
    return pcm->subdevice;
}

/** Determines the number of bits occupied by a @ref pcm_format.
 * @param format A PCM format.
 * @return The number of bits associated with @p format
 * @ingroup libtinyalsa-pcm
 */
unsigned int pcm_format_to_bits(enum pcm_format format)
{
    switch (format) {
    case PCM_FORMAT_S32_LE:
    case PCM_FORMAT_S32_BE:
    case PCM_FORMAT_S24_LE:
    case PCM_FORMAT_S24_BE:
    case PCM_FORMAT_FLOAT_LE:
    case PCM_FORMAT_FLOAT_BE:
        return 32;
    case PCM_FORMAT_S24_3LE:
    case PCM_FORMAT_S24_3BE:
        return 24;
    default:
    case PCM_FORMAT_S16_LE:
    case PCM_FORMAT_S16_BE:
        return 16;
    case PCM_FORMAT_S8:
        return 8;
    };
}

/** Determines how many frames of a PCM can fit into a number of bytes.
 * @param pcm A PCM handle.
 * @param bytes The number of bytes.
 * @return The number of frames that may fit into @p bytes
 * @ingroup libtinyalsa-pcm
 */
unsigned int pcm_bytes_to_frames(const struct pcm *pcm, unsigned int bytes)
{
    return bytes / (pcm->config.channels *
        (pcm_format_to_bits(pcm->config.format) >> 3));
}

/** Determines how many bytes are occupied by a number of frames of a PCM.
 * @param pcm A PCM handle.
 * @param frames The number of frames of a PCM.
 * @return The bytes occupied by @p frames.
 * @ingroup libtinyalsa-pcm
 */
unsigned int pcm_frames_to_bytes(const struct pcm *pcm, unsigned int frames)
{
    return frames * pcm->config.channels *
        (pcm_format_to_bits(pcm->config.format) >> 3);
}

static int pcm_sync_ptr(struct pcm *pcm, int flags)
{
    if (pcm->sync_ptr == NULL) {
        /* status and control are mmapped */
        if (flags & SNDRV_PCM_SYNC_PTR_HWSYNC) {
            if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_HWSYNC) == -1) {
                return oops(pcm, errno, "failed to sync hardware pointer");
            }
        }
    } else {
        pcm->sync_ptr->flags = flags;
        if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_SYNC_PTR,
                            pcm->sync_ptr) < 0) {
            return oops(pcm, errno, "failed to sync mmap ptr");
        }
    }

    return 0;
}

int pcm_state(struct pcm *pcm)
{
    // Update the state only. Do not sync HW sync.
    int err = pcm_sync_ptr(pcm, SNDRV_PCM_SYNC_PTR_APPL | SNDRV_PCM_SYNC_PTR_AVAIL_MIN);
    if (err < 0)
        return err;

    return pcm->mmap_status->state;
}

static int pcm_hw_mmap_status(struct pcm *pcm)
{
    if (pcm->sync_ptr)
        return 0;

    int page_size = sysconf(_SC_PAGE_SIZE);
    pcm->mmap_status = pcm->ops->mmap(pcm->data, NULL, page_size, PROT_READ, MAP_SHARED,
                            SNDRV_PCM_MMAP_OFFSET_STATUS);
    if (pcm->mmap_status == MAP_FAILED)
        pcm->mmap_status = NULL;
    if (!pcm->mmap_status)
        goto mmap_error;

    pcm->mmap_control = pcm->ops->mmap(pcm->data, NULL, page_size, PROT_READ | PROT_WRITE,
                             MAP_SHARED, SNDRV_PCM_MMAP_OFFSET_CONTROL);
    if (pcm->mmap_control == MAP_FAILED)
        pcm->mmap_control = NULL;
    if (!pcm->mmap_control) {
        pcm->ops->munmap(pcm->data, pcm->mmap_status, page_size);
        pcm->mmap_status = NULL;
        goto mmap_error;
    }

    pcm->mmap_control->avail_min = pcm->config.avail_min;

    return 0;

mmap_error:

    pcm->sync_ptr = calloc(1, sizeof(*pcm->sync_ptr));
    if (!pcm->sync_ptr)
        return -ENOMEM;
    pcm->mmap_status = &pcm->sync_ptr->s.status;
    pcm->mmap_control = &pcm->sync_ptr->c.control;
    pcm->mmap_control->avail_min = pcm->config.avail_min;

    return 0;
}

static void pcm_hw_munmap_status(struct pcm *pcm) {
    if (pcm->sync_ptr) {
        free(pcm->sync_ptr);
        pcm->sync_ptr = NULL;
    } else {
        int page_size = sysconf(_SC_PAGE_SIZE);
        if (pcm->mmap_status)
            pcm->ops->munmap(pcm->data, pcm->mmap_status, page_size);
        if (pcm->mmap_control)
            pcm->ops->munmap(pcm->data, pcm->mmap_control, page_size);
    }
    pcm->mmap_status = NULL;
    pcm->mmap_control = NULL;
}

static struct pcm bad_pcm = {
    .fd = -1,
};

/** Gets the hardware parameters of a PCM, without created a PCM handle.
 * @param card The card of the PCM.
 *  The default card is zero.
 * @param device The device of the PCM.
 *  The default device is zero.
 * @param flags Specifies whether the PCM is an input or output.
 *  May be one of the following:
 *   - @ref PCM_IN
 *   - @ref PCM_OUT
 * @return On success, the hardware parameters of the PCM; on failure, NULL.
 * @ingroup libtinyalsa-pcm
 */
struct pcm_params *pcm_params_get(unsigned int card, unsigned int device,
                                  unsigned int flags)
{
    struct snd_pcm_hw_params *params;
    void *snd_node = NULL, *data;
    const struct pcm_ops *ops;
    int fd;

    ops = &hw_ops;
    fd = ops->open(card, device, flags, &data, snd_node);

#ifdef TINYALSA_USES_PLUGINS
    if (fd < 0) {
        int pcm_type;
        snd_node = snd_utils_open_pcm(card, device);
        pcm_type = snd_utils_get_node_type(snd_node);
        if (!snd_node || pcm_type != SND_NODE_TYPE_PLUGIN) {
            fprintf(stderr, "no device (hw/plugin) for card(%u), device(%u)",
                 card, device);
            goto err_open;
        }
        ops = &plug_ops;
        fd = ops->open(card, device, flags, &data, snd_node);
    }
#endif
    if (fd < 0) {
        fprintf(stderr, "cannot open card(%d) device (%d): %s\n",
                card, device, strerror(errno));
        goto err_open;
    }

    params = calloc(1, sizeof(struct snd_pcm_hw_params));
    if (!params)
        goto err_calloc;

    param_init(params);
    if (ops->ioctl(data, SNDRV_PCM_IOCTL_HW_REFINE, params)) {
        fprintf(stderr, "SNDRV_PCM_IOCTL_HW_REFINE error (%d)\n", errno);
        goto err_hw_refine;
    }

#ifdef TINYALSA_USES_PLUGINS
    if (snd_node)
        snd_utils_close_dev_node(snd_node);
#endif
    ops->close(data);

    return (struct pcm_params *)params;

err_hw_refine:
    free(params);
err_calloc:
#ifdef TINYALSA_USES_PLUGINS
    if (snd_node)
        snd_utils_close_dev_node(snd_node);
#endif
    ops->close(data);
err_open:
    return NULL;
}

/** Frees the hardware parameters returned by @ref pcm_params_get.
 * @param pcm_params Hardware parameters of a PCM.
 *  May be NULL.
 * @ingroup libtinyalsa-pcm
 */
void pcm_params_free(struct pcm_params *pcm_params)
{
    struct snd_pcm_hw_params *params = (struct snd_pcm_hw_params *)pcm_params;

    if (params)
        free(params);
}

static int pcm_param_to_alsa(enum pcm_param param)
{
    switch (param) {
    case PCM_PARAM_ACCESS:
        return SNDRV_PCM_HW_PARAM_ACCESS;
    case PCM_PARAM_FORMAT:
        return SNDRV_PCM_HW_PARAM_FORMAT;
    case PCM_PARAM_SUBFORMAT:
        return SNDRV_PCM_HW_PARAM_SUBFORMAT;
    case PCM_PARAM_SAMPLE_BITS:
        return SNDRV_PCM_HW_PARAM_SAMPLE_BITS;
        break;
    case PCM_PARAM_FRAME_BITS:
        return SNDRV_PCM_HW_PARAM_FRAME_BITS;
        break;
    case PCM_PARAM_CHANNELS:
        return SNDRV_PCM_HW_PARAM_CHANNELS;
        break;
    case PCM_PARAM_RATE:
        return SNDRV_PCM_HW_PARAM_RATE;
        break;
    case PCM_PARAM_PERIOD_TIME:
        return SNDRV_PCM_HW_PARAM_PERIOD_TIME;
        break;
    case PCM_PARAM_PERIOD_SIZE:
        return SNDRV_PCM_HW_PARAM_PERIOD_SIZE;
        break;
    case PCM_PARAM_PERIOD_BYTES:
        return SNDRV_PCM_HW_PARAM_PERIOD_BYTES;
        break;
    case PCM_PARAM_PERIODS:
        return SNDRV_PCM_HW_PARAM_PERIODS;
        break;
    case PCM_PARAM_BUFFER_TIME:
        return SNDRV_PCM_HW_PARAM_BUFFER_TIME;
        break;
    case PCM_PARAM_BUFFER_SIZE:
        return SNDRV_PCM_HW_PARAM_BUFFER_SIZE;
        break;
    case PCM_PARAM_BUFFER_BYTES:
        return SNDRV_PCM_HW_PARAM_BUFFER_BYTES;
        break;
    case PCM_PARAM_TICK_TIME:
        return SNDRV_PCM_HW_PARAM_TICK_TIME;
        break;

    default:
        return -1;
    }
}

/** Gets a mask from a PCM's hardware parameters.
 * @param pcm_params A PCM's hardware parameters.
 * @param param The parameter to get.
 * @return If @p pcm_params is NULL or @p param is not a mask, NULL is returned.
 *  Otherwise, the mask associated with @p param is returned.
 * @ingroup libtinyalsa-pcm
 */
const struct pcm_mask *pcm_params_get_mask(const struct pcm_params *pcm_params,
                                     enum pcm_param param)
{
    int p;
    struct snd_pcm_hw_params *params = (struct snd_pcm_hw_params *)pcm_params;
    if (params == NULL) {
        return NULL;
    }

    p = pcm_param_to_alsa(param);
    if (p < 0 || !param_is_mask(p)) {
        return NULL;
    }

    return (const struct pcm_mask *)param_to_mask(params, p);
}

/** Get the minimum of a specified PCM parameter.
 * @param pcm_params A PCM parameters structure.
 * @param param The specified parameter to get the minimum of.
 * @returns On success, the parameter minimum.
 *  On failure, zero.
 */
unsigned int pcm_params_get_min(const struct pcm_params *pcm_params,
                                enum pcm_param param)
{
    struct snd_pcm_hw_params *params = (struct snd_pcm_hw_params *)pcm_params;
    int p;

    if (!params)
        return 0;

    p = pcm_param_to_alsa(param);
    if (p < 0)
        return 0;

    return param_get_min(params, p);
}

/** Get the maximum of a specified PCM parameter.
 * @param pcm_params A PCM parameters structure.
 * @param param The specified parameter to get the maximum of.
 * @returns On success, the parameter maximum.
 *  On failure, zero.
 */
unsigned int pcm_params_get_max(const struct pcm_params *pcm_params,
                                enum pcm_param param)
{
    const struct snd_pcm_hw_params *params = (const struct snd_pcm_hw_params *)pcm_params;
    int p;

    if (!params)
        return 0;

    p = pcm_param_to_alsa(param);
    if (p < 0)
        return 0;

    return param_get_max(params, p);
}

static int pcm_mask_test(const struct pcm_mask *m, unsigned int index)
{
    const unsigned int bitshift = 5; /* for 32 bit integer */
    const unsigned int bitmask = (1 << bitshift) - 1;
    unsigned int element;

    element = index >> bitshift;
    if (element >= ARRAY_SIZE(m->bits))
        return 0; /* for safety, but should never occur */
    return (m->bits[element] >> (index & bitmask)) & 1;
}

static int pcm_mask_to_string(const struct pcm_mask *m, char *string, unsigned int size,
                              char *mask_name,
                              const char * const *bit_array_name, size_t bit_array_size)
{
    unsigned int i;
    unsigned int offset = 0;

    if (m == NULL)
        return 0;
    if (bit_array_size < 32) {
        STRLOG(string, offset, size, "%12s:\t%#08x\n", mask_name, m->bits[0]);
    } else { /* spans two or more bitfields, print with an array index */
        for (i = 0; i < (bit_array_size + 31) >> 5; ++i) {
            STRLOG(string, offset, size, "%9s[%d]:\t%#08x\n",
                   mask_name, i, m->bits[i]);
        }
    }
    for (i = 0; i < bit_array_size; ++i) {
        if (pcm_mask_test(m, i)) {
            STRLOG(string, offset, size, "%12s \t%s\n", "", bit_array_name[i]);
        }
    }
    return offset;
}

int pcm_params_to_string(struct pcm_params *params, char *string, unsigned int size)
{
    const struct pcm_mask *m;
    unsigned int min, max;
    unsigned int clipoffset, offset;

    m = pcm_params_get_mask(params, PCM_PARAM_ACCESS);
    offset = pcm_mask_to_string(m, string, size,
                                 "Access", access_lookup, ARRAY_SIZE(access_lookup));
    m = pcm_params_get_mask(params, PCM_PARAM_FORMAT);
    clipoffset = offset > size ? size : offset;
    offset += pcm_mask_to_string(m, string + clipoffset, size - clipoffset,
                                 "Format", format_lookup, ARRAY_SIZE(format_lookup));
    m = pcm_params_get_mask(params, PCM_PARAM_SUBFORMAT);
    clipoffset = offset > size ? size : offset;
    offset += pcm_mask_to_string(m, string + clipoffset, size - clipoffset,
                                 "Subformat", subformat_lookup, ARRAY_SIZE(subformat_lookup));
    min = pcm_params_get_min(params, PCM_PARAM_RATE);
    max = pcm_params_get_max(params, PCM_PARAM_RATE);
    STRLOG(string, offset, size, "        Rate:\tmin=%uHz\tmax=%uHz\n", min, max);
    min = pcm_params_get_min(params, PCM_PARAM_CHANNELS);
    max = pcm_params_get_max(params, PCM_PARAM_CHANNELS);
    STRLOG(string, offset, size, "    Channels:\tmin=%u\t\tmax=%u\n", min, max);
    min = pcm_params_get_min(params, PCM_PARAM_SAMPLE_BITS);
    max = pcm_params_get_max(params, PCM_PARAM_SAMPLE_BITS);
    STRLOG(string, offset, size, " Sample bits:\tmin=%u\t\tmax=%u\n", min, max);
    min = pcm_params_get_min(params, PCM_PARAM_PERIOD_SIZE);
    max = pcm_params_get_max(params, PCM_PARAM_PERIOD_SIZE);
    STRLOG(string, offset, size, " Period size:\tmin=%u\t\tmax=%u\n", min, max);
    min = pcm_params_get_min(params, PCM_PARAM_PERIODS);
    max = pcm_params_get_max(params, PCM_PARAM_PERIODS);
    STRLOG(string, offset, size, "Period count:\tmin=%u\t\tmax=%u\n", min, max);
    return offset;
}

int pcm_params_format_test(struct pcm_params *params, enum pcm_format format)
{
    unsigned int alsa_format = pcm_format_to_alsa(format);

    if (alsa_format == SNDRV_PCM_FORMAT_S16_LE && format != PCM_FORMAT_S16_LE)
        return 0; /* caution: format not recognized is equivalent to S16_LE */
    return pcm_mask_test(pcm_params_get_mask(params, PCM_PARAM_FORMAT), alsa_format);
}

/** Closes a PCM returned by @ref pcm_open.
 * @param pcm A PCM returned by @ref pcm_open.
 *  May not be NULL.
 * @return Always returns zero.
 * @ingroup libtinyalsa-pcm
 */
int pcm_close(struct pcm *pcm)
{
    if (pcm == &bad_pcm)
        return 0;

    pcm_hw_munmap_status(pcm);

    if (pcm->flags & PCM_MMAP) {
        pcm_stop(pcm);
        pcm->ops->munmap(pcm->data, pcm->mmap_buffer, pcm_frames_to_bytes(pcm, pcm->buffer_size));
    }

#ifdef TINYALSA_USES_PLUGINS
    snd_utils_close_dev_node(pcm->snd_node);
#endif
    pcm->ops->close(pcm->data);
    pcm->buffer_size = 0;
    pcm->fd = -1;
    free(pcm);
    return 0;
}

/** Opens a PCM by it's name.
 * @param name The name of the PCM.
 *  The name is given in the format: <i>hw</i>:<b>card</b>,<b>device</b>
 * @param flags Specify characteristics and functionality about the pcm.
 *  May be a bitwise AND of the following:
 *   - @ref PCM_IN
 *   - @ref PCM_OUT
 *   - @ref PCM_MMAP
 *   - @ref PCM_NOIRQ
 *   - @ref PCM_MONOTONIC
 * @param config The hardware and software parameters to open the PCM with.
 * @returns A PCM structure.
 *  If an error occurs, the pointer of bad_pcm is returned.
 *  Otherwise, it returns the pointer of PCM object.
 *  Client code should check that the PCM opened properly by calling @ref pcm_is_ready.
 *  If @ref pcm_is_ready returns false, check @ref pcm_get_error for more information.
 * @ingroup libtinyalsa-pcm
 */
struct pcm *pcm_open_by_name(const char *name,
                             unsigned int flags,
                             const struct pcm_config *config)
{
    unsigned int card, device;
    if (name[0] != 'h' || name[1] != 'w' || name[2] != ':') {
        oops(&bad_pcm, 0, "name format is not matched");
        return &bad_pcm;
    } else if (sscanf(&name[3], "%u,%u", &card, &device) != 2) {
        oops(&bad_pcm, 0, "name format is not matched");
        return &bad_pcm;
    }
    return pcm_open(card, device, flags, config);
}

/** Opens a PCM.
 * @param card The card that the pcm belongs to.
 *  The default card is zero.
 * @param device The device that the pcm belongs to.
 *  The default device is zero.
 * @param flags Specify characteristics and functionality about the pcm.
 *  May be a bitwise AND of the following:
 *   - @ref PCM_IN
 *   - @ref PCM_OUT
 *   - @ref PCM_MMAP
 *   - @ref PCM_NOIRQ
 *   - @ref PCM_MONOTONIC
 * @param config The hardware and software parameters to open the PCM with.
 * @returns A PCM structure.
 *  If an error occurs, the pointer of bad_pcm is returned.
 *  Otherwise, it returns the pointer of PCM object.
 *  Client code should check that the PCM opened properly by calling @ref pcm_is_ready.
 *  If @ref pcm_is_ready returns false, check @ref pcm_get_error for more information.
 * @ingroup libtinyalsa-pcm
 */
struct pcm *pcm_open(unsigned int card, unsigned int device,
                     unsigned int flags, const struct pcm_config *config)
{
    struct pcm *pcm;
    struct snd_pcm_info info;
    int rc;

    pcm = calloc(1, sizeof(struct pcm));
    if (!pcm) {
        oops(&bad_pcm, ENOMEM, "can't allocate PCM object");
        return &bad_pcm;
    }

    /* Default to hw_ops, attemp plugin open only if hw (/dev/snd/pcm*) open fails */
    pcm->ops = &hw_ops;
    pcm->fd = pcm->ops->open(card, device, flags, &pcm->data, NULL);

#ifdef TINYALSA_USES_PLUGINS
    if (pcm->fd < 0) {
        int pcm_type;
        pcm->snd_node = snd_utils_open_pcm(card, device);
        pcm_type = snd_utils_get_node_type(pcm->snd_node);
        if (!pcm->snd_node || pcm_type != SND_NODE_TYPE_PLUGIN) {
            oops(&bad_pcm, ENODEV, "no device (hw/plugin) for card(%u), device(%u)",
                 card, device);
            goto fail_close_dev_node;
        }
        pcm->ops = &plug_ops;
        pcm->fd = pcm->ops->open(card, device, flags, &pcm->data, pcm->snd_node);
    }
#endif
    if (pcm->fd < 0) {
        oops(&bad_pcm, errno, "cannot open device (%u) for card (%u)",
             device, card);
        goto fail_close_dev_node;
    }

    pcm->flags = flags;

    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_INFO, &info)) {
        oops(&bad_pcm, errno, "cannot get info");
        goto fail_close;
    }
    pcm->subdevice = info.subdevice;

    if (pcm_set_config(pcm, config) != 0) {
        memcpy(bad_pcm.error, pcm->error, sizeof(pcm->error));
        goto fail_close;
    }

    rc = pcm_hw_mmap_status(pcm);
    if (rc < 0) {
        oops(&bad_pcm, errno, "mmap status failed");
        goto fail;
    }

#ifdef SNDRV_PCM_IOCTL_TTSTAMP
    if (pcm->flags & PCM_MONOTONIC) {
        int arg = SNDRV_PCM_TSTAMP_TYPE_MONOTONIC;
        rc = pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_TTSTAMP, &arg);
        if (rc < 0) {
            oops(&bad_pcm, errno, "cannot set timestamp type");
            goto fail;
        }
    }
#endif

    pcm->xruns = 0;
    return pcm;

fail:
    pcm_hw_munmap_status(pcm);
    if (flags & PCM_MMAP)
        pcm->ops->munmap(pcm->data, pcm->mmap_buffer, pcm_frames_to_bytes(pcm, pcm->buffer_size));
fail_close:
    pcm->ops->close(pcm->data);
fail_close_dev_node:
#ifdef TINYALSA_USES_PLUGINS
    if (pcm->snd_node)
        snd_utils_close_dev_node(pcm->snd_node);
#endif
    free(pcm);
    return &bad_pcm;
}

/** Checks if a PCM file has been opened without error.
 * @param pcm A PCM handle.
 *  May be NULL.
 * @return If a PCM's file descriptor is not valid or the pointer is NULL, it returns zero.
 *  Otherwise, the function returns one.
 * @ingroup libtinyalsa-pcm
 */
int pcm_is_ready(const struct pcm *pcm)
{
    if (pcm != NULL) {
        return pcm->fd >= 0;
    }
    return 0;
}

/** Links two PCMs.
 * After this function is called, the two PCMs will prepare, start and stop in sync (at the same time).
 * If an error occurs, the error message will be written to @p pcm1.
 * @param pcm1 A PCM handle.
 * @param pcm2 Another PCM handle.
 * @return On success, zero; on failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_link(struct pcm *pcm1, struct pcm *pcm2)
{
    int err = pcm1->ops->ioctl(pcm1->data, SNDRV_PCM_IOCTL_LINK, pcm2->fd);
    if (err == -1) {
        return oops(pcm1, errno, "cannot link PCM");
    }
    return 0;
}

/** Unlinks a PCM.
 * @see @ref pcm_link
 * @param pcm A PCM handle.
 * @return On success, zero; on failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_unlink(struct pcm *pcm)
{
    int err = pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_UNLINK);
    if (err == -1) {
        return oops(pcm, errno, "cannot unlink PCM");
    }
    return 0;
}

/** Prepares a PCM, if it has not been prepared already.
 * @param pcm A PCM handle.
 * @return On success, zero; on failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_prepare(struct pcm *pcm)
{
    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_PREPARE) < 0)
        return oops(pcm, errno, "cannot prepare channel");

    /* get appl_ptr and avail_min from kernel */
    pcm_sync_ptr(pcm, SNDRV_PCM_SYNC_PTR_APPL|SNDRV_PCM_SYNC_PTR_AVAIL_MIN);

    return 0;
}

/** Starts a PCM.
 * @param pcm A PCM handle.
 * @return On success, zero; on failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_start(struct pcm *pcm)
{
    if (pcm_state(pcm) == PCM_STATE_SETUP && pcm_prepare(pcm) != 0) {
        return -1;
    }

    /* set appl_ptr and avail_min in kernel */
    if (pcm_sync_ptr(pcm, 0) < 0)
        return -1;

    if (pcm->mmap_status->state != PCM_STATE_RUNNING) {
        if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_START) < 0)
            return oops(pcm, errno, "cannot start channel");
    }

    return 0;
}

/** Drains a PCM.
 * @param pcm A PCM handle.
 * @return On success, zero; on failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_drain(struct pcm *pcm)
{
    if (!pcm_is_ready(pcm))
        return -1;

    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_DRAIN) < 0)
        return oops(pcm, errno, "cannot drain channel");

    return 0;
}

/** Stops a PCM.
 * @param pcm A PCM handle.
 * @return On success, zero; on failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_stop(struct pcm *pcm)
{
    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_DROP) < 0)
        return oops(pcm, errno, "cannot stop channel");

    return 0;
}

static inline long pcm_mmap_playback_avail(struct pcm *pcm)
{
    long avail = pcm->mmap_status->hw_ptr + (unsigned long) pcm->buffer_size -
            pcm->mmap_control->appl_ptr;

    if (avail < 0) {
        avail += pcm->boundary;
    } else if ((unsigned long) avail >= pcm->boundary) {
        avail -= pcm->boundary;
    }

    return avail;
}

static inline long pcm_mmap_capture_avail(struct pcm *pcm)
{
    long avail = pcm->mmap_status->hw_ptr - pcm->mmap_control->appl_ptr;
    if (avail < 0) {
        avail += pcm->boundary;
    }

    return avail;
}

int pcm_mmap_avail(struct pcm *pcm)
{
    pcm_sync_ptr(pcm, SNDRV_PCM_SYNC_PTR_HWSYNC);
    if (pcm->flags & PCM_IN) {
        return (int) pcm_mmap_capture_avail(pcm);
    } else {
        return (int) pcm_mmap_playback_avail(pcm);
    }
}

static void pcm_mmap_appl_forward(struct pcm *pcm, int frames)
{
    unsigned long appl_ptr = pcm->mmap_control->appl_ptr;
    appl_ptr += frames;

    /* check for boundary wrap */
    if (appl_ptr >= pcm->boundary) {
        appl_ptr -= pcm->boundary;
    }
    pcm->mmap_control->appl_ptr = appl_ptr;
}

int pcm_mmap_begin(struct pcm *pcm, void **areas, unsigned int *offset,
                   unsigned int *frames)
{
    unsigned int continuous, copy_frames, avail;

    /* return the mmap buffer */
    *areas = pcm->mmap_buffer;

    /* and the application offset in frames */
    *offset = pcm->mmap_control->appl_ptr % pcm->buffer_size;

    avail = pcm_mmap_avail(pcm);
    if (avail > pcm->buffer_size)
        avail = pcm->buffer_size;
    continuous = pcm->buffer_size - *offset;

    /* we can only copy frames if the are available and continuos */
    copy_frames = *frames;
    if (copy_frames > avail)
        copy_frames = avail;
    if (copy_frames > continuous)
        copy_frames = continuous;
    *frames = copy_frames;

    return 0;
}

static int pcm_areas_copy(struct pcm *pcm, unsigned int pcm_offset,
                          char *buf, unsigned int src_offset,
                          unsigned int frames)
{
    int size_bytes = pcm_frames_to_bytes(pcm, frames);
    int pcm_offset_bytes = pcm_frames_to_bytes(pcm, pcm_offset);
    int src_offset_bytes = pcm_frames_to_bytes(pcm, src_offset);

    /* interleaved only atm */
    if (pcm->flags & PCM_IN)
        memcpy(buf + src_offset_bytes,
               (char*)pcm->mmap_buffer + pcm_offset_bytes,
               size_bytes);
    else
        memcpy((char*)pcm->mmap_buffer + pcm_offset_bytes,
               buf + src_offset_bytes,
               size_bytes);
    return 0;
}

int pcm_mmap_commit(struct pcm *pcm, unsigned int offset, unsigned int frames)
{
    int ret;

    /* not used */
    (void) offset;

    /* update the application pointer in userspace and kernel */
    pcm_mmap_appl_forward(pcm, frames);
    ret = pcm_sync_ptr(pcm, 0);
    if (ret != 0){
        printf("%d\n", ret);
        return ret;
    }

    return frames;
}

static int pcm_mmap_transfer_areas(struct pcm *pcm, char *buf,
                                unsigned int offset, unsigned int size)
{
    void *pcm_areas;
    int commit;
    unsigned int pcm_offset, frames, count = 0;

    while (pcm_mmap_avail(pcm) && size) {
        frames = size;
        pcm_mmap_begin(pcm, &pcm_areas, &pcm_offset, &frames);
        pcm_areas_copy(pcm, pcm_offset, buf, offset, frames);
        commit = pcm_mmap_commit(pcm, pcm_offset, frames);
        if (commit < 0) {
            oops(pcm, commit, "failed to commit %d frames\n", frames);
            return commit;
        }

        offset += commit;
        count += commit;
        size -= commit;
    }
    return count;
}

int pcm_get_poll_fd(struct pcm *pcm)
{
    return pcm->fd;
}

int pcm_avail_update(struct pcm *pcm)
{
    pcm_sync_ptr(pcm, SNDRV_PCM_SYNC_PTR_APPL|SNDRV_PCM_SYNC_PTR_AVAIL_MIN);
    return pcm_mmap_avail(pcm);
}

/** Returns available frames in pcm buffer and corresponding time stamp.
 * The clock is CLOCK_MONOTONIC if flag @ref PCM_MONOTONIC was specified in @ref pcm_open,
 * otherwise the clock is CLOCK_REALTIME.
 * For an input stream, frames available are frames ready for the application to read.
 * For an output stream, frames available are the number of empty frames available for the application to write.
 * @param pcm A PCM handle.
 * @param avail The number of available frames
 * @param tstamp The timestamp
 * @return On success, zero is returned; on failure, negative one.
 */
int pcm_get_htimestamp(struct pcm *pcm, unsigned int *avail,
                       struct timespec *tstamp)
{
    int checking;
    int tmp;

    if (!pcm_is_ready(pcm))
        return -1;

    checking = 0;

again:

    tmp = pcm_avail_update(pcm);
    if (tmp < 0)
        return tmp; /* error */

    if (checking && (unsigned int) tmp == *avail)
        return 0;

    *avail = (unsigned int) tmp;
    *tstamp = pcm->mmap_status->tstamp;

    /*
     * When status is mmapped, get avail again to ensure
     * valid timestamp.
     */
    if (!pcm->sync_ptr) {
        checking = 1;
        goto again;
    }

    /* SYNC_PTR ioctl was used, no need to check avail */
    return 0;
}

/** Waits for frames to be available for read or write operations.
 * @param pcm A PCM handle.
 * @param timeout The maximum amount of time to wait for, in terms of milliseconds.
 * @returns If frames became available, one is returned.
 *  If a timeout occurred, zero is returned.
 *  If an error occurred, a negative number is returned.
 * @ingroup libtinyalsa-pcm
 */
int pcm_wait(struct pcm *pcm, int timeout)
{
    struct pollfd pfd;
    int err;

    pfd.fd = pcm->fd;
    pfd.events = POLLIN | POLLOUT | POLLERR | POLLNVAL;

    do {
        /* let's wait for avail or timeout */
        err = pcm->ops->poll(pcm->data, &pfd, 1, timeout);
        if (err < 0)
            return -errno;

        /* timeout ? */
        if (err == 0)
            return 0;

        /* have we been interrupted ? */
        if (errno == -EINTR)
            continue;

        /* check for any errors */
        if (pfd.revents & (POLLERR | POLLNVAL)) {
            switch (pcm_state(pcm)) {
            case PCM_STATE_XRUN:
                return -EPIPE;
            case PCM_STATE_SUSPENDED:
                return -ESTRPIPE;
            case PCM_STATE_DISCONNECTED:
                return -ENODEV;
            default:
                return -EIO;
            }
        }
    /* poll again if fd not ready for IO */
    } while (!(pfd.revents & (POLLIN | POLLOUT)));

    return 1;
}

/*
 * Transfer data to/from mmapped buffer. This imitates the
 * behavior of read/write system calls.
 *
 * However, this doesn't seems to offer any advantage over
 * the read/write syscalls. Should it be removed?
 */
static int pcm_mmap_transfer(struct pcm *pcm, void *buffer, unsigned int frames)
{
    int is_playback;

    int state;
    unsigned int avail;
    unsigned int user_offset = 0;

    int err;
    int transferred_frames;

    is_playback = !(pcm->flags & PCM_IN);

    if (frames == 0)
        return 0;

    /* update hardware pointer and get state */
    err = pcm_sync_ptr(pcm, SNDRV_PCM_SYNC_PTR_HWSYNC |
                            SNDRV_PCM_SYNC_PTR_APPL |
                            SNDRV_PCM_SYNC_PTR_AVAIL_MIN);
    if (err == -1)
        return -1;
    state = pcm->mmap_status->state;

    /*
     * If frames < start_threshold, wait indefinitely.
     * Another thread may start capture
     */
    if (!is_playback && state == PCM_STATE_PREPARED &&
            frames >= pcm->config.start_threshold) {
        if (pcm_start(pcm) < 0) {
            return -1;
        }
    }

    while (frames) {
        avail = pcm_mmap_avail(pcm);

        if (avail < pcm->config.avail_min) {
            int time = -1;
            if (pcm->flags & PCM_NONBLOCK) {
                errno = EAGAIN;
                break;
            }
	    if (pcm->flags & PCM_NOIRQ) {
                time = (pcm->config.avail_min - avail) / pcm->noirq_frames_per_msec;
	        /* check the wait time and ensure it's at least 1ms */
	        if (time < 1)
		    time = 1;
	    }
            /* based on the type and available data, wait dynamically */
            err = pcm_wait(pcm, time);
            if (err < 0) {
                errno = -err;
                break;
            }
	    continue;
        }

        transferred_frames = pcm_mmap_transfer_areas(pcm, buffer, user_offset, frames);
        if (transferred_frames < 0) {
            break;
        }

        user_offset += transferred_frames;
        frames -= transferred_frames;

        /* start playback if written >= start_threshold */
        if (is_playback && state == PCM_STATE_PREPARED &&
                pcm->buffer_size - avail >= pcm->config.start_threshold) {
            if (pcm_start(pcm) < 0) {
                break;
            }
        }
    }

    return user_offset ? (int) user_offset : -1;
}

int pcm_mmap_write(struct pcm *pcm, const void *data, unsigned int count)
{
    if ((~pcm->flags) & (PCM_OUT | PCM_MMAP))
        return -EINVAL;

    unsigned int frames = pcm_bytes_to_frames(pcm, count);
    int res = pcm_writei(pcm, (void *) data, frames);

    if (res < 0) {
        return res;
    }

    return (unsigned int) res == frames ? 0 : -EIO;
}

int pcm_mmap_read(struct pcm *pcm, void *data, unsigned int count)
{
    if ((~pcm->flags) & (PCM_IN | PCM_MMAP))
        return -EINVAL;

    unsigned int frames = pcm_bytes_to_frames(pcm, count);
    int res = pcm_readi(pcm, data, frames);

    if (res < 0) {
        return res;
    }

    return (unsigned int) res == frames ? 0 : -EIO;
}

/* Returns current read/write position in the mmap buffer with associated time stamp. */
int pcm_mmap_get_hw_ptr(struct pcm* pcm, unsigned int *hw_ptr, struct timespec *tstamp)
{
    int rc;

    if (pcm == NULL || hw_ptr == NULL || tstamp == NULL)
        return oops(pcm, EINVAL, "pcm %p, hw_ptr %p, tstamp %p", pcm, hw_ptr, tstamp);

    if (!pcm_is_ready(pcm))
        return oops(pcm, errno, "pcm_is_ready failed");

    rc = pcm_sync_ptr(pcm, SNDRV_PCM_SYNC_PTR_HWSYNC);
    if (rc < 0)
        return oops(pcm, errno, "pcm_sync_ptr failed");

    if (pcm->mmap_status == NULL)
        return oops(pcm, EINVAL, "pcm %p, mmap_status is NULL", pcm);

    if ((pcm->mmap_status->state != PCM_STATE_RUNNING) &&
            (pcm->mmap_status->state != PCM_STATE_DRAINING))
        return oops(pcm, ENOSYS, "invalid stream state %d", pcm->mmap_status->state);

    *tstamp = pcm->mmap_status->tstamp;
    if (tstamp->tv_sec == 0 && tstamp->tv_nsec == 0)
        return oops(pcm, errno, "invalid time stamp");

    *hw_ptr = pcm->mmap_status->hw_ptr;

    return 0;
}

static int pcm_rw_transfer(struct pcm *pcm, void *data, unsigned int frames)
{
    int is_playback;

    struct snd_xferi transfer;
    int res;

    is_playback = !(pcm->flags & PCM_IN);

    transfer.buf = data;
    transfer.frames = frames;
    transfer.result = 0;

    res = pcm->ops->ioctl(pcm->data, is_playback
                          ? SNDRV_PCM_IOCTL_WRITEI_FRAMES
                          : SNDRV_PCM_IOCTL_READI_FRAMES, &transfer);

    return res == 0 ? (int) transfer.result : -1;
}

static int pcm_generic_transfer(struct pcm *pcm, void *data,
                                unsigned int frames)
{
    int res;

#if UINT_MAX > TINYALSA_FRAMES_MAX
    if (frames > TINYALSA_FRAMES_MAX)
        return -EINVAL;
#endif
    if (frames > INT_MAX)
        return -EINVAL;

    if (pcm_state(pcm) == PCM_STATE_SETUP && pcm_prepare(pcm) != 0) {
        return -1;
    }

again:

    if (pcm->flags & PCM_MMAP)
        res = pcm_mmap_transfer(pcm, data, frames);
    else
        res = pcm_rw_transfer(pcm, data, frames);

    if (res < 0) {
        switch (errno) {
        case EPIPE:
            pcm->xruns++;
            /* fallthrough */
        case ESTRPIPE:
            /*
             * Try to restart if we are allowed to do so.
             * Otherwise, return error.
             */
            if (pcm->flags & PCM_NORESTART || pcm_prepare(pcm))
                return -1;
            goto again;
        case EAGAIN:
            if (pcm->flags & PCM_NONBLOCK)
                return -1;
            /* fallthrough */
        default:
            return oops(pcm, errno, "cannot read/write stream data");
        }
    }

    return res;
}

/** Writes audio samples to PCM.
 * If the PCM has not been started, it is started in this function.
 * This function is only valid for PCMs opened with the @ref PCM_OUT flag.
 * @param pcm A PCM handle.
 * @param data The audio sample array
 * @param frame_count The number of frames occupied by the sample array.
 *  This value should not be greater than @ref TINYALSA_FRAMES_MAX
 *  or INT_MAX.
 * @return On success, this function returns the number of frames written; otherwise, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_writei(struct pcm *pcm, const void *data, unsigned int frame_count)
{
    if (pcm->flags & PCM_IN)
        return -EINVAL;

    return pcm_generic_transfer(pcm, (void*) data, frame_count);
}

/** Reads audio samples from PCM.
 * If the PCM has not been started, it is started in this function.
 * This function is only valid for PCMs opened with the @ref PCM_IN flag.
 * @param pcm A PCM handle.
 * @param data The audio sample array
 * @param frame_count The number of frames occupied by the sample array.
 *  This value should not be greater than @ref TINYALSA_FRAMES_MAX
 *  or INT_MAX.
 * @return On success, this function returns the number of frames written; otherwise, a negative number.
 * @ingroup libtinyalsa-pcm
 */
int pcm_readi(struct pcm *pcm, void *data, unsigned int frame_count)
{
    if (!(pcm->flags & PCM_IN))
        return -EINVAL;

    return pcm_generic_transfer(pcm, data, frame_count);
}

/** Writes audio samples to PCM.
 * If the PCM has not been started, it is started in this function.
 * This function is only valid for PCMs opened with the @ref PCM_OUT flag.
 * This function is not valid for PCMs opened with the @ref PCM_MMAP flag.
 * @param pcm A PCM handle.
 * @param data The audio sample array
 * @param count The number of bytes occupied by the sample array.
 * @return On success, this function returns zero; otherwise, a negative number.
 * @deprecated
 * @ingroup libtinyalsa-pcm
 */
int pcm_write(struct pcm *pcm, const void *data, unsigned int count)
{
    unsigned int requested_frames = pcm_bytes_to_frames(pcm, count);
    int ret = pcm_writei(pcm, data, requested_frames);

    if (ret < 0)
        return ret;

    return ((unsigned int )ret == requested_frames) ? 0 : -EIO;
}

/** Reads audio samples from PCM.
 * If the PCM has not been started, it is started in this function.
 * This function is only valid for PCMs opened with the @ref PCM_IN flag.
 * This function is not valid for PCMs opened with the @ref PCM_MMAP flag.
 * @param pcm A PCM handle.
 * @param data The audio sample array
 * @param count The number of bytes occupied by the sample array.
 * @return On success, this function returns zero; otherwise, a negative number.
 * @deprecated
 * @ingroup libtinyalsa-pcm
 */
int pcm_read(struct pcm *pcm, void *data, unsigned int count)
{
    unsigned int requested_frames = pcm_bytes_to_frames(pcm, count);
    int ret = pcm_readi(pcm, data, requested_frames);

    if (ret < 0)
        return ret;

    return ((unsigned int )ret == requested_frames) ? 0 : -EIO;
}

/** Gets the delay of the PCM, in terms of frames.
 * @param pcm A PCM handle.
 * @returns On success, the delay of the PCM.
 *  On failure, a negative number.
 * @ingroup libtinyalsa-pcm
 */
long pcm_get_delay(struct pcm *pcm)
{
    if (pcm->ops->ioctl(pcm->data, SNDRV_PCM_IOCTL_DELAY, &pcm->pcm_delay) < 0)
        return -1;

    return pcm->pcm_delay;
}

// TODO: Currently in Android, there are some libraries using this function to control the driver.
//   We should remove this function as soon as possible.
int pcm_ioctl(struct pcm *pcm, int request, ...)
{
    va_list ap;
    void * arg;

    if (!pcm_is_ready(pcm))
        return -1;

    va_start(ap, request);
    arg = va_arg(ap, void *);
    va_end(ap);

    return pcm->ops->ioctl(pcm->data, request, arg);
}

```

## `audio/tinyalsa/src/pcm_hw.c`

```c
/* pcm_hw.c
**
** Copyright (c) 2019, The Linux Foundation.
** Copyright 2021, The Android Open Source Project
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are
** met:
**   * Redistributions of source code must retain the above copyright
**     notice, this list of conditions and the following disclaimer.
**   * Redistributions in binary form must reproduce the above
**     copyright notice, this list of conditions and the following
**     disclaimer in the documentation and/or other materials provided
**     with the distribution.
**   * Neither the name of The Linux Foundation nor the names of its
**     contributors may be used to endorse or promote products derived
**     from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
** WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
** MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
** ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
** BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
** CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
** SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
** BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
** WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
** OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
** IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
**/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdarg.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <poll.h>

#include <sys/ioctl.h>
#include <sys/mman.h>
#include <linux/ioctl.h>
#include <time.h>
#include <sound/asound.h>
#include <tinyalsa/asoundlib.h>

#include "pcm_io.h"

struct pcm_hw_data {
    /** Card number of the pcm device */
    unsigned int card;
    /** Device number for the pcm device */
    unsigned int device;
    /** File descriptor to the pcm device file node */
    int fd;
    /** Pointer to the pcm node from snd card definiton */
    struct snd_node *node;
};

static void pcm_hw_close(void *data)
{
    struct pcm_hw_data *hw_data = data;

    if (hw_data->fd >= 0)
        close(hw_data->fd);

    free(hw_data);
}

static int pcm_hw_ioctl(void *data, unsigned int cmd, ...)
{
    struct pcm_hw_data *hw_data = data;
    va_list ap;
    void *arg;

    va_start(ap, cmd);
    arg = va_arg(ap, void *);
    va_end(ap);

    return ioctl(hw_data->fd, cmd, arg);
}

static int pcm_hw_poll(void *data __attribute__((unused)),
                        struct pollfd *pfd, nfds_t nfds, int timeout)
{
    return poll(pfd, nfds, timeout);
}

static void *pcm_hw_mmap(void *data, void *addr, size_t length, int prot,
                       int flags, off_t offset)
{
    struct pcm_hw_data *hw_data = data;

    return mmap(addr, length, prot, flags, hw_data->fd, offset);
}

static int pcm_hw_munmap(void *data __attribute__((unused)), void *addr, size_t length)
{
    return munmap(addr, length);
}

static int pcm_hw_open(unsigned int card, unsigned int device,
                unsigned int flags, void **data, struct snd_node *node)
{
    struct pcm_hw_data *hw_data;
    char fn[256];
    int fd;

    hw_data = calloc(1, sizeof(*hw_data));
    if (!hw_data) {
        return -ENOMEM;
    }

    snprintf(fn, sizeof(fn), "/dev/snd/pcmC%uD%u%c", card, device,
             flags & PCM_IN ? 'c' : 'p');
    // Open the device with non-blocking flag to avoid to be blocked in kernel when all of the
    //   substreams of this PCM device are opened by others.
    fd = open(fn, O_RDWR | O_NONBLOCK);

    if (fd < 0) {
        free(hw_data);
        return fd;
    }

    if ((flags & PCM_NONBLOCK) == 0) {
        // Set the file descriptor to blocking mode.
        if (fcntl(fd, F_SETFL, fcntl(fd, F_GETFL) & ~O_NONBLOCK) < 0) {
            fprintf(stderr, "failed to set to blocking mode on %s", fn);
            close(fd);
            free(hw_data);
            return -ENODEV;
        }
    }

    hw_data->card = card;
    hw_data->device = device;
    hw_data->fd = fd;
    hw_data->node = node;

    *data = hw_data;

    return fd;
}

const struct pcm_ops hw_ops = {
    .open = pcm_hw_open,
    .close = pcm_hw_close,
    .ioctl = pcm_hw_ioctl,
    .mmap = pcm_hw_mmap,
    .munmap = pcm_hw_munmap,
    .poll = pcm_hw_poll,
};

```

## `audio/tinyalsa/src/pcm_io.h`

```c
/* pcm_io.h
** Copyright (c) 2019, The Linux Foundation.
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions are
** met:
**   * Redistributions of source code must retain the above copyright
**     notice, this list of conditions and the following disclaimer.
**   * Redistributions in binary form must reproduce the above
**     copyright notice, this list of conditions and the following
**     disclaimer in the documentation and/or other materials provided
**     with the distribution.
**   * Neither the name of The Linux Foundation nor the names of its
**     contributors may be used to endorse or promote products derived
**     from this software without specific prior written permission.
**
** THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
** WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
** MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
** ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
** BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
** CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
** SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
** BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
** WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
** OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
** IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
**/

#ifndef TINYALSA_SRC_PCM_IO_H
#define TINYALSA_SRC_PCM_IO_H

#include <poll.h>
#include <sound/asound.h>

struct snd_node;

struct pcm_ops {
    int (*open) (unsigned int card, unsigned int device,
                 unsigned int flags, void **data, struct snd_node *node);
    void (*close) (void *data);
    int (*ioctl) (void *data, unsigned int cmd, ...);
    void *(*mmap) (void *data, void *addr, size_t length, int prot, int flags,
                   off_t offset);
    int (*munmap) (void *data, void *addr, size_t length);
    int (*poll) (void *data, struct pollfd *pfd, nfds_t nfds, int timeout);
};

extern const struct pcm_ops hw_ops;
extern const struct pcm_ops plug_ops;

#endif /* TINYALSA_SRC_PCM_IO_H */

```

## `board-info.txt`

(no final newline)

```text
require board=nabu
```

## `cust/AERA/early-ui.conf`

```text
schema=1
ui_font=
developer_settings=1
clock24=0
timezone=UTC-5:30
brightness=42
screen_timeout=300
accent=4c8dff
wallpaper_layout=1 0 100 500 500
theme=amoled
surface_style=1
tinted_icon_backgrounds=0
themed_home_icons=0
interface_size=2
language=en
keyboard_layout=qwerty
home_grid_columns=3
dock_layout=0
dock_transparency=50
dock_blur=0
dock_hide_apps=0
recents=1
lock_theme=4 2 0 1 16777215 25 0 1 1 0 0 0 0 0 0 0 "" "" 116 0 116 0 0 2 2 "1 0 100 500 500" 0
haptic_touch=0
haptic_keyboard=0
haptic_action=0
preserve_recovery=0
preserve_abl=0
preserve_splash=0
backup_checksums=1
verify_backup_checksums=1
wifi_show_speed=1
wifi_show_name=1
battery_style=1
battery_circle_size=64
battery_percentage=1
temperature_cpu=1
temperature_battery=1
status_cpu_load=1
status_ram=1
temperature_fahrenheit=0
temperature_decimals=1
temperature_labels=1
temperature_colors=1
temperature_cpu_warm=70
temperature_cpu_hot=90
temperature_battery_warm=40
temperature_battery_hot=48
temperature_size=28
temperature_position=0

```

## `cust/README.md`

````markdown
# AERA Recovery - Custom Partition Data

This folder contains extra drivers, libraries, and hardware blobs (for GPU and Audio) that AERA Recovery requires to operate with full hardware acceleration.

**Why are these files stored here?**
The Xiaomi Pad 5 (nabu) does not have a dedicated recovery partition, instead the recovery lives inside the `boot.img` as a ramdisk right alongside the kernel.

If we pack all these massive hardware binaries directly into that ramdisk, the boot image gets way too big and will eventually fail to flash or boot, to get around this, we store these extra files here in the `/cust` partition (which is a useless ~1GB partition on nabu). 

When AERA recovery boots, it simply mounts `/cust` and loads what it needs on the fly.

### How to Build and Flash `cust.img`

Because this folder needs to be present in the cust partition, run this script to pack it into a flashable `cust.img` file.

1. Open your terminal in this `cust/` directory.
2. Run the build script:
   ```bash
   chmod +x build_cust.sh
   ./build_cust.sh
````

## `cust/audio/firmware/adspr.jsn`

```text
{
    "sr_version": {
        "major": 1,
        "minor": 1,
        "patch": 1
    },
    "sr_domain": {
        "soc": "msm",
        "domain": "adsp",
        "subdomain": "root_pd",
        "qmi_instance_id": 74
    },
    "sr_service": [
        {
            "provider": "tms",
            "service": "servreg",
            "service_data_valid": 0,
            "service_data": 0
        }
    ]
}
```

## `cust/audio/firmware/adspua.jsn`

```text
{
    "sr_version": {
        "major": 1,
        "minor": 1,
        "patch": 1
    },
    "sr_domain": {
        "soc": "msm",
        "domain": "adsp",
        "subdomain": "audio_pd",
        "qmi_instance_id": 74
    },
    "sr_service": [
        {
            "provider": "tms",
            "service": "servreg",
            "service_data_valid": 0,
            "service_data": 0
        },
        {
            "provider": "avs",
            "service": "audio",
            "service_data_valid": 0,
            "service_data": 0
        }
    ]
}
```

## `cust/build_cust.sh`

```bash
#!/bin/bash
set -e

out_img="../cust.img"
pack_dir=".tmp_cust_pack"
rm -rf "$pack_dir"
mkdir -p "$pack_dir"

# coyp only directories
for dir in */; do
    cp -a "$dir" "$pack_dir/"
done

# get size of the folders
dir_size=$(du -sm "$pack_dir" | cut -f1)

# a 5MB buffer
img_size=$((dir_size + 5))

# allocate raw space
dd if=/dev/zero of="$out_img" bs=1M count=$img_size status=none

# format exactly matching the stock partition layout
mke2fs -q -F -b 4096 -I 256 \
    -O none,ext_attr,resize_inode,filetype,extent,sparse_super,large_file,uninit_bg \
    -L cust -d "$pack_dir" "$out_img"

# disable max-mount-count and interval cheks to prevent kernel ext4 warnings
tune2fs -c 0 -i 0 "$out_img" >/dev/null 2>&1 || true

# clean up
rm -rf "$pack_dir"

echo "Done, saved to $out_img (${img_size}MB)"
echo "Flash with: fastboot flash cust $out_img"

```

## `device.mk`

```make
# AERA device product configuration for Xiaomi Pad 5 (nabu)

DEVICE_PATH := device/xiaomi/nabu

# Base product configuration
$(call inherit-product, $(SRC_TARGET_DIR)/product/base.mk)
$(call inherit-product, $(SRC_TARGET_DIR)/product/core_64_bit_only.mk)
$(call inherit-product, $(SRC_TARGET_DIR)/product/virtual_ab_ota.mk)
$(call inherit-product, $(SRC_TARGET_DIR)/product/emulated_storage.mk)
$(call inherit-product, vendor/twrp/config/common.mk)

# API
PRODUCT_SHIPPING_API_LEVEL := 30
PRODUCT_TARGET_VNDK_VERSION := 30
BOARD_SHIPPING_API_LEVEL := 30
SHIPPING_API_LEVEL := 30

# Dynamic partitions
PRODUCT_USE_DYNAMIC_PARTITIONS := true

# Soong namespaces
PRODUCT_SOONG_NAMESPACES += $(DEVICE_PATH)

# Hardware properties and recovery packages
PRODUCT_VENDOR_PROPERTIES += \
    ro.hardware.egl=adreno \
    ro.hardware.gralloc=msmnile

PRODUCT_PACKAGES += \
    android.hardware.boot@1.1-impl \
    android.hardware.boot@1.1-service \
    android.hardware.fastboot@1.1-impl-mock \
    fastbootd \
    libion \
    qcom_decrypt \
    qcom_decrypt_fbe \
    libz \
    libcutils \
    bootctl \
    update_engine_client \
    aera-audio-bridge

RECOVERY_LIBRARY_SOURCE_FILES += \
    $(TARGET_OUT_SHARED_LIBRARIES)/libion.so

```

## `patches/build-make.patch`

```text
diff --git /build/make/core/Makefile /build/make/core/Makefile
index 738ce90..5f68a62 100644
--- /build/make/core/Makefile
+++ /build/make/core/Makefile
@@ -2780,6 +2780,15 @@ endif
 
 INTERNAL_RECOVERYIMAGE_ARGS := --ramdisk $(recovery_ramdisk)
 
+#preserve kernel cmdline for recovery-as-boot devices
+ifeq ($(BOARD_USES_RECOVERY_AS_BOOT),true)
+ifneq ($(BOARD_EXCLUDE_KERNEL_FROM_RECOVERY_IMAGE),true)
+ifdef INTERNAL_KERNEL_CMDLINE
+INTERNAL_RECOVERYIMAGE_ARGS += --cmdline "$(INTERNAL_KERNEL_CMDLINE)"
+endif
+endif
+endif
+
 ifneq (truetrue,$(strip $(BUILDING_VENDOR_BOOT_IMAGE))$(strip $(BOARD_USES_RECOVERY_AS_BOOT)))
 INTERNAL_RECOVERYIMAGE_ARGS += $(addprefix --second ,$(INSTALLED_2NDBOOTLOADER_TARGET))
 # Assumes this has already been stripped

```

## `recovery/root/init.recovery.qcom.rc`

```bash
# Copyright (c) 2009-2012, 2014-2015, The Linux Foundation. All rights reserved.
#
# Redistribution and use in source and binary forms, with or without
# modification, are permitted provided that the following conditions are met:
#     * Redistributions of source code must retain the above copyright
#       notice, this list of conditions and the following disclaimer.
#     * Redistributions in binary form must reproduce the above copyright
#       notice, this list of conditions and the following disclaimer in the
#       documentation and/or other materials provided with the distribution.
#     * Neither the name of The Linux Foundation nor
#       the names of its contributors may be used to endorse or promote
#       products derived from this software without specific prior written
#       permission.
#
# THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
# AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
# IMPLIED WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
# NON-INFRINGEMENT ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR
# CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
# EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
# PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
# OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
# WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
# OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
# ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
#

import /init.recovery.qcom_decrypt.rc
import /init.recovery.wifi.rc
import /vendor/etc/init/aera-gralloc.rc

on init
    write /sys/class/backlight/panel0-backlight/brightness 200
    # Create location for fs_mgr to store abbreviated output from filesystem
    # checker programs.
    mkdir /dev/fscklogs 0770 root system

on fs
    wait /dev/block/platform/soc/${ro.boot.bootdevice}
    symlink /dev/block/platform/soc/${ro.boot.bootdevice} /dev/block/bootdevice
    # Set fscklog permission
    chown root system /dev/fscklogs/log
    chmod 0770 /dev/fscklogs/log
    start boot-hal-1-1

    # check, expand, and mount cust partition for GPU/Audio libs and AERA settings
    mkdir /cust 0775 root system
    wait /dev/block/bootdevice/by-name/cust 3
    exec u:r:recovery:s0 root root -- /system/bin/e2fsck -fy /dev/block/bootdevice/by-name/cust
    exec u:r:recovery:s0 root root -- /system/bin/resize2fs /dev/block/bootdevice/by-name/cust
    mount ext4 /dev/block/bootdevice/by-name/cust /cust nosuid nodev noatime

    # setup GPU libs and bins if present in /cust/gpu
    exec u:r:recovery:s0 root root -- /system/bin/qcom_gpu_init
    start aera-gralloc

on boot
    start health-hal-2-1
    setprop sys.usb.config adb
    start qseecomd
    start aera-audio-bootstrap

service aera-audio-bootstrap /system/bin/aera-audio-bootstrap
    class core
    user root
    group root audio
    disabled
    oneshot
    seclabel u:r:recovery:s0

```

## `recovery/root/init.recovery.usb.rc`

```bash
# Copyright (c) 2011-2018, The Linux Foundation. All rights reserved.
#
# Redistribution and use in source and binary forms, with or without
# modification, are permitted provided that the following conditions are met:
#     * Redistributions of source code must retain the above copyright
#       notice, this list of conditions and the following disclaimer.
#     * Redistributions in binary form must reproduce the above copyright
#       notice, this list of conditions and the following disclaimer in the
#       documentation and/or other materials provided with the distribution.
#     * Neither the name of The Linux Foundation nor
#       the names of its contributors may be used to endorse or promote
#       products derived from this software without specific prior written
#       permission.
#
# THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
# AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
# IMPLIED WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
# NON-INFRINGEMENT ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR
# CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
# EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
# PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
# OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
# WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
# OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
# ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
#

on early-init
    setprop sys.usb.configfs 0

on fs && property:sys.usb.configfs=1
    write /config/usb_gadget/g1/idVendor 0x2717

on init
    mkdir /config
    mount configfs none /config
    mkdir /config/usb_gadget/g1 0770 shell shell
    write /config/usb_gadget/g1/bcdUSB 0x0200
    write /config/usb_gadget/g1/idVendor 0x2717
    write /config/usb_gadget/g1/idProduct 0xff60
    mkdir /config/usb_gadget/g1/strings/0x409 0770 shell shell
    write /config/usb_gadget/g1/strings/0x409/serialnumber ${ro.serialno}
    write /config/usb_gadget/g1/strings/0x409/manufacturer ${ro.product.manufacturer}
    write /config/usb_gadget/g1/strings/0x409/product ${ro.product.model}
    mkdir /config/usb_gadget/g1/functions/ffs.adb
    mkdir /config/usb_gadget/g1/functions/mass_storage.0
    mkdir /config/usb_gadget/g1/functions/mtp.gs0
    mkdir /config/usb_gadget/g1/configs/b.1 0770
    mkdir /config/usb_gadget/g1/configs/b.1/strings/0x409 0770
    write /config/usb_gadget/g1/configs/b.1/MaxPower 900
    write /config/usb_gadget/g1/os_desc/b_vendor_code 0x1
    write /config/usb_gadget/g1/os_desc/qw_sign "MSFT100"
    symlink /config/usb_gadget/g1/configs/b.1 /config/usb_gadget/g1/os_desc/b.1
    setprop sys.usb.configfs 1

on property:ro.boot.usbcontroller=*
    setprop sys.usb.controller ${ro.boot.usbcontroller}

on property:sys.usb.config=none && property:sys.usb.configfs=1
    write /config/usb_gadget/g1/UDC "none"
    stop adbd
    setprop sys.usb.ffs.ready 0
    write /config/usb_gadget/g1/bDeviceClass 0
    write /config/usb_gadget/g1/bDeviceSubClass 0
    write /config/usb_gadget/g1/bDeviceProtocol 0
    rm /config/usb_gadget/g1/configs/b.1/f1
    rm /config/usb_gadget/g1/configs/b.1/f2
    rm /config/usb_gadget/g1/configs/b.1/f3
    setprop sys.usb.state ${sys.usb.config}

on property:init.svc.adbd=stopped
    setprop sys.usb.ffs.ready 0

on property:sys.usb.config=adb && property:sys.usb.configfs=1
    start adbd

on property:sys.usb.config=mtp,adb && property:sys.usb.configfs=1
    start adbd

on property:sys.usb.ffs.ready=1 && property:sys.usb.config=adb && property:sys.usb.configfs=1
    write /config/usb_gadget/g1/configs/b.1/strings/0x409/configuration "adb"
    symlink /config/usb_gadget/g1/functions/ffs.adb /config/usb_gadget/g1/configs/b.1/f1
    write /config/usb_gadget/g1/UDC ${sys.usb.controller}
    setprop sys.usb.state ${sys.usb.config}

on property:sys.usb.config=mtp && property:sys.usb.configfs=1
    write /config/usb_gadget/g1/configs/b.1/strings/0x409/configuration "mtp"
    rm /config/usb_gadget/g1/configs/b.1/f1
    rm /config/usb_gadget/g1/configs/b.1/f2
    rm /config/usb_gadget/g1/configs/b.1/f3
    rm /config/usb_gadget/g1/configs/b.1/f4
    rm /config/usb_gadget/g1/configs/b.1/f5
    write /config/usb_gadget/g1/idVendor 0x2717
    write /config/usb_gadget/g1/idProduct 0xff60
    symlink /config/usb_gadget/g1/functions/mtp.gs0 /config/usb_gadget/g1/configs/b.1/f1
    write /config/usb_gadget/g1/UDC ${sys.usb.controller}
    setprop sys.usb.state ${sys.usb.config}

on property:sys.usb.ffs.ready=1 && property:sys.usb.config=mtp,adb && property:sys.usb.configfs=1
    write /config/usb_gadget/g1/configs/b.1/strings/0x409/configuration "mtp_adb"
    rm /config/usb_gadget/g1/configs/b.1/f1
    rm /config/usb_gadget/g1/configs/b.1/f2
    rm /config/usb_gadget/g1/configs/b.1/f3
    rm /config/usb_gadget/g1/configs/b.1/f4
    rm /config/usb_gadget/g1/configs/b.1/f5
    write /config/usb_gadget/g1/idVendor 0x2717
    write /config/usb_gadget/g1/idProduct 0xff68
    symlink /config/usb_gadget/g1/functions/mtp.gs0 /config/usb_gadget/g1/configs/b.1/f1
    symlink /config/usb_gadget/g1/functions/ffs.adb /config/usb_gadget/g1/configs/b.1/f2
    write /config/usb_gadget/g1/UDC ${sys.usb.controller}
    setprop sys.usb.state ${sys.usb.config}

on property:sys.usb.ffs.ready=1 && property:sys.usb.config=sideload && property:sys.usb.configfs=1
    write /config/usb_gadget/g1/idVendor 0x18D1
    write /config/usb_gadget/g1/idProduct 0x4E11
    write /config/usb_gadget/g1/configs/b.1/strings/0x409/configuration "adb"
    symlink /config/usb_gadget/g1/functions/ffs.adb /config/usb_gadget/g1/configs/b.1/f1
    write /config/usb_gadget/g1/UDC ${sys.usb.controller}
    setprop sys.usb.state ${sys.usb.config}
```

## `recovery/root/init.recovery.wifi.rc`

```bash
on fs
    mkdir /vendor/firmware_mnt 0771 system system
    wait /dev/block/bootdevice/by-name/modem${ro.boot.slot_suffix} 5
    mount vfat /dev/block/bootdevice/by-name/modem${ro.boot.slot_suffix} /vendor/firmware_mnt ro nosuid nodev shortname=lower,uid=1000,gid=1000,dmask=0000,fmask=0111

    mkdir /tmp/recovery 0775 root root
    mkdir /tmp/recovery/sockets 0777 wifi wifi
    mkdir /tmp/vendor 0777 root root
    mkdir /tmp/vendor/wifi 0777 wifi wifi
    mkdir /tmp/vendor/wifi/sockets 0777 wifi wifi

    mkdir /mnt/vendor 0755 root root
    mkdir /tmp/persist 0777 root root
    mkdir /tmp/persist/data 0777 system system
    mkdir /tmp/persist/rfs 0777 root root
    mkdir /tmp/persist/rfs/shared 0777 root root
    mkdir /tmp/persist/rfs/msm 0777 root root
    mkdir /tmp/persist/rfs/msm/mpss 0777 root root
    mkdir /tmp/persist/rfs/msm/adsp 0777 root root
    mkdir /tmp/persist/rfs/msm/slpi 0777 root root
    mkdir /tmp/persist/rfs/msm/cdsp 0777 root root
    mkdir /tmp/persist/rfs/mdm 0777 root root
    mkdir /tmp/persist/rfs/mdm/mpss 0777 root root
    mkdir /tmp/persist/rfs/mdm/adsp 0777 root root
    mkdir /tmp/persist/rfs/mdm/slpi 0777 root root
    mkdir /tmp/persist/rfs/mdm/tn 0777 root root
    mkdir /tmp/persist/rfs/mdm/cdsp 0777 root root
    mkdir /tmp/persist/rfs/apq 0777 root root
    mkdir /tmp/persist/rfs/apq/gnss 0777 root root
    mkdir /tmp/persist/hlos_rfs 0777 root root
    mkdir /tmp/persist/hlos_rfs/shared 0777 root root
    symlink /tmp/persist /mnt/vendor/persist

    # bind real persist data over the tmpfs one so qseecomd's TAs can see their storage
    wait /dev/block/bootdevice/by-name/persist
    mount ext4 /dev/block/bootdevice/by-name/persist /persist noatime nosuid nodev
    mount none /persist/data /tmp/persist/data bind

    mkdir /tmp/rfs 0777 root root
    mkdir /tmp/rfs/readwrite 0777 root root
    mkdir /tmp/rfs/shared 0777 root root
    mkdir /tmp/rfs/hlos 0777 root root
    mkdir /tmp/rfs/ramdumps 0777 root root
    mkdir /vendor/rfs 0777 root root
    mkdir /vendor/rfs/msm 0777 root root
    mkdir /vendor/rfs/msm/mpss 0777 root root
    mkdir /vendor/rfs/msm/mpss/readonly 0777 root root
    mkdir /vendor/rfs/msm/mpss/readonly/vendor 0777 root root
    symlink /vendor/firmware_mnt /vendor/rfs/msm/mpss/readonly/firmware
    symlink /vendor/firmware_mnt /vendor/rfs/msm/mpss/readonly/vendor/firmware
    symlink /tmp/rfs/readwrite /vendor/rfs/msm/mpss/readwrite
    symlink /tmp/rfs/shared /vendor/rfs/msm/mpss/shared
    symlink /tmp/rfs/hlos /vendor/rfs/msm/mpss/hlos
    symlink /tmp/rfs/ramdumps /vendor/rfs/msm/mpss/ramdumps

on boot
    start vendor.qcom-wifi-sh

on property:sys.aera.wlan.up=1
    write /dev/kmsg "aera-wifi: sys.aera.wlan.up=1 received"
    setprop sys.aera.wlan.up 0
    start vendor.qcom-wifi-sh
    start wpa_supplicant

on property:sys.powerctl=*
    stop wpa_supplicant
    stop vendor.cnss-daemon
    stop vendor.per_proxy
    stop vendor.per_mgr
    stop vendor.tftp_server

service vendor.qcom-wifi-sh /system/bin/qcom_wifi_init
    class late_start
    user root
    group root system
    disabled
    oneshot
    seclabel u:r:recovery:s0

service vendor.qrtr-ns /system/bin/qrtr-ns -f
    class core
    user root
    group root
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service vendor.pd_mapper /system/bin/pd-mapper
    class core
    user system
    group system
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service vendor.tftp_server /system/bin/tftp_server
    class core
    user root
    group root system
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service vendor.rmt_storage /system/bin/rmt_storage
    class core
    user root
    group root system
    shutdown critical
    ioprio rt 0
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service vendor.per_mgr /system/bin/pm-service
    class core
    user system
    group system
    ioprio rt 4
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service vendor.per_proxy /system/bin/pm-proxy
    class core
    user system
    group system
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service vendor.cnss-daemon /system/bin/cnss-daemon -n -l
    class late_start
    user root
    group system inet net_admin wifi
    setenv LD_LIBRARY_PATH /system/lib64:/vendor/lib64
    disabled
    seclabel u:r:recovery:s0

service wpa_supplicant /system/bin/wpa_supplicant_wrapper
    user root
    group root wifi
    disabled
    oneshot
    seclabel u:r:recovery:s0

```

## `recovery/root/system/bin/aera-audio-bootstrap`

```text
#!/system/bin/sh
# Copyright (C) 2026 AERA Recovery Project contributors
# SPDX-License-Identifier: Apache-2.0
# Initializes Hexagon ADSP and quad-speaker audio from /cust partition

export PATH=/system/bin:/sbin:/vendor/bin

# if audio is already initialized and sound card is up, we are good to go
if [ "$(getprop sys.aera.audio.ready)" = "1" ] && [ -e /dev/snd/controlC0 ]; then
    exit 0
fi

if [ ! -d /cust/audio ]; then
    exit 1
fi

# create necesary firmware directroies
mkdir -p /system/etc/firmware /vendor/firmware

# symlink ADSP and speaker DSP firmware
if [ -d /cust/audio/firmware ]; then
    for fw in /cust/audio/firmware/*; do
        [ -f "$fw" ] || continue
        file_name="${fw##*/}"
        ln -sf "$fw" "/system/etc/firmware/$file_name"
        ln -sf "$fw" "/vendor/firmware/$file_name"
    done
fi

# boot Hexagon ADSP if sound card is not registered yet
if [ ! -e /dev/snd/controlC0 ]; then
    i=0
    while [ ! -e /sys/kernel/boot_adsp/boot ] && [ $i -lt 50 ]; do
        sleep 0.1
        i=$((i+1))
    done

    if [ -e /sys/kernel/boot_adsp/boot ]; then
        echo 1 > /sys/kernel/boot_adsp/boot 2>/dev/null
    fi

    # wait for ALSA sound card to register (up to 15 seconds)
    i=0
    while [ ! -e /dev/snd/controlC0 ] && [ $i -lt 150 ]; do
        sleep 0.1
        i=$((i+1))
    done
fi

# abort if sound card failed to appaer
if [ ! -e /dev/snd/controlC0 ]; then
    exit 1
fi

# set sound device node permissions
chmod 0660 /dev/snd/*
chown system:audio /dev/snd/*

# confgure quad-speaker amplifiers and mixer routing
/system/bin/aera-audio-bridge --prepare || exit 1

# mark audio backend as ready
setprop sys.aera.audio.ready 1

```

## `recovery/root/system/bin/qcom_gpu_init`

```text
#!/system/bin/sh
# Copyright (C) 2026 AERA Recovery Project contributors
# SPDX-License-Identifier: Apache-2.0
# Initializes adreno GPU and Gralloc environment from /cust partition

export PATH=/system/bin:/sbin:/vendor/bin

if [ ! -d /cust/gpu ]; then
    exit 0
fi

# create necessary directory structures
mkdir -p /vendor/bin/hw /vendor/lib64/egl /vendor/lib64/hw /system/lib64 /vendor/firmware

# symlink GPU Firmware
if [ -d /cust/gpu/firmware ]; then
    for fw in /cust/gpu/firmware/*; do
        [ -f "$fw" ] || continue
        file_name="${fw##*/}"
        ln -sf "$fw" "/vendor/firmware/$file_name"
    done
fi

# setup Allocator binary
alloc_svc="/cust/gpu/bin/hw/vendor.qti.hardware.display.allocator-service"
if [ -f "$alloc_svc" ]; then
    ln -sf "$alloc_svc" /vendor/bin/hw/
    chmod 0755 "$alloc_svc"
fi

# function to safely link libs
link_libs() {
    local src=$1
    local dest=$2
    [ -d "$src" ] || return 0
    for lib in "$src"/*; do
        [ -f "$lib" ] && ln -sf "$lib" "$dest/"
    done
}

# Link EGL and HW libs
link_libs "/cust/gpu/lib64/egl" "/vendor/lib64/egl"
link_libs "/cust/gpu/lib64/hw" "/vendor/lib64/hw"

# Link framework shared libs
if [ -d "/cust/gpu/lib64" ]; then
    for lib in /cust/gpu/lib64/*; do
        if [ -f "$lib" ]; then
            file_name="${lib##*/}"
            ln -sf "$lib" "/vendor/lib64/$file_name"
            ln -sf "$lib" "/system/lib64/$file_name"
        fi
    done
fi

# set device node permissions
for node in /dev/kgsl-3d0 /dev/dri/card0 /dev/dri/renderD128; do
    if [ -e "$node" ]; then
        chmod 0666 "$node"
    fi
done

if [ -e /dev/kgsl-3d0 ]; then
    chown system:graphics /dev/kgsl-3d0
fi

```

## `recovery/root/system/bin/qcom_wifi_init`

```text
#!/system/bin/sh
# Copyright (C) 2026 AERA Recovery Project contributors
# SPDX-License-Identifier: Apache-2.0
# Initializes WiFi driver and firmware

# set up library path so binaries can find dependencies
export PATH=/system/bin:/sbin:/vendor/bin
export LD_LIBRARY_PATH=/system/lib64:/vendor/lib64

# if wlan0 is already up and active, we are good to go
if [ -d /sys/class/net/wlan0 ]; then
    /sbin/busybox ip link set wlan0 up 2>/dev/null
    exit 0
fi

# wait for vendor firmware mount to become available (up to 10 secnods)
i=0
while [ ! -d /vendor/firmware_mnt/image ] && [ $i -lt 100 ]; do
    sleep 0.1
    i=$((i+1))
done

# fail if firmware mount never showed up
if [ ! -d /vendor/firmware_mnt/image ]; then
    exit 1
fi

# restart related daemons if pd_mapper is already running
if [ "$(getprop init.svc.vendor.pd_mapper)" = "running" ]; then
    for s in rmt_storage tftp_server cnss-daemon per_proxy per_mgr pd_mapper; do
        stop vendor.$s
    done
    sleep 0.2
fi

# create temporary directories for wifi control and calibration files
mkdir -p /tmp/vendor/wifi/sockets
chmod 0777 /tmp/vendor /tmp/vendor/wifi /tmp/vendor/wifi/sockets
rm -f /tmp/vendor/wifi/sockets/cnss_user_server /tmp/vendor/wifi/sockets/cnss_user_client

# fire up storage/IPC daemons
start vendor.qrtr-ns;      sleep 0.05
start vendor.pd_mapper;    sleep 0.1
start vendor.rmt_storage;  sleep 0.1
start vendor.tftp_server;  sleep 0.1
start vendor.per_mgr;      sleep 0.15
start vendor.per_proxy;    sleep 0.1
start vendor.cnss-daemon;  sleep 0.1

# trigger wifi power on sequence if interface is missing but device node exists
if [ ! -d /sys/class/net/wlan0 ] && [ -c /dev/wlan ]; then
    for t in 1 2 3; do
        ( echo ON > /dev/wlan ) 2>/dev/null &
        for j in $(seq 1 10); do
            [ -d /sys/class/net/wlan0 ] && break
            sleep 0.2
        done
        [ -d /sys/class/net/wlan0 ] && break
        sleep 0.5
    done
fi

# wait for wlan0 interface to appear, then bring it up
for i in $(seq 1 20); do
    if [ -d /sys/class/net/wlan0 ]; then
        /sbin/busybox ip link set wlan0 up 2>/dev/null
        exit 0
    fi
    sleep 0.25
done

# exit with error if wlan0 never come up
exit 1

```

## `recovery/root/system/bin/wpa_supplicant_wrapper`

```text
#!/system/bin/sh
# Copyright (C) 2026 AERA Recovery Project contributors
# SPDX-License-Identifier: Apache-2.0
# Wrapper for wpa_supplicant that ensures the WiFi interface is available before starting the supplicant

export PATH=/system/bin:/sbin:/vendor/bin
export LD_LIBRARY_PATH=/system/lib64:/vendor/lib64
# locate the wpa_supplicant config file
conf=/system/etc/wifi/wpa_supplicant.conf

# kick off wifi startup script if intrface is missing and service isn't running yet
if [ ! -d /sys/class/net/wlan0 ] && [ "$(getprop init.svc.vendor.qcom-wifi-sh)" != "running" ]; then
    setprop ctl.start vendor.qcom-wifi-sh
fi

# wait for wlan0 interface to show up (up to 30 seconds)
for i in $(seq 1 60); do
    [ -d /sys/class/net/wlan0 ] && break
    sleep 0.5
done

# abort if interface failed to appear
if [ ! -d /sys/class/net/wlan0 ]; then
    exit 1
fi

# bring interface up, clean old sockets, and launch suppllicant
/sbin/busybox ip link set wlan0 up 2>/dev/null
rm -f /tmp/recovery/sockets/wlan0
exec /system/bin/wpa_supplicant -Dnl80211 -iwlan0 -c"$conf" -O/tmp/recovery/sockets

```

## `recovery/root/system/etc/firmware/wlan/qca_cld/WCNSS_qcom_cfg.ini`

```text
# This file allows user to override the factory
# defaults for the WLAN Driver

# Enable IMPS or not
gEnableImps=0

# Enable BMPS or not
gEnableBmps=0

# Phy Mode (auto, b, g, n, etc)
# Valid values are 0-9, with 0 = Auto, 4 = 11n, 9 = 11ac
# 1 = 11abg, 2 = 11b, 3 = 11g, 5 = 11g only, 6 = 11n only
# 7 = 11b only 8 = 11ac only.
gDot11Mode=0

# Assigned MAC Addresses - This will be used until NV items are in place
# Each byte of MAC address is represented in Hex format as XX
Intf0MacAddress=000AF58989FF
Intf1MacAddress=000AF58989FE
Intf2MacAddress=000AF58989FD
Intf3MacAddress=000AF58989FC

# UAPSD service interval for VO,VI, BE, BK traffic
InfraUapsdVoSrvIntv=0
InfraUapsdViSrvIntv=0
InfraUapsdBeSrvIntv=0
InfraUapsdBkSrvIntv=0

# Flag to allow STA send AddTspec even when ACM is Off
gAddTSWhenACMIsOff=1

# Flags to filter Mcast and Bcast RX packets.
# Value 0: No filtering, 1: Filter all Multicast.
# 2: Filter all Broadcast. 3: Filter all Mcast abd Bcast
McastBcastFilter=0

#Flag to enable HostARPOffload feature or not
hostArpOffload=1

#Flag to enable HostNSOffload feature or not
hostNSOffload=1

# 802.11n Protection flag
gEnableApProt=1

#Enable OBSS protection
gEnableApOBSSProt=1

#Enable/Disable UAPSD for SoftAP
gEnableApUapsd=1

# Fixed Rate
gFixedRate=0

# Maximum Tx power
# gTxPowerCap=30

# Fragmentation Threshold
# gFragmentationThreshold=2346

# RTS threshold
RTSThreshold=2346

# CTS2SELF_ENABLED_4_SWRETRIES
gEnableRTSProfiles=33

# Intra-BSS forward
gDisableIntraBssFwd=0

# WMM Enable/Disable
WmmIsEnabled=0

# 802.11d support
g11dSupportEnabled=0

# 802.11h support
g11hSupportEnabled=1

# DFS Master Capability
gEnableDFSMasterCap=1

# ESE Support and fast transition
EseEnabled=0

ImplicitQosIsEnabled=0

gNeighborScanTimerPeriod=200
gNeighborLookupThreshold=85
gNeighborScanChannelMinTime=20
gNeighborScanChannelMaxTime=30
gMaxNeighborReqTries=3

# Legacy (non-ESE, non-802.11r) Fast Roaming Support
# To enable, set FastRoamEnabled=1
# To disable, set FastRoamEnabled=0
FastRoamEnabled=0

# Check if the AP to which we are roaming is better than current AP in
# terms of RSSI.  Checking is disabled if set to Zero.Otherwise it will
# use this value as to how better the RSSI of the new/roamable AP should
# be for roaming
RoamRssiDiff=5

# To enable, set gRoamIntraBand=1 (Roaming within band)
# To disable, set gRoamIntraBand=0 (Roaming across band)
gRoamIntraBand=0

# TheCrazyLex@PA Prefer connecting to 5Ghz AP
# even if its RSSI is lower by 3dBm than the 2.4Ghz AP
# Sets RSSI preference for 5GHz over 2.4GHz AP
gRoamPrefer5GHz=1
gSelect5GHzMargin=5

# Disable rx wakelock
rx_wakelock_timeout=0

# RSSI threshold offset for 2G to 5G roam
roam_bad_rssi_thresh_offset_2g=0

#RSSI threshold for background roam
roam_bg_scan_bad_rssi_thresh=-76

#Short Guard Interval Enable/disable
gShortGI20Mhz=1
gShortGI40Mhz=1

#Auto Shutdown  Value in seconds. A value of 0 means Auto shutoff is disabled
gAPAutoShutOff=0

#Auto Shutdown wlan : Value in Seconds. 0 means disabled. Max 1 day = 86400 sec
gWlanAutoShutdown = 0

# Not used.
gApAutoChannelSelection=0

#Preferred band (both or 2.4 only or 5 only)
BandCapability=0

#Channel Bonding
gChannelBondingMode5GHz=1

#Say gGoKeepAlivePeriod(5 seconds) and gGoLinkMonitorPeriod(10 seconds).
#For every 10 seconds DUT send Qos Null frame(i.e., Keep Alive frame if link
#is idle for last 10 seconds.) For both active and power save clients.

#Power save clients: DUT set TIM bit from 10th second onwards and till client
#honors TIM bit. If doesn't honor for 5 seconds then DUT remove client.

#Active clients: DUT send Qos Null frame for 10th seconds onwards if it is not
#success still we try on 11th second if not tries on 12th and so on till 15th
#second. Hence before disconnection DUT will send 5 NULL frames. Hence in any
#case DUT will detect client got removed in (10+5) seconds.
#i.e., (gGoKeepAlivePeriod + gGoLinkMonitorPeriod)..

#gGoLinkMonitorPeriod/ gApLinkMonitorPeriod is period where link is idle and
#it is period where we send NULL frame.
#gApLinkMonitorPeriod = 10
#gGoLinkMonitorPeriod = 10

#gGoKeepAlivePeriod/gApKeepAlivePeriod is time to spend to check whether frame
#are succeed to send or not. Hence total effective detection time is
# (gGoLinkMonitorPeriod + gGoKeepAlivePeriod) /
# (gApLinkMonitorPeriod + gApKeepAlivePeriod)
gGoKeepAlivePeriod = 20
gApKeepAlivePeriod = 20

#Enable Keep alive with non-zero period value
gStaKeepAlivePeriod = 30

#If set will start with active scan after driver load, otherwise will start with
#passive scan to find out the domain
gEnableBypass11d=1

#If set to 0, will not scan DFS channels
gEnableDFSChnlScan=1

# Enable DFS channel roam
# 0: DISABLE, 1: ENABLED_NORMAL, 2: ENABLED_ACTIVE
gAllowDFSChannelRoam=1

gVhtChannelWidth=2

#Data Inactivity Timeout when in powersave (in ms)
gDataInactivityTimeout=200

# Set txchainmask and rxchainmask
# These parameters are used only if gEnable2x2 is 0
# Valid values are 1,2
# Set gSetTxChainmask1x1=1 or gSetRxChainmask1x1=1 to select chain0.
# Set gSetTxChainmask1x1=2 or gSetRxChainmask1x1=2 to select chain1.
gSetTxChainmask1x1=1
gSetRxChainmask1x1=1

# Scan Timing Parameters
# gPassiveMaxChannelTime=110
# gPassiveMinChannelTime=60
gActiveMaxChannelTime=40
gActiveMinChannelTime=20

#max time for active 2G channel scan.
#if set to zero, gActiveMaxChannelTime is used for 2G channel scan.
active_max_channel_time_2g=0

#If set to 0, MCC is not allowed.
gEnableMCCMode=1

# MCC to SCC Switch mode:
# 0-Disable
# 1-Enable
# 2-Force SCC if same band, with SAP restart
# 3-Force SCC if same band, without SAP restart by sending (E)CSA
# 4-Force SCC if same band (or) use SAP mandatory channel for DBS,
#   without SAP restart by sending (E)CSA
gWlanMccToSccSwitchMode = 3

# 1=enable STBC; 0=disable STBC
gEnableRXSTBC=1

# 1=enable tx STBC; 0=disable
gEnableTXSTBC=1

# 1=enable rx LDPC; 0=disable
gEnableRXLDPC=1

#Enable/Disable Tx beamforming
gTxBFEnable=1

#Enable/Disable Tx beamformee in SAP mode
gEnableTxBFeeSAP=1

# Enable Tx beamforming in VHT20MHz
# Valid values are 0,1. If commented out, the default value is 0.
# 0=disable, 1=enable
gEnableTxBFin20MHz=1

#Enable/Disable SU Tx beamformer support.
gEnableTxSUBeamformer=1

gEnableFastRoamInConcurrency=1

#Maxium Channel time in msec
gMaxMediumTime = 6000

# 802.11K support
gRrmEnable=1

#Enable Optimized Power Management
gOptimizedPowerManagement=1

#Enable firmware uart print
gEnablefwprint=0

# Firmware log mode
# Valid values are 0,1,2
# 0=Disable, 1=WMI, 2=DIAG
gEnablefwlog=0

# Maximum Receive AMPDU size (VHT only. Valid values:
# 0->8k 1->16k 2->32k 3->64k 4->128k)
gVhtAmpduLenExponent=7

# Maximum MPDU length (VHT only. Valid values:
# 0->3895 octets, 1->7991 octets, 2->11454 octets)
gVhtMpduLen=2

# Maximum number of wow filters required
#gMaxWoWFilters=22

# WOW Enable/Disable.
# 0 - Disable both magic pattern match and pattern byte match.
# 1 - Enable magic pattern match on all interfaces.
# 2 - Enable pattern byte match on all interfaces.
# 3 - Enable both magic pattern and pattern byte match on all interfaces.
# Default value of gEnableWoW is 3.
# gEnableWoW=0

# Enable or Disable MCC Adaptive Scheduler at the FW
# 1=Enable (default), 0=Disable
gEnableMCCAdaptiveScheduler=1

#Enable or Disable p2p device address administered
isP2pDeviceAddrAdministrated=0

# Remove Overlap channel restriction
gEnableOverLapCh=0

#Enable VHT on 2.4Ghz
gEnableVhtFor24GHzBand=1

#Maximum number of offload peers supported
# gMaxOffloadPeers=2

# controlling the following offload patterns
# through ini parameter. Default value is 1
# to disable set it to zero. ssdp = 0
# Setup multicast pattern for mDNS 224.0.0.251,
# SSDP 239.255.255.250 and LLMNR 224.0.0.252
ssdp=0

#Enable Memory Deep Sleep
gEnableMemDeepSleep=0

# Regulatory Setting; 0=STRICT; 1=CUSTOM
gRegulatoryChangeCountry=1

# RA filtering rate limit param, the current value would not
# help if the lifetime in RA is less than 3*60=3min. Then
# we need to change it, though it is uncommon.
# gRAFilterEnable=0
gRArateLimitInterval=600

# Maximum number of concurrent connections
gMaxConcurrentActiveSessions=3

# Disable/Enable GreenAP
# 0 to disable, 1 to enable, default: 1
gEnableGreenAp=0

# Disable/Enbale Enhanced Green AP
# 0 to disable, 1 to enable, default: 0
gEnableEGAP=0

# Radar PRI multiplier
gDFSradarMappingPriMultiplier=4

gPNOScanSupport=1

#Enable/Disable LPASS support
# 0 to disable, 1 to enable
gEnableLpassSupport=1

# Whether userspace country code setting shld have priority
gCountryCodePriority=1

# Enable(1)/Disable(0) SIFS burst
gEnableSifsBurst=1

# Enable or Disable Multi-user MIMO
# 1=Enable (default), 0=Disable
gEnableMuBformee=1

# Enable/Disable channel avoidance for SAP in SCC scenario
# 0 - disable
# 1 - enable
gSapSccChanAvoidance=0

# Inactivity time (in ms) to end TX Service Period while in IBSS power save mode
gIbssTxSpEndInactivityTime=10

# Enable TDLS External Control. That is, user space application has to
# first configure a peer MAC in wlan driver towards which TDLS is desired.
# Device will establish TDLS only towards those configured peers whenever
# TDLS criteria (throughput and RSSI threshold) is met and teardown TDLS
# when teardown criteria (idle packet count and RSSI) is met. However,
# device will accept TDLS connection if it is initiated from any other peer,
# even if that peer is not configured.
#  0 - disable
#  1 - enable
# For TDLS External Control, Implicit Trigger must also be enabled.
gTDLSExternalControl=1

# Enable support for TDLS off-channel operation
#  0 - disable
#  1 - enable
# TDLS off-channel operation will be invoked when there is only one
# TDLS connection.
gEnableTDLSOffChannel=0

# Enable or Disable Random MAC (Spoofing)
# 1=Enable (default), 0=Disable
gEnableMacAddrSpoof=1

################ Datapath feature set Begin ################
# Bus bandwidth threshold values in terms of number of packets
gBusBandwidthHighThreshold=2000
gBusBandwidthMediumThreshold=500
gBusBandwidthLowThreshold=150

# Bus bandwidth compute timeout value in ms
gBusBandwidthComputeInterval=100

# VHT Tx/Rx MCS values
# Valid values are 0,1,2. If commented out, the default value is 0.
# 0=MCS0-7, 1=MCS0-8, 2=MCS0-9
gVhtRxMCS=2
gVhtTxMCS=2

# VHT Tx/Rx MCS values for 2x2
# Valid values are 0,1,2. If commented out, the default value is 0.
# 0=MCS0-7, 1=MCS0-8, 2=MCS0-9
gEnable2x2=1
gVhtRxMCS2x2=2
gVhtTxMCS2x2=2

#IPA config is a bit mask and following are the configurations.
#bit0 IPA Enable
#bit1 IPA PRE Filter enable
#bit2 IPv6 enable
#bit3 IPA Resource Manager (RM) enable
#bit4 IPA Clock scaling enable
#bit5 IPA uC ENABLE
#bit6 IPA uC STA ENABLE
#bit8 IPA Real Time Debugging
gIPAConfig=0
gIPADescSize=800

# Enable/Disable RX full reorder offload
gReorderOffloadSupported=1

# Enable CE classification
# 1 - enable(default)  0 - disable
gCEClassifyEnable=1

# Enable Rx handling options
# Rx_thread=1 RPS=2(default for ROME) NAPI=4(default for ihelium)
rx_mode=5

# Enable(Tx) fastpath for data traffic.
# 1 - enable(default)  0 - disable
gEnableFastPath=1

# This flag enables IP, TCP and UDP checksum offload
# 1 - enable(default)  0 - disable
gEnableIpTcpUdpChecksumOffload=1

# Enable TCP Segmentation Offload
# 1 - enable  0 - disable
TSOEnable=1

# Enable Generic Receive Offload
# 1 - enable(default)  0 - disable
GROEnable=1

# Enable HT MPDU Density
# 4 for 2 micro sec
ght_mpdu_density=4

# Enable flow steering to enable multiple CEs for Rx flows.
# Multiple Rx CEs<==>Multiple Rx IRQs<==>probably different CPUs.
# Parallel Rx paths.
# 1 - enable 0 - disable(default)
gEnableFlowSteering=1

# Time in microseconds after which a NAPI poll must yield
ce_service_max_yield_time=500

#Maximum number of HTT messages to be processed per NAPI poll
ce_service_max_rx_ind_flush=1

# Maximum number of MSDUs the firmware will pack in one HTT_T2H_MSG_TYPE_RX_IN_ORD_PADDR_IND
maxMSDUsPerRxInd=8

# Enable NUD tracking feature
# 1 - enable 0 - disable(default) 3 - Driver will try to roam to a new AP but if roam fails, disconnect.
gEnableNUDTracking=0

# Enable PEER UNMAP CONF SUPPORT
# 1 - enable 0 - disable(default)
gEnablePeerUnmapConfSupport=1

################ Datapath feature set End ################

################ NAN feature set start ###################

# Enable NAN discovery (NAN 1.0)
# 1 - enable  0 - disable(default)
gEnableNanSupport=0
# Enable NAN Datapath
genable_nan_datapath=0

################ NAN feature set end #####################

adaptive_dwell_mode_enabled=1

hostscan_adaptive_dwell_mode=1

#disable probe request deferral
oce_enable_probe_req_deferral=0

adapt_dwell_lpf_weight=80

adapt_dwell_wifi_act_threshold=10

# Enable pkt log
# 1 - enable, 0 - disable
gEnablePacketLog=0

# Enable broadcast logging to the userspace entities
gMulticastHostFwMsgs=0

# Disable packetlog explicitly
gEnablePacketLog=0

# Force 1x1 for 2.4g SAP, P2P-GC/GO, 2x2 for STA
# gVdevTypeNss_2g=21846

# 0: Disable BPF packet filter
# 1: Enable BPF packet filter
gBpfFilterEnable=0

gActiveUcBpfMode=0
gActiveMcBcBpfMode=0

# 0: Disable force 1x1 on MTK solution AP
# 1: Enable force 1x1 on MTK solution AP
gForce1x1Exception=0

# set modulated DTIM interval
gEnableModulatedDTIM=3
gMaxLIModulatedDTIM=3

# groam_dense_rssi_thresh_offset - Sets dense roam RSSI threshold diff
groam_dense_rssi_thresh_offset=5

# Dense traffic threshold in kBps
gtraffic_threshold=50

# Set beacon missed count threshold
# if beacon missed counter > gRoamBmissFirstBcnt+gRoamBmissFinalBcnt,
# heartbeat error triggered
gRoamBmissFirstBcnt=10
gRoamBmissFinalBcnt=20

# To enabled/disable PER based roaming in FW
# 0: disabled
# 1: enabled for Rx traffic
# 2: enabled for Tx traffic
# 3: enabled for Tx and Rx traffic
gper_roam_enabled=3

# arp_ac_category - ARP access category
# Firmware by default categorizes ARP packets with VOICE TID.
# WME_AC_BE = 0 (Best effort)
# WME_AC_BK = 1 (Background)
# WME_AC_VI = 2 (Video)
# WME_AC_VO = 3 (Voice)
arp_ac_category=0
# Enable/Disable DTIM Synth
# 1- Enable DTIM Synth
# 0- Disable DTIM Synth
gEnableLPRx=0

#############################################
# MAWC related configurations
#############################################

# MAWCEnabled - Enable/Disable Motion Aided Wireless Connectivity Global
MAWCEnabled=0

# mawc_roam_enabled - Enable/Disable MAWC during roaming
mawc_roam_enabled=0

# Enable/Disable the Motion Aided Wireless Connectivity
# based NLO using this parameter
mawc_nlo_enabled=0

# Enable Packet filters before going into suspend
# will clear those when resume
# bit-0 : drop MAC multicast and IPv4 multicast
# bit-1 : drop MAC unicast and IPv4 multicast
# bit-2 : drop IPv4 broadcast
# bit-3 : drop XID - Exchange station Identification packet
# bit-4 : drop STP - Spanning Tree Protocol
# bit-5 : drop DTP/LLC/CDP
g_enable_packet_filter_bitmap=0

#Enable host side recovery
gEnableSelfRecovery=1

#enable/disable FT open feature
enable_ftopen=0

# This ini is used to allow STA+SAP SCC on LTE coex channel
# 0 - Disallow STA+SAP SCC on LTE coex channel
# 1 - Allow STA+SAP SCC on LTE coex channel
g_sta_sap_scc_on_lte_coex_chan=1

# enable/disable GCMP to fix throughput issue
gcmp_enabled=1

# Enable/Disable rtt sta mac randomization
enable_rtt_mac_randomization=1

# Create another interface during driver load
#gEnableConcurrentSTA=wlan1

#Enable/Disable SNR monitoring
gEnableSNRMonitoring=1

# WLM latency Enable
wlm_latency_enable=1

# WLM flags setting for ultralow level, bit9 for BMPS disabled
wlm_latency_flags_ultralow=0xe03

#Enable ETSI SRD channels by Xiaomi. Qualcom default value is disable
etsi13_srd_chan_in_master_mode=1

#Configures Channel Bonding in 24 GHz
gChannelBondingMode24GHz=0

# Allow STA+SAP SCC on DFS channel with master mode support disabled
g_sta_sap_scc_on_dfs_chan=1

# Enable wpa3 on 8150 device
sae_enabled=1

# Set IPA low/med/high bandwidth mbps
gIPALowBandwidthMbps=100
gIPAMediumBandwidthMbps=400
gIPAHighBandwidthMbps=800

# Enable/Disable force bandwidth voting during IPA suspend
gIPAForceVotingEnable=0
spectral_disable=1

gEnableSARV1toSARV2=1

gStaPrefer80MHzOver160MHz=1

# Timer waiting for interface up from the upper layer
gInterfaceChangeWait=2000

# Reduce the expiry time for avoid list and black list in drv.
avoid_list_expiry_time=3
black_list_expiry_time=3
# Improve threshold to move the Ap from avoid to blacklist
bad_bssid_counter_thresh=7

# Enable SoftAP on indoor channel, but Xiaomi's patch in driver only
# allow this when STA was connected on the same indoor channel.
gindoor_channel_support=1

END

# Note: Configuration parser would not read anything past the END marker


```

## `recovery/root/system/etc/recovery.fstab`

```text
# The filesystem that contains the filesystem checker binary (typically /system) cannot
# specify MF_CHECK, and must come before any filesystems that do specify MF_CHECK

#<src>                                                 <mnt_point>            <type>  <mnt_flags and options>                            <fs_mgr_flags>
/dev/block/by-name/metadata                             /metadata              ext4    noatime,nosuid,nodev,discard                         wait,check,formattable,wrappedkey,first_stage_mount
system                                                  /system                ext4    ro                                                   wait,slotselect,avb=vbmeta_system,logical,first_stage_mount,avb_keys=/avb/q-gsi.avbpubkey:/avb/r-gsi.avbpubkey:/avb/s-gsi.avbpubkey
system                                                  /system                erofs   ro                                                   wait,slotselect,avb=vbmeta_system,logical,first_stage_mount,avb_keys=/avb/q-gsi.avbpubkey:/avb/r-gsi.avbpubkey:/avb/s-gsi.avbpubkey
system_ext                                              /system_ext            ext4    ro                                                   wait,slotselect,avb=vbmeta_system,logical,first_stage_mount
system_ext                                              /system_ext            erofs   ro                                                   wait,slotselect,avb=vbmeta_system,logical,first_stage_mount
product                                                 /product               ext4    ro                                                   wait,slotselect,avb=vbmeta_system,logical,first_stage_mount
product                                                 /product               erofs   ro                                                   wait,slotselect,avb=vbmeta_system,logical,first_stage_mount
vendor                                                  /vendor                ext4    ro                                                   wait,slotselect,avb,logical,first_stage_mount
vendor                                                  /vendor                erofs   ro                                                   wait,slotselect,avb,logical,first_stage_mount
odm                                                     /odm                   ext4    ro                                                   wait,slotselect,avb,logical,first_stage_mount
odm                                                     /odm                   erofs   ro                                                   wait,slotselect,avb,logical,first_stage_mount
mi_ext                                                  /mi_ext                ext4    ro                                                   wait,slotselect,avb=vbmeta,logical,first_stage_mount,nofail
mi_ext                                                  /mi_ext                erofs   ro                                                   wait,slotselect,avb=vbmeta,logical,first_stage_mount,nofail
/dev/block/bootdevice/by-name/userdata                  /data                  f2fs    noatime,nosuid,nodev,discard,reserve_root=32768,resgid=1065,fsync_mode=nobarrier,inlinecrypt     latemount,wait,check,formattable,fileencryption=aes-256-xts:aes-256-cts:v2+inlinecrypt_optimized+wrappedkey_v0,metadata_encryption=aes-256-xts:wrappedkey_v0,keydirectory=/metadata/vold/metadata_encryption,quota,reservedsize=128M,checkpoint=fs
/dev/block/bootdevice/by-name/misc                      /misc                  emmc    defaults                                             defaults

```

## `recovery/root/system/etc/task_profiles.json`

```json
{
  "Attributes": [
    {
      "Name": "LowCapacityCPUs",
      "Controller": "cpuset",
      "File": "background/cpus"
    },
    {
      "Name": "HighCapacityCPUs",
      "Controller": "cpuset",
      "File": "foreground/cpus"
    },
    {
      "Name": "MaxCapacityCPUs",
      "Controller": "cpuset",
      "File": "top-app/cpus"
    },
    {
      "Name": "AudioAppCapacityCPUs",
      "Controller": "cpuset",
      "File": "audio-app/cpus"
    },
    {
      "Name": "MemStats",
      "Controller": "memory",
      "File": "memory.stat"
    },
    {
      "Name": "MemLimit",
      "Controller": "memory",
      "File": "memory.limit_in_bytes",
      "FileV2": "memory.max"
    },
    {
      "Name": "MemSoftLimit",
      "Controller": "memory",
      "File": "memory.soft_limit_in_bytes",
      "FileV2": "memory.low"
    },
    {
      "Name": "MemSwappiness",
      "Controller": "memory",
      "File": "memory.swappiness"
    },
    {
      "Name": "MemUsage",
      "Controller": "memory",
      "File": "memory.usage_in_bytes"
    },
    {
      "Name": "MemAndSwapUsage",
      "Controller": "memory",
      "File": "memory.memsw.usage_in_bytes"
    },
    {
      "Name": "MemPressureLevel",
      "Controller": "memory",
      "File": "memory.pressure_level"
    },
    {
      "Name": "MemCgroupEventControl",
      "Controller": "memory",
      "File": "cgroup.event_control"
    },
    {
      "Name": "UClampMin",
      "Controller": "cpu",
      "File": "cpu.uclamp.min"
    },
    {
      "Name": "UClampMax",
      "Controller": "cpu",
      "File": "cpu.uclamp.max"
    },
    {
      "Name": "UClampLatencySensitive",
      "Controller": "cpu",
      "File": "cpu.uclamp.latency_sensitive"
    },
    {
      "Name": "FreezerState",
      "Controller": "freezer",
      "File": "cgroup.freeze"
    }
  ],

  "Profiles": [
    {
      "Name": "HighEnergySaving",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "background"
          }
        }
      ]
    },
    {
      "Name": "Frozen",
      "Actions": [
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "FreezerState",
            "Value": "1"
          }
        }
      ]
    },
    {
      "Name": "Unfrozen",
      "Actions": [
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "FreezerState",
            "Value": "0"
          }
        }
      ]
    },
    {
      "Name": "NormalPerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "system"
          }
        }
      ]
    },
    {
      "Name": "ServicePerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "system-background"
          }
        }
      ]
    },
    {
      "Name": "HighPerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "foreground"
          }
        }
      ]
    },
    {
      "Name": "MaxPerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "top-app"
          }
        }
      ]
    },
    {
      "Name": "RealtimePerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "rt"
          }
        }
      ]
    },
    {
      "Name": "CameraServicePerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "camera-daemon"
          }
        }
      ]
    },

    {
      "Name": "CameraPreviewPerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "camera-daemon/preview"
          }
        }
      ]
    },
    {
      "Name": "AudioAppPerformance",
      "Actions" : [
        {
          "Name" : "JoinCgroup",
          "Params" :
          {
            "Controller": "schedtune",
            "Path": "audio-app"
          }
        }
      ]
    },
    {
      "Name": "NNApiHALPerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "nnapi-hal"
          }
        }
      ]
    },
    {
      "Name": "Dex2oatPerformance",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpu",
            "Path": "dex2oat"
          }
        }
      ]
    },
    {
      "Name": "CpuPolicySpread",
      "Actions": [
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "UClampLatencySensitive",
            "Value": "1"
          }
        }
      ]
    },
    {
      "Name": "CpuPolicyPack",
      "Actions": [
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "UClampLatencySensitive",
            "Value": "0"
          }
        }
      ]
    },

    {
      "Name": "VrKernelCapacity",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": ""
          }
        }
      ]
    },
    {
      "Name": "VrServiceCapacityLow",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "system/background"
          }
        }
      ]
    },
    {
      "Name": "VrServiceCapacityNormal",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "system"
          }
        }
      ]
    },
    {
      "Name": "VrServiceCapacityHigh",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "system/performance"
          }
        }
      ]
    },
    {
      "Name": "VrProcessCapacityLow",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "application/background"
          }
        }
      ]
    },
    {
      "Name": "VrProcessCapacityNormal",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "application"
          }
        }
      ]
    },
    {
      "Name": "VrProcessCapacityHigh",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "application/performance"
          }
        }
      ]
    },

    {
      "Name": "ProcessCapacityLow",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "background"
          }
        }
      ]
    },
    {
      "Name": "ProcessCapacityNormal",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": ""
          }
        }
      ]
    },
    {
      "Name": "ProcessCapacityHigh",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "foreground"
          }
        }
      ]
    },
    {
      "Name": "ProcessCapacityMax",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "top-app"
          }
        }
      ]
    },

    {
      "Name": "ServiceCapacityLow",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "system-background"
          }
        }
      ]
    },
    {
      "Name": "ServiceCapacityRestricted",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "restricted"
          }
        }
      ]
    },
    {
      "Name": "CameraServiceCapacity",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "camera-daemon"
          }
        }
      ]
    },
    {
      "Name": "AudioAppCapacity",
      "Actions" : [
        {
          "Name" : "JoinCgroup",
          "Params" :
          {
            "Controller": "cpuset",
            "Path": "audio-app"
          }
        }
      ]
    },

    {
      "Name": "BlkIOForeground",
      "Actions" : [
        {
          "Name" : "JoinCgroup",
          "Params" :
          {
            "Controller": "blkio",
            "Path": ""
          }
        }
      ]
    },
    {
      "Name": "BlkIOBackground",
      "Actions" : [
        {
          "Name" : "JoinCgroup",
          "Params" :
          {
            "Controller": "blkio",
            "Path": "bg"
          }
        }
      ]
    },
    {
      "Name": "LowIoPriority",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "blkio",
            "Path": "background"
          }
        }
      ]
    },
    {
      "Name": "NormalIoPriority",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "blkio",
            "Path": ""
          }
        }
      ]
    },
    {
      "Name": "HighIoPriority",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "blkio",
            "Path": ""
          }
        }
      ]
    },
    {
      "Name": "MaxIoPriority",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "blkio",
            "Path": ""
          }
        }
      ]
    },

    {
      "Name": "TimerSlackHigh",
      "Actions": [
        {
          "Name": "SetTimerSlack",
          "Params":
          {
            "Slack": "40000000"
          }
        }
      ]
    },
    {
      "Name": "TimerSlackNormal",
      "Actions": [
        {
          "Name": "SetTimerSlack",
          "Params":
          {
            "Slack": "50000"
          }
        }
      ]
    },

    {
      "Name": "SFMainPolicy",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "system-background"
          }
        }
      ]
    },
    {
      "Name": "SFRenderEnginePolicy",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "cpuset",
            "Path": "system-background"
          }
        }
      ]
    },

    {
      "Name": "PerfBoost",
      "Actions": [
        {
          "Name": "SetClamps",
          "Params":
          {
            "Boost": "50%",
            "Clamp": "0"
          }
        }
      ]
    },
    {
      "Name": "PerfClamp",
      "Actions": [
        {
          "Name": "SetClamps",
          "Params":
          {
            "Boost": "0",
            "Clamp": "30%"
          }
        }
      ]
    },

    {
      "Name": "LowMemoryUsage",
      "Actions": [
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "MemSoftLimit",
            "Value": "16MB"
          }
        },
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "MemSwappiness",
            "Value": "150"

          }
        }
      ]
    },
    {
      "Name": "HighMemoryUsage",
      "Actions": [
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "MemSoftLimit",
            "Value": "512MB"
          }
        },
        {
          "Name": "SetAttribute",
          "Params":
          {
            "Name": "MemSwappiness",
            "Value": "100"
          }
        }
      ]
    },
    {
      "Name": "SystemMemoryProcess",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "memory",
            "Path": "system"
          }
        }
      ]
    },
    {
      "Name": "MemoryFreezeProcess",
      "Actions": [
        {
          "Name": "JoinCgroup",
          "Params":
          {
            "Controller": "memory",
            "Path": "freeze-app"
          }
        }
      ]
    }
  ],

  "AggregateProfiles": [
    {
      "Name": "SCHED_SP_DEFAULT",
      "Profiles": [ "TimerSlackNormal" ]
    },
    {
      "Name": "SCHED_SP_BACKGROUND",
      "Profiles": [ "HighEnergySaving", "LowIoPriority", "TimerSlackHigh" ]
    },
    {
      "Name": "SCHED_SP_FOREGROUND",
      "Profiles": [ "HighPerformance", "HighIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "SCHED_SP_TOP_APP",
      "Profiles": [ "MaxPerformance", "MaxIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "SCHED_SP_SYSTEM",
      "Profiles": [ "ServicePerformance", "LowIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "VMCompilationPerformance",
      "Profiles": [ "HighPerformance", "ProcessCapacityHigh", "LowIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "SCHED_SP_RT_APP",
      "Profiles": [ "RealtimePerformance", "MaxIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "CPUSET_SP_DEFAULT",
      "Profiles": [ "TimerSlackNormal" ]
    },
    {
      "Name": "CPUSET_SP_BACKGROUND",
      "Profiles": [ "HighEnergySaving", "ProcessCapacityLow", "LowIoPriority", "TimerSlackHigh" ]
    },
    {
      "Name": "CPUSET_SP_FOREGROUND",
      "Profiles": [ "HighPerformance", "ProcessCapacityHigh", "HighIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "CPUSET_SP_TOP_APP",
      "Profiles": [ "MaxPerformance", "ProcessCapacityMax", "MaxIoPriority", "TimerSlackNormal" ]
    },
    {
      "Name": "CPUSET_SP_SYSTEM",
      "Profiles": [ "ServiceCapacityLow", "TimerSlackNormal" ]
    },
    {
      "Name": "CPUSET_SP_RESTRICTED",
      "Profiles": [ "ServiceCapacityRestricted", "TimerSlackNormal" ]
    },
    {
      "Name": "Dex2OatBootComplete",
      "Profiles": [ "Dex2oatPerformance", "LowIoPriority", "TimerSlackHigh" ]
    },
    {
      "Name": "OtaProfiles",
      "Profiles": [ "ServiceCapacityLow", "LowIoPriority", "HighEnergySaving" ]
    }
  ]
}

```

## `recovery/root/system/etc/twrp.flags`

```text
# Android fstab file.
# The filesystem that contains the filesystem checker binary (typically /system) cannot
# specify MF_CHECK, and must come before any filesystems that do specify MF_CHECK

# mount point  fstype  device                             device2                flags

/metadata      ext4    /dev/block/bootdevice/by-name/metadata                    flags=display="Metadata";backup=1;wrappedkey
/data          f2fs    /dev/block/bootdevice/by-name/userdata                    flags=fileencryption=aes-256-xts:aes-256-cts:v2+inlinecrypt_optimized+wrappedkey_v0,metadata_encryption=aes-256-xts:wrappedkey_v0,keydirectory=/metadata/vold/metadata_encryption
/boot          emmc    /dev/block/bootdevice/by-name/boot                        flags=display="Boot";backup=1;flashimg=1;slotselect;wipeingui
/dtbo          emmc    /dev/block/bootdevice/by-name/dtbo                        flags=display="Dtbo";backup=1;flashimg=1;slotselect;wipeingui
/vendor_boot   emmc    /dev/block/bootdevice/by-name/vendor_boot                 flags=display="Vendor_boot";backup=1;flashimg=1;slotselect;wipeingui
/vbmeta        emmc    /dev/block/bootdevice/by-name/vbmeta                      flags=display="Vbmeta";backup=1;flashimg=1;slotselect
/vbmeta_system emmc    /dev/block/bootdevice/by-name/vbmeta_system               flags=display="Vbmeta_System";backup=1;flashimg=1;slotselect
/cust          ext4    /dev/block/bootdevice/by-name/cust                        flags=display="Cust"
/misc          emmc    /dev/block/bootdevice/by-name/misc
/modem_a       emmc    /dev/block/bootdevice/by-name/modem_a                     flags=backup=1;display="Modem_a"
/bluetooth_a   emmc    /dev/block/bootdevice/by-name/bluetooth_a                 flags=backup=1;subpartitionof=/modem_a
/dsp_a         emmc    /dev/block/bootdevice/by-name/dsp_a                       flags=backup=1;subpartitionof=/modem_a
/modem_b       emmc    /dev/block/bootdevice/by-name/modem_b                     flags=backup=1;display="Modem_b"
/bluetooth_b   emmc    /dev/block/bootdevice/by-name/bluetooth_b                 flags=backup=1;subpartitionof=/modem_b
/dsp_b         emmc    /dev/block/bootdevice/by-name/dsp_b                       flags=backup=1;subpartitionof=/modem_b
/efs1          emmc    /dev/block/bootdevice/by-name/modemst1                    flags=backup=1;display="EFS"
/efs2          emmc    /dev/block/bootdevice/by-name/modemst2                    flags=backup=1;subpartitionof=/efs1
/efsc          emmc    /dev/block/bootdevice/by-name/fsc                         flags=backup=1;subpartitionof=/efs1
/efsg          emmc    /dev/block/bootdevice/by-name/fsg                         flags=backup=1;subpartitionof=/efs1
/persist       ext4    /dev/block/bootdevice/by-name/persist                     flags=backup=1;display="Persist"
/persist_image emmc    /dev/block/bootdevice/by-name/persist                     flags=backup=0;display="persist";flashimg=1
/frp           emmc    /dev/block/bootdevice/by-name/frp                         flags=backup=0;display="FRP";flashimg=1

# Removable storage
/usbstorage    auto    /dev/block/sdg1                    /dev/block/sdg         flags=fsflags=utf8;display="USB Storage";storage;wipeingui;removable

```

## `recovery/root/system/etc/vintf/manifest.xml`

```xml
<!--
    Input:
        manifest.xml
        framework_manifest.xml
-->
<manifest version="2.0" type="framework">
    <hal format="hidl">
        <name>android.frameworks.displayservice</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IDisplayService</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IDisplayService/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.frameworks.schedulerservice</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISchedulingPolicyService</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ISchedulingPolicyService/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.frameworks.sensorservice</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISensorManager</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ISensorManager/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hidl.manager</name>
        <transport>hwbinder</transport>
        <version>1.2</version>
        <interface>
            <name>IServiceManager</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.2::IServiceManager/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hidl.memory</name>
        <transport arch="32+64">passthrough</transport>
        <version>1.0</version>
        <interface>
            <name>IMapper</name>
            <instance>ashmem</instance>
        </interface>
        <fqname>@1.0::IMapper/ashmem</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hidl.token</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ITokenManager</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ITokenManager/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.system.net.netd</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>INetd</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.1::INetd/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.system.wifi.keystore</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IKeystore</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IKeystore/default</fqname>
    </hal>
    <hal format="native">
        <name>netutils-wrapper</name>
        <version>1.0</version>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.qccsyshal</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IQccsyshal</name>
            <instance>qccsyshal</instance>
        </interface>
        <fqname>@1.0::IQccsyshal/qccsyshal</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.atcmdfwd</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IAtCmdFwd</name>
            <instance>AtCmdFwdService</instance>
        </interface>
        <fqname>@1.0::IAtCmdFwd/AtCmdFwdService</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.sigma_miracast</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>Isigma_miracast</name>
            <instance>sigmahal</instance>
        </interface>
        <fqname>@1.0::Isigma_miracast/sigmahal</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.systemhelper</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISystemEvent</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>ISystemResource</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ISystemEvent/default</fqname>
        <fqname>@1.0::ISystemResource/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.wifi.keystore</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IKeystoreExt</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IKeystoreExt/default</fqname>
    </hal>
    <system-sdk>
        <version>28</version>
        <version>29</version>
        <version>30</version>
    </system-sdk>
</manifest>

```

## `recovery/root/system/etc/vintf/manifest/android.hidl.allocator@1.0-service.xml`

```xml
<manifest version="1.0" type="framework">
    <hal>
        <name>android.hidl.allocator</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IAllocator</name>
            <instance>ashmem</instance>
        </interface>
    </hal>
</manifest>

```

## `recovery/root/system/etc/vintf/manifest/android.system.suspend@1.0-service.xml`

```xml
<manifest version="1.0" type="framework">
    <hal>
        <name>android.system.suspend</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISystemSuspend</name>
            <instance>default</instance>
        </interface>
    </hal>
</manifest>

```

## `recovery/root/system/etc/wifi/wpa_supplicant.conf`

```text
ctrl_interface=/tmp/recovery/sockets
disable_scan_offload=1
p2p_disabled=1
tdls_external_control=1
bss_max_count=400
pmf=1
bss_no_flush_when_down=1
driver_param="use_p2p_group_interface=1 no_rrm=1"
update_config=1
eapol_version=1
ap_scan=1
fast_reauth=1
p2p_add_cli_chan=1
oce=1

```

## `recovery/root/ueventd.qcom.rc`

```bash
# Copyright (c) 2012-2015, 2017-2020, The Linux Foundation. All rights reserved.
#
# Redistribution and use in source and binary forms, with or without
# modification, are permitted provided that the following conditions are met:
#     * Redistributions of source code must retain the above copyright
#       notice, this list of conditions and the following disclaimer.
#     * Redistributions in binary form must reproduce the above copyright
#       notice, this list of conditions and the following disclaimer in the
#       documentation and/or other materials provided with the distribution.
#     * Neither the name of The Linux Foundation nor
#       the names of its contributors may be used to endorse or promote
#       products derived from this software without specific prior written
#       permission.
#
# THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
# AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
# IMPLIED WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
# NON-INFRINGEMENT ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR
# CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
# EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
# PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
# OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
# WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
# OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF
# ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
#

# Firmware directory Path
# Below macro will be read by uevent and path will
# be added to search path for firmware loading
firmware_directories /cust/gpu/firmware/ /cust/audio/firmware/ /vendor/firmware_mnt/image/ /system/etc/firmware/ /vendor/firmware/

# the DIAG device node is not world writable/readable.
/dev/diag                 0660   system     oem_2901
/dev/mhi_*_pipe_4         0660   system     system

/dev/xlog                 0660   system     audio

/dev/genlock              0666   system     system
/dev/wlan                 0660   wifi       wifi
/dev/kgsl                 0666   system     system
/dev/kgsl-3d0             0666   system     system
/dev/kgsl-2d0             0666   root       root
/dev/kgsl-2d1             0666   root       root
/dev/ion                  0664   system     system
/dev/membuf               0664   system     system
/dev/rtc0                 0660   system     system
/dev/smd0                 0660   system     system
/dev/smd4                 0660   system     system
/dev/smd_cxm_qmi          0640   radio      radio
/dev/smd5                 0660   system     system
/dev/smd6                 0660   system     system
/dev/smd7                 0660   bluetooth  bluetooth
/dev/ccid_bridge          0660   system     system
/dev/ipa                  0660   radio      radio
/dev/wwan_ioctl           0660   radio      radio
/dev/ipaNatTable          0660   radio      radio
/dev/rmnet_ctrl           0660   usb        usb
/dev/dpl_ctrl             0660   usb        usb
/dev/ipa_odl_ctl          0660   radio      radio
/dev/ipa_adpl             0660   system     oem_2905
/dev/synx_device          0660   root       camera
/dev/hab                  0666   system     system
/dev/iio:device*          0664   system     system

#permissions for UFS RPMB BSG device node
/dev/0:0:0:49476          0600   system     system

#permissions for CSVT
/dev/smd11                0660   radio      radio

#permsissions for BT/FM
/dev/smd2                 0660   bluetooth  bluetooth
/dev/smd3                 0660   bluetooth  bluetooth
/dev/btpower              0660   bluetooth  system

#permissions for pta
/dev/pta                  0660   system     system

/dev/radio0               0640   system     system
/dev/rfcomm0              0660   bluetooth  bluetooth
/dev/ttyUSB0              0660   bluetooth  bluetooth
/dev/smdcntl0             0640   radio      radio
/dev/smdcntl1             0640   radio      radio
/dev/smdcntl2             0640   radio      radio
/dev/smdcntl3             0640   radio      radio
/dev/smdcntl4             0640   radio      radio
/dev/smdcntl5             0640   radio      radio
/dev/smdcntl6             0640   radio      radio
/dev/smdcntl7             0640   radio      radio
/dev/smdcntl8             0640   radio      radio
/dev/smdcnt_rev0          0640   radio      radio
/dev/smdcnt_rev1          0640   radio      radio
/dev/smdcnt_rev2          0640   radio      radio
/dev/smdcnt_rev3          0640   radio      radio
/dev/smdcnt_rev4          0640   radio      radio
/dev/smdcnt_rev5          0640   radio      radio
/dev/smdcnt_rev6          0640   radio      radio
/dev/smdcnt_rev7          0640   radio      radio
/dev/smdcnt_rev8          0640   radio      radio
/dev/smuxctl32            0640   radio      radio
/dev/sdioctl0             0640   radio      radio
/dev/sdioctl1             0640   radio      radio
/dev/sdioctl2             0640   radio      radio
/dev/sdioctl3             0640   radio      radio
/dev/sdioctl4             0640   radio      radio
/dev/sdioctl5             0640   radio      radio
/dev/sdioctl6             0640   radio      radio
/dev/sdioctl7             0640   radio      radio
/dev/sdioctl8             0640   radio      radio
/dev/rmnet_mux_ctrl       0640   radio      radio
/dev/hsicctl0             0640   radio      radio
/dev/hsicctl1             0640   radio      radio
/dev/hsicctl2             0640   radio      radio
/dev/hsicctl3             0640   radio      radio
/dev/hsicctl4             0640   radio      radio
/dev/hsicctl5             0640   radio      radio
/dev/hsicctl6             0640   radio      radio
/dev/hsicctl7             0640   radio      radio
/dev/hsicctl8             0640   radio      radio
/dev/hsicctl9             0640   radio      radio
/dev/hsicctl10            0640   radio      radio
/dev/hsicctl11            0640   radio      radio
/dev/hsicctl12            0640   radio      radio
/dev/hsicctl13            0640   radio      radio
/dev/hsicctl14            0640   radio      radio
/dev/hsicctl15            0640   radio      radio
/dev/hsicctl16            0640   radio      radio
/dev/mhi_*_pipe_14        0640   radio      radio
/dev/mhi_*_pipe_16        0640   radio      radio
/dev/mhi_*_pipe_32        0640   radio      radio
/dev/at_usb0              0640   radio      radio
/dev/at_mdm0              0640   radio      radio
/dev/video*               0660   system     camera
/dev/cvp*                 0660   system     camera
/dev/media*               0660   system     camera
/dev/v4l-subdev*          0660   system     camera
/dev/qseecom              0660   system     drmrpc
/dev/qce                  0660   system     drmrpc
/dev/smcinvoke            0660   system     drmrpc
/dev/qsee_ipc_irq_spss    0660   system     drmrpc
/dev/seemplog             0660   system     system
/dev/pft                  0660   system     drmrpc
/dev/spcom                0660   system     system
/dev/spss_utils           0660   system     system
/dev/sp_kernel            0660   system     system
/dev/sp_nvm               0660   system     system
/dev/sp_ssr               0660   system     system
/dev/sp_keymaster         0660   system     system
/dev/sp_keymaster_ssr     0660   system     system
/dev/sec_nvm_*            0660   system     system
/dev/cryptoapp            0660   system     system
/dev/spdaemon_ssr         0660   system     system
/dev/spu_hal_ssr          0660   system     system
/dev/iuicc*               0660   system     system
/dev/gemini0              0660   system     camera
/dev/jpeg0                0660   system     camera
/dev/jpeg1                0660   system     camera
/dev/jpeg2                0660   system     camera
/dev/jpeg3                0660   system     camera
/dev/adsprpc-smd          0664   system     system
/dev/adsprpc-smd-secure   0644   system     system
/dev/system_health_monitor 0644  radio      system
/dev/mdss_rotator         0664   system     system

#QDSS
/dev/byte-cntr            0660   system    oem_2902
/dev/mhi_qdss             0660   system    oem_2902
/sys/class/qdss_bridge/mhi_qdss  mode      0660     system   oem_2902

#qg
/dev/qg                   0660  system     system
/dev/qg_battery           0660  system     system

# Elliptic
/dev/elliptic0            0644   system       system
/dev/elliptic1            0644   system       system

#qvr
/dev/qvr_external_sensor_ioctl      0660  system  system
/sys/kernel/qvr_external_sensor fd  0660  system  system

# wlan
/dev/wcnss_wlan           0660   system     system
/dev/wcnss_ctrl           0660   system     system
/sys/devices/soc/a000000.qcom,wcnss-wlan/net/wlan0/queues/rx-* rps_cpus           0660   system     system
/sys/devices/soc/a000000.qcom,wcnss-wlan/net/p2p0/queues/rx-* rps_cpus            0660   system     system
/sys/devices/platform/soc/18800000.qcom,icnss/net/wlan*/queues/rx-* rps_cpus      0660   system     system
/sys/devices/platform/soc/1c00000.qcom,pcie/pci0000:00/0000:00:00.0/0000:01:00.0/net/wlan*/queues/rx-* rps_cpus      0660   system     system
/dev/spidev0.0            0660   system     audio
/dev/i2c-7                0660   system     audio
/dev/msm_camera/*         0660   system     camera
/dev/gemini/              0660   system     camera
/dev/mercury0             0660   system     camera
/dev/msm_vidc_reg         0660   system     audio
/dev/msm_vidc_dec         0660   system     audio
/dev/msm_vidc_dec_sec     0660   system     audio
/dev/msm_vidc_enc         0660   system     audio
/dev/msm_rotator          0660   system     system
/dev/sdsprpc-smd          0660   system     system

#permissions for audio
/dev/wcd_dsp0_control     0660   system     audio
/dev/wcd-dsp-glink        0660   system     audio
/dev/audio_slimslave      0660   system     audio
/dev/msm_qcelp            0660   system     audio
/dev/msm_evrc             0660   system     audio
/dev/msm_wma              0660   system     audio
/dev/msm_wmapro           0660   system     audio
/dev/msm_alac             0660   system     audio
/dev/msm_ape              0660   system     audio
/dev/msm_amrnb            0660   system     audio
/dev/msm_amrwb            0660   system     audio
/dev/msm_amrwbplus        0660   system     audio
/dev/msm_aac              0660   system     audio
/dev/msm_multi_aac        0660   system     audio
/dev/msm_aac_in           0660   system     audio
/dev/msm_qcelp_in         0660   system     audio
/dev/msm_evrc_in          0660   system     audio
/dev/msm_amrnb_in         0660   system     audio
/dev/msm_amrwb_in         0660   system     audio
/dev/msm_a2dp_in          0660   system     audio
/dev/msm_ac3              0660   system     audio
/dev/msm_audio_cal        0660   system     audio
/dev/msm_hweffects        0660   system     audio
/dev/msm_cad              0660   system     audio
/dev/msm_fm               0660   system     audio
/dev/msm_mvs              0660   system     audio
/dev/msm_pcm_lp_dec       0660   system     audio
/dev/msm_preproc_ctl      0660   system     audio
/dev/msm_rtac             0660   system     audio
/dev/msm_voicememo        0660   system     audio
/dev/ttyHSL1              0660   system     system
/dev/ttyHS1               0660   system     system
/dev/mdm                  0660   system     radio
/sys/devices/virtual/smdpkt/smdcntl*       open_timeout   0664 radio radio
/dev/sdio_tty_ciq_00      0660   system     system
/dev/tty_sdio_00          0660   system     system
/dev/ttyGS0               0660   system     system
/dev/i2c-5                0660   media       media
/dev/avtimer              0660   system     audio
/dev/spidev2.0            0660   system     audio

# DVB devices
/dev/dvb/adapter0/demux*  0440   media       media
/dev/dvb/adapter0/dvr*    0660   media       media
/dev/dvb/adapter0/video*  0660   media       media

# Broadcast devices
/dev/tsc_mux0             0660   media       media
/dev/tsc_ci0              0660   media       media

# sensors
/dev/sensors              0660   system     system
/sys/devices/i2c-12/12-*  pollrate_ms 0664 system system
/sys/devices/f9925000.i2c/i2c-0/0-*                 enable         0660    input    system
/sys/devices/f9925000.i2c/i2c-0/0-*                 poll_delay     0660    input    system
/sys/devices/soc.0/78b6000.i2c/i2c-0/0-*            enable         0660    input    system
/sys/devices/soc.0/78b6000.i2c/i2c-0/0-*            poll_delay     0660    input    system
/sys/devices/soc.0/78b6000.i2c/i2c-0/0-*            enable_wakeup  0660    input    system
/sys/devices/soc.0/78b6000.i2c/i2c-0/0-*            max_latency    0660    input    system
/sys/devices/soc.0/78b6000.i2c/i2c-0/0-*            flush          0660    input    system
/sys/devices/soc.0/78b6000.i2c/i2c-0/0-*            calibrate      0660    input    system
/sys/devices/soc.0/78b5000.i2c/i2c-1/1-*            enable         0660    input    system
/sys/devices/soc.0/78b5000.i2c/i2c-1/1-*            poll_delay     0660    input    system
/sys/devices/soc.0/78b5000.i2c/i2c-1/1-*            enable_wakeup  0660    input    system
/sys/devices/soc.0/78b5000.i2c/i2c-1/1-*            max_latency    0660    input    system
/sys/devices/soc.0/78b5000.i2c/i2c-1/1-*            flush          0660    input    system
/sys/devices/soc.0/78b5000.i2c/i2c-1/1-*            calibrate      0660    input    system
/sys/devices/virtual/optical_sensors/proximity      ps_adc         0660    input    system
/sys/devices/virtual/optical_sensors/proximity      ps_poll_delay  0660    input    system
/sys/devices/virtual/optical_sensors/lightsensor    ls_auto        0660    input    system
/sys/devices/virtual/optical_sensors/lightsensor    ls_poll_delay  0660    input    system
/sys/devices/virtual/input/input*                   poll           0660    input    system
/sys/devices/virtual/input/input*                   pollrate_ms    0660    input    system
/sys/devices/soc/78b7000.i2c/i2c-3/3-0020/input/input*    secure_touch         0440   system  drmrpc
/sys/devices/soc/78b7000.i2c/i2c-3/3-0020/input/input*    secure_touch_enable  0660   system  drmrpc
/sys/devices/soc/78b7000.i2c/i2c-3/3-0038/input/input*    secure_touch         0440   system  drmrpc
/sys/devices/soc/78b7000.i2c/i2c-3/3-0038/input/input*    secure_touch_enable  0660   system  drmrpc
/sys/devices/soc/78b7000.i2c/i2c-3/3-004b/input/input*    secure_touch         0440   system  drmrpc
/sys/devices/soc/78b7000.i2c/i2c-3/3-004b/input/input*    secure_touch_enable  0660   system  drmrpc
/sys/devices/soc/c179000.i2c/i2c-5/5-0020/input/input*    secure_touch         0440   system  drmrpc
/sys/devices/soc/c179000.i2c/i2c-5/5-0020/input/input*    secure_touch_enable  0660   system  drmrpc
/sys/devices/platform/soc/a98000.i2c/i2c-2/2-0020/input/input*  secure_touch          0440 system drmrpc
/sys/devices/platform/soc/a98000.i2c/i2c-2/2-0020/input/input*  secure_touch_enable   0660 system drmrpc
/sys/devices/platform/soc/a84000.i2c/i2c-2/2-0020/input/input*  secure_touch          0440 system drmrpc
/sys/devices/platform/soc/a84000.i2c/i2c-2/2-0020/input/input*  secure_touch_enable   0660 system drmrpc

# GNSS Device premissions
/dev/gnss_sirf             0660   gps     gps

# laser sensor access
/sys/devices/virtual/input/input*                   enable_ps_sensor 0660  system   input
/sys/devices/virtual/input/input*                   set_delay_ms     0660  system   input
/sys/devices/virtual/input/input*                   do_flush         0660  system   input

# vm_bms
/dev/vm_bms               0660   system     system
/dev/battery_data         0660   system     system

# wlan
/dev/wcnss_wlan           0660   system     system
/dev/wcnss_ctrl           0660   system     system
/sys/devices/soc/600000.qcom,pcie/pci0000:00/0000:00:00.0/0000:01:00.0/net/wlan0/queues/rx-* rps_cpus 0660 system system
/sys/devices/soc/600000.qcom,pcie/pci0000:00/0000:00:00.0/0000:01:00.0/net/p2p0/queues/rx-* rps_cpus 0660 system system

#nfc permissions
/dev/nfc-nci              0660    nfc         nfc
/dev/nq-nci               0660    nfc         nfc
/dev/assd                 0660    nfc         nfc

# UIO devices
/dev/uio0                 0660   system     system
/dev/uio1                 0660   system     system
/dev/uio2                 0660   system     system

#spi ir nodes
/dev/ir_spi               0660   system     system

# SSR devices
/dev/subsys_*         0640   system     system

# Ultrasound device
/dev/usf1                 0660   system     system

# Ramdump devices
/dev/ramdump*             0640   system     system

# Fingerprint device
/dev/qbt*                 0660   system     system
/sys/class/fts/touch_aoi aoi_set 0660 root system
/sys/class/fts/touch_aoi power_set 0660 root system

#ImproveTouch device
/dev/hbtp_input           0660   system     system
/dev/hbtp_vm              0660   system     system

# Add device block for FRP
/dev/block/platform/soc/7824900.sdhci/by-name/config    0600   system     system
/dev/block/platform/soc/7464900.sdhci/by-name/frp       0600   system     system
/dev/block/platform/soc/624000.ufshc/by-name/frp        0600   system     system
/dev/block/platform/soc/1da4000.ufshc/by-name/frp       0600   system     system
/dev/block/platform/soc/c0c4000.sdhci/by-name/frp       0600   system     system
/dev/block/platform/soc/1d84000.ufshc/by-name/frp       0600   system     system
/dev/block/platform/soc/7c4000.sdhci/by-name/frp        0600   system     system
/dev/block/platform/soc/4744000.sdhci/by-name/frp       0600   system     system
/dev/block/platform/soc/4804000.ufshc/by-name/frp       0600   system     system

# This is temporary while using SD card for initial bring-up
/dev/block/platform/soc/8804000.sdhci/by-name/frp       0600   system     system

# Kmsg device
/dev/kmsg                                               0620   root       system

# mius iio devices
/dev/iio:device*                                        0660   system     system
/sys/devices/platform/us_prox.0/iio:device* buffer/enable                  0600 system system
/sys/devices/platform/us_prox.0/iio:device* scan_elements/in_proximity_en  0600 system system
/sys/devices/platform/us_prox.0/iio:device* scan_elements/in_timestamp_en  0600 system system

# LED class devices
/sys/class/leds/red      delay_on     0640    system    system
/sys/class/leds/red      delay_off    0640    system    system
/sys/class/leds/red      breath       0640    system    system
/sys/class/leds/red      trigger      0640    system    system
/sys/class/leds/green    delay_on     0640    system    system
/sys/class/leds/green    delay_off    0640    system    system
/sys/class/leds/green    breath       0640    system    system
/sys/class/leds/green    trigger      0640    system    system
/sys/class/leds/blue     delay_on     0640    system    system
/sys/class/leds/blue     delay_off    0640    system    system
/sys/class/leds/blue     breath       0640    system    system
/sys/class/leds/blue     trigger      0640    system    system

# NPU device
/dev/msm_npu             0644   system     system

# USB role switch
/sys/class/dual_role_usb/*	data_role	0660	system	system
/sys/class/dual_role_usb/*	power_role	0660	system	system
/sys/class/dual_role_usb/*	mode		0660	system	system

#Memory Offline
/sys/devices/system/memory/memory* state    0660 system system

/sys/devices/virtual/hdcp/msm_hdcp  min_level_change 0664    system  graphics

#KGSL
/sys/class/kgsl/kgsl-3d0    perfcounter              0660    root    shell

# sys-fs display
/sys/class/graphics/fb*     hpd                      0664    system  graphics
/sys/class/graphics/fb*     res_info                 0664    system  graphics
/sys/class/graphics/fb*     vendor_name              0664    system  graphics
/sys/class/graphics/fb*     product_description      0664    system  graphics
/sys/class/graphics/fb*     video_mode               0664    system  graphics
/sys/class/graphics/fb*     format_3d                0664    system  graphics
/sys/class/graphics/fb*     s3d_mode                 0664    system  graphics
/sys/class/graphics/fb*     dynamic_fps              0664    system  graphics
/sys/class/graphics/fb*     msm_fb_dfps_mode         0664    system  graphics
/sys/class/graphics/fb*     hdr_stream               0664    system  graphics
/sys/class/graphics/fb*     cec/enable               0664    system  graphics
/sys/class/graphics/fb*     cec/logical_addr         0664    system  graphics
/sys/class/graphics/fb*     cec/rd_msg               0664    system  graphics
/sys/class/graphics/fb*     pa                       0664    system  graphics
/sys/class/graphics/fb*     cec/wr_msg               0600    system  graphics
/sys/class/graphics/fb*     hdcp/tp                  0664    system  graphics
/sys/class/graphics/fb*     hdcp2p2/min_level_change 0660    system  graphics
/sys/class/graphics/fb*     hdmi_audio_cb            0600    audioserver audio

/sys/class/graphics/fb*     lineptr_value            0664    system  graphics
/sys/class/graphics/fb*     msm_fb_persist_mode      0664    system  graphics

/sys/class/graphics/fb0     idle_time                0664    system  graphics
/sys/class/graphics/fb0     dynamic_fps              0664    system  graphics
/sys/class/graphics/fb0     dyn_pu                   0664    system  graphics
/sys/class/graphics/fb0     modes                    0664    system  graphics
/sys/class/graphics/fb0     mode                     0664    system  graphics
/sys/class/graphics/fb0     msm_cmd_autorefresh_en   0664    system  graphics

#asm330 sensor
#common sensors files
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   buffer/enable                   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   buffer/length                   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   buffer/watermark                0664   system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   discharded_samples              0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   current_timestamp_clock         0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   hwfifo_flush                    0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   hwfifo_watermark                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   hwfifo_watermark_max            0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   mount_matrix                    0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   name                            0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   sampling_frequency              0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   sampling_frequency_available    0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_timestamp_en   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_timestamp_index 0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_timestamp_type 0664    system  system

# standard iio accel attributes
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_scale_available        0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_x_raw                  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_x_scale                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_y_raw                  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_y_scale                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_z_raw                  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_accel_z_scale                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_x_en     0664   system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_x_index  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_x_type   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_y_en     0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_y_index  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_y_type   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_z_en     0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_z_index  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_accel_z_type   0664    system  system

# standard iio gyro attributes
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_scale_available      0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_x_raw                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_x_scale              0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_y_raw                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_y_scale              0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_z_raw                0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_anglvel_z_scale              0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_x_en   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_x_index 0664   system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_x_type  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_y_en    0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_y_index 0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_y_type  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_z_en    0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_z_index 0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   scan_elements/in_anglvel_z_type  0664    system  system


# standard iio temp attributes
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_temp_offset                  0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_temp_raw                     0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_temp_scale                   0664    system  system
/sys/devices/platform/soc/*.i2c/i2c-*/*-*/iio:device*   in_temp_scale_available         0664    system  system

# socinfo
/sys/devices/soc0           serial_number            0000    root    root
```

## `recovery/root/vendor/etc/init/aera-gralloc.rc`

```bash
# Copyright (C) 2026 AERA Recovery Project contributors
# SPDX-License-Identifier: Apache-2.0

service aera-gralloc /vendor/bin/hw/vendor.qti.hardware.display.allocator-service
    class hal
    user root
    group root graphics drmrpc
    seclabel u:r:recovery:s0
    interface android.hardware.graphics.allocator@3.0::IAllocator default
    interface android.hardware.graphics.allocator@4.0::IAllocator default
    setenv LD_LIBRARY_PATH /cust/gpu/lib64:/cust/gpu/lib64/egl:/vendor/lib64:/system/lib64

```

## `recovery/root/vendor/etc/vintf/manifest.xml`

```xml
<!--
    Input:
        manifest.xml
        c2_manifest.xml
-->
<manifest version="2.0" type="device" target-level="5">
    <hal format="hidl">
        <name>android.hardware.audio</name>
        <transport>hwbinder</transport>
        <version>6.0</version>
        <interface>
            <name>IDevicesFactory</name>
            <instance>default</instance>
        </interface>
        <fqname>@6.0::IDevicesFactory/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.audio.effect</name>
        <transport>hwbinder</transport>
        <version>6.0</version>
        <interface>
            <name>IEffectsFactory</name>
            <instance>default</instance>
        </interface>
        <fqname>@6.0::IEffectsFactory/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.bluetooth</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IBluetoothHci</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IBluetoothHci/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.bluetooth.audio</name>
        <transport>hwbinder</transport>
        <version>2.0</version>
        <interface>
            <name>IBluetoothAudioProvidersFactory</name>
            <instance>default</instance>
        </interface>
        <fqname>@2.0::IBluetoothAudioProvidersFactory/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.camera.provider</name>
        <transport>hwbinder</transport>
        <version>2.4</version>
        <interface>
            <name>ICameraProvider</name>
            <instance>legacy/0</instance>
        </interface>
        <fqname>@2.4::ICameraProvider/legacy/0</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.gatekeeper</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IGatekeeper</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IGatekeeper/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.gnss</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IGnss</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IGnss/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.ir</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IConsumerIr</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IConsumerIr/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.keymaster</name>
        <transport>hwbinder</transport>
        <version>4.1</version>
        <interface>
            <name>IKeymasterDevice</name>
            <instance>default</instance>
        </interface>
        <fqname>@4.1::IKeymasterDevice/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.media.c2</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IComponentStore</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IComponentStore/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.media.omx</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IOmx</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>IOmxStore</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IOmx/default</fqname>
        <fqname>@1.0::IOmxStore/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.memtrack</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IMemtrack</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IMemtrack/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.radio</name>
        <transport>hwbinder</transport>
        <fqname>@1.2::ISap/slot1</fqname>
        <fqname>@1.2::ISap/slot2</fqname>
        <fqname>@1.4::IRadio/slot1</fqname>
        <fqname>@1.4::IRadio/slot2</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.radio.config</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>IRadioConfig</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.1::IRadioConfig/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.renderscript</name>
        <transport arch="32+64">passthrough</transport>
        <version>1.0</version>
        <interface>
            <name>IDevice</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IDevice/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.sensors</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISensors</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ISensors/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.soundtrigger</name>
        <transport>hwbinder</transport>
        <version>2.2</version>
        <interface>
            <name>ISoundTriggerHw</name>
            <instance>default</instance>
        </interface>
        <fqname>@2.2::ISoundTriggerHw/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.tetheroffload.config</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IOffloadConfig</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IOffloadConfig/default</fqname>
    </hal>
    <hal format="hidl">
        <name>android.hardware.tetheroffload.control</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IOffloadControl</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IOffloadControl/default</fqname>
    </hal>
    <hal format="hidl">
        <name>com.fingerprints.extension</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IFingerprintEngineering</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>IFingerprintNavigation</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>IFingerprintSensorTest</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IFingerprintEngineering/default</fqname>
        <fqname>@1.0::IFingerprintNavigation/default</fqname>
        <fqname>@1.0::IFingerprintSensorTest/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.display.color</name>
        <transport>hwbinder</transport>
        <version>1.3</version>
        <interface>
            <name>IDisplayColor</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.3::IDisplayColor/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.display.postproc</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IDisplayPostproc</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IDisplayPostproc/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.goodix.hardware.cap.biometrics.fingerprint</name>
        <transport>hwbinder</transport>
        <version>2.1</version>
        <interface>
            <name>IGoodixFingerprintDaemon</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>IGoodixFingerprintDaemonExt</name>
            <instance>default</instance>
        </interface>
        <fqname>@2.1::IGoodixFingerprintDaemon/default</fqname>
        <fqname>@2.1::IGoodixFingerprintDaemonExt/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.data.factory</name>
        <transport>hwbinder</transport>
        <version>2.1</version>
        <interface>
            <name>IFactory</name>
            <instance>default</instance>
        </interface>
        <fqname>@2.1::IFactory/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.esepowermanager</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>IEsePowerManager</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.1::IEsePowerManager/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.gnss</name>
        <transport>hwbinder</transport>
        <version>1.2</version>
        <interface>
            <name>ILocHidlGnss</name>
            <instance>gnss_vendor</instance>
        </interface>
        <fqname>@1.2::ILocHidlGnss/gnss_vendor</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.gnss</name>
        <transport>hwbinder</transport>
        <version>2.1</version>
        <interface>
            <name>ILocHidlGnss</name>
            <instance>gnss_vendor</instance>
        </interface>
        <fqname>@2.1::ILocHidlGnss/gnss_vendor</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.gnss</name>
        <transport>hwbinder</transport>
        <version>3.0</version>
        <interface>
            <name>ILocHidlGnss</name>
            <instance>gnss_vendor</instance>
        </interface>
        <fqname>@3.0::ILocHidlGnss/gnss_vendor</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.alarm</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IAlarm</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IAlarm/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.audiohalext</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IAudioHalExt</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IAudioHalExt/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.bluetooth_sar</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>IBluetoothSar</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.1::IBluetoothSar/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.cacert</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IService</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IService/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.capabilityconfigstore</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ICapabilityConfigStore</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ICapabilityConfigStore/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.cryptfshw</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ICryptfsHw</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ICryptfsHw/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.data.connection</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>IDataConnection</name>
            <instance>slot1</instance>
            <instance>slot2</instance>
        </interface>
        <fqname>@1.1::IDataConnection/slot1</fqname>
        <fqname>@1.1::IDataConnection/slot2</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.data.iwlan</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IIWlan</name>
            <instance>slot1</instance>
            <instance>slot2</instance>
        </interface>
        <fqname>@1.0::IIWlan/slot1</fqname>
        <fqname>@1.0::IIWlan/slot2</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.dsp</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IDspService</name>
            <instance>dspservice</instance>
        </interface>
        <fqname>@1.0::IDspService/dspservice</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.factory</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>IFactory</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.1::IFactory/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.fm</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IFmHci</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IFmHci/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.iop</name>
        <transport>hwbinder</transport>
        <version>2.0</version>
        <interface>
            <name>IIop</name>
            <instance>default</instance>
        </interface>
        <fqname>@2.0::IIop/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.perf</name>
        <transport>hwbinder</transport>
        <version>2.2</version>
        <interface>
            <name>IPerf</name>
            <instance>default</instance>
        </interface>
        <fqname>@2.2::IPerf/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.qccvndhal</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IQccvndhal</name>
            <instance>qccvndhal</instance>
        </interface>
        <fqname>@1.0::IQccvndhal/qccvndhal</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.qseecom</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IQSEECom</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IQSEECom/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.qteeconnector</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IAppConnector</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>IGPAppConnector</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IAppConnector/default</fqname>
        <fqname>@1.0::IGPAppConnector/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.am</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IQcRilAudio</name>
            <instance>slot1</instance>
            <instance>slot2</instance>
        </interface>
        <fqname>@1.0::IQcRilAudio/slot1</fqname>
        <fqname>@1.0::IQcRilAudio/slot2</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.ims</name>
        <transport>hwbinder</transport>
        <version>1.6</version>
        <interface>
            <name>IImsRadio</name>
            <instance>imsradio0</instance>
            <instance>imsradio1</instance>
        </interface>
        <fqname>@1.6::IImsRadio/imsradio0</fqname>
        <fqname>@1.6::IImsRadio/imsradio1</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.lpa</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IUimLpa</name>
            <instance>UimLpa0</instance>
            <instance>UimLpa1</instance>
        </interface>
        <fqname>@1.0::IUimLpa/UimLpa0</fqname>
        <fqname>@1.0::IUimLpa/UimLpa1</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.qcrilhook</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IQtiOemHook</name>
            <instance>oemhook0</instance>
            <instance>oemhook1</instance>
        </interface>
        <fqname>@1.0::IQtiOemHook/oemhook0</fqname>
        <fqname>@1.0::IQtiOemHook/oemhook1</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.qtiradio</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IQtiRadio</name>
            <instance>slot1</instance>
            <instance>slot2</instance>
        </interface>
        <fqname>@1.0::IQtiRadio/slot1</fqname>
        <fqname>@1.0::IQtiRadio/slot2</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.qtiradio</name>
        <transport>hwbinder</transport>
        <version>2.4</version>
        <interface>
            <name>IQtiRadio</name>
            <instance>slot1</instance>
            <instance>slot2</instance>
        </interface>
        <fqname>@2.4::IQtiRadio/slot1</fqname>
        <fqname>@2.4::IQtiRadio/slot2</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.uim</name>
        <transport>hwbinder</transport>
        <version>1.2</version>
        <interface>
            <name>IUim</name>
            <instance>Uim0</instance>
            <instance>Uim1</instance>
        </interface>
        <fqname>@1.2::IUim/Uim0</fqname>
        <fqname>@1.2::IUim/Uim1</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.uim_remote_client</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IUimRemoteServiceClient</name>
            <instance>uimRemoteClient0</instance>
            <instance>uimRemoteClient1</instance>
        </interface>
        <fqname>@1.0::IUimRemoteServiceClient/uimRemoteClient0</fqname>
        <fqname>@1.0::IUimRemoteServiceClient/uimRemoteClient1</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.radio.uim_remote_server</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IUimRemoteServiceServer</name>
            <instance>uimRemoteServer0</instance>
            <instance>uimRemoteServer1</instance>
        </interface>
        <fqname>@1.0::IUimRemoteServiceServer/uimRemoteServer0</fqname>
        <fqname>@1.0::IUimRemoteServiceServer/uimRemoteServer1</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.sensorscalibrate</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISensorsCalibrate</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ISensorsCalibrate/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.soter</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ISoter</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ISoter/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.trustedui</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ITrustedInput</name>
            <instance>default</instance>
        </interface>
        <interface>
            <name>ITrustedUI</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ITrustedInput/default</fqname>
        <fqname>@1.0::ITrustedUI/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.tui_comm</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ITuiComm</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ITuiComm/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.vpp</name>
        <transport>hwbinder</transport>
        <version>1.3</version>
        <interface>
            <name>IHidlVppService</name>
            <instance>vppService</instance>
        </interface>
        <fqname>@1.3::IHidlVppService/vppService</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.wifi.wifilearner</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IWifiStats</name>
            <instance>wifiStats</instance>
        </interface>
        <fqname>@1.0::IWifiStats/wifiStats</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.imsrtpservice</name>
        <transport>hwbinder</transport>
        <version>3.0</version>
        <interface>
            <name>IRTPService</name>
            <instance>imsrtpservice</instance>
        </interface>
        <fqname>@3.0::IRTPService/imsrtpservice</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.power.pasrmanager</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IPasrManager</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IPasrManager/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.xiaomi.hardware.citsensorservice</name>
        <transport>hwbinder</transport>
        <version>1.1</version>
        <interface>
            <name>ICitSensorService</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.1::ICitSensorService/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.xiaomi.hardware.displayfeature</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IDisplayFeature</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IDisplayFeature/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.xiaomi.hardware.fingerprintextension</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IXiaomiFingerprint</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::IXiaomiFingerprint/default</fqname>
    </hal>
    <hal format="hidl">
        <name>vendor.xiaomi.hardware.touchfeature</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>ITouchFeature</name>
            <instance>default</instance>
        </interface>
        <fqname>@1.0::ITouchFeature/default</fqname>
    </hal>
    <sepolicy>
        <version>30.0</version>
    </sepolicy>
    <kernel target-level="5"/>
</manifest>

```

## `recovery/root/vendor/etc/vintf/manifest/android.hardware.boot@1.1-service.xml`

```xml
<manifest version="1.0" type="device">
    <hal format="hidl">
        <name>android.hardware.boot</name>
        <transport>hwbinder</transport>
        <fqname>@1.1::IBootControl/default</fqname>
    </hal>
</manifest>

```

## `recovery/root/vendor/etc/vintf/manifest/android.hardware.graphics.mapper-impl-qti-display.xml`

```xml
<!--
Copyright (c) 2019-2020, The Linux Foundation. All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are
met:
    * Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
    * Redistributions in binary form must reproduce the above
      copyright notice, this list of conditions and the following
      disclaimer in the documentation and/or other materials provided
      with the distribution.
    * Neither the name of The Linux Foundation nor the names of its
      contributors may be used to endorse or promote products derived
      from this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
-->
<manifest version="1.0" type="device">
    <hal format="hidl">
        <name>vendor.qti.hardware.display.mapper</name>
        <transport arch="32+64">passthrough</transport>
        <version>3.0</version>
        <version>4.0</version>
        <interface>
            <name>IQtiMapper</name>
            <instance>default</instance>
        </interface>
    </hal>
    <hal format="hidl">
        <name>android.hardware.graphics.mapper</name>
        <transport arch="32+64">passthrough</transport>
        <version>3.0</version>
        <version>4.0</version>
        <interface>
            <name>IMapper</name>
            <instance>default</instance>
        </interface>
    </hal>
</manifest>



```

## `recovery/root/vendor/etc/vintf/manifest/android.hardware.health@2.1.xml`

```xml
<manifest version="1.0" type="device">
    <hal format="hidl">
        <name>android.hardware.health</name>
        <transport>hwbinder</transport>
        <fqname>@2.1::IHealth/default</fqname>
    </hal>
</manifest>

```

## `recovery/root/vendor/etc/vintf/manifest/android.hardware.usb@1.0-service.xml`

```xml
<manifest version="1.0" type="device">
    <hal format="hidl">
        <name>android.hardware.usb</name>
        <transport>hwbinder</transport>
        <version>1.0</version>
        <interface>
            <name>IUsb</name>
            <instance>default</instance>
        </interface>
    </hal>
</manifest>

```

## `recovery/root/vendor/etc/vintf/manifest/power.xml`

```xml
<!-- Copyright (c) 2020 The Linux Foundation. All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are
met:
    * Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
    * Redistributions in binary form must reproduce the above
      copyright notice, this list of conditions and the following
      disclaimer in the documentation and/or other materials provided
      with the distribution.
    * Neither the name of The Linux Foundation nor the names of its
      contributors may be used to endorse or promote products derived
      from this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
-->
<manifest version="1.0" type="device">
    <hal format="aidl">
        <name>android.hardware.power</name>
        <fqname>IPower/default</fqname>
    </hal>
</manifest>
```

## `recovery/root/vendor/etc/vintf/manifest/vendor.qti.hardware.display.allocator-service.xml`

```xml
<!--
Copyright (c) 2019-2020 The Linux Foundation. All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are
met:
    * Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
    * Redistributions in binary form must reproduce the above
      copyright notice, this list of conditions and the following
      disclaimer in the documentation and/or other materials provided
      with the distribution.
    * Neither the name of The Linux Foundation nor the names of its
      contributors may be used to endorse or promote products derived
      from this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
-->
<manifest version="1.0" type="device">
    <hal format="hidl">
        <name>android.hardware.graphics.allocator</name>
        <transport>hwbinder</transport>
        <version>3.0</version>
        <version>4.0</version>
        <interface>
            <name>IAllocator</name>
            <instance>default</instance>
        </interface>
    </hal>
    <hal format="hidl">
        <name>vendor.qti.hardware.display.allocator</name>
        <transport>hwbinder</transport>
        <version>3.0</version>
        <version>4.0</version>
        <interface>
            <name>IQtiAllocator</name>
            <instance>default</instance>
        </interface>
    </hal>
</manifest>

```

## `twrp_nabu.mk`

```make
# AERA recovery product definition for Xiaomi Pad 5 (nabu)

DEVICE_PATH := device/xiaomi/nabu

# Inherit from device.mk configuration
$(call inherit-product, $(DEVICE_PATH)/device.mk)

# Release name
PRODUCT_RELEASE_NAME := nabu

# Device identifier
PRODUCT_DEVICE := nabu
PRODUCT_NAME := twrp_nabu
PRODUCT_BRAND := xiaomi
PRODUCT_MODEL := Xiaomi Pad 5
PRODUCT_MANUFACTURER := Xiaomi

# Assert
TARGET_OTA_ASSERT_DEVICE := nabu
```

## `vendor.prop`

```text
# Device
ro.product.vendor.marketname=Xiaomi Pad 5

# USB
sys.usb.controller=a600000.dwc3
sys.usb.rndis.func.name=rndis_bam
sys.usb.rmnet.func.name=rmnet_bam
vendor.usb.use_configfs=1
persist.sys.isUsbOtgEnabled=true

vendor.gatekeeper.disable_spu=true
ro.boot.dynamic_partitions=true
ro.adb.secure=0

# Decryption
fbe.metadata.wrappedkey=true
ro.crypto.volume.filenames_mode=aes-256-cts
ro.crypto.dm_default_key.options_format.version=2
ro.crypto.volume.metadata.method=dm-default-key

```

## `vendorsetup.sh`

```bash
# AERA build environment setup for Xiaomi Pad 5 (nabu)

FDEVICE="nabu"

aera_get_target_device() {
	export script_path="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd -P)"
	if echo "$script_path" | grep -q "$FDEVICE"; then
		AERA_BUILD_DEVICE="$FDEVICE"
	elif echo "$0" | grep -q "$FDEVICE"; then
		AERA_BUILD_DEVICE="$FDEVICE"
	fi
}

if [ -z "$AERA_BUILD_DEVICE" ]; then
	aera_get_target_device
fi

if [ "$AERA_BUILD_DEVICE" = "$FDEVICE" ]; then
	echo "Detected build device: $AERA_BUILD_DEVICE"

	export AERA_BUILD_STATUS=Unofficial
	export AERA_BUILD_TYPE=Beta
	export AERA_VANILLA_BUILD=1
	export AERA_VIRTUAL_AB_DEVICE=1
	export AERA_USE_BASH_SHELL=1
	export AERA_USE_NANO_EDITOR=1
	export AERA_USE_TAR_BINARY=1
	export AERA_USE_LZ4_BINARY=1
	export AERA_USE_SED_BINARY=1
	export AERA_USE_XZ_UTILS=1
	export AERA_USE_ZSTD_BINARY=1
	export AERA_REMOVE_AAPT=1
	export AERA_USE_BUSYBOX_BINARY=1
	export AERA_USE_GREP_BINARY=1
	export AERA_SETTINGS_ROOT_DIRECTORY="/cust"
	export AERA_ALLOW_EARLY_SETTINGS_LOAD=1
	for p in build-make; do
		if patch -p1 -N --dry-run < device/xiaomi/nabu/patches/$p.patch; then
			patch -p1 -N < device/xiaomi/nabu/patches/$p.patch
		fi
	done
else
	echo "$FDEVICE vendorsetup.sh skipped, device mismatch or environment issue"
fi

```


## F. Verification

- Total files: 182
- Text files embedded: 56
- Empty files: 0
- Binary files listed: 126
- Symlinks: 0
- Submodules: 0
- Text files not fully embedded:
  - None
- Confirmation: the embedded text files add up to 56 text files from the manifest.

At the end, retrieved fully: all repository tree entries and accessible file bytes for this commit; not retrieved: none.
