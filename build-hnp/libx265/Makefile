# does not work
export CMAKE_CCACHE := 1

include ../utils/Makefrag

# CMake lists the generated .S objects in both the static and the shared
# library, so with a parallel make the same .o is compiled twice concurrently
# and the shared library can end up with missing symbols.  Build serially.
BUILD_JOBS := 1

SOURCE_URL = http://ftp.videolan.org/pub/videolan/x265/x265_4.2.tar.gz
SOURCE_FILE = x265_4.2.tar.gz
SOURCE_DIR = x265_4.2/source
CMAKE_ARGS = -DCMAKE_INSTALL_PREFIX=$(PREFIX) -DCMAKE_SYSTEM_NAME=Linux -DCMAKE_SYSTEM_PROCESSOR=$(OHOS_ARCH) -DBUILD_SHARED_LIBS=ON -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_POLICY_VERSION_MINIMUM=3.5

$(eval $(call define_cmake_package))
