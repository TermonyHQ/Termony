include ../utils/Makefrag

export uname := Linux

SOURCE_URL = https://github.com/madler/zlib/releases/download/v1.4/zlib-1.4.tar.gz
SOURCE_FILE = zlib-1.4.tar.gz
SOURCE_DIR = zlib-1.4
CONFIG_ARGS = --prefix=$(PREFIX) --enable-shared

$(eval $(call define_autotools_package))
