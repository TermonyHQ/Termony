include ../utils/Makefrag

SOURCE_URL = https://github.com/libexpat/libexpat/releases/download/R_2_11_0/expat-2.11.0.tar.xz
SOURCE_FILE = expat-2.11.0.tar.xz
SOURCE_DIR = expat-2.11.0
CONFIG_ARGS = --prefix=$(PREFIX) --disable-static --enable-shared --host $(OHOS_ARCH)-unknown-linux-musl

$(eval $(call define_autotools_package))
