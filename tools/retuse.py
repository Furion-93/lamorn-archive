#!/usr/bin/env python3
r"""Finds calls whose result the original uses and the compiled code does not.

    .venv\Scripts\python tools\retuse.py            needs build/obj (build.py) and build/main.elf
    .venv\Scripts\python tools\retuse.py --int      the same for x0 / x1
    .venv\Scripts\python tools\retuse.py --ret      functions that return fewer float registers than the original
    .venv\Scripts\python tools\retuse.py --all      also functions where only the number of such calls differs

gen_ctor.py declares every callee in the calling file. When it took a function for one that returns an integer,
the float result became the constant 0: `u64 r10 = Fn_Vec3Length(p); f32 t86 = __builtin_fabsf(0.0f);`
(Ctor47D508, 2026-12-23: the length was never compared with the limit). equiv.py sees it only when an input gets
that far; floatret.py looks at the definition, not at the declarations of the callers.

Per function and callee: at how many calls some path reads s0..s3 (x0, x1) after the call before writing it. Listed are
callees where the original does at least once and the compiled code never. Calls through pointers count together.
A hand-over to the next call (s0 stays where it is) is not seen.

--ret: compiled code writes no register for nothing, so s0..s3 written and not read before a `ret` are the result. A
function that returns s0..s2 there and only s0 in the compiled code has the wrong return type (GetC7F61C returned
x of a vector).
"""
import argparse
import os
import re
import sys
from collections import Counter, defaultdict
from multiprocessing import Pool

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone  # noqa: E402

import check  # noqa: E402
from common import BASE, ROOT, load_functions, open_orig  # noqa: E402

FP = re.compile(r'\b[sdqbh]([0-3])\b|\bv([0-3])\.')
GP = re.compile(r'\b[xw]([01])\b')
KEEP = {'fmla', 'fmls', 'ins', 'bsl', 'bit', 'bif', 'mla', 'mls', 'sri', 'sli', 'movk', 'bfi', 'bfxil'}
STORE = ('st', 'cmp', 'cmn', 'fcmp', 'fccmp', 'ccmp', 'tst', 'cb', 'tb', 'prfm')
PAIR = ('ldp', 'ldnp', 'ldpsw')


def masks(mn, ops, pat):
    """(registers read, registers written) of one instruction as bit masks"""
    def bits(text):
        r = 0
        for m in pat.finditer(text):
            r |= 1 << int(next(g for g in m.groups() if g))
        return r
    if mn.startswith(STORE):
        return bits(ops), 0
    parts = ops.split(',')
    n = 2 if mn in PAIR else 1
    dst, rest = ','.join(parts[:n]), ','.join(parts[n:])
    rd, wr = bits(rest), bits(dst)
    if mn == 'mov' and re.match(r'v\d+\.[bhsd]\[', dst):
        rd |= wr            # one lane: the others stay
    if mn in KEEP or mn.startswith('ld1') and '[' in dst:
        rd |= wr
    if '!' in ops or re.search(r'\], #', ops):
        wr |= 0
    return rd, wr


def zeroing(mn, ops):
    p = [x.strip() for x in ops.split(',')]
    return mn in ('eor', 'movi') and len(p) == 3 and p[1] == p[2]


def decode(code, start, relocs, pat):
    """(instructions, [(successors, registers read, written)]); a call has None as successors"""
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    ins = []
    for k in range(0, len(code) - 3, 4):
        i = next(md.disasm_lite(code[k:k + 4], start + k), None)
        ins.append((i[2], i[3]) if i else ('udf', ''))
    info = []
    for k, (mn, ops) in enumerate(ins):
        succ, t = [k + 1], None
        if mn == 'b' or mn.startswith('b.') or mn[:3] in ('cbz', 'cbn', 'tbz', 'tbn'):
            t = (int(ops.split('#')[-1], 16) - start) // 4
            if 4 * k in relocs and mn == 'b':
                t = None
            succ = ([] if mn == 'b' else [k + 1]) + ([t] if t is not None and 0 <= t < len(ins) else [])
        elif mn in ('ret', 'br', 'brk', 'udf'):
            succ = []
        elif mn in ('bl', 'blr'):
            succ = None
        rd, wr = (0, 0) if mn in ('b', 'bl', 'ret') or mn.startswith('b.') else masks(mn, ops, pat)
        if zeroing(mn, ops):
            rd = 0
        info.append((succ, rd, wr))
    return ins, info


