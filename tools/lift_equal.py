r"""Keep lifts that do not match byte for byte but behave like the original (status M).

tools/lift.py translates a function instruction by instruction and keeps it only if it matches. This tool
takes the `U` functions it can translate but not match, picks the closest attempt (lift.why's ranking,
styles without a profile), runs tools/equiv.py on it and keeps it when the verdict is `equal` with both
sides covered at least COVERAGE (equal already means no difference was seen). If the closest attempt is not
equal, the next ones with another style or return type are tried (up to TRIES per function).

    .venv\Scripts\python tools\lift_equal.py                      trial: counts only (build/lift_equal)
    .venv\Scripts\python tools\lift_equal.py --sample 300         ... on 300 functions chosen at random
    .venv\Scripts\python tools\lift_equal.py --write              write src/lifted/lift_m_NN.cpp
    .venv\Scripts\python tools\lift_equal.py --rewrite            the same from the last run's result, without lifting
    .venv\Scripts\python tools\lift_equal.py --only 0x7100B576C8 ...   lift these functions of src/lifted again
                                                                    and replace only their blocks in place

--write keeps the functions in src/lifted that are still unimplemented elsewhere (their code from the last
run's build/lift_equal/good.json; without it they are lifted and checked again), builds, runs equiv on the built objects and drops what is no longer equal (the files there are
built with the profile of the hand-written code, see build.py). Names: Fn_<address> placeholders go into
functions.csv for the functions written (status is left to check.py --write, which makes them M).
Functions whose lift matches byte for byte are only counted: tools/gen_trivial.py writes those (status O).
src/lifted is generated: do not edit it, rerun the tool.
"""
import argparse
import collections
import difflib
import json
import os
import random
import re
import shutil
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, load_functions, open_orig  # noqa: E402
import lift  # noqa: E402

OUT_DIR = os.path.join(ROOT, 'src', 'lifted')
WORK = os.path.join(BUILD, 'lift_equal')
GOOD = os.path.join(WORK, 'good.json')
COVERAGE = 0.95
TRIES = 3
BATCH = 300  # --batch
JOBS = 2  # --jobs: equiv processes (each can take several GB)
PER_FILE = 500
PLACEHOLDER = re.compile(r'^Fn_71[0-9A-F]{8}$')
# no profile: the files are not built with one of their own
STYLES = [s for s in lift.STYLES if not s[3]]


def in_files():
    """addresses of the functions in src/lifted now"""
    out = set()
    for fn in os.listdir(OUT_DIR) if os.path.isdir(OUT_DIR) else ():
        with open(os.path.join(OUT_DIR, fn), encoding='utf-8') as fh:
            out |= {int(x, 16) for x in re.findall(r'^// 0x([0-9A-F]{10}) ', fh.read(), re.M)}
    return out


def rank_tries(tries, done, m, names):
    """{addr: [(rank, fn, style index, ret)] closest first}, one entry per (style, return type)"""
    import check
    import classify
    out = collections.defaultdict(list)
    for fn, si, ret, of in tries:
        if fn.addr in done:
            continue
        issues = check.compare(fn, of, m, names)
        a, b = classify.tokens(fn, of, m, names, issues)
        na, nb = [classify._noframe(t) for t in a], [classify._noframe(t) for t in b]
        ca, cb = collections.Counter(na), collections.Counter(nb)
        moved = sum((ca - cb).values()) + sum((cb - ca).values())
        sm = difflib.SequenceMatcher(a=na, b=nb, autojunk=False)
        rank = (moved, len(na) + len(nb) - 2 * sum(x.size for x in sm.get_matching_blocks()), si)
        out[fn.addr].append((rank, fn, si, ret))
    for v in out.values():
        v.sort(key=lambda x: x[0])
    return out


def run_equiv(addrs, m, objs, sources):
    """equiv on the functions at `addrs` (as Fn_<address>) compiled into `objs` (plus build/obj)
    -> {addr: (verdict, coverage original, coverage compiled, why)}"""
    import build
    import equiv
    import link
    voids = set()
    for s in sources:
        with open(s, encoding='utf-8') as fh:
            voids |= set(re.findall(r'^void F_\w+\([^)]*\) __asm__\("(Fn_[0-9A-F]{10})"\);', fh.read(), re.M))
    equiv.returns_nothing = lambda _src, name: name in voids
    allf = load_functions()
    want = {a: 'Fn_%010X' % a for a in addrs}
    for f in allf:
        if f.addr in want:
            f.name = want[f.addr]
    mod = equiv.Module(m, allf)
    paths = sorted(set(build.objects()) | set(objs))
    placer = equiv.Placer(link.Orig(m, allf, *link.source_addresses()), link.load_objects(paths))
    res, items = {}, []
    for f in allf:
        if f.addr not in want:
            continue
        img = placer.place(f, mod.refs)
        if isinstance(img, str):
            res[f.addr] = ('notrun', 0, 0, img)
        else:
            items.append((img, None))
    mod.callers(0)
    import gc
    gc.collect()
    # fresh worker processes every BATCH functions: the emulator's caches grow
    for k in range(0, len(items), BATCH):
        for r in equiv.run_all(items[k:k + BATCH], log=lambda t: None, jobs=JOBS):
            res[r['addr']] = (r['verdict'], r['cov'], r['ccov'], r['why'].text if r.get('why') else '')
    return res


