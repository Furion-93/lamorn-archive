"""Get zstd's decompressor (BSD license) for the launchers into toolchains/zstd/: they unpack .nup packages with it
(port/setup/Nup.cpp). tools/package.py calls this by itself; src/zstd/ is the game's own copy and has nothing to do with it.

    python tools/fetch_zstd.py [--target linux]      libzstd.a for the launcher of this target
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
import x86link  # noqa: E402

DIR = os.path.join(ROOT, 'toolchains', 'zstd')
VERSION = '1.5.6'
URL = f'https://github.com/facebook/zstd/releases/download/v{VERSION}/zstd-{VERSION}.tar.gz'
SHA256 = '8c29e06cf42aacc1eafc4077ae2ec6c6fcb96a626157e0593d5e82a34fd403c1'


def source():
    to = os.path.join(DIR, 'src-' + VERSION)
    if os.path.isdir(to):
        return to
    print('fetching', URL)
    data = urllib.request.urlopen(URL).read()
    got = hashlib.sha256(data).hexdigest()
    if got != SHA256:
        raise SystemExit(f'{URL}: SHA-256 is {got}, not {SHA256}')
    part = to + '.part'
    shutil.rmtree(part, ignore_errors=True)
    os.makedirs(part)
    with tarfile.open(fileobj=io.BytesIO(data)) as tar:
        for m in tar.getmembers():
            m.name = m.name.partition('/')[2]
            if m.isfile() and '..' not in m.name.split('/') and (m.name.startswith(('lib/common/', 'lib/decompress/')) or m.name in ('lib/zstd.h', 'lib/zstd_errors.h', 'LICENSE')):
                tar.extract(m, part, filter='data')
    os.rename(part, to)
    return to


def flags():
    """arguments for the g++ of x86link's target"""
    src = source()
    lib = os.path.join(DIR, f'{x86link.TARGET}-{VERSION}', 'libzstd.a')
    if not os.path.isfile(lib):
        folder = os.path.dirname(lib)
        shutil.rmtree(folder, ignore_errors=True)
        os.makedirs(folder)
        files = [os.path.join(src, 'lib', part, n) for part in ('common', 'decompress')
                 for n in sorted(os.listdir(os.path.join(src, 'lib', part))) if n.endswith('.c')]
        # without the hand-written assembler: one kind of source, and the speed is good enough
        commands = ([x86link.system_tool('g++'), '-x', 'c', '-O2', '-DZSTD_DISABLE_ASM', '-c', *files],
                    [x86link.system_tool('ar'), 'rcs', 'libzstd.a.part', *(os.path.basename(f)[:-2] + '.o' for f in files)])
        for cmd in commands:
            r = subprocess.run(cmd, cwd=folder, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors='replace', env=x86link.tool_env())
            if r.returncode:
                raise SystemExit(r.stdout[-4000:] + '\nzstd: failed')
        os.replace(lib + '.part', lib)
    return ['-DMP4_ZSTD', '-I' + os.path.join(src, 'lib'), lib]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--target', choices=('windows', 'linux'), default='linux' if os.name != 'nt' else 'windows')
    x86link.set_target(ap.parse_args().target)
    print(' '.join(flags()))


if __name__ == '__main__':
    main()
