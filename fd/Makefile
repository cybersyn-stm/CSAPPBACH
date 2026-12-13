export ARCH ?= riscv
export CROSS_COMPILE ?= /home/cybersyn/sdk/duo-buildroot-sdk-v2/host-tools/gcc/riscv64-linux-musl-x86_64/bin/riscv64-unknown-linux-musl-

KDIR ?= /home/cybersyn/sdk/duo-buildroot-sdk-v2/linux_5.10/build/sg2002_milkv_duo256m_musl_riscv64_sd

obj-m += ./fd.o

CFLAGS           := $(filter-out -mno-ldd -fno-allow-store-data-races -fconserve-stack,$(CFLAGS))
KBUILD_CFLAGS    := $(filter-out -mno-ldd -fno-allow-store-data-races -fconserve-stack,$(KBUILD_CFLAGS))
KBUILD_USERCFLAGS:= $(filter-out -mno-ldd -fno-allow-store-data-races -fconserve-stack,$(KBUILD_USERCFLAGS))
export CFLAGS KBUILD_CFLAGS KBUILD_USERCFLAGS

all :
	$(MAKE) -C $(KDIR) M=$(PWD) modules

clean: 
	$(MAKE) -C $(KDIR) M=$(PWD) clean 
