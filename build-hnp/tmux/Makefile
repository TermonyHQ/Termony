include ../utils/Makefrag

SOURCE_URL = https://github.com/tmux/tmux/releases/download/3.8/tmux-3.8.tar.gz
SOURCE_FILE = tmux-3.8.tar.gz
SOURCE_DIR = tmux-3.8
# TCSANOW does not work, use TCSADRAIN
PATCH_SOURCE = find temp/$(SOURCE_DIR) -type f | grep \\.c | xargs sed -i.bak 's/TCSANOW,/TCSADRAIN,/'
CONFIG_ARGS = --prefix=$(PREFIX) --host $(OHOS_ARCH)-unknown-linux-musl CFLAGS="-I $(shell pwd)/../sysroot/include -I $(shell pwd)/../sysroot/include/ncursesw"

$(eval $(call define_autotools_package))
