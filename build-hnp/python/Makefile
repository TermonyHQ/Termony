include ../utils/Makefrag
# for ncursesw/term.h
export CFLAGS := $(CFLAGS) -I$(shell pwd)/../sysroot/include/ncursesw

all: download/Python-3.15.2.tar.xz
	rm -rf temp build
	mkdir -p temp build
	cd temp && tar xvf ../download/Python-3.15.2.tar.xz
	cd temp/Python-3.15.2 && mkdir build && mkdir build-native
	# a native python3 is required for cross compilation
	cd temp/Python-3.15.2/build-native && CC="$(HOST_CC)" CXX="" LD="ld" AR="ar" CXXFLAGS="" CFLAGS="" LDFLAGS="" PKG_CONFIG_LIBDIR="" ../configure
	cd temp/Python-3.15.2/build-native && CC="$(HOST_CC)" CXX="" LD="ld" AR="ar" CXXFLAGS="" CFLAGS="" LDFLAGS="" PKG_CONFIG_LIBDIR="" make -j $(shell nproc)
	cd temp/Python-3.15.2/build-native && CC="$(HOST_CC)" CXX="" LD="ld" AR="ar" CXXFLAGS="" CFLAGS="" LDFLAGS="" PKG_CONFIG_LIBDIR="" make install -j $(shell nproc) DESTDIR=$(shell pwd)/temp/native
	# HACK: set ANDROID_API_LEVEL=1 to link the shared libraries with libpython
	cd temp/Python-3.15.2/build && ../configure ANDROID_API_LEVEL=1 --prefix=/data/app/base.org/base_1.0 --disable-test-modules --enable-shared --host $(OHOS_ARCH)-unknown-linux-musl --build=$(OHOS_ARCH) --enable-ipv6 --with-ensurepip=install --with-build-python=$(shell pwd)/temp/native/usr/local/bin/python3 ac_cv_file__dev_ptmx=no ac_cv_file__dev_ptc=no
	# missing gettext in libintl.h
	cd temp/Python-3.15.2/build && sed -i.bak "s/#define HAVE_LIBINTL_H 1//" pyconfig.h
	cd temp/Python-3.15.2/build && make -j $(shell nproc)
	cd temp/Python-3.15.2/build && make install -j $(shell nproc) DESTDIR=$(shell pwd)/build
	$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip build/data/app/base.org/base_1.0/bin/python3.15
	$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip build/data/app/base.org/base_1.0/lib/*.so*
	$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip build/data/app/base.org/base_1.0/lib/python3.15/config-3.15/libpython3.15.a
	$(OHOS_SDK_HOME)/native/llvm/bin/llvm-strip build/data/app/base.org/base_1.0/lib/python3.15/lib-dynload/*.so
	mkdir -p ../sysroot
	cp -rfv build/data/app/base.org/base_1.0/. ../sysroot | tee file.lst

download/Python-3.15.2.tar.xz:
	mkdir -p download
	cd download && $(WGET) https://www.python.org/ftp/python/3.15.2/Python-3.15.2.tar.xz
