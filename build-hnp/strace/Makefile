include ../utils/Makefrag

SOURCE_URL = https://github.com/strace/strace/releases/download/v7.3/strace-7.3.tar.xz
SOURCE_FILE = strace-7.3.tar.xz
SOURCE_DIR = strace-7.3
CONFIG_ARGS = --enable-mpers=no --prefix=$(PREFIX) --host $(OHOS_ARCH)-unknown-linux-musl CFLAGS="-Wno-error"

$(eval $(call define_autotools_package))
