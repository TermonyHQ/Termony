include ../utils/Makefrag

all: download/ncurses-6.6.tar.gz
	rm -rf temp build
	mkdir -p temp build
	cd temp && tar xvf ../download/ncurses-6.6.tar.gz
	cd temp/ncurses-6.6 && mkdir build-tic
	cd temp/ncurses-6.6/build-tic && ../configure CC="cc" CXX="" LD="ld" AR="ar" CXXFLAGS="" CFLAGS="" LDFLAGS="" --disable-mixed-case
	cd temp/ncurses-6.6/build-tic && make -C include
	cd temp/ncurses-6.6/build-tic && make -C progs tic
	cd temp/ncurses-6.6 && mkdir build
	cd temp/ncurses-6.6/build && ../configure --with-shared --with-strip-program="$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip" --with-termlib --with-cxx-binding --with-widec --without-ada --disable-mixed-case --prefix=/data/app/base.org/base_1.0 --host $(OHOS_ARCH)-unknown-linux-musl --enable-pc-files --with-pkg-config-libdir=$(PREFIX)/lib/pkgconfig
	cd temp/ncurses-6.6/build && make -j $(shell nproc) && make install -j $(shell nproc) DESTDIR=$(shell pwd)/build  TIC_PATH="$(shell pwd)/temp/ncurses-6.6/build-tic/progs/tic"
	mkdir -p ../sysroot
	rm -f build/data/app/base.org/base_1.0/lib/*.a
	cp -rfv build/data/app/base.org/base_1.0/. ../sysroot | tee file.lst

download/ncurses-6.6.tar.gz:
	mkdir -p download
	cd download && $(WGET) https://mirrors.tuna.tsinghua.edu.cn/gnu/ncurses/ncurses-6.6.tar.gz
