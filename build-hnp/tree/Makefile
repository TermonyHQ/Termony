include ../utils/Makefrag

all: download/2.3.2.tar.gz
	rm -rf temp build
	mkdir -p temp build
	cd temp && tar xvf ../download/2.3.2.tar.gz
	cd temp/tree-2.3.2 && make CC=$(OHOS_SDK_HOME)/native/llvm/bin/$(OHOS_ARCH)-unknown-linux-ohos-clang CFLAGS="-O3 -static -std=c11 -pedantic -Wall -D_LARGEFILE64_SOURCE -D_FILE_OFFSET_BITS=64 -DLINUX" LDFLAGS="-static"
	cd temp/tree-2.3.2 && make install -j $(shell nproc) MANDIR=$(shell pwd)/build/share/man DESTDIR=$(shell pwd)/build/bin
	mkdir -p ../sysroot
	cp -rv ./build/. ../sysroot | tee file.lst

download/2.3.2.tar.gz:
	mkdir -p download
	cd download && $(WGET) https://github.com/Old-Man-Programmer/tree/archive/refs/tags/2.3.2.tar.gz
