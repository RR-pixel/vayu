#!/bin/bash
# Membuat cust.img (ext4) berisi folder gpu/ untuk vayu.
# Taruh file ini di: device/xiaomi/vayu/cust/build_cust.sh
# Jalankan dari mana saja. Hasil: device/xiaomi/vayu/cust.img
set -e
cd "$(dirname "$0")"

out_img="../cust.img"
pack_dir=".tmp_cust_pack"

[ -d gpu ] || { echo "folder gpu/ tidak ditemukan"; exit 1; }

rm -rf "$pack_dir"
mkdir -p "$pack_dir"
cp -a gpu "$pack_dir/"

# pastikan permission benar walau mode file hilang saat upload/commit dari HP
find "$pack_dir" -type d -exec chmod 755 {} +
find "$pack_dir" -type f -exec chmod 644 {} +
chmod 755 "$pack_dir"/gpu/bin/hw/* 2>/dev/null || true

dir_size=$(du -sm "$pack_dir" | cut -f1)
img_size=$((dir_size + 8))

rm -f "$out_img"
dd if=/dev/zero of="$out_img" bs=1M count=$img_size status=none

# fitur ext4 dibatasi supaya bisa di-mount kernel 4.14
# (e2fsprogs baru menambah fitur default yang tidak dikenal kernel lama)
mke2fs -q -F -b 4096 -I 256 \
    -O none,ext_attr,resize_inode,filetype,extent,sparse_super,large_file,uninit_bg \
    -E root_owner=0:0 -L cust -d "$pack_dir" "$out_img"

tune2fs -c 0 -i 0 "$out_img" >/dev/null 2>&1 || true

rm -rf "$pack_dir"

echo "Selesai: $out_img (${img_size} MB)"
echo "Flash:   fastboot flash cust $out_img"
