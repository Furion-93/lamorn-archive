#!/usr/bin/env python3
r"""Finds calls in lifted functions that cut a pointer to 32 bits.

    .venv\Scripts\python tools\lifttrunc.py            list: address, status, file, line, the call
    .venv\Scripts\python tools\lifttrunc.py --write    pass the whole register instead

lift.py types an argument by the last write of its register in the text. Behind a label the value can come from another
path: `x0 = x21; ... if (x8) goto L;  x0 = (u32)f(...); ...  L: x0 = ((u64 (*)(u32))g)((u32)x0)` hands g half of a
pointer. The original passes the register as it is, so the whole one is always right. equiv.py calls such a function
EQUAL when it does not reach the path, or when the compiler leaves the register alone; the x86 build then still cuts it.

Follows every path of the source (src/lifted, src/auto) and reports an argument `(u32)xN` that holds a loaded pointer, a
pointer parameter, an address or a 64-bit call result on at least one of them.
"""
import argparse
import glob
import os
import re

from common import ROOT, load_functions

FUNC = re.compile(r'^// (0x71[0-9A-F]{8})\b[^\n]*\n(?:(?!// 0x71)[^\n]*\n)*?[^\n]*\bF_\w+\(([^\n]*)\) \{\n(.*?)^}', re.M | re.S)
CALL = re.compile(r'\(\([\w*]+ \(\*\)\(([^()]*)\)\)\w+\)\((.*)\)\)?$')
SET = re.compile(r'(?:u64 )?(\w+) = (.*);$')
NARROW = re.compile(r'\((?:u32|u16|u8|bool)\)(x\d+)$')
LOADED = re.compile(r'(?:\(u64\))?\*\((?:u8\*|u64)\*\)|\(u64\)\(?&?G_|\(u64\)\(L_\w+ \+')
COPY = re.compile(r'(?:\(u64\))?(\w+)$|Opaque\((\w+)\)$|\(u64\)\(\(u8\*\)(\w+) \+')
SELECT = re.compile(r'\(.*\) \? \(?(\w+)\)? : \(?(\w+)\)?$')
RESULT = re.compile(r'(?:\(u64\))?\(\((?:u64|u8\*) \(\*\)')


def wide(value, state):
    """does the expression hold a pointer (or a whole call result)?"""
    if LOADED.match(value) or RESULT.match(value):
        return True
    m = SELECT.match(value)
    if m:
        return m[1] in state or m[2] in state
    m = COPY.match(value)
    return bool(m) and (m[1] or m[2] or m[3]) in state


def cut_arguments(params, body):
    """{(line, argument index)}"""
    labels = {m[1]: i for i, l in enumerate(body) for m in [re.match(r'(L_\w+):', l)] if m}
    state0 = frozenset(m[1] for m in re.finditer(r'u8\* (p\d+)', params))
    seen, work, bad = {}, [(0, state0)], set()
    while work:
        i, state = work.pop()
        while i < len(body):
            if i in seen and state <= seen[i]:
                break
            state |= seen.get(i, frozenset())
            seen[i] = state
            line = re.sub(r'\s*//.*$', '', body[i])
            d = SET.match(line)
            c = CALL.search(re.sub(r'^return ', '', d[2] if d else line.rstrip(';')))
            if c:
                for k, a in enumerate(c[2].split(', ')):
                    m = NARROW.match(a)
                    if m and m[1] in state:
                        bad.add((i, k))
            work += [(labels[t], state) for t in re.findall(r'goto (L_\w+);', line) if t in labels]
            if d:
                state = state | {d[1]} if wide(d[2], state) else state - {d[1]}
            if re.match(r'(goto |return\b)', line):
                break
            i += 1
    return sorted(bad)


def widen(line, k):
    """the call with argument k as a whole register"""
    c = CALL.search(line.rstrip().rstrip(';'))
    types, args = c[1].split(', '), c[2].split(', ')
    if len(types) != len(args):
        raise SystemExit('types and arguments differ: ' + line)
    types[k], args[k] = 'u8*', '(u8*)' + NARROW.match(args[k])[1]
    return line[:c.start(1)] + ', '.join(types) + line[c.end(1):c.start(2)] + ', '.join(args) + line[c.end(2):]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    status = {f.addr: f.status for f in load_functions()}
    n, funcs = 0, set()
    for f in sorted(p for d in ('lifted', 'auto') for p in glob.glob(os.path.join(ROOT, 'src', d, '*.cpp'))):
        with open(f, encoding='utf-8', newline='') as h:
            text = h.read()
        lines = text.split('\n')
        changed = False
        for m in FUNC.finditer(text.replace('\r', ' ') if '\r' in text else text):
            first = text.count('\n', 0, m.start(3))
            body = [line.strip() for line in m[3].split('\n')]
            for i, k in cut_arguments(m[2], body):
                n += 1
                funcs.add(m[1])
                print('%s %s %s:%d argument %d  %s' % (m[1], status.get(int(m[1], 16), '?'), os.path.relpath(f, ROOT),
                                                       first + i + 1, k, body[i][:130]))
                if a.write:
                    lines[first + i] = widen(lines[first + i], k)
                    changed = True
        if changed:
            with open(f, 'w', encoding='utf-8', newline='') as h:
                h.write('\n'.join(lines))
    print('%d arguments in %d functions' % (n, len(funcs)))


if __name__ == '__main__':
    main()
