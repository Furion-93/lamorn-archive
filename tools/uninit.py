#!/usr/bin/env python3
r"""Finds locals that src/ reads before anything was written into them.

    .venv\Scripts\python tools\uninit.py                 all of src/ -> build/uninit.txt
    .venv\Scripts\python tools\uninit.py src/world       only files whose path contains this text
    .venv\Scripts\python tools\uninit.py --all           also results, arguments and copies

The console has the leftovers of an earlier call there, often something that fits; the native build has others. In a
function that is not byte-equal such a read is often a lost store, or a frame offset that is off by some bytes.

clang fills every local with a pattern (-ftrivial-auto-var-init=pattern) and optimizes; where the pattern is still the
operand of an instruction, the value was never set on that path. No original needed, nothing is linked. Kinds:
    result    not a local: a direct call that passes no address for a result which the function builds there (x8), or the
              other way round. The compiled Switch code hides it if x8 happens to be right; x86 shifts all arguments
    address   used in an address: the first to look at
    branch    compared or tested
    compute   calculated with
    arg, ret, copy   passed on, returned, stored (--all; often a member that both sides leave unset)
`phi` / `select`: on some paths only. Memory whose address went to a call may have been written there and is not seen;
neither is a value that only the default case of a switch leaves unset.
"""
import argparse
import concurrent.futures
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, ROOT, load_functions  # noqa: E402
import build  # noqa: E402

# 0xAA bytes as i64, i32, i16 and float; what clang writes into float members (a NaN)
MARK = re.compile(r'(?<![\w.])(?:-6148914691236517206|-1431655766|-21846|2863311530|12297829382473034410|0xBD55555540000000|0xFFFFFFFFE0000000|'
                  r'0xAAAAAAAAAAAAAAAA|0xFFFFFFFFFFFFFFFF)(?!\w)')
NEAR = re.compile(r'(?<![\w.])-?\d{9,20}(?!\w)')
VALUE = re.compile(r'%(?:"[^"]*"|[-\w.$]+)')
ASSIGN = re.compile(r'\s+(%(?:"[^"]*"|[-\w.$]+)) = (.*)')
THROUGH = ('phi', 'select', 'freeze', 'trunc', 'zext', 'sext', 'bitcast', 'insertelement', 'insertvalue', 'shufflevector')
COMPUTE = ('add', 'sub', 'mul', 'shl', 'lshr', 'ashr', 'and', 'or', 'xor', 'udiv', 'sdiv', 'urem', 'srem', 'fadd', 'fsub', 'fmul',
           'fdiv', 'fneg', 'uitofp', 'sitofp', 'fptosi', 'fptoui', 'fpext', 'fptrunc', 'extractelement')
ORDER = ('result', 'address', 'branch', 'compute', 'arg', 'ret', 'copy')


def marked(text):
    """is a constant in it the pattern, or an address made of it (pattern + small offset, or a multiple)?"""
    if MARK.search(text):
        return True
    for m in NEAR.finditer(text):
        v = int(m[0])
        for p in (-0x5555555555555556, -0x55555556, 0xAAAAAAAA):
            for k in (1, 2, 4, 8, 16):
                if abs(((v - p * k + (1 << 63)) & ((1 << 64) - 1)) - (1 << 63)) < 0x1000:
                    return True
    return False


def kind(op, line):
    if op in ('getelementptr', 'inttoptr', 'load'):
        return 'address'
    if op == 'store':
        return 'address' if marked(line.rsplit(', ptr ', 1)[-1]) else 'copy'
    if op in ('icmp', 'fcmp', 'br', 'switch'):
        return 'branch'
    if op == 'ret':
        return 'ret'
    if op in ('call', 'tail', 'musttail', 'notail'):
        return 'compute' if '@llvm.' in line and '@llvm.mem' not in line else 'arg'
    return 'compute' if op in COMPUTE else 'copy'


