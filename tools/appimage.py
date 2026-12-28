"""Makes the AppImage of the Linux build for players: launcher (port/setup), mp4, SDL2 and FFmpeg in one file.

  python3 tools/appimage.py            build/package/MP4-x86_64.AppImage from build/x86link/linux (tools/x86link.py --target linux first)
  python3 tools/appimage.py --libs     only build SDL2 and FFmpeg (once, about three minutes, into toolchains/appimage)

SDL2 and FFmpeg are built from their source: Ubuntu's FFmpeg is GPL and brings a hundred libraries along, this one is LGPL
and has the decoders and demuxers of FFmpeg itself only. From the player's system come glibc, libstdc++, OpenGL and GTK 3
(the launcher), as every desktop has them. It runs where glibc is at least as new as here: build on an old system.
The checks of tools/package.py apply: nothing of the game may be inside.

apt: libgtk-3-dev squashfs-tools nasm cmake ninja-build libx11-dev libxext-dev libxrandr-dev libxcursor-dev libxi-dev libxfixes-dev
libxss-dev libwayland-dev libxkbcommon-dev wayland-protocols libdecor-0-dev libpulse-dev libpipewire-0.3-dev libasound2-dev
libudev-dev libdbus-1-dev libdrm-dev libgbm-dev libegl-dev libgl-dev
"""
import argparse
import hashlib
import math
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import urllib.request
import zlib

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, open_orig  # noqa: E402
import package  # noqa: E402
import x86link  # noqa: E402

DIR = os.path.join(ROOT, 'toolchains', 'appimage')
NAME = 'MP4-x86_64.AppImage'
SDL = 'release-2.32.10'
FFMPEG = {60: 'n6.1.2'}     # major version of libavcodec -> tag: mp4 must have been built with the headers of the same one
RUNTIME = 'https://github.com/AppImage/type2-runtime/releases/download/20251108/runtime-x86_64'
SHA256 = {
    RUNTIME: '2fca8b443c92510f1483a883f60061ad09b46b978b2631c807cd873a47ec260d',
    'https://codeload.github.com/libsdl-org/SDL/tar.gz/refs/tags/release-2.32.10':
        '03f9d7c191a837525c9cda6406af2f2e48be02b5e7eb03d949cc9f1e9ca41c8b',
    'https://codeload.github.com/FFmpeg/FFmpeg/tar.gz/refs/tags/n6.1.2':
        '9cbefd67b7e4fffde3846699ec03324b7ef789a81c2e9b1059e93719b5b8d189',
}
FFMPEG_FLAGS = ('--enable-shared --disable-static --disable-programs --disable-doc --disable-autodetect --disable-network --disable-encoders '
                '--disable-muxers --disable-devices --disable-filters --disable-avdevice --disable-avfilter --disable-postproc').split()
SDL_NEEDS = ('X11', 'WAYLAND', 'PULSEAUDIO', 'PIPEWIRE', 'ALSA', 'DBUS', 'LIBUDEV')     # left out in silence without their headers
# the player's system has these; all others that mp4 needs must be in the AppImage
SYSTEM = re.compile(r'(?:libc|libm|libdl|libpthread|librt|libstdc\+\+|libgcc_s|libGL|libEGL|libz|ld-linux-x86-64)\.so')

