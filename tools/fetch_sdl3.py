r"""Build SDL3 for the PC version for Windows into toolchains/sdl3/windows/: SDL2.dll of sdl2-compat (SDL2's interface on
SDL3), SDL3.dll and libusb-1.0.dll, with their licenses. SDL2 itself ignores the zero of the motion sensor that a Switch
controller stores and has no driver for Switch 2 controllers; SDL3's own DLL for Windows is built without libusb, which
that driver needs (USB only). Needs CMake and MinGW-w64.

    python3 tools/fetch_sdl3.py                 on Linux: MinGW cross build (port/cmake/mingw-w64.cmake)
    .venv\Scripts\python tools\fetch_sdl3.py    on Windows

tools/package.py and tools/native_update.py take these DLLs by default and call this tool when they are missing.

mp4.exe itself stays the same; the three DLLs in its folder decide.
"""
import argparse
import hashlib
import io
import os
import shutil
import subprocess
import sys
import tarfile
import urllib.request

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT  # noqa: E402

DIR = os.path.join(ROOT, 'toolchains', 'sdl3')
OUT = os.path.join(DIR, 'windows')
DLLS = 'SDL2.dll', 'SDL3.dll', 'libusb-1.0.dll'
LICENSES = 'SDL-LICENSE.txt', 'sdl2-compat-LICENSE.txt', 'libusb-LICENSE.txt'
GITHUB = 'https://github.com/'
ARCHIVES = {  # folder: release archive, SHA-256
    'libusb': ('libusb/libusb/releases/download/v1.0.29/libusb-1.0.29.tar.bz2',
               '5977fc950f8d1395ccea9bd48c06b3f808fd3c2c961b44b0c2e6e29fc3a70a85'),
    'SDL3': ('libsdl-org/SDL/releases/download/release-3.4.22/SDL3-3.4.22.tar.gz',
             '60311d7eb782ba4db8dcf29c01c25e04071973a464a31dd96016dcdbe3ec9427'),
    'sdl2-compat': ('libsdl-org/sdl2-compat/releases/download/release-2.32.76/sdl2-compat-2.32.76.tar.gz',
                    '36494b2094f0db24abdc8881c00ac584dc2e2b610d32cb2ffcd6aeac61eea936'),
}
VERSIONS = '\n'.join(sha for _, sha in ARCHIVES.values())
# libusb only comes with autotools and Visual Studio projects: this is what its configure does for MinGW
LIBUSB_CMAKE = r'''cmake_minimum_required(VERSION 3.16)
project(libusb C RC)
set(S "${LIBUSB_SOURCE}/libusb")
file(WRITE "${CMAKE_BINARY_DIR}/config.h" "#define DEFAULT_VISIBILITY
#define ENABLE_LOGGING 1
#define HAVE_STRUCT_TIMESPEC 1
#define HAVE_SYS_TIME_H 1
#define PLATFORM_WINDOWS 1
#define PRINTF_FORMAT(a, b) __attribute__((__format__(__printf__, a, b)))
#define _GNU_SOURCE 1
")
add_library(usb SHARED ${S}/core.c ${S}/descriptor.c ${S}/hotplug.c ${S}/io.c ${S}/strerror.c ${S}/sync.c
    ${S}/os/events_windows.c ${S}/os/threads_windows.c ${S}/os/windows_common.c ${S}/os/windows_usbdk.c
    ${S}/os/windows_winusb.c ${S}/libusb-1.0.def ${S}/libusb-1.0.rc)
target_include_directories(usb PRIVATE ${CMAKE_BINARY_DIR} ${S} ${S}/os)
target_compile_definitions(usb PRIVATE _WIN32_WINNT=0x0600)
target_compile_options(usb PRIVATE $<$<COMPILE_LANGUAGE:C>:-std=gnu11>)
target_link_options(usb PRIVATE -static-libgcc)
set_target_properties(usb PROPERTIES PREFIX "lib" OUTPUT_NAME "usb-1.0" IMPORT_PREFIX "lib")
install(TARGETS usb RUNTIME DESTINATION bin ARCHIVE DESTINATION lib)
install(FILES ${S}/libusb.h DESTINATION include/libusb-1.0)
'''


def ready():
    return all(os.path.isfile(os.path.join(OUT, n)) for n in DLLS + LICENSES) and _is(VERSIONS)


def _is(text):
    try:
        with open(os.path.join(OUT, 'versions.txt')) as f:
            return f.read() == text
    except OSError:
        return False


def dlls():
    """paths of the three DLLs, SDL2.dll first; built now if they are missing or older than ARCHIVES"""
    if not ready():
        make(os.cpu_count() or 2)
    return [os.path.join(OUT, n) for n in DLLS]


