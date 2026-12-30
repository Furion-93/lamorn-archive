"""Keeps the native Windows and Linux programs current with master: build, test run, test folders.

Run it from a checkout of its own (a git worktree that stays, so that only changed files compile again). It moves that
checkout to origin/master, builds the Windows program there and the Linux program in a clone inside WSL, lets each one
play by itself (port/launcher/Test.cpp: scripted controller, pictures, frame rate) and copies a program that passed
into its test folder. Save files in the test folders are never touched.

  native_update.py                    both programs: update, build, test
  native_update.py --install          and copy what passed into the test folders
  native_update.py --target linux     only one of them
  native_update.py --here             build this checkout as it is (Linux: its last commit), no fetch
  native_update.py --no-test          only build
  native_update.py --test-only        only the test run of the last build
  native_update.py --save save.bin    the test starts from a copy of this save file instead of a new game
  native_update.py --status           what is built, tested and installed, compared with origin/master

Results: build/native/<target>.json and build/native/run-<target>/ (log.txt, shot_*.bmp).
"""
import argparse
import datetime
import filecmp
import glob
import json
import os
import re
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ORIG_NSO, ROOT, beside  # noqa: E402
import fetch_sdl3  # noqa: E402
import x86link  # noqa: E402

STATE = os.path.join(BUILD, 'native')
TARGETS = ('windows', 'linux')
ROMFS = os.environ.get('MP4_ROMFS') or beside('MP4', 'Metroid Prime 4 Beyond_data', 'romfs')
FFMPEG = os.environ.get('MP4PORT_FFMPEG_DIR') or beside('ffmpeg-8.1.4-lgpl-shared',
                                                         'ffmpeg-n8.1.4-43-gfc652537fd-win64-lgpl-shared-8.1')
FOLDERS = {'windows': beside('MP4-native-test'), 'linux': beside('MP4-native-test-linux')}
DISTRO = 'Ubuntu-24.04'
WSL_TREE = '/root/mp4-update'       # the Linux checkout: a clone in WSL's own file system (NTFS through /mnt is slow)

# Key A leads from the title through every menu to the intro text, later into the first level.
INPUT = '5-600/2 0.15 A\n'


def run(cmd, **kw):
    print('>', ' '.join(cmd) if len(' '.join(cmd)) < 200 else cmd[0] + ' ...', flush=True)
    return subprocess.run(cmd, **kw).returncode


def git(*args):
    r = subprocess.run(['git', '-C', ROOT, *args], capture_output=True, text=True, encoding='utf-8')
    if r.returncode:
        raise SystemExit(f'git {" ".join(args)}: {r.stderr.strip()}')
    return r.stdout.strip()


def is_ancestor(a, b):
    return subprocess.run(['git', '-C', ROOT, 'merge-base', '--is-ancestor', a, b], capture_output=True).returncode == 0


def load(target):
    try:
        with open(os.path.join(STATE, target + '.json'), encoding='utf-8') as f:
            return json.load(f)
    except (OSError, ValueError):
        return {}


def store(target, **values):
    state = {**load(target), **values}
    with open(os.path.join(STATE, target + '.json'), 'w', encoding='utf-8', newline='\n') as f:
        json.dump(state, f, indent=1)


def now():
    return datetime.datetime.now().strftime('%Y-%m-%d %H:%M')


def update(ref):
    """moves this checkout to ref, without losing anything"""
    remote, _, branch = ref.partition('/')
    git('fetch', '-q', remote, branch)
    if git('status', '--porcelain', '--untracked-files=no'):
        raise SystemExit('this checkout has uncommitted changes: commit them, or --here')
    if git('rev-parse', 'HEAD') == git('rev-parse', ref):
        return
    if not is_ancestor('HEAD', ref):
        raise SystemExit(f'this checkout has commits that {ref} lacks: merge them first, or --here')
    git('checkout', '-q', '--detach', ref)


# ---- WSL ---------------------------------------------------------------------------------------------------

def wsl_path(path):
    path = os.path.abspath(path)
    return '/mnt/' + path[0].lower() + path[2:].replace('\\', '/')


def quote(text):
    return "'" + text.replace("'", "'\\''") + "'"


