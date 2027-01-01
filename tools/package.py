"""Puts the Windows or Linux build together for players: the launcher (port/setup), the program and on Windows its DLLs.

The package must hold nothing of the game: every file is looked through with x86link.leaks(), and game files or a program
from before 2026-12-22 (with the original data inside) stop it. The player's own dump comes in on their PC.

  package.py                 build/package/MP4 and build/package/MP4.zip from build/x86link (tools/x86link.py first)
                             with SDL3 and libusb (tools/fetch_sdl3.py, built the first time)
  package.py --sdl2          the same as MP4-SDL2 with SDL2 as before 2026-12-30, should SDL3 make trouble
  package.py --target linux  on Linux: build/package/MP4-linux.tar.gz from build/x86link/linux (needs libgtk-3-dev). The libraries
                             come from the player's system: it runs where FFmpeg has the same major version as here
                             (tools/appimage.py brings them along)
  package.py --version 0.4.0 for a release, tagged v0.4.0: its launcher finds later ones by itself (port/setup/Update.cpp). Their files
                             are found by their names: *-windows*.zip and *-linux-x86_64*.AppImage
  package.py --launcher      only build the launcher: build/package/Launcher.exe or launcher
"""
import argparse
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import zipfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT, open_orig  # noqa: E402
import fetch_sdl3  # noqa: E402
import fetch_zstd  # noqa: E402
import x86link  # noqa: E402

OUT = os.path.join(BUILD, 'package')
LAUNCHER = os.path.join(OUT, 'Launcher.exe')
VERSION = ''    # of the release, '0.4.0': the launcher compares it with the newest one on GitHub. Empty: it looks for none
RECOMPLAUNCHER = os.path.join(ROOT, 'recomplauncher.json')     # lies next to the launcher in every package: https://recomplauncher.com
README = '''MP4 Launcher - inoffizieller PC-Build, Testversion / unofficial PC build, test version

DEUTSCH
1. Dieses Paket in einen eigenen Ordner entpacken, am besten auf demselben NTFS-Laufwerk wie dein Dump (dann
   braucht das Spiel keinen zusaetzlichen Platz, sonst etwa 27 GB). Nicht unter "Programme".
2. Launcher.exe starten und den Ordner deiner eigenen, entpackten Spielkopie waehlen: exefs (mit main) und romfs,
   Spiel und Update beim Entpacken zusammengefuehrt. Ein .nup-Paket auf Launcher.exe ziehen geht auch, NSP und XCI nicht.
3. Installieren, dann Spielen.
Das Paket enthaelt keine Spieldateien und keine Schluessel. Den Ordner nach der Installation nicht weitergeben: Dann
liegen deine Spieldateien darin.
Spielstaende: save   Einstellungen: pc_settings.ini   Log: log.txt
Bei Problemen: "Fehlerbericht" speichert Log und Systemdaten als ZIP ohne Spieldateien; nur dieses weitergeben.
Neue Version: Der Launcher sieht beim Oeffnen auf GitHub nach und fragt, bevor er etwas laedt. Unter "Updates" stellst du
das auf Automatisch oder Aus und kommst auch zur vorigen Version zurueck. Von Hand: Dateien des Pakets ersetzen, der Rest bleibt.

ENGLISH
1. Extract this package into a folder of its own, best on the same NTFS drive as your dump (the game then takes no extra
   space, otherwise about 27 GB). Not below "Program Files".
2. Start Launcher.exe and choose the folder of your own extracted copy of the game: exefs (with main) and romfs, game
   and update merged when extracting. Dropping a .nup package on Launcher.exe works too, NSP and XCI do not.
3. Install, then Play.
The package holds no game files and no keys. Do not pass the folder on after installing: it then holds your game files.
Saves: save   Settings: pc_settings.ini   Log: log.txt
If something goes wrong: "Error report" saves log and system data as a ZIP without game files; pass on only that.
New version: when opened, the launcher looks on GitHub and asks before it downloads anything. "Updates" sets this to
Automatic or Off and also leads back to the version before. By hand: replace the package's files, the rest stays.

Uses SDL (zlib license) and, where its DLLs are included, FFmpeg (LGPL 2.1 or later, https://ffmpeg.org).
Holds code of or after zstd (BSD license), Ryujinx, Mesa and NVIDIA's open-gpu-doc headers (all three MIT license). The
license texts are the files *-LICENSE.txt.
Not affiliated with or endorsed by Nintendo.
'''
README_LINUX = '''MP4 Launcher - inoffizieller PC-Build, Testversion / unofficial PC build, test version

DEUTSCH
1. Dieses Paket in einen eigenen Ordner entpacken, am besten auf demselben Laufwerk wie dein Dump (dann braucht das
   Spiel keinen zusätzlichen Platz, sonst etwa 27 GB).
2. Nötige Pakete (Ubuntu 24.04): @PACKAGES@
   Andere Distributionen: GTK 3, SDL 2, OpenGL und dieselben FFmpeg-Bibliotheken: @LIBS@
3. ./launcher starten und den Ordner deiner eigenen, entpackten Spielkopie wählen: exefs (mit main) und romfs, Spiel und
   Update beim Entpacken zusammengeführt. NSP und XCI gehen nicht direkt.
4. Installieren, dann Spielen. Ohne Fenster: ./launcher --install <Dump-Ordner>, --verify, --play, --report
Das Paket enthält keine Spieldateien und keine Schlüssel und lädt nichts herunter. Den Ordner nach der Installation nicht
weitergeben: Dann liegen deine Spieldateien darin.
Spielstände: save   Einstellungen: pc_settings.ini   Log: log.txt
Bei Problemen: "Fehlerbericht" speichert Log und Systemdaten als ZIP ohne Spieldateien; nur dieses weitergeben.
Neue Version: Dateien des Pakets ersetzen, der Rest bleibt.

ENGLISH
1. Extract this package into a folder of its own, best on the same drive as your dump (the game then takes no extra space,
   otherwise about 27 GB).
2. Packages needed (Ubuntu 24.04): @PACKAGES@
   Other distributions: GTK 3, SDL 2, OpenGL and the same FFmpeg libraries: @LIBS@
3. Start ./launcher and choose the folder of your own extracted copy of the game: exefs (with main) and romfs, game and
   update merged when extracting. NSP and XCI do not work directly.
4. Install, then Play. Without a window: ./launcher --install <dump folder>, --verify, --play, --report
The package holds no game files and no keys and downloads nothing. Do not pass the folder on after installing: it then
holds your game files.
Saves: save   Settings: pc_settings.ini   Log: log.txt
If something goes wrong: "Error report" saves log and system data as a ZIP without game files; pass on only that.
New version: replace the package's files, the rest stays.

Holds code of or after zstd (BSD license), Ryujinx, Mesa and NVIDIA's open-gpu-doc headers (all three MIT license). The
license texts are the files *-LICENSE.txt.
Not affiliated with or endorsed by Nintendo.
'''


