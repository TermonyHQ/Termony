include ../utils/Makefrag

all: download/kbd-2.10.0.tar.xz
	rm -rf temp build
	mkdir -p temp build/bin
	cd temp && tar xvf ../download/kbd-2.10.0.tar.xz
	cd temp/kbd-2.10.0 && cat ../../x86_64.diff | patch -Np1
	cd temp/kbd-2.10.0 && PKG_CONFIG=/usr/bin/true ./configure ac_cv_lib_bz2_BZ2_bzDecompressInit=no ac_cv_func_malloc_0_nonnull=yes ac_cv_func_realloc_0_nonnull=yes --without-bzip2 --without-lzma --disable-xkb --disable-tests --disable-vlock --host $(OHOS_ARCH)-unknown-linux-musl
	cd temp/kbd-2.10.0 && echo "static char *program_invocation_short_name = \"argv[0]\";" >> config.h
	cd temp/kbd-2.10.0 && make -j $(shell nproc) && make install -j $(shell nproc) DESTDIR=$(shell pwd)/build
	mkdir -p ../sysroot
	cp -rv ./build/usr/local/. ../sysroot | tee file.lst

download/kbd-2.10.0.tar.xz:
	mkdir -p download
	cd download && $(WGET) https://www.kernel.org/pub/linux/utils/kbd/kbd-2.10.0.tar.xz