def kept(r):
    return r[0] == 'equal' and min(r[1], r[2]) >= COVERAGE


def main():
    global JOBS, BATCH, TRIES
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=1024)
    ap.add_argument('--min-size', type=lambda v: int(v, 0), default=0)
    ap.add_argument('--sample', type=int, help='only this many functions, chosen at random (always the same)')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--rewrite', action='store_true',
                    help='write src/lifted again from the last run (build/lift_equal/good.json), then build and check')
    ap.add_argument('--tries', type=int, default=TRIES, help='attempts per function (default %d)' % TRIES)
    ap.add_argument('--jobs', type=int, default=JOBS, help='equiv processes (default %d)' % JOBS)
    ap.add_argument('--batch', type=int, default=BATCH,
                    help='new equiv processes every this many functions (default %d; less for big ones)' % BATCH)
    ap.add_argument('--only', nargs='+', metavar='ADDR',
                    help='lift these functions of src/lifted again (after an equiv change made them differ) and '
                         'replace their blocks in place; the other functions and the file layout stay')
    a = ap.parse_args()
    JOBS, BATCH, TRIES = a.jobs, a.batch, a.tries
    if a.only:
        return only(sorted({int(x, 16) for x in a.only}))
    import build
    import capstone
    import check
    import gen_trivial
    t0 = time.time()
    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    sym = lambda x: names.get(x) or 'Fn_%010X' % x  # noqa: E731
    if a.rewrite:
        with open(GOOD) as fh:
            by = {f.addr: f for f in funcs}
            good = {int(k, 16): (by[int(k, 16)], c, d) for k, (c, d) in json.load(fh).items()}
        return finish(good, m, gen_trivial)
    lifted_obj = os.path.join(build.OBJ, 'lifted') + os.sep
    if not build.build(verbose=False):  # objects of every file in src/, untracked ones too
        raise SystemExit('build failed')
    elsewhere = {n for n, of in check.load_objects().items() if not of.path.startswith(lifted_obj)}
    before = in_files() if a.write else set()
    # what src/lifted has and nothing else defines stays as it is (from the last run's good.json)
    held = {}
    if before and os.path.isfile(GOOD):
        by = {f.addr: f for f in funcs}
        with open(GOOD) as fh:
            for k, (c, d) in json.load(fh).items():
                x = int(k, 16)
                if x in before and 'Fn_%010X' % x not in elsewhere and \
                        (not by[x].name or PLACEHOLDER.match(by[x].name)):
                    held[x] = (by[x], c, d)
        print('%d functions kept from src/lifted' % len(held), flush=True)
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    cand = []
    for f in funcs:
        own = 'Fn_%010X' % f.addr
        if f.name and not PLACEHOLDER.match(f.name) or own in elsewhere:
            continue  # named (decompiled by hand or a real symbol) or defined in another file
        if f.addr in held:
            continue
        if f.addr in before and not held or f.status == 'U' and a.min_size < f.size <= a.max_size:
            cand.append(f)
    if a.sample:
        random.Random(1).shuffle(cand)
        cand = sorted(cand[:a.sample], key=lambda f: f.addr)
    todo = []
    for f in cand:
        ins = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
        if sum(i.size for i in ins) == f.size:
            todo.append((f, ins))
    print('%d candidates' % len(todo), flush=True)
    good, verdicts, ranked = attempts(todo, m, names, sym, t0)
    c = collections.Counter(r[0] for r in verdicts.values())
    size = {f.addr: f.size for f, _i in todo}
    print('verdicts (last attempt):', dict(c))
    print('equal: %d functions, %d bytes; not kept: %d' % (len(good), sum(size[x] for x in good),
                                                           len(ranked) - len(good)))
    with open(os.path.join(WORK, 'verdicts.tsv'), 'w', newline='\n') as fh:
        for addr, r in sorted(verdicts.items()):
            fh.write('0x%010X\t%d\t%s\t%.3f\t%.3f\t%s\n' % (addr, size[addr], r[0], r[1], r[2],
                                                            r[3].replace('\t', ' ').replace('\n', ' ')[:160]))
    good.update(held)
    with open(GOOD, 'w') as fh:
        json.dump({'0x%010X' % k: [c, d] for k, (_f, c, d) in good.items()}, fh)
    if a.write:
        finish(good, m, gen_trivial)


