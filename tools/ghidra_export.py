r"""Run Ghidra headless on build/main.elf and export pseudo-C for every function.

    .venv\Scripts\python tools\ghidra_export.py           import + analyse (first run, long) + export
    .venv\Scripts\python tools\ghidra_export.py --export   only export again (project already analysed)

Before the export, MP4ImportFunctions.java applies the names in data/functions.csv. Functions that were
exported once are skipped; `--export --refresh` exports the open ones again whose callees got a name
since the last refresh (good as a nightly run).
    .venv\Scripts\python tools\pseudo.py <name|addr>      show the pseudo-C of one function

Needs Ghidra in toolchains/ghidra_* and the JDK it wants (25 for Ghidra 12, 21 for Ghidra 11.3) (JAVA_HOME, or Eclipse
Adoptium in Program Files; on Linux the java on PATH).
The Ghidra project lives in build/ghidra/project, the output in build/ghidra/c (both not in git).
"""
import argparse
import glob
import os
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ORIG_ELF, ROOT  # noqa: E402

PROJECT_DIR = os.path.join(BUILD, 'ghidra', 'project')
OUT_DIR = os.path.join(BUILD, 'ghidra', 'c')
PROJECT = 'MP4'


def ghidra_home():
    hits = sorted(glob.glob(os.path.join(ROOT, 'toolchains', 'ghidra_*')))
    if not hits:
        raise SystemExit('Ghidra not found in toolchains/ (unzip a release there)')
    return hits[-1]


def java_home():
    if os.environ.get('JAVA_HOME'):
        return os.environ['JAVA_HOME']
    if os.name != 'nt':     # Linux / macOS: the JDK of the java on PATH
        import shutil
        j = shutil.which('java')
        if j:
            return os.path.dirname(os.path.dirname(os.path.realpath(j)))
    hits = sorted(glob.glob(os.path.join(os.environ.get('ProgramFiles', r'C:\Program Files'),
                                         'Eclipse Adoptium', 'jdk-2*')))
    if not hits:
        raise SystemExit('JDK not found: set JAVA_HOME (Ghidra 12 needs JDK 25)')
    return hits[-1]


SNAPSHOT = os.path.join(BUILD, 'ghidra', 'names_at_refresh.csv')
REFRESH = os.path.join(BUILD, 'ghidra', 'refresh.txt')


def refresh_list():
    """write build/ghidra/refresh.txt: open functions that call a function whose name changed since the
    last refresh (all named functions on the first one)"""
    from common import load_functions, open_orig
    import next as nx
    funcs = load_functions()
    old = {f.addr: f.name for f in load_functions(SNAPSHOT)} if os.path.isfile(SNAPSHOT) else {}
    changed = {f.addr for f in funcs if f.name and old.get(f.addr) != f.name}
    m = open_orig()
    calls, _callers = nx.analyse(funcs, m.image, set())
    redo = sorted(f.addr for f in funcs if f.status == 'U' and calls[f.addr] & changed)
    os.makedirs(os.path.dirname(REFRESH), exist_ok=True)
    with open(REFRESH, 'w') as fh:
        fh.write(''.join('%X\n' % a for a in redo))
    print('%d renamed functions, %d open callers to export again' % (len(changed), len(redo)))
    return REFRESH


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--export', action='store_true', help='skip import/analysis')
    ap.add_argument('--refresh', action='store_true',
                    help='with --export: export the open functions again that call a function named since the '
                         'last refresh (their pseudo-C then shows the new names)')
    a = ap.parse_args()
    home = ghidra_home()
    headless = os.path.join(home, 'support', 'analyzeHeadless.bat' if os.name == 'nt' else 'analyzeHeadless')
    env = dict(os.environ, JAVA_HOME=java_home())
    env['PATH'] = os.path.join(env['JAVA_HOME'], 'bin') + os.pathsep + env['PATH']
    # Ghidra's OSGi cache (Felix) failed under AppData ("The data file must be inside the data dir"),
    # and 8.3 short paths like C:\Users\NAME~1 confuse it: keep settings, cache and temp in build/
    vm = []
    for prop, sub in (('application.settingsdir', 'settings'), ('application.cachedir', 'cache'),
                      ('application.tempdir', 'tmp'), ('java.io.tmpdir', 'tmp')):
        d = os.path.realpath(os.path.join(BUILD, 'ghidra', sub))
        os.makedirs(d, exist_ok=True)
        vm.append('-D%s=%s' % (prop, d))
    env['TEMP'] = env['TMP'] = os.path.realpath(os.path.join(BUILD, 'ghidra', 'tmp'))
    env['_JAVA_OPTIONS'] = ' '.join(vm)
    os.makedirs(PROJECT_DIR, exist_ok=True)
    scripts = os.path.join(ROOT, 'ghidra_scripts')
    if a.export:
        cmd = [headless, PROJECT_DIR, PROJECT, '-process', 'main.elf', '-noanalysis']
    else:
        cmd = [headless, PROJECT_DIR, PROJECT, '-import', ORIG_ELF, '-overwrite']
    # names from functions.csv first: calls in the pseudo-C then show the names found so far
    from common import FUNCTIONS_CSV
    cmd += ['-scriptPath', scripts, '-postScript', 'MP4ImportFunctions.java', FUNCTIONS_CSV,
            '-postScript', 'MP4ExportDecomp.java', OUT_DIR]
    if a.refresh:
        cmd.append(refresh_list())
    print(' '.join(cmd))
    rc = subprocess.call(cmd, env=env)
    if rc == 0 and a.refresh:
        import shutil
        from common import FUNCTIONS_CSV
        shutil.copyfile(FUNCTIONS_CSV, SNAPSHOT)  # only after a successful export
    sys.exit(rc)


if __name__ == '__main__':
    main()
