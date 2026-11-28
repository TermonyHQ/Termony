include ../utils/Makefrag

SOURCE_URL = https://github.com/mstorsjo/fdk-aac/archive/refs/tags/v3.0.0.tar.gz
SOURCE_FILE = v3.0.0.tar.gz
SOURCE_DIR = fdk-aac-3.0.0
CMAKE_ARGS = -DCMAKE_INSTALL_PREFIX=$(PREFIX) -DCMAKE_SYSTEM_NAME=Linux -DCMAKE_SYSTEM_PROCESSOR=$(OHOS_ARCH) -DBUILD_SHARED_LIBS=ON -DCMAKE_BUILD_TYPE=RelWithDebInfo

$(eval $(call define_cmake_package))
