r"""Build src/ with every clang in toolchains/ (plus the configured one) and compare the results.

    .venv\Scripts\python tools\compare_compilers.py
    .venv\Scripts\python tools\compare_compilers.py --flags "-O2"     extra flags for all of them

Each compiler gets its own object folder (build/obj-<name>). The table shows, per function, how many
instructions differ from the original (0 = match) and how many functions match per compiler.
"""
import argparse
import glob
import os
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT, load_functions, open_orig, BASE  # noqa: E402


def compilers():
    out = []
    for c in sorted(glob.glob(os.path.join(ROOT, 'toolchains', '*', 'bin', 'clang' + ('.exe' if os.name == 'nt' else '')))):
        out.append((os.path.basename(os.path.dirname(os.path.dirname(c))), c))
    import build
    try:
        out.append(('configured', build.find_clang()))
    except SystemExit:
        pass
    return out


def run(name, clang, extra):
    env = dict(os.environ, MP4_CLANG=clang, MP4_OBJ_DIR=os.path.join(BUILD, 'obj-' + name))
    py = sys.executable
    flags_file = os.path.join(ROOT, 'config', 'compile_flags.txt')
    if extra:
        env['MP4_EXTRA_FLAGS'] = extra
    subprocess.run([py, os.path.join(ROOT, 'tools', 'build.py'), '--force'], env=env, capture_output=True)
    code = ('import sys, os; sys.path.insert(0, %r)\n'
            'import check, common\n'
            'm = common.open_orig(); funcs = common.load_functions()\n'
            'names = {f.addr: f.name for f in funcs if f.name}\n'
            'names.update({common.BASE + p: n for p, n in m.plt_stubs().items()})\n'
            'objs = check.load_objects(); by = {f.name: f for f in funcs if f.name}\n'
            'for n, of in sorted(objs.items()):\n'
            '    if n in by: print(n, len(check.compare(by[n], of, m, names)))\n') % os.path.join(ROOT, 'tools')
    res = subprocess.run([py, '-c', code], env=env, capture_output=True, text=True)
    return {l.split()[0]: int(l.split()[1]) for l in res.stdout.splitlines() if l.strip()}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--flags', default='', help='extra compiler flags for this comparison')
    a = ap.parse_args()
    cs = compilers()
    results = {name: run(name, c, a.flags) for name, c in cs}
    funcs = sorted({f for r in results.values() for f in r})
    w = max(len(f) for f in funcs) if funcs else 10
    print('%-*s  %s' % (min(w, 50), 'function', '  '.join('%12s' % n[:12] for n, _ in cs)))
    for f in funcs:
        vals = [results[n].get(f) for n, _ in cs]
        if len(set(vals)) == 1 and vals[0] == 0:
            continue  # matches everywhere
        print('%-*s  %s' % (min(w, 50), f[:50], '  '.join('%12s' % ('-' if v is None else v) for v in vals)))
    print('%-*s  %s' % (min(w, 50), 'matching', '  '.join(
        '%12s' % sum(1 for v in results[n].values() if v == 0) for n, _ in cs)))


if __name__ == '__main__':
    main()
