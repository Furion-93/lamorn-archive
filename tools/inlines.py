r"""Find inline copies of done functions inside large open functions.

    .venv\Scripts\python tools\inlines.py                       every open function >= 1 KB, most covered bytes first
    .venv\Scripts\python tools\inlines.py <name|addr>           the copies inside one function (any status)
    .venv\Scripts\python tools\inlines.py --loose <name|addr>   also template copies with other field offsets
    .venv\Scripts\python tools\inlines.py --shared              blocks of >= 24 insns shared with any other function
    .venv\Scripts\python tools\inlines.py --shared --by-source  which functions share the most code with open ones

A large function is often mostly inlined helpers (vector growth, smart pointers, strings, shapes from
gen_shapes.py) that exist as done functions elsewhere. This tool finds them, so the hand-written part
shrinks to what is the function's own code: "0x340-0x3A8 = inline ArrayGrow<T> (92 % of its body)".

Both sides are compared as instruction shapes, not words: registers become their class (w/x/s/d/q), so a
different register choice does not matter; frame code (callee-saved spills, frame pointer, sp adjust, ret)
and register moves are dropped, because an inline copy has none of its own. Calls keep their target
(exact duplicates are merged with similar.py's hashes), and a tail call `b` counts as the call `bl` it
becomes when inlined; branches inside the function lose their target. Immediates are kept, with --loose
the offsets of loads and stores and the add/sub immediates are dropped too (finds the same template for
another type, with more noise).

Matching: every run of K tokens (--k, default 8) of the open functions is indexed; the bodies of the done
functions are scanned for these runs, and the hits of one done function in one open function are chained
in order (gaps up to --gap tokens, scheduling and the caller's own code mix in). A chain is a copy when it
covers at least --min-cover of the done body (default 0.6) and at least --min-insns of its instructions
(default 10). Runs that occur in more than --max-df done bodies (default 40) say nothing and are skipped.
Overlapping copies keep the one that explains the most instructions.

--shared looks for blocks the open functions share with any other function, done or open, whatever part of
the other body they are (--with-open --min-cover 0 --min-insns 24): two open functions that share most of
their code are best done together (one source, or a common inline helper written once). --by-source sums
the copies per source function instead: the helpers worth naming and writing readably first.

Done functions with the same body are listed once (with "x n"). The output is a reading aid: the offset
ranges are where to put the inline call, the coverage says how sure the match is; check the source of the
done function before using it. Tokens are cached in build/inlines.pickle.
"""
import argparse
import os
import pickle
import re
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, DONE, ORIG_NSO, find_function, load_functions, open_orig  # noqa: E402

import capstone  # noqa: E402

CACHE = os.path.join(BUILD, 'inlines.pickle')
CACHE_VERSION = 2

_REG = re.compile(r'\b([wxbhsdqv])(\d+|zr)\b')
_SAVED = re.compile(r'^(x(19|2\d|30)|d(8|9|1[0-5]))$')
_IMM = re.compile(r'#-?0x[0-9a-f]+|#-?\d+')
_BRANCH = {'b', 'cbz', 'cbnz', 'tbz', 'tbnz'}


def _frame(mn, ops):
    """True for prologue / epilogue code that an inline copy does not have"""
    if mn in ('ret', 'paciasp', 'autiasp', 'retaa', 'hint', 'nop'):
        return True
    if mn in ('stp', 'ldp', 'str', 'ldr') and ('[sp' in ops or '[x29' in ops):
        regs = [r.strip() for r in ops.split('[')[0].split(',') if r.strip()]
        return bool(regs) and all(_SAVED.match(r) or r == 'x29' for r in regs)
    if mn in ('add', 'sub') and (ops.startswith('sp, sp') or ops.startswith('x29, sp')):
        return True
    return mn == 'mov' and ops in ('x29, sp',)


def _is_move(mn, ops):
    if mn != 'mov' and mn != 'fmov':
        return False
    parts = [p.strip() for p in ops.split(',')]
    return len(parts) == 2 and all(_REG.fullmatch(p) or p in ('sp', 'wsp') for p in parts)


def tokenize(md, code, start, size, callee):
    """[(offset, token)] for one function; callee(address) -> canonical name of a call target"""
    out = []
    end = start + size
    for a, _sz, mn, ops in md.disasm_lite(code, start):
        if _frame(mn, ops) or _is_move(mn, ops):
            continue
        if mn == 'bl' or (mn == 'b' and ops.startswith('#') and not start <= int(ops[1:], 16) < end):
            out.append((a - start, 'call ' + callee(int(ops[1:], 16))))
            continue
        if mn in _BRANCH or mn.startswith('b.'):
            ops = re.sub(r'#0x[0-9a-f]+$', 'L', ops)    # inner branch: target dropped
        if mn == 'adrp':
            out.append((a - start, 'adrp ' + _REG.sub(lambda r: r.group(1), ops)))
            continue
        out.append((a - start, mn + ' ' + _REG.sub(lambda r: r.group(1), ops)))
    return out


