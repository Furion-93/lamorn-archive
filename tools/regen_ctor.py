r"""Generate src/ctor files again with the current tools/gen_ctor.py and keep only what then matches.

    .venv\Scripts\python tools\regen_ctor.py --grep __atomic_compare_exchange_n     files that contain TEXT
    .venv\Scripts\python tools\regen_ctor.py 0x7100017950 0x7100033074              these functions
    .venv\Scripts\python tools\regen_ctor.py --grep TEXT --sample 200 --dry-run      measure only, restore all

For every file: generate, compile only the changed files, compare. A new source that matches is kept (status O
with --write); anything else gets its old source back. Functions that already match are skipped. gen_ctor's
environment switches (GEN_CTOR_COLD, GEN_CTOR_COLDMARK, GEN_CTOR_RMW, ...) apply, so one run per setting
compares them: the summary line counts matches, and `better` / `worse` compare the number of differing
instructions with the old source. --keep-better also keeps the `better` ones.
"""
import argparse
import os
import random
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig, save_functions  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import gen_ctor  # noqa: E402

CTOR = os.path.join(ROOT, 'src', 'ctor')
BATCH = 400


def ctor_path(addr):
    return os.path.join(CTOR, 'Ctor%X.cpp' % (addr - BASE))


def candidates(funcs, a):
    by_addr = {f.addr: f for f in funcs}
    out = []
    if a.functions:
        for k in a.functions:
            out.append(find_function(funcs, k))
    else:
        for fn in sorted(os.listdir(CTOR)):
            mt = re.match(r'Ctor([0-9A-F]+)\.cpp$', fn)
            if not mt:
                continue
            if a.grep and a.grep not in open(os.path.join(CTOR, fn), encoding='utf-8').read():
                continue
            f = by_addr.get(BASE + int(mt.group(1), 16))
            if f is not None:
                out.append(f)
    out = [f for f in out if f.status in ('M', 'm') and f.name and os.path.isfile(ctor_path(f.addr))]
    if a.sample and len(out) > a.sample:
        out = random.Random(1).sample(out, a.sample)
    return out


def score(fn, m, names):
    """-> number of differences (0 = match), None when not compiled"""
    objs = check.load_objects(only=fn.name)
    of = objs.get(fn.name)
    if of is None:
        return None
    return len(check.compare(fn, of, m, names))


def run_batch(batch, m, funcs, names, a, totals):
    old, before, new = {}, {}, []
    for f in batch:
        p = ctor_path(f.addr)
        old[f.addr] = open(p, encoding='utf-8').read()
        before[f.addr] = score(f, m, names)
        try:
            src, _mangled = gen_ctor.generate(m, funcs, f, gen_ctor.placeholder_used(f.addr, funcs))
        except gen_ctor.Unsupported:
            totals['unsupported'] += 1
            continue
        if src == old[f.addr]:
            totals['same'] += 1
            continue
        with open(p, 'w', encoding='utf-8', newline='\n') as fh:
            fh.write(src)
        new.append(f)
    if not new:
        return
    if not builder.build(verbose=False, only=[ctor_path(f.addr) for f in new]):
        totals['build failed'] += len(new)
        print('build failed; checking file by file is not done here, restoring the batch', file=sys.stderr)
        for f in new:
            with open(ctor_path(f.addr), 'w', encoding='utf-8', newline='\n') as fh:
                fh.write(old[f.addr])
        builder.build(verbose=False, only=[ctor_path(f.addr) for f in new])
        return
    restore = []
    for f in new:
        s = score(f, m, names)
        b = before[f.addr]
        if s == 0:
            totals['match'] += 1
            print('MATCH %s' % f.name)
            if a.dry_run:
                restore.append(f)
            elif a.write:
                f.status = 'O'
            continue
        if s is None or b is None:
            totals['not compiled'] += 1
        elif s < b:
            totals['better'] += 1
            if a.keep_better and not a.dry_run:
                continue  # still M, but closer to the original
        elif s > b:
            totals['worse'] += 1
            if a.verbose:
                print('WORSE %s %d -> %d' % (f.name, b, s))
        else:
            totals['equal'] += 1
        restore.append(f)
    for f in restore:
        with open(ctor_path(f.addr), 'w', encoding='utf-8', newline='\n') as fh:
            fh.write(old[f.addr])
    if restore:
        builder.build(verbose=False, only=[ctor_path(f.addr) for f in restore])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--grep', metavar='TEXT', help='only src/ctor files that contain TEXT')
    ap.add_argument('--sample', type=int, help='a fixed random sample of N candidates')
    ap.add_argument('--dry-run', action='store_true', help='count only: every file gets its old source back')
    ap.add_argument('--write', action='store_true', help='set the status of new matches to O in functions.csv')
    ap.add_argument('--verbose', action='store_true', help='name the functions that got worse')
    ap.add_argument('--keep-better', action='store_true',
                    help='also keep new sources with fewer differences than the old one (status stays)')
    a = ap.parse_args()
    gen_ctor.ANY_CALLEE = True
    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    if not builder.build(verbose=False):
        raise SystemExit('build failed before regenerating')
    todo = candidates(funcs, a)
    print('%d candidates' % len(todo))
    totals = dict.fromkeys(('match', 'better', 'equal', 'worse', 'same', 'unsupported', 'not compiled',
                            'build failed'), 0)
    for i in range(0, len(todo), BATCH):
        run_batch(todo[i:i + BATCH], m, funcs, names, a, totals)
        print('%d / %d: %s' % (min(i + BATCH, len(todo)), len(todo),
                               ', '.join('%s %d' % kv for kv in totals.items() if kv[1])))
    if a.write and totals['match'] and not a.dry_run:
        save_functions(funcs)
        print('functions.csv updated')


if __name__ == '__main__':
    main()