def fetch(name):
    url, sha = ARCHIVES[name]
    to = os.path.join(DIR, 'src', name)
    stamp = os.path.join(to, '.sha256')
    if os.path.exists(stamp) and open(stamp).read() == sha:
        return to
    print('fetching', GITHUB + url)
    data = urllib.request.urlopen(GITHUB + url).read()
    got = hashlib.sha256(data).hexdigest()
    if got != sha:
        raise SystemExit(f'{url}: SHA-256 is {got}, not {sha}')
    shutil.rmtree(to, ignore_errors=True)
    os.makedirs(to)
    with tarfile.open(fileobj=io.BytesIO(data)) as tar:
        tar.extraction_filter = getattr(tarfile, 'data_filter', None)
        for m in tar.getmembers():
            m.name = m.name.partition('/')[2]
            if m.name and (m.isfile() or m.isdir()) and '..' not in m.name.split('/'):
                tar.extract(m, to)
    with open(stamp, 'w') as f:
        f.write(sha)
    return to


def build(name, src, prefix, jobs, *options):
    tree = os.path.join(DIR, 'build', name)
    args = ['cmake', '-S', src, '-B', tree, '-DCMAKE_BUILD_TYPE=Release', '-DCMAKE_INSTALL_PREFIX=' + prefix,
            '-DCMAKE_PREFIX_PATH=' + prefix, *options]
    if shutil.which('ninja'):
        args += ['-G', 'Ninja']
    if os.name != 'nt':
        args += ['-DCMAKE_TOOLCHAIN_FILE=' + os.path.join(ROOT, 'port', 'cmake', 'mingw-w64.cmake'),
                 '-DCMAKE_FIND_ROOT_PATH_MODE_LIBRARY=BOTH', '-DCMAKE_FIND_ROOT_PATH_MODE_INCLUDE=BOTH',
                 '-DCMAKE_FIND_ROOT_PATH_MODE_PACKAGE=BOTH']
    print('building', name)
    for cmd in (args, ['cmake', '--build', tree, '-j', str(jobs)], ['cmake', '--install', tree]):
        r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors='replace')
        if r.returncode:
            raise SystemExit(r.stdout[-4000:] + f'\n{name}: failed')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('-j', type=int, default=os.cpu_count() or 2)
    make(ap.parse_args().j)
    return 0


def make(jobs):
    src = {name: fetch(name) for name in ARCHIVES}
    prefix = os.path.join(DIR, 'prefix')
    usb = os.path.join(DIR, 'build', 'libusb-cmake')
    os.makedirs(usb, exist_ok=True)
    with open(os.path.join(usb, 'CMakeLists.txt'), 'w') as f:
        f.write(LIBUSB_CMAKE)
    build('libusb', usb, prefix, jobs, '-DLIBUSB_SOURCE=' + src['libusb'].replace('\\', '/'))
    p = prefix.replace('\\', '/')
    build('SDL3', src['SDL3'], prefix, jobs, '-DSDL_SHARED=ON', '-DSDL_STATIC=OFF', '-DSDL_TEST_LIBRARY=OFF',
          '-DSDL_HIDAPI_LIBUSB=ON', '-DSDL_HIDAPI_LIBUSB_SHARED=ON',
          f'-DLibUSB_LIBRARY={p}/lib/libusb-1.0.dll.a', f'-DLibUSB_INCLUDE_PATH={p}/include/libusb-1.0')
    build('sdl2-compat', src['sdl2-compat'], prefix, jobs, '-DSDL2COMPAT_TESTS=OFF', f'-DSDL3_INCLUDE_DIRS={p}/include')
    with open(os.path.join(prefix, 'bin', 'SDL3.dll'), 'rb') as f:
        if b'libusb-1.0.dll' not in f.read():       # SDL's configure goes on without it
            raise SystemExit('SDL3.dll was built without libusb')
    os.makedirs(OUT, exist_ok=True)
    for name in DLLS:
        shutil.copy2(os.path.join(prefix, 'bin', name), OUT)
    for name, path in zip(LICENSES, (os.path.join(src['SDL3'], 'LICENSE.txt'), os.path.join(src['sdl2-compat'], 'LICENSE.txt'),
                                     os.path.join(src['libusb'], 'COPYING'))):
        shutil.copy2(path, os.path.join(OUT, name))
    with open(os.path.join(OUT, 'versions.txt'), 'w') as f:
        f.write(VERSIONS)
    print('SDL2.dll, SDL3.dll and libusb-1.0.dll are in', os.path.relpath(OUT, ROOT))


if __name__ == '__main__':
    raise SystemExit(main())