def _loose(tok):
    mn = tok.split(' ', 1)[0]
    if mn in ('call', 'adrp'):
        return tok
    if '[' in tok or mn in ('add', 'sub', 'adds', 'subs'):
        return _IMM.sub('#', tok)
    return tok


def load_tokens(m, funcs):
    """{address: [(offset, token id)]}, [token strings]; cached until orig/main.nso or the function list changes"""
    key = (CACHE_VERSION, len(funcs), sum(f.size for f in funcs))
    if os.path.isfile(CACHE) and os.path.getmtime(CACHE) >= os.path.getmtime(ORIG_NSO):
        with open(CACHE, 'rb') as fh:
            c = pickle.load(fh)
        if c['key'] == key:
            return c['tokens'], c['names']
    import similar
    h = similar.hashes(m, funcs)
    canon = {}
    for f in funcs:
        if f.addr in h:
            canon.setdefault(h[f.addr], f.addr)
    plt = {BASE + p: 'j_' + n for p, n in m.plt_stubs().items()}

    def callee(a):
        if a in plt:
            return plt[a]
        return '%X' % canon.get(h.get(a), a)

    print('disassembling %d functions ...' % len(funcs), file=sys.stderr)
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    ids, names, tokens = {}, [], {}
    img = m.image
    for f in funcs:
        if f.size < 8 or f.status == 'L':
            continue
        code = bytes(img[f.addr - BASE:f.addr - BASE + f.size])
        seq = []
        for off, t in tokenize(md, code, f.addr, f.size, callee):
            i = ids.get(t)
            if i is None:
                i = ids[t] = len(names)
                names.append(t)
            seq.append((off, i))
        tokens[f.addr] = seq
    os.makedirs(BUILD, exist_ok=True)
    with open(CACHE, 'wb') as fh:
        pickle.dump({'key': key, 'tokens': tokens, 'names': names}, fh, protocol=pickle.HIGHEST_PROTOCOL)
    return tokens, names


def _chains(hits, gap):
    """hits: sorted [(open pos, done pos)] -> chains [(set of open pos, set of done pos)] ordered in both"""
    out = []
    for up, dp in hits:
        best = None
        for c in out:
            lu, ld = c[2], c[3]
            if 0 < up - lu <= gap + 1 and 0 < dp - ld <= gap + 1:
                if best is None or up - lu + dp - ld < best[0]:
                    best = (up - lu + dp - ld, c)
        if best:
            c = best[1]
            c[0].add(up)
            c[1].add(dp)
            c[2], c[3] = up, dp
        else:
            out.append([{up}, {dp}, up, dp])
    return out


def find(targets, sources, tokens, names, a):
    """{target address: [copy]}; copy = dict(src, lo, hi, cover, n)"""
    k = a.k
    norm = (lambda t: _loose(names[t])) if a.loose else (lambda t: t)
    seqs = {}

    def seq(addr):
        s = seqs.get(addr)
        if s is None:
            s = seqs[addr] = [norm(t) for _o, t in tokens.get(addr, ())]
        return s

    index = defaultdict(list)       # k-gram -> [(target, pos)]
    for t in targets:
        s = seq(t.addr)
        for i in range(len(s) - k + 1):
            index[tuple(s[i:i + k])].append((t.addr, i))

    # one representative per distinct done body
    reps = {}
    for f in sources:
        s = seq(f.addr)
        if len(s) < max(k, a.min_insns):
            continue
        reps.setdefault(tuple(s), []).append(f)

    # pass 1: in how many distinct done bodies each indexed run occurs; common runs say nothing
    df = defaultdict(int)
    bodies = list(reps)
    for body in bodies:
        for g in {body[i:i + k] for i in range(len(body) - k + 1)}:
            if g in index:
                df[g] += 1
    # pass 2: hits of the rare runs, per (open function, done body)
    pairs = defaultdict(set)
    for bi, body in enumerate(bodies):
        own = {f.addr for f in reps[body]}
        for i in range(len(body) - k + 1):
            g = body[i:i + k]
            if 0 < df.get(g, 0) <= a.max_df and len(index[g]) <= a.max_df:
                for tgt, tp in index[g]:
                    if tgt not in own:
                        hs = pairs[(tgt, bi)]
                        for j in range(k):
                            hs.add((tp + j, i + j))

    out = defaultdict(list)
    for (tgt, bi), hits in pairs.items():
        body = bodies[bi]
        hits = sorted(hits)
        n_body = len(body)
        for up, dp, _lu, _ld in _chains(hits, a.gap):
            cover = len(dp) / n_body
            if cover < a.min_cover or len(dp) < a.min_insns:
                continue
            offs = tokens[tgt]
            fs = reps[body]
            out[tgt].append({'src': fs, 'lo': offs[min(up)][0], 'hi': offs[max(up)][0] + 4,
                             'cover': cover, 'n': len(up), 'body': n_body})

    for tgt, cs in out.items():
        cs.sort(key=lambda c: (-c['n'], -c['cover']))
        if getattr(a, 'pairs', False):      # every source counts, overlaps are merged per pair later
            out[tgt] = cs
            continue
        keep = []
        for c in cs:
            if all(c['hi'] <= o['lo'] or c['lo'] >= o['hi'] or
                   min(c['hi'], o['hi']) - max(c['lo'], o['lo']) < 0.25 * (c['hi'] - c['lo']) for o in keep):
                keep.append(c)
        keep.sort(key=lambda c: c['lo'])
        out[tgt] = keep
    return out


