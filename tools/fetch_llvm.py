r"""Download the project compiler or an official LLVM release and unpack only clang into toolchains/llvm-<version>.

    .venv\Scripts\python tools\fetch_llvm.py            the project compiler (LLVM 17 as of July 2023)
    .venv\Scripts\python tools\fetch_llvm.py 21.1.8     another version, for tools\compare_compilers.py
    python3 tools/fetch_llvm.py                         on Linux (x86_64): the Linux release

The project compiler is the snapshot 17-init-17284 that Chromium built (docs/compiler.md): three archives,
clang (~45 MB), the LLVM tools (~5 MB) and llvm-profdata (tools/build.py: binary profile), from commondatastorage.googleapis.com/chromium-browser-clang.

The archive of a release (~0.9 GB on Windows, ~1.9 GB on Linux) from github.com/llvm/llvm-project/releases is
unpacked while it downloads, so it never lands on disk; what stays is clang, llvm-nm, llvm-cxxfilt,
llvm-objdump and lib/clang (~200 MB). On Linux, bin/clang is a link to bin/clang-<major>, which is
kept as well.
"""
import argparse
import os
import re
import shutil
import sys
import tarfile
import urllib.request

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT  # noqa: E402

PROJECT_VERSION = '17-init-17284'
WINDOWS = os.name == 'nt'
EXE = '.exe' if WINDOWS else ''
SNAPSHOTS = {'17-init-17284': 'llvmorg-17-init-17284-gb2557213-1'}
SNAPSHOT_URL = 'https://commondatastorage.googleapis.com/chromium-browser-clang/%s/%s-%s.tar.xz'
TOOLS = ('clang', 'llvm-nm', 'llvm-cxxfilt', 'llvm-objdump')
KEEP = tuple('bin/%s%s' % (t, EXE) for t in TOOLS)
PROFDATA = 'bin/llvm-profdata' + EXE  # snapshots only; tools/build.py is slower without it
# the targets of the Linux links (bin/clang -> clang-19)
KEEP_RX = re.compile(r'^bin/clang-\d+$')
if WINDOWS:
    URLS = ['https://github.com/llvm/llvm-project/releases/download/llvmorg-{v}/clang+llvm-{v}-x86_64-pc-windows-msvc.tar.xz']
else:
    # release names changed with LLVM 19 (LLVM-<v>-Linux-X64); older ones were built on Ubuntu
    URLS = ['https://github.com/llvm/llvm-project/releases/download/llvmorg-{v}/LLVM-{v}-Linux-X64.tar.xz',
            'https://github.com/llvm/llvm-project/releases/download/llvmorg-{v}/clang+llvm-{v}-x86_64-linux-gnu-ubuntu-22.04.tar.xz',
            'https://github.com/llvm/llvm-project/releases/download/llvmorg-{v}/clang+llvm-{v}-x86_64-linux-gnu-ubuntu-18.04.tar.xz']


def toolchain_dir(version):
    return os.path.join(ROOT, 'toolchains', 'llvm-' + version)


def clang_path(version=PROJECT_VERSION):
    return os.path.join(toolchain_dir(version), 'bin', 'clang' + EXE)


def profdata_path(version=PROJECT_VERSION):
    return os.path.join(toolchain_dir(version), *PROFDATA.split('/'))


def wanted(rel):
    return rel in KEEP or rel.startswith('lib/clang/') or bool(KEEP_RX.match(rel))


def open_release(version):
    last = None
    for u in URLS:
        url = u.format(v=version)
        try:
            r = urllib.request.urlopen(url)
        except urllib.error.HTTPError as e:
            last = e
            if e.code == 404:
                continue
            raise
        print('downloading', url)
        return r
    raise SystemExit('no LLVM %s release for this platform (%s)' % (version, last))


def fetch_snapshot(version, dst, packages=('clang', 'llvmobjdump', 'llvm-code-coverage')):
    """a Chromium package: its members have no top folder; on Windows it only has clang-cl, which is the same
    program as clang (the name picks the driver mode)"""
    n = 0
    for package in packages:
        url = SNAPSHOT_URL % ('Win' if WINDOWS else 'Linux_x64', package, SNAPSHOTS[version])
        print('downloading', url)
        with urllib.request.urlopen(url) as r, tarfile.open(fileobj=r, mode='r|xz') as t:
            for m in t:
                m.name = m.name.removeprefix('./')
                if m.name in KEEP or m.name == PROFDATA or m.name == 'bin/clang-cl.exe' or re.match(r'lib/clang/[^/]+/include(/|$)', m.name) or \
                        re.match(r'bin/llvm-(nm|cxxfilt|objdump)', m.name):
                    t.extract(m, dst, filter='data')
                    n += 1
    cl = os.path.join(dst, 'bin', 'clang-cl.exe')
    if WINDOWS and os.path.isfile(cl):
        shutil.copyfile(cl, clang_path(version))
    return n


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('version', nargs='?', default=PROJECT_VERSION)
    a = ap.parse_args()
    dst = toolchain_dir(a.version)
    if all(os.path.isfile(os.path.join(dst, *k.split('/'))) for k in KEEP):
        print('already there:', dst)
        if a.version in SNAPSHOTS and not os.path.isfile(profdata_path(a.version)):
            print('added %d files' % fetch_snapshot(a.version, dst, ('llvm-code-coverage',)))
        return
    n = 0
    if a.version in SNAPSHOTS:
        n = fetch_snapshot(a.version, dst)
    else:
        with open_release(a.version) as r, tarfile.open(fileobj=r, mode='r|xz') as t:
            for m in t:
                parts = m.name.split('/', 1)
                if len(parts) < 2 or not wanted(parts[1]):
                    continue
                m.name = parts[1]
                t.extract(m, dst, filter='data')
                n += 1
    missing = [k for k in KEEP if not os.path.isfile(os.path.join(dst, *k.split('/')))]  # isfile follows links
    if missing:
        raise SystemExit('unpacked %d files, but these are missing or dangling links: %s' % (n, ', '.join(missing)))
    print('unpacked %d files to %s' % (n, dst))


if __name__ == '__main__':
    main()