def run(cmd):
    r = subprocess.run(cmd, capture_output=True, text=True, env=x86link.tool_env(), errors='replace')
    if r.returncode:
        raise SystemExit(f'{os.path.basename(cmd[0])}: {(r.stderr or r.stdout)[-4000:]}')
    return r.stdout


def launcher_sources(window):
    return [os.path.join(ROOT, 'port', *n.split('/')) + '.cpp' for n in
            ('setup/' + window, 'setup/Session', 'setup/Install', 'setup/Nup', 'setup/Places', 'setup/Report', 'setup/Art', 'setup/Update', 'setup/Web', 'src/pcmenu/Scene')]


def set_version(text):
    global VERSION
    if text and not re.fullmatch(r'\d+(\.\d+){1,3}', text):
        raise SystemExit(f'{text} is no version: it takes numbers like 0.4.0')
    VERSION = text
    if not text:
        print('no --version: this launcher will not look for updates')
    elif text != x86link.release().split()[0]:
        print(f'port/release.txt says {x86link.release()}: change it, and link again, so that the title shows {text} as a pre-release or not')


def version_flags():
    return [f'-DMP4_VERSION="{VERSION}"']


def linux_launcher():
    os.makedirs(OUT, exist_ok=True)
    flags = x86link.pkg_config('--cflags', '--libs', 'gtk+-3.0')
    if flags is None:
        raise SystemExit('pkg-config finds no gtk+-3.0 (libgtk-3-dev)')
    out = os.path.join(OUT, 'launcher')
    run(['g++', '-std=gnu++20', '-O2', '-Wall', '-s', *version_flags(), *launcher_sources('LauncherGtk'),
         '-o', out, *flags, *fetch_zstd.flags(), '-ldl'])
    print('wrote', os.path.relpath(out, ROOT))
    return out


