include ../utils/Makefrag

SOURCE_URL = $(GNU_MIRROR)/gnu/mpc/mpc-1.4.1.tar.xz
SOURCE_FILE = mpc-1.4.1.tar.xz
SOURCE_DIR = mpc-1.4.1
CONFIG_ARGS = --prefix=$(PREFIX) --disable-static --enable-shared --host $(OHOS_ARCH)-unknown-linux-musl

$(eval $(call define_autotools_package))