def _src_label(fs):
    best = sorted(fs, key=lambda f: ('OmM'.find(f.status) if f.status in 'OmM' else 9, f.addr))[0]
    more = ' x %d' % len(fs) if len(fs) > 1 else ''
    return '%s 0x%010X %s%s' % (best.status, best.addr, best.label, more)


def show(fn, copies, limit):
    covered = sum(c['hi'] - c['lo'] for c in copies)
    print('%s 0x%010X %s  %d bytes, %d copies, %d bytes in them (%d %%)' % (
        fn.status, fn.addr, fn.label, fn.size, len(copies), covered, 100 * covered // max(fn.size, 1)))
    for c in copies[:limit]:
        print('   +0x%04X-0x%04X  %3d %% of %3d insns  %s' % (
            c['lo'], c['hi'], round(100 * c['cover']), c['body'], _src_label(c['src'])))
    if len(copies) > limit:
        print('   ... %d more' % (len(copies) - limit))


def _merged(iv):
    n, end = 0, -1
    for lo, hi in sorted(iv):
        if hi > end:
            n += hi - max(lo, end)
            end = hi
    return n


def show_pairs(targets, found, a):
    """open functions that share code, by shared bytes; groups = pairs linked by a large share"""
    byaddr = {t.addr: t for t in targets}
    iv = defaultdict(list)      # (target, open source) -> [(lo, hi)] in the target
    for t in targets:
        for c in found.get(t.addr, ()):
            for s in c['src']:
                if s.status in 'UW' and s.addr != t.addr and s.addr in byaddr:
                    iv[(t.addr, s.addr)].append((c['lo'], c['hi']))
    shared = {k: _merged(v) for k, v in iv.items()}
    pairs = {}
    for (x, y) in shared:
        p = (min(x, y), max(x, y))
        if p not in pairs:
            pairs[p] = (shared.get((p[0], p[1]), 0), shared.get((p[1], p[0]), 0))
    rows = sorted(pairs.items(), key=lambda kv: -(kv[1][0] + kv[1][1]))
    print('%d pairs of open functions share blocks of >= %d instructions (%d functions searched)\n' % (
        len(rows), a.min_insns, len(targets)))
    print('  shared   A: bytes   %       B: bytes   %')
    for (x, y), (bx, by) in rows[:a.limit]:
        fx, fy = byaddr[x], byaddr[y]
        print('%8d   %6d %3d %%    %6d %3d %%   %s 0x%010X %s  <->  %s 0x%010X %s' % (
            bx + by, bx, 100 * bx // fx.size, by, 100 * by // fy.size,
            fx.status, fx.addr, fx.label, fy.status, fy.addr, fy.label))

    # groups: union of pairs where the shared part is a large share of the smaller function
    parent = {}

    def root(v):
        while parent.get(v, v) != v:
            v = parent[v]
        return v
    for (x, y), (bx, by) in pairs.items():
        small = min(byaddr[x].size, byaddr[y].size)
        if max(bx, by) >= a.group_share * small:
            parent[root(x)] = root(y)
    groups = defaultdict(list)
    for v in {v for p in pairs for v in p}:
        if v in parent or any(parent.get(u) == v for u in parent):
            groups[root(v)].append(byaddr[v])
    gs = sorted((g for g in groups.values() if len(g) > 1), key=lambda g: -sum(f.size for f in g))
    print('\n%d groups (pairs linked when they share >= %d %% of the smaller one), %d functions, %d bytes\n' % (
        len(gs), round(100 * a.group_share), sum(len(g) for g in gs), sum(f.size for g in gs for f in g)))
    for g in gs[:a.limit]:
        g.sort(key=lambda f: f.addr)
        print('%d functions, %d bytes: %s' % (len(g), sum(f.size for f in g),
                                            ', '.join('0x%010X (%d)' % (f.addr, f.size) for f in g)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function', nargs='*', help='functions to search in (default: every open one >= --min-size)')
    ap.add_argument('--min-size', type=lambda v: int(v, 0),
                    help='smallest open function to search in (default 1024)')
    ap.add_argument('--status', default='UW', help='statuses to search in without a function argument (default UW)')
    ap.add_argument('--with-open', action='store_true', help='also look for code of other open functions')
    ap.add_argument('--loose', action='store_true', help='ignore load/store offsets and add/sub immediates')
    ap.add_argument('--k', type=int, default=8, help='tokens per indexed run (default 8)')
    ap.add_argument('--gap', type=int, default=6, help='tokens a chain may skip on either side (default 6)')
    ap.add_argument('--shared', action='store_true', help='--with-open --min-cover 0 --min-insns 24')
    ap.add_argument('--by-source', action='store_true', help='sum the copies per source function')
    ap.add_argument('--pairs', action='store_true',
                    help='pairs (and groups) of open functions that share the most code; implies --shared, '
                         'searches every open function (--min-size 0) unless --min-size is given')
    ap.add_argument('--group-share', type=float, default=0.25,
                    help='--pairs: share of the smaller function that links a pair into a group (default 0.25)')
    ap.add_argument('--min-cover', type=float, help='part of the source body a copy covers (default 0.6)')
    ap.add_argument('--min-insns', type=int, help='instructions a copy covers at least (default 10)')
    ap.add_argument('--max-df', type=int, default=40, help='skip runs found in more done bodies (default 40)')
    ap.add_argument('--limit', type=int, default=40, help='functions to show (default 40)')
    ap.add_argument('--copies', type=int, default=25, help='copies to list per function (default 25)')
    ap.add_argument('--tsv', help='also write every copy to this file (target, lo, hi, cover, source)')
    a = ap.parse_args()
    if a.pairs:
        a.shared = True
    if a.min_size is None:
        a.min_size = 0 if a.pairs else 1024
    if a.shared:
        a.with_open = True
    if a.min_cover is None:
        a.min_cover = 0.0 if a.shared else 0.6
    if a.min_insns is None:
        a.min_insns = 24 if a.shared else 10

    m = open_orig()
    funcs = load_functions()
    tokens, names = load_tokens(m, funcs)
    if a.function:
        targets = [find_function(funcs, x) for x in a.function]
    else:
        targets = [f for f in funcs if f.status in a.status and f.size >= a.min_size]
    src_status = DONE + (('U', 'W') if a.with_open else ())
    tset = {t.addr for t in targets}
    sources = [f for f in funcs if f.status in src_status and f.addr in tokens and
               (a.with_open or f.addr not in tset)]
    found = find(targets, sources, tokens, names, a)

    if a.tsv:
        with open(a.tsv, 'w') as fh:
            fh.write('target\tlo\thi\tcover\tinsns\tsource\n')
            for t in targets:
                for c in found.get(t.addr, ()):
                    fh.write('0x%010X\t0x%X\t0x%X\t%.2f\t%d\t%s\n' % (
                        t.addr, c['lo'], c['hi'], c['cover'], c['body'], _src_label(c['src'])))

    if a.function:
        for t in targets:
            show(t, found.get(t.addr, []), max(a.copies, 1000))
        return
    if a.pairs:
        show_pairs(targets, found, a)
        return
    if a.by_source:
        by = defaultdict(lambda: [0, set(), None])
        for t in targets:
            for c in found.get(t.addr, ()):
                r = by[_src_label(c['src'])]
                r[0] += c['hi'] - c['lo']
                r[1].add(t.addr)
        rows = sorted(by.items(), key=lambda kv: -kv[1][0])
        print('%d source functions have copies in %d searched functions\n' % (len(rows), len(targets)))
        print('  bytes  in  source')
        for label, (b, ts, _x) in rows[:a.limit]:
            print('%7d %3d  %s' % (b, len(ts), label))
        return
    rows = [(sum(c['hi'] - c['lo'] for c in found.get(t.addr, ())), t) for t in targets]
    total = sum(t.size for t in targets)
    cov = sum(r[0] for r in rows)
    hit = sum(1 for r in rows if r[0])
    print('%d functions (%d bytes) searched; %d hold copies of %s code, %d bytes (%.1f %%)\n' % (
        len(targets), total, hit, 'other' if a.with_open else 'done', cov, 100.0 * cov / max(total, 1)))
    rows.sort(key=lambda r: -r[0])
    for c, t in rows[:a.limit]:
        if c:
            show(t, found[t.addr], a.copies)


if __name__ == '__main__':
    main()
