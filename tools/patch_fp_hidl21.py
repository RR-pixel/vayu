#!/usr/bin/env python3
# Ubah helper fingerprint HIDL AERA agar memakai HAL 2.1 (vayu).
# Jalankan dari root source: python3 patch_fp_hidl21.py
import sys

PATH = "bootable/recovery/aeraui/features/security/fingerprint_hidl_client.cpp"

EDITS = [
    ("#include <android/hardware/biometrics/fingerprint/2.3/IBiometricsFingerprint.h>",
     "#include <android/hardware/biometrics/fingerprint/2.1/IBiometricsFingerprint.h>"),
    ("namespace fp3=android::hardware::biometrics::fingerprint::V2_3;\n", ""),
    ("fp3::IBiometricsFingerprint::tryGetService()",
     "fp::IBiometricsFingerprint::tryGetService()"),
    ("service->onFingerUp();service->cancel();", "service->cancel();"),
    ('      int tx=0,ty=0;\n', ""),
    ('      if(command=="up")service->onFingerUp();\n'
     '      else if(sscanf(command.c_str(),"down %d %d",&tx,&ty)==2&&tx>=0&&ty>=0&&tx<width&&ty<height)\n'
     '        service->onFingerDown(tx,ty,12.0f,16.0f);\n', ""),
]

src = open(PATH, encoding="utf-8").read()
for old, new in EDITS:
    if src.count(old) != 1:
        sys.exit(f"Gagal: source AERA sudah berubah, tidak cocok: {old[:70]!r}")
    src = src.replace(old, new)
open(PATH, "w", encoding="utf-8").write(src)
print("OK: helper fingerprint sekarang memakai HIDL 2.1")