def build_launcher():
    os.makedirs(OUT, exist_ok=True)
    port, res = os.path.join(ROOT, 'port'), os.path.join(OUT, 'Launcher.res')
    from appimage import icon   # it imports this module
    images = [(size, icon(size)) for size in (16, 32, 48, 256)]
    with open(os.path.join(OUT, 'Launcher.ico'), 'wb') as f:
        f.write(struct.pack('<HHH', 0, 1, len(images)))
        at = 6 + 16 * len(images)
        for size, data in images:
            f.write(struct.pack('<BBBBHHII', size & 255, size & 255, 0, 0, 1, 32, len(data), at))
            at += len(data)
        f.write(b''.join(data for _, data in images))
    run([x86link.system_tool('windres'), '-I', os.path.join(port, 'setup'), '-I', OUT, os.path.join(port, 'setup', 'Launcher.rc'),
         '-O', 'coff', '-o', res])
    run([x86link.system_tool('g++'), '-std=gnu++20', '-O2', '-Wall', '-s', '-static', '-municode', '-mwindows', '-D_WIN32_WINNT=0x0A00',
         '-DUNICODE', '-D_UNICODE', *version_flags(), *launcher_sources('Launcher'),
         res, *fetch_zstd.flags(), '-o', LAUNCHER, '-lcomctl32', '-lole32', '-lshell32', '-luuid', '-lgdi32', '-luxtheme', '-ldwmapi', '-lwinhttp'])
    os.remove(res)
    os.remove(os.path.join(OUT, 'Launcher.ico'))
    print('wrote', os.path.relpath(LAUNCHER, ROOT))


def imports(path):
    return re.findall(r'DLL Name: (\S+)', run([x86link.system_tool('objdump'), '-p', path]))


def compiler_dll(name):
    """a DLL of MinGW's runtime, or None (then it is one of Windows)"""
    if x86link.CROSS:
        found = run([x86link.system_tool('g++'), '-print-file-name=' + name]).strip()
        places = [found, '/usr/x86_64-w64-mingw32/lib/' + name]
    else:
        places = [os.path.join(x86link.MINGW, name)]
    return next((p for p in places if os.path.isabs(p) and os.path.isfile(p)), None)


def ffmpeg_license():
    cache = os.path.join(os.path.dirname(x86link.PORT_LIB), 'CMakeCache.txt')
    if os.path.exists(cache):
        m = re.search(r'^MP4PORT_FFMPEG_DIR:\w+=(.+)$', open(cache, encoding='utf-8').read(), re.M)
        path = os.path.join(m.group(1), 'LICENSE.txt') if m else ''
        if os.path.isfile(path):
            return path
    return None


def program_licenses(folder):
    """The texts of the code by others inside mp4 itself: all of licenses/ (THIRD_PARTY.md), and glslang with the Vulkan renderer"""
    texts = os.path.join(ROOT, 'licenses')
    for name in sorted(os.listdir(texts)):      # Ryujinx-MIT.txt -> Ryujinx-LICENSE.txt
        shutil.copy2(os.path.join(texts, name), os.path.join(folder, name.rsplit('-', 1)[0] + '-LICENSE.txt'))
    if not x86link.vulkan_libs():
        return
    path = os.path.join(ROOT, 'toolchains', 'vulkan', 'glslang-src', 'LICENSE.txt')
    if not os.path.isfile(path):
        raise SystemExit(f'{path} is missing: run tools/fetch_vulkan.py')
    shutil.copy2(path, os.path.join(folder, 'glslang-LICENSE.txt'))


def check(path, module):
    """stops when a file has the game's data in it"""
    with open(path, 'rb') as f:
        data = f.read()
    if data[:4] in (b'NSO0', b'PFS0', b'RFRM') or path.lower().endswith(('.nso', '.nca', '.nsp', '.xci', '.keys', '.pak')):
        raise SystemExit(f'{path} is a file of the game')
    if os.path.basename(path) in ('mp4.exe', 'mp4'):
        found, of = x86link.leaks(module, path)
        # single tables and texts of src/ are the decomp's own; the linked-in block would be nearly all of it
        if found * 50 > of:
            raise SystemExit(f'{path} holds data of the original main: link it again with the current tools/x86link.py')