def attempts(todo, m, names, sym, t0):
    """lift `todo` [(fn, insns)], try the closest attempts with equiv -> {addr: (fn, code, decls)}, verdicts"""
    tries = []
    done, lifted, _objs = lift.solve(todo, m, names, STYLES, cache=False, tries=tries)
    print('translated %d, matching byte for byte %d (gen_trivial.py) (%.0f s)' % (
        len(lifted), len(done), time.time() - t0), flush=True)
    ranked = rank_tries(tries, done, m, names)
    del tries, _objs, lifted
    byaddr = {f.addr: ins for f, ins in todo}
    shutil.rmtree(WORK, ignore_errors=True)
    os.makedirs(WORK)
    good, verdicts = {}, {}
    for k in range(TRIES):
        units, meta = [], {}
        for addr, opts in ranked.items():
            if addr in good or len(opts) <= k:
                continue
            _rank, fn, si, ret = opts[k]
            L = lift.lift(fn, byaddr[addr], sym, STYLES[si])
            if L is None:
                continue
            n = 'Fn_%010X' % addr
            code = L.code(ret, 'F_%010X' % addr, ' __asm__("%s")' % n)
            if not code:
                continue
            types = {d: t for t, d in (('Big', lift.BIG), *lift.PAIRS.items())}
            decls = sorted(d for d in L.decls if d not in types or re.search(r'\b%s\b' % types[d], code))
            units.append((n, code, decls))
            meta[addr] = (fn, code, decls)
        if not units:
            break
        objs, srcs = [], []
        for i, chunk in enumerate(lift.split_units(units)):
            path = os.path.join(WORK, 'try%d_%03d.cpp' % (k, i))
            o = lift.compile_chunk((path, chunk, False))
            if o:
                objs.append(o)
                srcs.append(path)
        res = run_equiv(list(meta), m, objs, srcs)
        for addr, r in res.items():
            verdicts[addr] = r
            if kept(r):
                good[addr] = meta[addr]
        print('attempt %d: %d tried, %d equal (%.0f s)' % (k + 1, len(units), sum(kept(r) for r in res.values()),
                                                          time.time() - t0), flush=True)
    return good, verdicts, ranked


def only(addrs):
    """--only: lift functions of src/lifted again and replace their blocks in place. Needs MP4_OBJ_DIR (or
    build/obj) without the src/lifted objects, else the old definitions are linked next to the new ones."""
    import build
    import capstone
    t0 = time.time()
    m = open_orig()
    funcs = load_functions()
    by = {f.addr: f for f in funcs}
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    sym = lambda x: names.get(x) or 'Fn_%010X' % x  # noqa: E731
    if os.path.isdir(os.path.join(build.OBJ, 'lifted')):
        raise SystemExit('%s holds the objects of src/lifted: use an object directory without them (MP4_OBJ_DIR)'
                         % build.OBJ)
    where = {}
    for fn in sorted(os.listdir(OUT_DIR)):
        with open(os.path.join(OUT_DIR, fn), encoding='utf-8') as fh:
            for x in re.findall(r'^// 0x([0-9A-F]{10}) equal$', fh.read(), re.M):
                where[int(x, 16)] = fn
    missing = [x for x in addrs if x not in where]
    if missing:
        raise SystemExit('not in src/lifted: ' + ' '.join('0x%010X' % x for x in missing))
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    todo = []
    for x in addrs:
        f = by[x]
        todo.append((f, list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))))
    good, verdicts, _ranked = attempts(todo, m, names, sym, t0)
    for x in addrs:
        r = verdicts.get(x)
        print('0x%010X %s %s' % (x, 'kept' if x in good else 'NOT EQUAL (block left as it was)',
                                 '' if r is None else '%s %.2f/%.2f %s' % (r[0], r[1], r[2], r[3][:120])))
    for x, (_f, code, decls) in sorted(good.items()):
        path = os.path.join(OUT_DIR, where[x])
        with open(path, encoding='utf-8') as fh:
            text = fh.read()
        mark = '// 0x%010X equal\n' % x
        start = text.index(mark)
        nxt = text.find('\n\n// 0x', start)
        end = nxt + 2 if nxt >= 0 else len(text)
        text = text[:start] + mark + code + '\n\n' + text[end:]
        head = text[:text.index('\n// 0x')]
        lines = head.split('\n')
        new = []
        for d in decls:
            for line in d.split('\n'):  # a declaration can be several lines (struct Big + operator new)
                if line in lines or line in new:
                    continue
                # the same callee declared before under another name (renamed in functions.csv since): replaced
                ident = re.match(r'[^(]*?\b([CF]_[0-9A-F]{10})\(', line)
                old_ = [k for k, l in enumerate(lines) if ident and re.match(r'[^(]*?\b%s\(' % ident.group(1), l)]
                if old_:
                    lines[old_[0]] = line
                else:
                    new.append(line)
        text = '\n'.join(lines + new) + text[len(head):]
        with open(path, 'w', newline='\n') as fh:
            fh.write(text)
    print('replaced %d of %d in src/lifted (%.0f s)' % (len(good), len(addrs), time.time() - t0))


