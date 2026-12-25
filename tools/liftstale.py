#!/usr/bin/env python3
r"""Finds lifted functions that lose part of a call's result.

    .venv\Scripts\python tools\liftstale.py          calls whose callee is known to return more than the call takes
    .venv\Scripts\python tools\liftstale.py --all    also indirect calls and callees that return less

lift.py types a call by what the code right behind it reads and stops at the first branch, so
`bl f; b <epilogue>; ret` in a function that returns a pair or a vector becomes `x0 = ((u64 (*)(...))f)(...)`:
x1 / s0..s3 of the callee are lost and the function returns what the variables held before the call. AArch64
code can look the same, equiv.py judges the result from the callers it knows, and the x86 build then
returns garbage (Fn_71002F7704: a stack address as an index, crash in a fight, 2026-12-22).

Follows every path of the source from each call to the reads of x0..x7 / s0..s7 that no line has set again.
"""
import argparse
import glob
import os
import re

from common import ROOT

REGS = [k + str(n) for k in 'xs' for n in range(8)]
FUNC = re.compile(r'^// (0x71[0-9A-F]{8})\b[^\n]*\n(.*?)^}', re.M | re.S)
WIDE = {'U2': 'x0 x1', 'Pair2': 'x0 x1', 'f32': 's0', 'f64': 's0', 'F2': 's0 s1', 'F3': 's0 s1 s2', 'F4': 's0 s1 s2 s3',
        'Floats2f': 's0 s1', 'Floats3f': 's0 s1 s2', 'Floats4f': 's0 s1 s2 s3', 'AudioVec3': 's0 s1 s2'}


def return_types():
    """address -> return type of the definition in src/"""
    out = {}
    head = re.compile(r'^// (0x71[0-9A-F]{8})\b[^\n]*\n(?://[^\n]*\n)*(?:\[\[[^\]]*\]\]\s*)*(\w+)[ *&]', re.M)
    for f in glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True):
        with open(f, encoding='utf-8', errors='replace') as h:
            for m in head.finditer(h.read()):
                out.setdefault(m[1], m[2])
    return out


def stale_reads(body):
    """(line of the read, register, line of the call) for every register read after a call that did not set it"""
    labels = {m[1]: i for i, l in enumerate(body) for m in [re.match(r'(L_[0-9A-F]+):;', l)] if m}
    seen, work, bad = {}, [(0, frozenset())], set()
    while work:
        i, state = work.pop()
        while i < len(body):
            if i in seen and state <= seen[i]:
                break
            state |= seen.get(i, frozenset())
            seen[i] = state
            line = body[i]
            if re.match(r'(u64|u32|f32|f64|bool|alignas|U2|F\d|Big) ', line) and '=' not in line:
                i += 1
                continue
            d = re.match(r'([xs][0-7]) = ', line)
            old = dict(state)
            bad |= {(i, r, old[r]) for r in re.findall(r'\b[xs][0-7]\b', line[d.end():] if d else line) if r in old}
            if 'C_71' in line or '(*)(' in line:
                state = frozenset((r, i) for r in REGS)
            if d:
                state = frozenset(p for p in state if p[0] != d[1])
            work += [(labels[t], state) for t in re.findall(r'goto (L_[0-9A-F]+);', line) if t in labels]
            if re.match(r'(goto |return\b)', line) or line.endswith('; return;') and not line.startswith('if'):
                break
            i += 1
    return sorted(bad)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--all', action='store_true')
    a = ap.parse_args()
    types = return_types()
    hits = []
    for f in sorted(glob.glob(os.path.join(ROOT, 'src', 'lifted', 'lift_*.cpp'))):
        with open(f, encoding='utf-8') as h:
            text = h.read()
        for m in FUNC.finditer(text):
            body = [line.strip() for line in m[2].split('\n')]
            start = next((i for i, l in enumerate(body) if l.endswith('{') and '(' in l), None)
            if start is None:
                continue
            body = body[start + 1:]
            for i, r, c in stale_reads(body):
                callee = re.search(r'C_(71[0-9A-F]{8})\)', body[c])
                ty = types.get('0x' + callee[1], '?') if callee else 'indirect'
                if a.all or r in WIDE.get(ty, '').split():
                    hits.append((m[1], r, ty, body[c][:110], body[i][:60], os.path.relpath(f, ROOT)))
    for h in sorted(hits):
        print('%s %s lost, callee returns %s\n    %s\n    %s   (%s)' % h)
    print('%d reads in %d functions' % (len(hits), len({h[0] for h in hits})))


if __name__ == '__main__':
    main()
