r"""Recompile a hybrid main (tools/link.py) with Switch2Recomp and start it once, to see whether it runs.

Runs with Switch2Recomp's own python (it imports its nxloader/codegen/switchrecomp):

    ..\Switch2Recomp\python\python.exe tools\hybrid_recomp.py build\hybrid\main.nso --seconds 20

Test install: build/hybrid_recomp (exe, ini and DLLs copied from the installed game once, MetroidPrime4_data with its own
copy of the save and a junction to the real romfs, no mods). The user's installed game is never touched.

What differs from a normal switchrecomp.py run:
- no game patches (game_patches.py is keyed by build id, which the hybrid keeps, and many patched words sit in
  replaced code)
- branches into moved or split code land in the middle of an original function range; their targets become extra
  entries of the containing function, so they run compiled and not in the interpreter

Prints one result line at the end: "RESULT ok ..." or "RESULT crash ..." (with the crash lines of the log).
"""
import argparse, os, re, shutil, subprocess, sys, time
from pathlib import Path

# next to the repository, as common.beside; common itself would hide modules of Switch2Recomp with the same names
S2R = next((str(p / 'Switch2Recomp') for p in Path(__file__).resolve().parents if (p / 'Switch2Recomp').is_dir()), 'Switch2Recomp')
GAME = os.path.join(S2R, 'games', 'MetroidPrime4')
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TEST = os.path.join(ROOT, 'build', 'hybrid_recomp')
GAMEDIR = os.path.join(ROOT, 'build', 'hybrid_game')        # exefs/ as switchrecomp's loader wants it
CC = os.path.join(S2R, 'gcc', 'Library', 'bin', 'x86_64-w64-mingw32-gcc.exe')
sys.path.insert(0, S2R)


def setup_test():
    data = os.path.join(TEST, 'MetroidPrime4_data')
    src_ex = os.path.join(GAME, 'MetroidPrime4_data', 'exefs')
    for d in (os.path.join(GAMEDIR, 'exefs'), os.path.join(data, 'exefs')):
        os.makedirs(d, exist_ok=True)
        for n in ('main.npdm', 'rtld', 'sdk', 'subsdk0'):
            if not os.path.exists(os.path.join(d, n)): shutil.copyfile(os.path.join(src_ex, n), os.path.join(d, n))
    if not os.path.exists(os.path.join(data, 'save')):
        shutil.copytree(os.path.join(GAME, 'MetroidPrime4_data', 'save'), os.path.join(data, 'save'))
    if not os.path.exists(os.path.join(data, 'romfs')):
        subprocess.check_call(['cmd', '/c', 'mklink', '/J', os.path.join(data, 'romfs'),
                               os.path.join(GAME, 'MetroidPrime4_data', 'romfs')], stdout=subprocess.DEVNULL)
    for n in os.listdir(GAME):
        if (n == 'MetroidPrime4.exe' or n == 'MetroidPrime4.ini' or n.endswith('.dll')) and n != 'MetroidPrime4_code.dll':
            if not os.path.exists(os.path.join(TEST, n)): shutil.copyfile(os.path.join(GAME, n), os.path.join(TEST, n))


def recompile(nso, say):
    import nxloader, codegen, switchrecomp
    for d in (os.path.join(GAMEDIR, 'exefs'), os.path.join(TEST, 'MetroidPrime4_data', 'exefs')):
        shutil.copyfile(nso, os.path.join(d, 'main'))
    mods, npdm, _ = nxloader.load_program(GAMEDIR)
    prog = codegen.Program(mods, [])
    prog.patches = {}
    prog.analyze(lambda m: None)
    funcs = prog.funcs
    leaders = set()
    for f in funcs.values(): leaders |= f.leaders
    mids = set()
    for f in funcs.values():
        for x in f.addrs:
            w, r = prog.decode(x)
            if isinstance(r, tuple) and r[0] in ('b', 'bc', 'bl'):
                t = r[-1]
                if isinstance(t, int) and not (r[0] != 'bl' and t in f.aset) and t not in funcs and t not in leaders:
                    mids.add(t)
    prog.extra_entries |= mids
    prog.compute_leaders()
    say('functions %d, extra entries for moved code %d' % (len(funcs), len(mids)))
    b = os.path.join(TEST, 'build')
    os.makedirs(b, exist_ok=True)
    files = switchrecomp.gen_module(prog, mods, npdm, b, 'MetroidPrime4', 30000, lambda m: None)
    t = time.time()
    objs = switchrecomp.compile_all(files, CC, '2', b, True, os.cpu_count(), lambda m: None)
    say('compiled in %.0f s' % (time.time() - t))
    switchrecomp.link_module(objs, CC, os.path.join(TEST, 'MetroidPrime4_code.dll'), True, lambda m: None)


def run(seconds):
    env = dict(os.environ, SWR_BACKGROUND='1', SWR_AUDIO_MUTE='1')
    log = os.path.join(TEST, 'MetroidPrime4.log')
    if os.path.exists(log): os.remove(log)
    p = subprocess.Popen([os.path.join(TEST, 'MetroidPrime4.exe'), '--fullscreen=0', '--seconds=%d' % seconds],
                         cwd=TEST, env=env, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    try:
        p.wait(timeout=seconds + 60)
    except subprocess.TimeoutExpired:
        p.kill()            # only this process: other copies of the game (the user's, other tests) keep running
        p.wait()
        return 'hang', []
    text = open(log, encoding='utf-8', errors='replace').read() if os.path.exists(log) else ''
    # a crash report, or a FATAL stop of the runtime (for example a jump to address 0) that comes without one
    m = re.search(r'\*\*\* Crash.*|^Unsupported instruction.*|FATAL:.*', text, re.M)
    if not m:
        # no crash: did the game draw? the runtime's gpu line counts draws since the last report
        draws = sum(int(d) for d in re.findall(r'gpu: frames=\d+ submits=\d+ draws=(\d+)', text))
        fps = re.findall(r'performance: ([\d.]+) FPS', text)
        per = re.findall(r'per-frame profile: (\d+) draws', text)
        info = ['draws %d, last FPS %s, last per-frame draws %s' % (draws, fps[-1] if fps else '?', per[-1] if per else '?')]
        if not draws:
            return 'nodraw', info
        # the loading screen draws one quad per frame; past it the game draws many
        if per and int(per[-1]) <= 2:
            return 'stuck', info
        return 'ok', info
    lines = text[m.start():].splitlines()
    keep = [l for l in lines[:40] if 'inside' in l or 'Crash' in l or 'FATAL' in l or 'Unsupported' in l or re.search(r'#\d', l) or 'pc=' in l]
    return 'crash', keep


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('nso')
    ap.add_argument('--seconds', type=int, default=20)
    ap.add_argument('--no-run', action='store_true')
    a = ap.parse_args()
    say = lambda m: print(m, flush=True)
    setup_test()
    recompile(os.path.abspath(a.nso), say)
    if a.no_run: return
    res, lines = run(a.seconds)
    print('RESULT', res, flush=True)
    for l in lines: print('   ', l)


if __name__ == '__main__':
    main()
