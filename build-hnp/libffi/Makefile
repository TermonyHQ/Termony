include ../utils/Makefrag

SOURCE_URL = https://github.com/libffi/libffi/releases/download/v3.8.2/libffi-3.8.2.tar.gz
SOURCE_FILE = libffi-3.8.2.tar.gz
SOURCE_DIR = libffi-3.8.2
CONFIG_ARGS = --prefix=$(PREFIX) --enable-static --enable-shared --host $(OHOS_ARCH)-unknown-linux-musl

$(eval $(call define_autotools_package))