APPRUN = '''#!/bin/sh
here=$(dirname "$(readlink -f "$0")")
missing=$(ldd "$here/usr/bin/launcher" 2>/dev/null | sed -n 's/^[[:space:]]*\\(.*\\) => not found$/\\1/p' | tr '\\n' ' ')
if [ -n "$missing" ]; then
  text="MP4 Launcher: GTK 3 fehlt / is missing ($missing). Debian, Ubuntu: libgtk-3-0t64 (libgtk-3-0), Fedora, Arch: gtk3"
  echo "$text" >&2
  [ -n "$DISPLAY$WAYLAND_DISPLAY" ] && { kdialog --error "$text" || zenity --error --text "$text" || xmessage "$text"; } 2>/dev/null
  exit 1
fi
# only mp4 gets the libraries in usr/bin/lib (LauncherGtk.cpp)
exec "$here/usr/bin/launcher" "$@"
'''
DESKTOP = '''[Desktop Entry]
Type=Application
Name=MP4 Launcher
Exec=launcher
Icon=mp4-launcher
Categories=Game;
Terminal=false
'''
NOTICE = '''This AppImage holds two libraries as separate files in usr/bin/lib (to look inside: --appimage-extract):

FFmpeg {ffmpeg}, LGPL 2.1 or later (FFmpeg-LICENSE.txt), unchanged, built from
  {ffmpeg_url}
  configure {flags}
SDL2 {sdl}, zlib license (SDL2-LICENSE.txt), unchanged, built from
  {sdl_url}
You may replace them with your own builds of the same major version: extract, exchange the files, start AppRun.

The start-up code of the AppImage is https://github.com/AppImage/type2-runtime (MIT).
Not affiliated with or endorsed by Nintendo.
'''


def run(cmd, log=None, **kw):
    r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, errors='replace', **kw)
    if log:
        with open(log, 'w', encoding='utf-8') as f:
            f.write(r.stdout)
    if r.returncode:
        raise SystemExit(f'{" ".join(cmd[:3])} failed' + (f' (log: {log})' if log else '') + ':\n' + r.stdout[-3000:])
    return r.stdout


def fetch(url, name):
    path = os.path.join(DIR, name)
    if not os.path.isfile(path):
        print('download', url)
        with urllib.request.urlopen(url) as r, open(path + '.part', 'wb') as f:
            shutil.copyfileobj(r, f)
        os.replace(path + '.part', path)
    with open(path, 'rb') as f:
        got = hashlib.sha256(f.read()).hexdigest()
    if got != SHA256[url]:
        os.remove(path)
        raise SystemExit(f'{url}: SHA-256 is {got}, expected {SHA256[url]}')
    return path


def source(repo, tag):
    """unpacked source -> folder"""
    name = f'{repo.split("/")[1]}-{tag}'
    folder = os.path.join(DIR, name)
    if not os.path.isdir(folder):
        archive = fetch(tag_url(repo, tag), name + '.tar.gz')
        fresh = folder + '.part'
        shutil.rmtree(fresh, ignore_errors=True)
        with tarfile.open(archive) as t:
            t.extractall(fresh, filter='data')
        os.rename(os.path.join(fresh, os.listdir(fresh)[0]), folder)
        os.rmdir(fresh)
    return folder


def tag_url(repo, tag):
    return f'https://codeload.github.com/{repo}/tar.gz/refs/tags/{tag}'


def build_libs(major, jobs):
    """SDL2 and FFmpeg -> folder with lib/ and the licenses; built once"""
    if major not in FFMPEG:
        raise SystemExit(f'mp4 needs libavcodec.so.{major}: add the FFmpeg version of that to FFMPEG and SHA256')
    os.makedirs(DIR, exist_ok=True)
    out = os.path.join(DIR, f'out-{SDL}-{FFMPEG[major]}')
    if os.path.isfile(os.path.join(out, 'done')):
        return out
    sdl, ffmpeg = source('libsdl-org/SDL', SDL), source('FFmpeg/FFmpeg', FFMPEG[major])
    print('SDL2 ...', flush=True)
    build = os.path.join(sdl, 'build-appimage')
    text = run(['cmake', '-G', 'Ninja', '-S', sdl, '-B', build, '-DCMAKE_BUILD_TYPE=Release', '-DCMAKE_INSTALL_PREFIX=' + out, '-DCMAKE_INSTALL_LIBDIR=lib',
                '-DSDL_STATIC=OFF', '-DSDL_TEST=OFF'], os.path.join(DIR, 'sdl-configure.log'))
    off = [n for n in SDL_NEEDS if not re.search(rf'SDL_{n} .*: ON$', text, re.M)]
    if off:
        raise SystemExit(f'SDL2 would be built without {", ".join(off)}: install the packages named in tools/appimage.py')
    run(['cmake', '--build', build, '-j', str(jobs)], os.path.join(DIR, 'sdl-build.log'))
    run(['cmake', '--install', build])
    print('FFmpeg ...', flush=True)
    text = run(['./configure', '--prefix=' + out, *FFMPEG_FLAGS], os.path.join(DIR, 'ffmpeg-configure.log'), cwd=ffmpeg)
    if 'License: LGPL version 2.1 or later' not in text:
        raise SystemExit('FFmpeg is not configured as LGPL')
    run(['make', f'-j{jobs}'], os.path.join(DIR, 'ffmpeg-build.log'), cwd=ffmpeg)
    run(['make', 'install'], cwd=ffmpeg)
    shutil.copy2(os.path.join(sdl, 'LICENSE.txt'), os.path.join(out, 'SDL2-LICENSE.txt'))
    shutil.copy2(os.path.join(ffmpeg, 'COPYING.LGPLv2.1'), os.path.join(out, 'FFmpeg-LICENSE.txt'))
    open(os.path.join(out, 'done'), 'w').close()
    return out


