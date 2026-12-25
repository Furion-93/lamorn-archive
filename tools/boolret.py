#!/usr/bin/env python3
r"""Finds calls whose result src/ takes for a bool where the original compares the whole register with 0.

    .venv\Scripts\python tools\boolret.py              address, status, name, callee, calls (original / ours)
    .venv\Scripts\python tools\boolret.py <name|addr>  the calls of one function

A count, a pointer or a mask declared as `bool` compiles to nearly the same (`tbz w0, #0` for `cbz w0`), equiv.py sees
0 and 1 only, but an even number is false then: the map never found a room whose mesh has an even number of
triangles, so the marked room did not blink (CameraFrame1328E8C, `bool (*)(void*)` for a triangle count).

Per call the first use of x0 after it: `num` (cbz, cmp) or `bit` (tbz #0, tst / and #1). Calls are matched by callee, a call
through a pointer by the slot it is loaded from (`+0x20`). Listed: our code has more `bit` uses of a callee than the
original has, and the original has `num` ones. Needs the objects of tools/build.py.
"""
import os
import re
import sys
from collections import Counter

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone  # noqa: E402

from check import load_objects  # noqa: E402
from common import BASE, load_functions, open_orig  # noqa: E402

ADDR = re.compile(r'71[0-9A-Fa-f]{8}')
WINDOW = 12


def calls(md, code, addr, callee):
    """[(offset, callee key, use)]; callee(offset, instruction operand) names a direct call"""
    ins = list(md.disasm_lite(code, addr))
    loads = {}
    out = []
    for k, (a, _, mn, ops) in enumerate(ins):
        m = re.match(r'(x\d+), \[x\d+(?:, #(0x[0-9a-f]+|\d+))?\]$', ops) if mn == 'ldr' else None
        if m:
            loads[m[1]] = '+0x%X' % int(m[2] or '0', 0)
        if mn == 'bl':
            key = callee(a - addr, ops)
        elif mn == 'blr':
            key = loads.get(ops, '?')
        else:
            continue
        out.append((a - addr, key, use(ins, k + 1)))
    return out


def use(ins, k):
    """how the result in x0 is looked at first: 'num', 'bit' or None"""
    regs = {'0'}
    for _a, _, mn, ops in ins[k:k + WINDOW]:
        o = ops.split(', ')
        r = [x[1:] if re.match(r'[wx]\d+$', x) else None for x in o]
        if mn in ('cbz', 'cbnz') and r[0] in regs:
            return 'num'
        if mn in ('cmp', 'subs') and any(x in regs for x in r[-2:]):
            return 'num'
        if mn in ('tbz', 'tbnz') and r[0] in regs:
            return 'bit' if o[1] == '#0' else 'num'
        if mn == 'tst' and r[0] in regs:
            return 'bit' if o[1] == '#1' else 'num'
        if mn in ('and', 'ands') and r[1] in regs:
            return 'bit' if o[2] == '#1' else 'num'
        if mn == 'mov' and len(r) == 2 and r[1] in regs:
            regs.add(r[0])
            continue
        if mn[0] == 'b' or mn == 'ret':
            return None
        if not mn.startswith(('st', 'cmp', 'tst', 'cc', 'cb', 'tb')) and r[0] in regs:
            regs.discard(r[0])
            if not regs:
                return None
    return None


def main():
    only = sys.argv[1] if len(sys.argv) > 1 else None
    funcs = [f for f in load_functions() if f.size]
    by_name = {f.name: f.addr for f in funcs if f.name}
    image = open_orig().image
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_LITTLE_ENDIAN)
    md.skipdata = True

    def key(name):
        a = by_name.get(name)
        if a is None:
            f = ADDR.search(name)
            a = int(f[0], 16) if f else None
        return '0x%X' % a if a else name

    n = 0
    for name, of in sorted(load_objects().items()):
        a = by_name.get(name)
        if a is None:
            f = re.match(r'[Ff]n_(71[0-9A-Fa-f]{8})$', name)
            a = int(f[1], 16) if f else None
        fn = FUNCS.get(a) if FUNCS else None
        if not FUNCS:
            FUNCS.update((f.addr, f) for f in funcs)
            fn = FUNCS.get(a)
        if fn is None or only and only not in (name, '0x%X' % a):
            continue
        rel = of.relocs
        ours = calls(md, of.code, 0, lambda o, _op: key(rel[o][1]) if o in rel else '?')
        if not only and not any(u == 'bit' for *_x, u in ours):
            continue
        orig = calls(md, bytes(image[a - BASE:a - BASE + fn.size]), a, lambda _o, op: '0x%X' % int(op[1:], 16))
        if only:
            for t, c in (('original', orig), ('ours', ours)):
                print(t, *('  +0x%X %s %s' % x for x in c if x[2]), sep='\n')
        co, cu = Counter(x[1:] for x in orig), Counter(x[1:] for x in ours)
        for (k, u), c in sorted(cu.items(), key=str):
            if u == 'bit' and c > co[k, 'bit'] and co[k, 'num'] > cu[k, 'num']:
                n += 1
                print('0x%X  %s  %s  %s  num %d / %d  bit %d / %d' % (
                    a, fn.status, name, k, co[k, 'num'], cu[k, 'num'], co[k, 'bit'], c), os.path.basename(of.path))
    print(n, 'callees read as a bool')


FUNCS = {}

if __name__ == '__main__':
    main()