def scan(ir):
    """(function, kind, path note, instruction) of every use"""
    out = []
    for f in re.finditer(r'^define [^\n]*?@("[^"]*"|[\w.$]+)\([^\n]*\{\n(.*?)^\}', ir, re.M | re.S):
        name, body = f[1].strip('"'), f[2].split('\n')
        via = {}        # value -> phi / select it came through
        label, switches = None, set()       # blocks that end in a switch
        for line in body:
            b = re.match(r'([-\w.$]+|"[^"]*"):', line)
            if b:
                label = '%' + b[1]
            elif line.startswith('  switch '):
                switches.add(label or '%' + str(f[0].split('{\n', 1)[0].count(' %')))
        for line in body:
            if '!annotation' in line or re.match(r'\s+\S+ = (?:mul|and|urem|udiv) ', line) or not marked(line):
                continue        # (a multiplication by such a number is a division by 3)
            m = ASSIGN.match(line)
            text = m[2] if m else line.strip()
            op = text.split(' ', 1)[0]
            if op == 'phi' and all(not marked(v) or b in switches for v, b in re.findall(r'\[ ([^,]*), (%[^ ]+) \]', text)):
                continue        # the default of a switch: src/ checks the range before it
            if op in THROUGH and m:
                via[m[1]] = op if op in ('phi', 'select') else ''
            elif not ('@llvm.lifetime' in line or '@llvm.memset' in line and 'i8 -86' in line):
                out.append((name, kind(op, text), '', text))
        grown = bool(via)
        while grown:
            grown = False
            for line in body:
                m = ASSIGN.match(line)
                if m and m[1] not in via and m[2].split(' ', 1)[0] in THROUGH:
                    for v in VALUE.findall(m[2]):
                        if v in via:
                            op = m[2].split(' ', 1)[0]
                            via[m[1]], grown = (op if op in ('phi', 'select') else via[v]), True
                            break
        for line in body if via else ():
            m = ASSIGN.match(line)
            text = m[2] if m else line.strip()
            op = text.split(' ', 1)[0]
            if op in THROUGH or '!annotation' in line:
                continue
            hit = [v for v in VALUE.findall(text) if v in via]
            if hit:
                k = kind(op, text)
                if op == 'store' and text.rsplit(', ptr ', 1)[-1].startswith(tuple(h + ',' for h in hit)):
                    k = 'address'
                out.append((name, k, via[hit[0]], text))
    return out


def calls(ir):
    """({function defined here: builds its result in memory}, {(caller, called function, passes an address for that)})"""
    defs, uses, cur = {}, set(), None
    for line in ir.split('\n'):
        m = re.search(r'@("[^"]*"|[\w.$]+)\((.*)', line) if line.startswith('define ') or ' call ' in line else None
        if not m:
            continue
        name, sret = m[1].strip('"'), bool(re.match(r'ptr\b[^,%@]*\bsret\(', m[2]))
        if line.startswith('define '):
            cur = name
            if ' internal ' not in line:
                defs[name] = sret
        elif not name.startswith('llvm.') and '%' not in line.split(' call ', 1)[1].split('@' + m[1], 1)[0].split('(', 1)[0]:
            uses.add((cur, name, sret))
    return defs, uses


def one(src):
    r = subprocess.run([build.find_clang(), *build.flags(), *build.file_flags(src), '-w', '-S', '-emit-llvm', '-fno-exceptions',
                        '-ftrivial-auto-var-init=pattern', '-o', '-', src], capture_output=True, text=True, errors='replace')
    rel = os.path.relpath(src, ROOT).replace(os.sep, '/')
    if r.returncode:
        return rel, None, None
    return rel, scan(r.stdout), calls(r.stdout)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('only', nargs='?', default='', help='only files whose path contains this text')
    ap.add_argument('--all', action='store_true')
    a = ap.parse_args()
    files = [s for s in build.sources() if a.only in os.path.relpath(s, ROOT).replace(os.sep, '/')]
    rows, failed, defs, uses = [], 0, {}, []
    with concurrent.futures.ProcessPoolExecutor(build.jobs()) as ex:
        for rel, hits, (d, u) in ((x, y, z or ({}, ())) for x, y, z in ex.map(one, files, chunksize=8)):
            defs.update(d)
            uses += [(rel, *x) for x in u]
            if hits is None:
                failed += 1
                continue
            rows += [(ORDER.index(k), bool(via), rel, f, via, text) for f, k, via, text in hits]
    # callers may use Fn_71... for a function that src/ defines under its real name
    real = {'Fn_%X' % f.addr: f.name for f in load_functions() if f.name}
    defs = {real.get(g, g): v for g, v in defs.items()}
    uses = [(rel, real.get(f, f), real.get(g, g), sret) for rel, f, g, sret in uses]
    # a jump function has no result of its own and leaves its caller's address where it is
    jumps, grown = set(), True
    while grown:
        new = {f for _rel, f, g, sret in uses if not sret and defs.get(f) is False and (defs.get(g) or g in jumps)} - jumps
        jumps |= new
        grown = bool(new)
    for rel, f, g, sret in uses:
        if g in defs and f not in jumps and (defs[g] or g in jumps) != sret:
            rows.append((0, False, rel, f, '', g + (' has no result in memory' if sret else ' gets no address for its result')))
    rows.sort()
    lines = ['%s%s\t%s\t%s\t%s' % (ORDER[k], ' ' + via if via else '', rel, f, text[:160]) for k, _v, rel, f, via, text in rows
             if a.all or k < 4]
    os.makedirs(BUILD, exist_ok=True)
    with open(os.path.join(BUILD, 'uninit.txt'), 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines) + '\n')
    count = {o: len({(r[2], r[3]) for r in rows if ORDER[r[0]] == o}) for o in ORDER}
    print('%d files, %d do not compile; functions: %s -> build/uninit.txt' % (
        len(files), failed, ', '.join('%s %d' % x for x in count.items())))


if __name__ == '__main__':
    main()