def bash(name, script, **kw):
    """runs a script in WSL from a file: `wsl -- bash -c` would expand $VAR on the way"""
    path = os.path.join(STATE, name + '.sh')
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write('set -e\n' + script)
    return subprocess.run(['wsl', '-d', DISTRO, '--', 'bash', wsl_path(path)], **kw)


def sync_linux():
    """brings the clone in WSL to this checkout's commit through a bundle (git in WSL refuses a repository on /mnt
    that belongs to another user)"""
    head = git('rev-parse', 'HEAD')
    r = bash('head', f'git -C {WSL_TREE} rev-parse HEAD 2>/dev/null || true\n', capture_output=True, text=True)
    base = r.stdout.strip()
    if base == head:
        return
    known = base and subprocess.run(['git', '-C', ROOT, 'cat-file', '-e', base], capture_output=True).returncode == 0
    bundle = os.path.join(STATE, 'sync.bundle')
    git('update-ref', 'refs/native/sync', head)
    git('bundle', 'create', '-q', bundle, 'refs/native/sync', *(['^' + base] if known else []))
    src = quote(wsl_path(bundle))
    script = f'''test -d {WSL_TREE}/.git || git init -q {WSL_TREE}
cd {WSL_TREE}
git fetch -q {src} refs/native/sync
git checkout -q --detach FETCH_HEAD
ln -sfn {quote(wsl_path(os.path.realpath(os.path.join(ROOT, 'orig'))))} orig
'''
    if not is_ancestor(base, head) if known else base:
        print(f'WSL clone was at {base[:9]}, not an ancestor of {head[:9]}')
    try:
        if bash('sync', script).returncode:
            raise SystemExit('the clone in WSL was not updated')
    finally:
        os.remove(bundle)
        git('update-ref', '-d', 'refs/native/sync')


# ---- build -------------------------------------------------------------------------------------------------

def seed_learned():
    """learned.json (addresses from the Switch build) from another worktree of this repository"""
    if os.path.exists(x86link.LEARNED):
        return
    found = []
    for line in git('worktree', 'list', '--porcelain').splitlines():
        if line.startswith('worktree '):
            p = os.path.join(line[9:], 'build', 'x86link', 'learned.json')
            if os.path.exists(p):
                found.append((os.path.getmtime(p), p))
    if not found:
        raise SystemExit('no build/x86link/learned.json in any worktree: run tools/build.py and x86link.py --learn once')
    os.makedirs(os.path.dirname(x86link.LEARNED), exist_ok=True)
    shutil.copy2(max(found)[1], x86link.LEARNED)
    print('learned.json from', max(found)[1])


def cmake_tools():
    """(cmake, ninja): from PATH, else the ones Visual Studio brings along"""
    cmake, ninja = shutil.which('cmake'), shutil.which('ninja')
    if not (cmake and ninja):
        found = sorted(glob.glob(r'C:\Program Files\Microsoft Visual Studio\*\*\Common7\IDE\CommonExtensions\Microsoft\CMake'))
        if not found:
            raise SystemExit('cmake and ninja: neither in PATH nor in Visual Studio')
        cmake, ninja = os.path.join(found[-1], 'CMake', 'bin', 'cmake.exe'), os.path.join(found[-1], 'Ninja', 'ninja.exe')
    return cmake, ninja


