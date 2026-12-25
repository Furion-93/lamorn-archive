#!/usr/bin/env python3
"""Does a function read float argument registers (s0-s7 / d / q / v) before it writes them?

    .venv/bin/python tools/fpread.py 0x710070C780            the registers read before a write, and where
    .venv/bin/python tools/fpread.py 0x710070C780 --regs 0-3

Follows every path of the original's code from the entry (branches, jump tables of the `adr; ldrb/ldrh; add;
br` kind) with the set of float registers written so far. A call counts as reading the registers not yet
written (they may be arguments of the callee: listed separately, as the callee decides), and writes s0-s7
(results / clobbered). Used to show that a stale float register an equiv note names ('? argument: ... s2 =')
is never read by the callee, or that a junk float return is no input.
"""
import argparse
import os
import re
import struct
import subprocess
import sys
from collections import deque

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT  # noqa: E402

LINE = re.compile(r'^\s+([0-9A-Fa-f]{10}):\s+(\S+)\s*(.*?)\s*(?:;.*)?$')
FREG = re.compile(r'\b([sdqbh])(\d+)\b|\bv(\d+)\.')
_segs = None


def rd(addr, n):
    global _segs
    if _segs is None:
        from elftools.elf.elffile import ELFFile
        with open(os.path.join(BUILD, 'main.elf'), 'rb') as f:
            e = ELFFile(f)
            _segs = [(s['p_vaddr'], s.data()) for s in e.iter_segments() if s['p_type'] == 'PT_LOAD']
    for va, d in _segs:
        if va <= addr < va + len(d):
            return d[addr - va:addr - va + n]
    raise KeyError(hex(addr))


def disasm(fn):
    out = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'disasm.py'), hex(fn)], capture_output=True,
                         text=True).stdout
    return [(int(m.group(1), 16), m.group(2), m.group(3)) for m in map(LINE.match, out.splitlines()) if m]


def fregs(ops):
    return {int(m.group(2) or m.group(3)) for m in FREG.finditer(ops)}


def jump_table(ins, i, idx):
    """targets of the `br` at i: adr base; adrp/add table; ldrb/ldrh index; bound from cmp before b.hi/b.hs"""
    base = tab = n = None
    byte = False
    for k in range(i - 1, max(0, i - 14), -1):
        a, mn, ops = ins[k]
        if mn == 'adr' and base is None:
            base = int(re.search(r'#0x([0-9a-f]+)', ops).group(1), 16)
        if mn in ('ldrb', 'ldrh') and tab is None:
            byte = mn == 'ldrb'
        if mn == 'add' and tab is None and re.match(r'x\d+, x\d+, #0x', ops) and ins[k - 1][1] == 'adrp':
            tab = int(re.search(r'#0x([0-9a-f]+)', ins[k - 1][2]).group(1), 16) + \
                int(re.search(r'#0x([0-9a-f]+)', ops).group(1), 16)
        m = re.match(r'w\d+, #(0x[0-9a-f]+|\d+)$', ops)
        if mn == 'cmp' and m and n is None:
            n = int(m.group(1), 0)
    if None in (base, tab, n):
        return None
    hs = struct.unpack('<%d%s' % (n + 1, 'B' if byte else 'H'), rd(tab, (1 if byte else 2) * (n + 1)))
    return [idx[base + 4 * h] for h in hs if base + 4 * h in idx]


def analyse(fn, regs):
    ins = disasm(fn)
    idx = {a: k for k, (a, _m, _o) in enumerate(ins)}
    reads, calls, unknown = set(), set(), []
    seen = set()
    q = deque([(0, frozenset())])
    while q:
        i, written = q.popleft()
        if i >= len(ins) or (i, written) in seen:
            continue
        seen.add((i, written))
        a, mn, ops = ins[i]
        fr = fregs(ops) & regs
        if mn in ('bl', 'blr'):
            left = regs - written
            if left:
                calls.add((hex(a), ops.split(';')[0].strip(), tuple(sorted(left))))
            q.append((i + 1, frozenset(written | set(range(8)))))
            continue
        if fr:
            parts = ops.split(',')
            if mn.startswith(('st', 'fcmp', 'fccmp')) or mn in ('cmp', 'tst'):
                dst, srcs = set(), fr                       # stores and compares only read
            elif mn.startswith('ldp') or mn.startswith('ld1') or mn.startswith('ld2'):
                dst, srcs = fregs(','.join(parts[:2])) & regs, set()
            else:
                dst = fregs(parts[0]) & regs
                srcs = fregs(','.join(parts[1:])) & regs
                if mn in ('fmla', 'fmls', 'ins', 'bsl', 'bit', 'bif') or (mn == 'mov' and '[' in parts[0]):
                    srcs |= dst                             # accumulators / lane inserts keep the rest
            for r in srcs:
                if r not in written:
                    reads.add((hex(a), mn, ops, r))
            written = frozenset(written | dst)
        if mn == 'ret':
            continue
        if mn == 'br':
            t = jump_table(ins, i, idx)
            if t is None:
                unknown.append(hex(a))
            for k in t or ():
                q.append((k, written))
            continue
        m = re.search(r'#0x([0-9a-f]+)$', ops)
        tgt = int(m.group(1), 16) if m else None
        if mn == 'b':
            if tgt in idx:
                q.append((idx[tgt], written))
            continue        # a tail call leaves the function
        if mn.startswith('b.') or mn in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            if tgt in idx:
                q.append((idx[tgt], written))
        q.append((i + 1, written))
    return sorted(reads), sorted(calls), unknown


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('fn')
    ap.add_argument('--regs', default='0-7', help='float registers to follow (default 0-7)')
    a = ap.parse_args()
    lo, hi = (int(x) for x in a.regs.split('-'))
    reads, calls, unknown = analyse(int(a.fn, 16), set(range(lo, hi + 1)))
    print('reads before a write:', 'none' if not reads else '')
    for r in reads:
        print('   %s  %s %s   (v%d)' % r)
    print('calls reached with float registers not written yet (their callees decide):')
    for c in calls:
        print('   %s %s %s' % c)
    if unknown:
        print('indirect branches not followed:', ' '.join(unknown))


if __name__ == '__main__':
    main()
