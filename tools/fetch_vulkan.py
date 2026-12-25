r"""Get what the port's Vulkan renderer (port/src/vk) is built with into toolchains/vulkan/: the Vulkan headers, and
glslang (GLSL -> SPIR-V) built from its source as static libraries with the compiler of the port. CMake needs CMake,
Ninja or make, and that compiler, as port/ itself does.

    .venv\Scripts\python tools\fetch_vulkan.py           headers and glslang for this machine
    python3 tools/fetch_vulkan.py --target windows       on Linux: for the MinGW cross build (port/cmake/mingw-w64.cmake)

port/CMakeLists.txt finds both there; without them it builds without Vulkan.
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

DIR = os.path.join(ROOT, 'toolchains', 'vulkan')
ARCHIVES = {  # folder: repository, tag, SHA-256 of GitHub's archive
    'headers': ('KhronosGroup/Vulkan-Headers', 'v1.4.309', '437925ada160d86ed763d29dcb9318c1bb0d024d7deaf77bc7c170b8eb6b6f10'),
    'glslang-src': ('KhronosGroup/glslang', '15.2.0', '45e3920d264d5c2cc3bfaec0e5dbb66cffd549255e0aaaf38cd283918e35c8ba'),
}


def fetch(folder):
    repo, tag, sha = ARCHIVES[folder]
    to = os.path.join(DIR, folder)
    stamp = os.path.join(to, '.tag')
    if os.path.exists(stamp) and open(stamp).read() == tag:
        return to
    url = f'https://github.com/{repo}/archive/refs/tags/{tag}.tar.gz'
    print('fetching', url)
    data = urllib.request.urlopen(url).read()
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
        f.write(tag)
    return to


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    native = 'windows' if os.name == 'nt' else 'linux'
    ap.add_argument('--target', choices=('windows', 'linux'), default=native)
    ap.add_argument('-j', type=int, default=os.cpu_count() or 2)
    a = ap.parse_args()
    fetch('headers')
    src = fetch('glslang-src')
    build, prefix = os.path.join(DIR, 'build-' + a.target), os.path.join(DIR, a.target)
    args = ['cmake', '-S', src, '-B', build, '-DCMAKE_BUILD_TYPE=Release', '-DCMAKE_INSTALL_PREFIX=' + prefix,
            '-DCMAKE_INSTALL_LIBDIR=lib', '-DBUILD_SHARED_LIBS=OFF', '-DENABLE_OPT=OFF', '-DENABLE_HLSL=OFF',
            '-DENABLE_GLSLANG_BINARIES=OFF', '-DGLSLANG_TESTS=OFF', '-DBUILD_EXTERNAL=OFF', '-DENABLE_PCH=OFF']
    if shutil.which('ninja'):
        args += ['-G', 'Ninja']
    if a.target != native:
        args.append('-DCMAKE_TOOLCHAIN_FILE=' + os.path.join(ROOT, 'port', 'cmake', 'mingw-w64.cmake'))
    for cmd in (args, ['cmake', '--build', build, '-j', str(a.j)], ['cmake', '--install', build]):
        if subprocess.run(cmd, stdout=subprocess.DEVNULL).returncode:
            return 1
    print('Vulkan headers and glslang are in', os.path.relpath(DIR, ROOT))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