def build_windows(jobs):
    out = os.path.join(BUILD, 'port-game')
    env = x86link.tool_env()
    cmake, ninja = cmake_tools()
    if not os.path.exists(os.path.join(out, 'build.ninja')):
        if run([cmake, '-G', 'Ninja', '-DCMAKE_MAKE_PROGRAM=' + ninja.replace('\\', '/'), '-S', os.path.join(ROOT, 'port'), '-B', out, '-DCMAKE_BUILD_TYPE=Release',
                '-DCMAKE_CXX_COMPILER=' + x86link.system_tool('g++').replace('\\', '/'),
                '-DCMAKE_PREFIX_PATH=' + x86link.SDL2.replace('\\', '/'), '-DMP4PORT_GAME_ABI=ON',
                '-DMP4PORT_FFMPEG=ON', '-DMP4PORT_FFMPEG_DIR=' + FFMPEG.replace('\\', '/')], env=env):
            return False
    tool = lambda name, *args: [sys.executable, os.path.join(ROOT, 'tools', name), *args]
    if (run([cmake, '--build', out, '--target', 'mp4port', '-j', str(jobs)], env=env) or
            run(tool('x86check.py', '--obj', '--jobs', str(jobs))) or run(tool('x86link.py'))):
        return False
    os.environ['PATH'] = os.pathsep.join([os.path.dirname(cmake), os.path.dirname(ninja), env['PATH']])
    try:
        fetch_sdl3.dlls()       # a few minutes the first time
    except (SystemExit, OSError) as e:
        print(f'SDL3 was not built, the game gets SDL2: {e}')
    x86link.sdl_dlls()
    return True


def build_linux(jobs):
    sync_linux()
    script = f'''cd {WSL_TREE}
mkdir -p build/x86link
cp -u {quote(wsl_path(x86link.LEARNED))} build/x86link/learned.json
export MP4_CLANG=${{MP4_CLANG:-/usr/lib/llvm-17/bin/clang}}
test -e build/port-game-linux/build.ninja || cmake -G Ninja -S port -B build/port-game-linux -DCMAKE_BUILD_TYPE=Release -DMP4PORT_GAME_ABI=ON
cmake --build build/port-game-linux --target mp4port -j {jobs}
python3 tools/x86check.py --target linux --obj --jobs {jobs}
python3 tools/x86link.py --target linux
'''
    return bash('build', script).returncode == 0


# ---- test run ----------------------------------------------------------------------------------------------

LINUX_ENV = '''# WSL draws in software without these two; on a real Linux they change nothing
if [ -e /dev/dxg ]; then
  export GALLIUM_DRIVER=${GALLIUM_DRIVER:-d3d12}
  export MESA_D3D12_DEFAULT_ADAPTER_NAME=${MESA_D3D12_DEFAULT_ADAPTER_NAME:-NVIDIA}
fi
'''


