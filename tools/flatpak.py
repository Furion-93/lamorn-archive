"""Makes the Flatpak of the Linux build for players: launcher (port/setup), mp4, SDL2 and FFmpeg in one bundle.

  python3 tools/flatpak.py             build/package/MP4.flatpak from build/x86link/linux (tools/x86link.py --target linux first)
  flatpak install --user build/package/MP4.flatpak && flatpak run io.github.mp4port.Launcher

Takes the finished files, as tools/appimage.py does (same SDL2 and FFmpeg, same apt packages), so no SDK is needed. glibc, GTK 3 and
OpenGL come from the runtime, which flatpak fetches from Flathub: the player's distribution does not matter.
The game's folder is ~/.var/app/<id>/data/MP4. The sandbox reads the player's files (the dump) but writes only there, and has no network.
The dump is always copied: hard links do not work across the sandbox's mounts.
The checks of tools/package.py apply: nothing of the game may be inside.

apt: flatpak, and those of tools/appimage.py without squashfs-tools
"""
import argparse
import os
import shutil
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT, open_orig  # noqa: E402
import appimage  # noqa: E402
import package  # noqa: E402
import x86link  # noqa: E402
from appimage import run, write  # noqa: E402

ID = 'io.github.mp4port.Launcher'   # kId in port/setup/LauncherGtk.cpp
RUNTIME, SDK, VERSION, GLIBC = 'org.gnome.Platform', 'org.gnome.Sdk', '51', (2, 44)
FLATHUB = 'https://dl.flathub.org/repo/flathub.flatpakrepo'
BRANCH = 'stable'
PERMISSIONS = ['--share=ipc', '--socket=x11', '--socket=wayland', '--socket=pulseaudio',
               '--device=all',              # GPU and game controllers
               '--filesystem=host:ro']      # the dump, wherever it lies
DESKTOP = f'''[Desktop Entry]
Type=Application
Name=MP4 Launcher
Exec=launcher
Icon={ID}
Categories=Game;
Terminal=false
'''
NOTICE = appimage.NOTICE.split('You may replace them')[0].replace(
    'This AppImage holds two libraries as separate files in usr/bin/lib (to look inside: --appimage-extract):',
    'This Flatpak holds two libraries as separate files in /app/bin/lib:') + '''You may replace them with your own builds of the same major version in a copy of the installed files (flatpak info --show-location).

Not affiliated with or endorsed by Nintendo.
'''


def make(exe, module, jobs):
    if shutil.which('flatpak') is None:
        raise SystemExit('flatpak is missing')
    app, repo = os.path.join(package.OUT, 'MP4.flatpak-dir'), os.path.join(package.OUT, 'MP4.flatpak-repo')
    for path in (app, repo):
        shutil.rmtree(path, ignore_errors=True)
    files = os.path.join(app, 'files')
    folder = os.path.join(files, 'bin')
    libs = appimage.fill(exe, module, jobs, folder, os.path.join(files, 'share', 'doc', 'mp4-launcher'), NOTICE)
    newest = appimage.glibc(folder)
    if newest > GLIBC:
        raise SystemExit(f'the files need glibc {newest[0]}.{newest[1]}, {RUNTIME} {VERSION} has {GLIBC[0]}.{GLIBC[1]}')
    write(os.path.join(files, 'share', 'applications', ID + '.desktop'), DESKTOP)
    write(os.path.join(files, 'share', 'icons', 'hicolor', '256x256', 'apps', ID + '.png'), appimage.icon())
    appimage.check_all(app, module)
    write(os.path.join(app, 'metadata'), f'[Application]\nname={ID}\nruntime={RUNTIME}/x86_64/{VERSION}\nsdk={SDK}/x86_64/{VERSION}\n')
    run(['flatpak', 'build-finish', app, '--command=launcher', *PERMISSIONS])
    run(['flatpak', 'build-export', '--arch=x86_64', repo, app, BRANCH])
    out = os.path.join(package.OUT, 'MP4.flatpak')
    run(['flatpak', 'build-bundle', '--arch=x86_64', '--runtime-repo=' + FLATHUB, repo, out + '.part', ID, BRANCH])
    os.replace(out + '.part', out)
    shutil.rmtree(repo)
    print('inside:', ', '.join(sorted(libs)))
    print(f'wrote {os.path.relpath(out, ROOT)}, {os.path.getsize(out) / 1e6:.1f} MB; runtime {RUNTIME} {VERSION}')
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 4)
    a = ap.parse_args()
    if os.name == 'nt':
        raise SystemExit('the Flatpak is made on Linux (or in WSL)')
    x86link.set_target('linux')
    make(os.path.join(x86link.OUT, 'mp4'), open_orig(), a.jobs)


if __name__ == '__main__':
    main()