def finish(good, m, gen_trivial):
    """write src/lifted, build, drop what is no longer equal; then the names in functions.csv"""
    import build
    while True:
        write_files(good, gen_trivial)
        if not build.build(verbose=False):
            raise SystemExit('build failed')
        srcs = [os.path.join(OUT_DIR, x) for x in os.listdir(OUT_DIR)]
        res = run_equiv(list(good), m, [], srcs)
        bad = [x for x in good if not kept(res.get(x, ('missing', 0, 0, '')))]
        print('built: %d equal, %d dropped' % (len(good) - len(bad), len(bad)), flush=True)
        if not bad:
            break
        for x in bad:
            del good[x]
    set_names(good)
    by = {f.addr: f for f in load_functions()}
    print('wrote %d functions, %d bytes to src/lifted' % (len(good), sum(by[x].size for x in good)))


def set_names(addrs):
    """Fn_<address> into the empty Name cells of these rows, nothing else: the file is read again right
    before and written in place line by line, so other tools' changes (status, names) stay"""
    from common import FUNCTIONS_CSV
    with open(FUNCTIONS_CSV, newline='') as fh:
        lines = fh.read().split('\n')
    out, n = [], 0
    for line in lines:
        f = line.split(',')
        if len(f) == 4 and f[0].startswith('0x') and not f[3] and int(f[0], 16) in addrs:
            line = '%s,Fn_%010X' % (','.join(f[:3]), int(f[0], 16))
            n += 1
        out.append(line)
    tmp = FUNCTIONS_CSV + '.lift_equal.tmp'
    with open(tmp, 'w', newline='') as fh:
        fh.write('\n'.join(out))
    os.replace(tmp, FUNCTIONS_CSV)
    print('%d names set in functions.csv' % n)


def write_files(good, gen_trivial):
    """src/lifted/lift_m_NN.cpp, callers away from their callees (gen_trivial.lift_files)"""
    if os.path.isdir(OUT_DIR):
        shutil.rmtree(OUT_DIR)
    os.makedirs(OUT_DIR)
    items = [(fn, 'equal', code, decls) for _a, (fn, code, decls) in sorted(good.items())]
    old, gen_trivial.LIFT_PER_FILE = gen_trivial.LIFT_PER_FILE, PER_FILE
    try:
        files = gen_trivial.lift_files(items)
    finally:
        gen_trivial.LIFT_PER_FILE = old
    import build
    obj = os.path.join(build.OBJ, 'lifted')
    for fn in os.listdir(obj) if os.path.isdir(obj) else ():  # objects of files that are gone
        if fn.split('.cpp.o')[0] not in ['lift_m_%02d' % k for k in range(len(files))]:
            os.remove(os.path.join(obj, fn))
    for k, chunk in enumerate(files):
        decls = sorted({d for _f, _p, _c, ds in chunk for d in ds}, key=lift.decl_order)
        with open(os.path.join(OUT_DIR, 'lift_m_%02d.cpp' % k), 'w', newline='\n') as fh:
            fh.write('// Generated by tools/lift_equal.py (tools/lift.py) from the original code. Do not edit: '
                     'rerun the tool.\n// Not byte for byte: every function here behaves like the original '
                     '(tools/equiv.py: equal).\n')
            fh.write(lift.PREAMBLE + '\n' + '\n'.join(decls) + '\n\n')
            for f, _p, code, _ds in chunk:
                fh.write('// 0x%010X equal\n%s\n\n' % (f.addr, code))


if __name__ == '__main__':
    main()
