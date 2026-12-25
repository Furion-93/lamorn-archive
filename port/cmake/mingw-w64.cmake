# Cross build of port/ for Windows from a Linux host (docs/claude/port.md):
#   apt-get install mingw-w64; SDL2-devel-2.32.10-mingw unpacked to toolchains/sdl2/
#   cmake -S port -B build/port-win -DCMAKE_TOOLCHAIN_FILE=$PWD/port/cmake/mingw-w64.cmake \
#         -DMP4_MINGW_CLANG=clang++-18 -DMP4PORT_FFMPEG=OFF -DMP4PORT_GAME_ABI=ON
set(CMAKE_SYSTEM_NAME Windows)
set(CMAKE_SYSTEM_PROCESSOR x86_64)
set(MINGW_PREFIX x86_64-w64-mingw32)
# MP4_MINGW_CLANG=<clang++>: compile with clang for the MinGW target instead (GCC 13's mingw-w64 stops with an
# internal error in choose_baseaddr on some functions that call sysv_abi ones, i.e. with MP4PORT_GAME_ABI)
if(MP4_MINGW_CLANG)
    string(REGEX REPLACE "\\+\\+([^/]*)$" "\\1" MP4_MINGW_CLANG_C "${MP4_MINGW_CLANG}")
    set(CMAKE_C_COMPILER ${MP4_MINGW_CLANG_C})
    set(CMAKE_CXX_COMPILER ${MP4_MINGW_CLANG})
    set(CMAKE_C_COMPILER_TARGET ${MINGW_PREFIX})
    set(CMAKE_CXX_COMPILER_TARGET ${MINGW_PREFIX})
    # GCC's TLS model: libstdc++'s thread_locals are emutls (__emutls_v.*), clang's default is native TLS
    set(CMAKE_C_FLAGS_INIT "-femulated-tls")
    set(CMAKE_CXX_FLAGS_INIT "-femulated-tls")
    # the posix thread model's libstdc++, as x86link.py links with g++-posix: clang picks 13-win32 by itself, and clang 18 ignores
    # --gcc-install-dir for this target (the program then had no std::mutex and crashed at its start)
    file(GLOB MP4_MINGW_GCC_DIRS /usr/lib/gcc/${MINGW_PREFIX}/*-posix)
    if(MP4_MINGW_GCC_DIRS)
        list(GET MP4_MINGW_GCC_DIRS 0 MP4_MINGW_GCC_DIR)
        set(MP4_MINGW_CXX_DIR ${MP4_MINGW_GCC_DIR}/include/c++)
        string(APPEND CMAKE_CXX_FLAGS_INIT " -nostdinc++ -isystem ${MP4_MINGW_CXX_DIR} -isystem ${MP4_MINGW_CXX_DIR}/${MINGW_PREFIX} -isystem ${MP4_MINGW_CXX_DIR}/backward")
    endif()
else()
    set(CMAKE_C_COMPILER ${MINGW_PREFIX}-gcc-posix)
    set(CMAKE_CXX_COMPILER ${MINGW_PREFIX}-g++-posix)
endif()
set(CMAKE_RC_COMPILER ${MINGW_PREFIX}-windres)
get_filename_component(MP4_ROOT "${CMAKE_CURRENT_LIST_DIR}/../.." ABSOLUTE)
set(SDL2_DIR "${MP4_ROOT}/toolchains/sdl2/SDL2-2.32.10/cmake" CACHE PATH "")
set(CMAKE_FIND_ROOT_PATH /usr/${MINGW_PREFIX} "${MP4_ROOT}/toolchains/sdl2/SDL2-2.32.10/${MINGW_PREFIX}")
set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)
set(CMAKE_FIND_ROOT_PATH_MODE_LIBRARY ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_INCLUDE ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_PACKAGE ONLY)
