include ../utils/Makefrag

all: download/busybox-1.38.0.tar.bz2
	rm -rf temp
	mkdir -p temp
	cd temp && tar xvf ../download/busybox-1.38.0.tar.bz2
	cd temp/busybox-1.38.0 && cat ../../0001-skip-proc-stat.diff | patch -Np1
	# TCSANOW does not work, use TCSADRAIN
	find temp/busybox-1.38.0 -type f | xargs sed -i.bak 's/TCSANOW,/TCSADRAIN,/'
	cd temp/busybox-1.38.0 && make defconfig
	# missing getutxent
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_W=y/CONFIG_W=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_WHO=y/CONFIG_WHO=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_USERS=y/CONFIG_USERS=n/" .config
	# fix compilation
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_SHA1_HWACCEL=y/CONFIG_SHA1_HWACCEL=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_HUSH=y/CONFIG_HUSH=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_ETHER_WAKE=y/CONFIG_ETHER_WAKE=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_FEATURE_UTMP=y/CONFIG_FEATURE_UTMP=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_SU=y/CONFIG_SU=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_LS=y/CONFIG_LS=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_SORT=y/CONFIG_SORT=n/" .config
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/CONFIG_HOSTID=y/CONFIG_HOSTID=n/" .config
	# avoid being killed by seccomp
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/if (setgid(gid))/\\/\\//" libbb/xfuncs_printf.c
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/setgid(rgid)/\\/\\//" libbb/appletlib.c
	cd temp/busybox-1.38.0 && /usr/bin/sed -i.bak "s/setuid(ruid)/\\/\\//" libbb/appletlib.c
	cd temp/busybox-1.38.0 && make -j $(shell nproc) CC=$(OHOS_SDK_HOME)/native/llvm/bin/$(OHOS_ARCH)-unknown-linux-ohos-clang AR=$(OHOS_SDK_HOME)/native/llvm/bin/llvm-ar CFLAGS="-Wno-int-conversion -include $(shell pwd)/explicit_bzero.h" busybox_unstripped
	$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip temp/busybox-1.38.0/busybox_unstripped
	mkdir -p ../sysroot/bin
	cp -v temp/busybox-1.38.0/busybox_unstripped ../sysroot/bin/busybox | tee file.lst

download/busybox-1.38.0.tar.bz2:
	mkdir -p download
	# busybox.net is not reliably reachable from CI, use the Debian mirror
	cd download && $(WGET) -O busybox-1.38.0.tar.bz2 https://deb.debian.org/debian/pool/main/b/busybox/busybox_1.38.0.orig.tar.bz2
