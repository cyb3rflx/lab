#!/bin/bash
#
set -euo pipefail

BLOCK_DEVICE=${1:?Usage: $0 <block-device> <mount-point>}
MOUNT_POINT=${2:?Usage: $0 <block-device> <mount-point>}

[[ $EUID -eq 0 ]] || { echo "Du musst den Command als root ausführen" >&2; exit 1; }

if [[ -n "$(lsblk -nro FSTYPE,PTTYPE "$BLOCK_DEVICE" | tr -d ' \n')" ]]; then
  echo "Das ist schon eine partitionierte Disk" >&2
  exit 1
fi

parted -s "$BLOCK_DEVICE" mklabel gpt mkpart data ext4 0% 100%
partprobe "$BLOCK_DEVICE"
udevadm settle

PARTITION=/dev/$(lsblk -nro NAME,TYPE "$BLOCK_DEVICE" | awk '$2=="part"{print $1; exit}')

mkfs.ext4 "$PARTITION"
mkdir -p "$MOUNT_POINT"

UUID=$(blkid -s UUID -o value "$PARTITION")

if ! grep -q "UUID=$UUID" /etc/fstab; then
  echo "UUID=$UUID $MOUNT_POINT ext4 defaults 0 2" >> /etc/fstab
fi

systemctl daemon-reload
mount "$MOUNT_POINT"
