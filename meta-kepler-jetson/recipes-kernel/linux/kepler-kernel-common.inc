# Kernel config shared by the ECG kernel (linux-jammy-nvidia-tegra) and the
# emulated ECG kernel (linux-yocto, from meta-kepler-ecg-qemu).

FILESEXTRAPATHS:prepend := "${THISDIR}/kepler-kernel-common:"

SRC_URI += "\
    file://kepler-sctp.cfg \
    file://kepler-tcp-bbr.cfg \
"