def package_linux(launcher):
    exe = os.path.join(x86link.OUT, 'mp4')
    if not os.path.isfile(exe):
        raise SystemExit(f'{exe} is missing: run tools/x86link.py --target linux first')
    module = open_orig()
    check(exe, module)
    check(launcher, module)
    libs = re.findall(r'NEEDED\s+(\S+)', run(['objdump', '-p', exe]))
    media = [n for n in libs if re.match(r'lib(?:av|sw)', n)]
    # Ubuntu's package names: libavcodec.so.60 -> libavcodec60
    packages = ['libgtk-3-0t64', 'libsdl2-2.0-0', 'libgl1'] + [n.replace('.so.', '') for n in media]
    text = README_LINUX.replace('@PACKAGES@', ' '.join(packages)).replace('@LIBS@', ', '.join(media) or '-')
    folder = os.path.join(OUT, 'MP4-linux')
    shutil.rmtree(folder, ignore_errors=True)
    os.makedirs(folder)
    for path in (launcher, exe):
        shutil.copy2(path, folder)
        os.chmod(os.path.join(folder, os.path.basename(path)), 0o755)
    with open(os.path.join(folder, 'README.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)
    program_licenses(folder)
    shutil.copy2(RECOMPLAUNCHER, folder)

    def plain(info):    # nothing about the machine it was packed on
        info.uid = info.gid = 0
        info.uname = info.gname = ''
        return info
    archive = folder + '.tar.gz'
    with tarfile.open(archive + '.part', 'w:gz', compresslevel=6) as t:
        t.add(folder, 'MP4', filter=plain)
    os.replace(archive + '.part', archive)
    print('from the player\'s system:', ', '.join(libs))
    print(f'wrote {os.path.relpath(archive, ROOT)}, {os.path.getsize(archive) / 1e6:.1f} MB: ' + ', '.join(sorted(os.listdir(folder))))


def package(sdl3=True):
    exe = os.path.join(x86link.OUT, 'mp4.exe')
    if not os.path.isfile(exe):
        raise SystemExit(f'{exe} is missing: run tools/x86link.py first')
    module = open_orig()
    check(exe, module)      # before anything is written
    sdl3_dlls = fetch_sdl3.dlls() if sdl3 else []
    folder = os.path.join(OUT, 'MP4' if sdl3 else 'MP4-SDL2')
    shutil.rmtree(folder, ignore_errors=True)
    os.makedirs(folder)
    files = [LAUNCHER, exe]
    sdl = os.path.join(x86link.SDL2, 'bin', 'SDL2.dll')
    dlls = {n.lower(): os.path.join(x86link.OUT, n) for n in os.listdir(x86link.OUT) if n.lower().endswith('.dll')}
    if sdl3:        # SDL2.dll loads SDL3.dll, that one libusb: no import names them
        dlls['sdl2.dll'] = sdl3_dlls[0]
        files += sdl3_dlls
    elif os.path.isfile(sdl):   # the build folder may hold SDL3's
        dlls['sdl2.dll'] = sdl
    else:
        raise SystemExit(f'{sdl} is missing')
    todo, system = [exe], set()
    while todo:         # what mp4.exe needs, and what those need
        for name in imports(todo.pop()):
            path = dlls.get(name.lower()) or compiler_dll(name)
            if path is None:
                system.add(name)
            elif path not in files:
                files.append(path)
                todo.append(path)
    for path in files:
        if path != exe:
            check(path, module)
        shutil.copy2(path, folder)
    with open(os.path.join(folder, 'README.txt'), 'w', encoding='utf-8', newline='\r\n') as f:
        f.write(README)
    if any(os.path.basename(p).lower().startswith('avcodec') for p in files):
        text = ffmpeg_license()
        if not text:
            raise SystemExit('FFmpeg is included but its LICENSE.txt was not found (MP4PORT_FFMPEG_DIR)')
        shutil.copy2(text, os.path.join(folder, 'FFmpeg-LICENSE.txt'))
    program_licenses(folder)
    shutil.copy2(RECOMPLAUNCHER, folder)
    if sdl3:
        for name in fetch_sdl3.LICENSES:
            shutil.copy2(os.path.join(fetch_sdl3.OUT, name), folder)
    archive = folder + '.zip'
    with zipfile.ZipFile(archive + '.part', 'w', zipfile.ZIP_DEFLATED, compresslevel=6) as z:
        for name in sorted(os.listdir(folder)):
            z.write(os.path.join(folder, name), 'MP4/' + name)
    os.replace(archive + '.part', archive)
    print('expected to be part of Windows:', ', '.join(sorted(system, key=str.lower)))
    print(f'wrote {os.path.relpath(archive, ROOT)}, {os.path.getsize(archive) / 1e6:.1f} MB: ' + ', '.join(sorted(os.listdir(folder))))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--launcher', action='store_true', help='only build the launcher')
    ap.add_argument('--target', choices=('windows', 'linux'), default='windows')
    ap.add_argument('--version', default='', help='of the release, e.g. 0.4.0')
    ap.add_argument('--sdl2', action='store_true', help='Windows: with SDL2 in place of SDL3; written to MP4-SDL2')
    a = ap.parse_args()
    if a.sdl2 and a.target != 'windows':
        raise SystemExit('--sdl2 is for the Windows package')
    set_version(a.version)
    x86link.set_target(a.target)
    if a.target == 'linux':
        if os.name == 'nt':
            raise SystemExit('the Linux package is made on Linux (or in WSL)')
        launcher = linux_launcher()
        if not a.launcher:
            package_linux(launcher)
        return
    build_launcher()
    if not a.launcher:
        package(not a.sdl2)


if __name__ == '__main__':
    main()