def returned(code, start, relocs):
    """mask of s0..s3 that are written somewhere and read on no path after it (a call may read them)"""
    ins, info = decode(code, start, relocs, FP)
    pred = defaultdict(list)
    for k, (succ, _r, _w) in enumerate(info):
        for q in [k + 1] if succ is None else succ:
            if q < len(info):
                pred[q].append(k)
    live, todo, out = [0] * len(info), list(range(len(info))), 0        # live: read before written from here on
    while todo:
        p = todo.pop()
        succ, rd, wr = info[p]
        after = 0
        for q in [p + 1] if succ is None else succ:
            after |= live[q] if q < len(info) else 0
        if succ is None or ins[p][0] in ('br', 'brk') or ins[p][0] == 'b' and not succ:
            now = 0xF
        else:
            now = after & ~wr | rd
        if now != live[p]:
            live[p] = now
            todo += pred[p]
    for p, (succ, rd, wr) in enumerate(info):
        if succ and wr:
            after = 0
            for q in succ:
                after |= live[q] if q < len(info) else 0
            out |= wr & ~after
    return out


def uses(code, start, names, relocs, pat):
    """[(offset, callee, mask of result registers read)]"""
    ins, info = decode(code, start, relocs, pat)
    full = 0xF if pat is FP else 3
    out = []
    for k, (mn, ops) in enumerate(ins):
        if mn == 'bl':
            who = relocs[4 * k] if 4 * k in relocs else names.get(int(ops[1:], 16), ops)
        elif mn == 'blr':
            who = '(pointer)'
        else:
            continue
        seen, todo, got = {}, [(k + 1, full)], 0
        while todo and got != full and len(seen) < 400:
            p, live = todo.pop()
            live &= ~seen.get(p, 0)
            if not live or p >= len(info):
                continue
            seen[p] = seen.get(p, 0) | live
            succ, rd, wr = info[p]
            got |= rd & live
            if succ:
                todo += [(s, live & ~wr) for s in succ]
        out.append((4 * k, who, got))
    return out


def work(job):
    path, wanted, integer, ret = job
    pat = GP if integer else FP
    names, mod, res = work.names, work.mod, []
    for name, code, relocs, _s, _o in check.parse_object(path):
        f = wanted.get(name)
        if f is None:
            continue
        orig = bytes(mod.image[f.addr - BASE:f.addr - BASE + f.size])
        if ret:
            x, y = returned(orig, f.addr, {}), returned(code, 0x7000000000, relocs)
            if x & ~y:
                res.append((f.addr, f.status, f.name, path, x, y))
            continue
        a = uses(orig, f.addr, names, {}, pat)
        b = uses(code, 0x7000000000, names, {o: r[1] for o, r in relocs.items()}, pat)
        n = [defaultdict(Counter), defaultdict(Counter)]
        calls = [Counter(), Counter()]
        where = {}
        for side, L in enumerate((a, b)):
            for off, who, m in L:
                calls[side][who] += 1
                for bit in range(4):
                    if m >> bit & 1:
                        n[side][who][bit] += 1
                        if side == 0:
                            where.setdefault((who, bit), f.addr + off)
        for who in n[0]:
            for bit, cnt in n[0][who].items():
                have = n[1][who][bit]
                if cnt != have and calls[1][who]:
                    res.append((f.addr, f.status, f.name, path, who, bit, cnt, have, calls[0][who], calls[1][who],
                                where[who, bit]))
    return res


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--int', action='store_true')
    ap.add_argument('--ret', action='store_true')
    ap.add_argument('--all', action='store_true')
    a = ap.parse_args()
    funcs = load_functions()
    wanted = {f.name: f for f in funcs if f.status in 'MmW'}
    work.names, work.mod = {f.addr: f.name for f in funcs}, open_orig()
    objs = [os.path.join(d, x) for d, _s, fs in os.walk(os.path.join(ROOT, 'build', 'obj')) for x in fs if x.endswith('.o')]
    with Pool() as pool:
        rows = [r for part in pool.imap_unordered(work, [(o, wanted, a.int, a.ret) for o in objs], 8) for r in part]
    if a.ret:
        for addr, st, name, path, x, y in sorted(rows):
            print('0x%X %s %s %s  original returns %s, compiled %s' % (
                addr, st, name, os.path.relpath(path, os.path.join(ROOT, 'build', 'obj'))[:-2],
                *(' '.join('s%d' % b for b in range(4) if v >> b & 1) or '-' for v in (x, y))))
        print('%d results' % len(rows))
        return
    reg, shown = 'x' if a.int else 's', 0
    for addr, st, name, path, who, bit, cnt, have, ca, cb, at in sorted(rows):
        if have and not a.all:
            continue
        shown += 1
        print('0x%X %s %s  %s%d of %s: original reads it after %d of %d calls (first 0x%X), compiled after %d of %d' %
              (addr, st, os.path.relpath(path, os.path.join(ROOT, 'build', 'obj'))[:-2], reg, bit, who, cnt, ca, at, have, cb))
    print('%d results' % shown)


if __name__ == '__main__':
    main()
