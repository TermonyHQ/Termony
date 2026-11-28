include ../utils/Makefrag

all: download/openssl-3.5.9.tar.gz
	rm -rf temp build
	mkdir -p temp build/bin
	cd temp && tar xvf ../download/openssl-3.5.9.tar.gz
	cd temp/openssl-3.5.9 && cat ../../0001-ohos-getauxval.diff | patch -Np1
	cd temp/openssl-3.5.9 && ./Configure linux-$(OHOS_ARCH) shared no-tests --prefix=/data/app/base.org/base_1.0 --libdir=lib --openssldir=/data/app/base.org/base_1.0 -D__OHOS__ CC=$(OHOS_SDK_HOME)/native/llvm/bin/$(OHOS_ARCH)-unknown-linux-ohos-clang AR=$(OHOS_SDK_HOME)/native/llvm/bin/llvm-ar RANLIB=$(OHOS_SDK_HOME)/native/llvm/bin/llvm-ranlib STRIP=$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip
	cd temp/openssl-3.5.9 && make -j $(shell nproc)
	cd temp/openssl-3.5.9 && make install_sw -j $(shell nproc) DESTDIR=$(shell pwd)/build
	mkdir -p ../sysroot
	$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip build/data/app/base.org/base_1.0/lib/*.so
	rm -f ./build/data/app/base.org/base_1.0/lib/*.a
	cp -rv ./build/data/app/base.org/base_1.0/. ../sysroot | tee file.lst

download/openssl-3.5.9.tar.gz:
	mkdir -p download
	cd download && $(WGET) https://github.com/openssl/openssl/releases/download/openssl-3.5.9/openssl-3.5.9.tar.gz