def test(target, seconds, save):
    """the program plays by itself for some time -> (passed, summary)"""
    d = os.path.join(STATE, 'run-' + target)
    os.makedirs(d, exist_ok=True)
    for name in os.listdir(d):
        if name.startswith('shot_'):
            os.remove(os.path.join(d, name))
    shutil.rmtree(os.path.join(d, 'save'), ignore_errors=True)
    os.makedirs(os.path.join(d, 'save'))
    if save:
        shutil.copy2(save, os.path.join(d, 'save', 'save.bin'))
    with open(os.path.join(d, 'input.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.write(INPUT)
    log = os.path.join(d, 'log.txt')
    host = str if target == 'windows' else wsl_path
    env = {'MP4_ROMFS': host(ROMFS), 'MP4_SAVE': host(os.path.join(d, 'save')), 'MP4_VOLUME': '0',
           'MP4_LANGUAGE': 'de', 'MP4X_INPUT': host(os.path.join(d, 'input.txt')), 'MP4X_SHOTS': host(d),
           'MP4X_EXIT': str(seconds)}
    limit = seconds + 180
    print(f'{target}: test run, {seconds} s', flush=True)
    with open(log, 'wb') as f:
        if target == 'windows':
            env['MP4_SHADERCACHE'] = os.path.join(d, 'shadercache')
            try:
                rc = subprocess.run([os.path.join(x86link.OUT, 'mp4.exe')], cwd=d, env={**os.environ, **env}, stdout=f,
                                    stderr=subprocess.STDOUT, timeout=limit).returncode
            except subprocess.TimeoutExpired:
                rc = 'timeout'
        else:
            script = LINUX_ENV + ''.join(f'export {k}={quote(v)}\n' for k, v in env.items())
            script += f'''export MP4_SHADERCACHE={WSL_TREE}/build/native-shadercache
cd {quote(wsl_path(d))}
rc=0
timeout -k 10 {limit} {WSL_TREE}/build/x86link/linux/mp4 || rc=$?
exit $rc
'''
            rc = bash('test', script, stdout=f, stderr=subprocess.STDOUT).returncode
            rc = 'timeout' if rc == 124 else rc
    with open(log, encoding='utf-8', errors='replace') as f:
        return judge(f.read(), rc)


def judge(text, rc):
    """-> (passed, summary) from the program's log and its exit code"""
    fps = [float(v) for v in re.findall(r'test: \d+ s, ([\d.]+) frames per second', text)]
    shots = [float(v) for v in re.findall(r'test: shot \d+ s, \S+ mean ([\d.]+)', text)]
    bad = []
    if rc != 0:
        bad.append(f'exit code {rc}')
    if '[mp4x] crash' in text:
        bad.append('crash')
    if '[mp4x] test: end after' not in text:
        bad.append('did not reach the end')
    if not shots or max(shots[-3:]) < 2:
        bad.append('black at the end')
    note = f'{sum(fps[-5:]) / len(fps[-5:]):.0f} frames per second at the end' if fps else 'no frame'
    return not bad, ', '.join(bad + [note])


# ---- test folders ------------------------------------------------------------------------------------------

START_SH = '''#!/bin/bash
# Metroid Prime 4, native Linux build. Save files, cache and log are next to this file.
cd "$(dirname "$(readlink -f "$0")")"
export MP4_ROMFS="${MP4_ROMFS:-@ROMFS@}"
if [ ! -d "$MP4_ROMFS" ]; then
  echo "Spieldaten nicht gefunden: $MP4_ROMFS (Pfad in start.sh bei MP4_ROMFS anpassen)"
  exit 1
fi
export MP4_SAVE="$PWD/save" MP4_CACHE="$PWD/cache" MP4_LANGUAGE="${MP4_LANGUAGE:-de}"
@ENV@[ -e log.txt ] && mv -f log.txt log-vorher.txt
./mp4 >log.txt 2>&1
rc=$?
[ $rc -eq 0 ] || echo "Das Spiel endete mit Fehlercode $rc. Einzelheiten: log.txt"
exit $rc
'''
START_BAT = '''@echo off\r
rem Startet den Linux-Build in WSL.\r
cd /d "%~dp0"\r
wsl -d @DISTRO@ -- bash ./start.sh\r
if errorlevel 1 pause\r
'''
README = '''Metroid Prime 4 - nativer Linux-Build zum Testen

Unter Windows:  Start-WSL.bat doppelklicken (laeuft in WSL, @DISTRO@)
Unter Linux:    ./start.sh   (braucht SDL2, OpenGL und FFmpeg 6: libsdl2-2.0-0 libavformat60 libavcodec60 libswscale7)

Stand:       STAND.txt
Spieldaten:  Pfad steht in start.sh (MP4_ROMFS); main.nso daneben ist aus deinem Dump, beides nicht weitergeben
Spielstand:  save/  Eigener Ordner, dein normaler Spielstand wird nicht benutzt.
Log:         log.txt (letzter Lauf), log-vorher.txt (der Lauf davor)

Die Tastenbelegung ist die gleiche wie beim Windows-Build.
'''


def write_once(path, text):
    """files the user may change: only when missing"""
    if not os.path.exists(path):
        with open(path, 'w', encoding='utf-8', newline='') as f:
            f.write(text)


def install(target):
    folder, state = FOLDERS[target], load(target)
    os.makedirs(os.path.join(folder, 'save'), exist_ok=True)
    name = 'mp4.exe' if target == 'windows' else 'mp4'
    new, exe = os.path.join(folder, name + '.new'), os.path.join(folder, name)
    if target == 'windows':
        shutil.copy2(os.path.join(x86link.OUT, name), new)
        # SDL2.dll last: SDL3's needs the others
        for dll in sorted((n for n in os.listdir(x86link.OUT) if n.endswith('.dll')), key=lambda n: n == 'SDL2.dll'):
            src, dst = os.path.join(x86link.OUT, dll), os.path.join(folder, dll)
            if os.path.exists(dst) and filecmp.cmp(src, dst, shallow=False):
                continue
            try:
                shutil.copy2(src, dst)
            except OSError as e:    # the game runs
                print(f'{dll} stays as it is: {e}')
                break
    else:
        if bash('install', f'cp {WSL_TREE}/build/x86link/linux/mp4 {quote(wsl_path(new))}\n').returncode:
            return False
        fill = lambda s: s.replace('@ROMFS@', wsl_path(ROMFS)).replace('@ENV@', LINUX_ENV).replace('@DISTRO@', DISTRO)
        write_once(os.path.join(folder, 'start.sh'), fill(START_SH))
        write_once(os.path.join(folder, 'Start-WSL.bat'), fill(START_BAT))
        write_once(os.path.join(folder, 'LIESMICH.txt'), fill(README))
    # the program holds none of the game's data: it reads it at the start from this copy (port/launcher/Module.cpp)
    shutil.copy2(ORIG_NSO, os.path.join(folder, 'main.nso'))
    try:
        if os.path.exists(exe):
            os.replace(exe, os.path.join(folder, 'vorher-' + name))
        os.replace(new, exe)
    except PermissionError:
        os.remove(new)
        print(f'{target}: {exe} is in use (game running?), not installed')
        return False
    with open(os.path.join(folder, 'STAND.txt'), 'w', encoding='utf-8', newline='\r\n') as f:
        f.write(f'Commit {state["commit"][:9]} vom {git("log", "-1", "--format=%cs", state["commit"])}, '
                f'eingespielt {now()}\nTestlauf: {state.get("test", "keiner")}\n')
    store(target, installed=state['commit'])
    print(f'{target}: {state["commit"][:9]} -> {folder}')
    return True


def status(ref):
    git('fetch', '-q', *ref.split('/', 1))
    print(f'{ref}: {git("log", "-1", "--format=%h %ci %s", ref)}')
    for t in TARGETS:
        s = load(t)
        behind = lambda c: f'{c[:9]} ({git("rev-list", "--count", f"{c}..{ref}")} commits behind)' if c else 'none'
        print(f'{t:8} built {behind(s.get("commit"))}, installed {behind(s.get("installed"))}')
        print(f'{"":8} test: {s.get("test", "none")}')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--target', choices=TARGETS + ('both',), default='both')
    ap.add_argument('--ref', default='origin/master')
    ap.add_argument('--here', action='store_true', help='build this checkout as it is')
    ap.add_argument('--install', action='store_true', help='copy programs that passed the test into the test folders')
    ap.add_argument('--no-test', action='store_true')
    ap.add_argument('--test-only', action='store_true')
    ap.add_argument('--seconds', type=int, default=60, help='length of the test run (60: start film, title, menus, intro text)')
    ap.add_argument('--save', help='save.bin the test run starts from')
    ap.add_argument('--jobs', type=int, default=max(1, (os.cpu_count() or 4) - 1))
    ap.add_argument('--status', action='store_true')
    a = ap.parse_args()
    if os.name != 'nt':
        raise SystemExit('runs on Windows (the Linux program is built in WSL)')
    if a.no_test and a.install:
        raise SystemExit('--install needs the test run')
    os.makedirs(STATE, exist_ok=True)
    if a.status:
        return status(a.ref)
    if not (a.here or a.test_only):
        update(a.ref)
    head = git('rev-parse', 'HEAD')
    seed_learned()
    targets = TARGETS if a.target == 'both' else (a.target,)
    built = []
    for t in targets:       # one after the other: each uses all the processors
        if not a.test_only:
            store(t, commit=head, test='build failed')
            if not (build_windows if t == 'windows' else build_linux)(a.jobs):
                continue
            store(t, test='not tested', built=now())
        built.append(t)
    passed = []
    if not a.no_test:       # never two at once: they slow each other down so much that the menus are missed
        for t in built:
            ok, text = test(t, a.seconds, a.save)
            store(t, test=('passed: ' if ok else 'FAILED: ') + text)
            print(f'{t}: {"passed" if ok else "FAILED"}: {text}', flush=True)
            if ok and (not a.install or install(t)):
                passed.append(t)
    done = built if a.no_test else passed
    failed = [t for t in targets if t not in done]
    if failed:
        print('not done:', ', '.join(failed))
    return 1 if failed else 0


if __name__ == '__main__':
    sys.exit(main())