def icon(size=256):
    """a PNG of our own, the look of port/setup/Art.cpp: a visor's shape, night sky over a ridge, a play sign"""
    def mix(a, b, t):
        return [x + (y - x) * t for x, y in zip(a, b)]

    def sample(u, v):   # 0..1 -> color or None
        qx, qy = u - .5, v - .5
        r = .3 if (qx < 0) == (qy < 0) else .09
        dx, dy = abs(qx) - .47 + r, abs(qy) - .47 + r
        d = math.hypot(max(dx, 0), max(dy, 0)) + min(max(dx, dy), 0) - r
        if d > 0:
            return None
        if .37 <= u <= .74 and abs(v - .5) <= (.74 - u) * .6:
            return 255, 178, 84
        if d > -.035:
            return 127, 216, 240
        if v > .7 + .05 * math.sin(u * 9 + 1):
            return 11, 16, 38
        return mix((14, 17, 48), (100, 78, 178), v / .75)

    def pixel(x, y):    # 4 x 4 samples -> color, alpha
        got = [c for i in range(16) if (c := sample((x + (i % 4 + .5) / 4) / size, (y + (i // 4 + .5) / 4) / size))]
        return bytes([*(round(sum(c[k] for c in got) / len(got)) for k in range(3)), len(got) * 255 // 16]) if got else b'\0\0\0\0'
    rows = b''.join(b'\0' + b''.join(pixel(x, y) for x in range(size)) for y in range(size))
    chunk = lambda kind, data: struct.pack('>I', len(data)) + kind + data + struct.pack('>I', zlib.crc32(kind + data))
    return b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', size, size, 8, 6, 0, 0, 0)) + chunk(b'IDAT', zlib.compress(rows, 9)) + chunk(b'IEND', b'')


def needed(path):
    return re.findall(r'NEEDED\s+(\S+)', run(['objdump', '-p', path]))


def write(path, data, mode=0o644):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'wb') as f:
        f.write(data if isinstance(data, bytes) else data.encode())
    os.chmod(path, mode)


def fill(exe, module, jobs, folder, doc, notice):
    """launcher, mp4 and in folder/lib the libraries mp4 needs; license texts in doc -> names of the libraries"""
    if not os.path.isfile(exe):
        raise SystemExit(f'{exe} is missing: run tools/x86link.py --target linux first')
    package.check(exe, module)
    codec = [int(m.group(1)) for n in needed(exe) if (m := re.match(r'libavcodec\.so\.(\d+)$', n))]
    libs = build_libs(codec[0] if codec else 60, jobs)
    os.makedirs(os.path.join(folder, 'lib'))
    os.makedirs(doc)
    for path in (package.linux_launcher(), exe):
        shutil.copy2(path, folder)
        os.chmod(os.path.join(folder, os.path.basename(path)), 0o755)
    files, todo, missing = [], [exe], []
    while todo:
        for name in needed(todo.pop()):
            path = os.path.join(libs, 'lib', name)
            if SYSTEM.match(name) or name in files:
                continue
            if not os.path.isfile(path):
                missing.append(name)
                continue
            dst = os.path.join(folder, 'lib', name)
            shutil.copyfile(path, dst)      # the file behind the link, under the name the program asks for
            run(['strip', '--strip-unneeded', dst])
            files.append(name)
            todo.append(path)
    if missing:
        raise SystemExit('libraries that neither toolchains/appimage nor every system has: ' + ', '.join(missing))
    for name in ('SDL2-LICENSE.txt', 'FFmpeg-LICENSE.txt'):
        shutil.copy2(os.path.join(libs, name), doc)
    package.program_licenses(doc)
    tag = FFMPEG[codec[0] if codec else 60]
    write(os.path.join(doc, 'NOTICE.txt'), notice.format(ffmpeg=tag, ffmpeg_url=tag_url('FFmpeg/FFmpeg', tag), flags=' '.join(FFMPEG_FLAGS), sdl=SDL,
                                                       sdl_url=tag_url('libsdl-org/SDL', SDL)))
    return files


def check_all(top, module):
    for at, _, names in os.walk(top):
        for name in names:
            package.check(os.path.join(at, name), module)


def glibc(folder):
    """newest glibc version that the files ask for"""
    return max((tuple(map(int, v.split('.'))) for at, _, names in os.walk(folder) for n in names
                for v in re.findall(r'GLIBC_(\d+\.\d+)', run(['objdump', '-T', os.path.join(at, n)]))), default=(0, 0))


def make(exe, module, jobs):
    if shutil.which('mksquashfs') is None:
        raise SystemExit('mksquashfs is missing (squashfs-tools)')
    app = os.path.join(package.OUT, 'MP4.AppDir')
    shutil.rmtree(app, ignore_errors=True)
    folder = os.path.join(app, 'usr', 'bin')
    files = fill(exe, module, jobs, folder, os.path.join(app, 'usr', 'share', 'doc', 'mp4-launcher'), NOTICE)
    write(os.path.join(app, 'AppRun'), APPRUN, 0o755)
    write(os.path.join(app, 'mp4-launcher.desktop'), DESKTOP)
    write(os.path.join(app, 'mp4-launcher.png'), icon())
    os.symlink('mp4-launcher.png', os.path.join(app, '.DirIcon'))
    shutil.copy2(package.RECOMPLAUNCHER, app)
    check_all(app, module)

    major, minor = glibc(folder)
    out = os.path.join(package.OUT, NAME)
    squash = out + '.squashfs'
    if os.path.exists(squash):
        os.remove(squash)
    run(['mksquashfs', app, squash, '-root-owned', '-noappend', '-comp', 'zstd', '-quiet', '-no-progress'])
    with open(out + '.part', 'wb') as f:    # an AppImage is the runtime with the file system behind it
        for path in (fetch(RUNTIME, 'runtime-x86_64'), squash):
            with open(path, 'rb') as part:
                shutil.copyfileobj(part, f)
    os.chmod(out + '.part', 0o755)
    os.replace(out + '.part', out)
    os.remove(squash)
    print('inside:', ', '.join(sorted(files)))
    print(f'wrote {os.path.relpath(out, ROOT)}, {os.path.getsize(out) / 1e6:.1f} MB; needs glibc {major}.{minor} or newer')
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--libs', action='store_true', help='only build SDL2 and FFmpeg')
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 4)
    ap.add_argument('--version', default='', help='of the release, e.g. 0.4.0: the launcher looks for later ones (tools/package.py)')
    a = ap.parse_args()
    if os.name == 'nt':
        raise SystemExit('the AppImage is made on Linux (or in WSL)')
    if a.libs:
        print(build_libs(60, a.jobs))
        return
    package.set_version(a.version)
    x86link.set_target('linux')
    make(os.path.join(x86link.OUT, 'mp4'), open_orig(), a.jobs)


if __name__ == '__main__':
    main()
