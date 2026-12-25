"""Sums of products that round another product than the original does.

`a * b + c * d` becomes one fused multiply-add: one product is rounded, the other is not, so the order
of the summands decides the last digit. This compares the sums of the original and of the object files
symbolically (straight through the code, without following branches): the same value made of the same
operands, but another product rounded. It needs no emulation, all M functions take about two minutes.

  sumorder.py                    all M/m functions, most sums first
  sumorder.py <name|addr>        the differing sums of one function
  sumorder.py <name|addr> -v     also the sums that only one side has

Notation: F[a*b] fused (not rounded), M[a*b] rounded on its own, [+16] a load at offset 16 (the base is left
out), [s8] a stack slot (offset modulo 16), K a constant from memory, h1234 a long operand (hash).
In the source the left product of `a * b + c * d` and `a * b - c * d` is the fused one; `-(a * b) + c * d` fuses
a * b too. "(also elsewhere)" means the compiled code has that very sum at another place: mostly two
values that only look the same because the bases are left out. Loops, selects and phi values are not followed,
so a missing report proves nothing; confirm with equiv.py (column Rounded).
"""
import argparse
import hashlib
import multiprocessing
import os
import re
import subprocess
from collections import Counter

import common
import fetch_llvm

LONG = 70
CALL_CLOBBERS = [*range(8), *range(16, 32)]
SIZES = {'s': 4, 'd': 8, 'q': 16, 'w': 4, 'x': 8}


def objdump(*args):
    folder = os.path.dirname(fetch_llvm.clang_path())
    exe = next(p for p in (os.path.join(folder, n) for n in ('llvm-objdump', 'llvm-objdump.exe')) if os.path.isfile(p))
    return subprocess.run([exe, '--no-show-raw-insn', *args], capture_output=True, text=True).stdout


def parse(text):
    """-> [(address, mnemonic, [operand])]"""
    out = []
    for line in text.splitlines():
        m = re.match(r'\s*([0-9a-f]+):\s+([a-z][\w.]*)\s*(.*)', line)
        if m:
            args = re.sub(r'\s*(<.*>|//.*)$', '', m[3]).strip()
            out.append((m[1], m[2], [a.strip() for a in re.split(r',\s*(?![^\[]*\])', args)] if args else []))
    return out


# A value is a pair of texts: (what is computed, the same with the rounding of every product)

def short(text):
    return text if len(text) < LONG else 'h' + hashlib.md5(text.encode()).hexdigest()[:6]


def leaf(name):
    name = re.sub(r'^\[sp[+-](-?\d+)\]$', lambda m: '[s%d]' % (int(m[1]) % 16), name)
    name = re.sub(r'^\[.*([+-]\d+)\]$', r'[\1]', name)
    return name, name


ZERO = leaf('0')


def balanced(text, pair):
    depth = 0
    for c in text:
        depth += (c == pair[0]) - (c == pair[1])
        if depth < 0:
            return False
    return depth == 0


def is_negated(text):
    return text.startswith('-(') and text.endswith(')') and balanced(text[2:-1], '()')


def negated(text):
    return text[2:-1] if is_negated(text) else '-(' + text + ')'


def neg(v):
    return negated(v[0]), negated(v[1])


def terms(text):
    if not (text.startswith('{') and text.endswith('}') and balanced(text[1:-1], '{}')):
        return [text]
    out, depth, start, inner = [], 0, 0, text[1:-1]
    for i, c in enumerate(inner):
        depth += (c in '({') - (c in ')}')
        if depth == 0 and inner.startswith(' + ', i):
            out.append(inner[start:i])
            start = i + 3
    return out + [inner[start:]]


def add(a, b, subtract=False):
    if subtract:
        b = ('{' + ' + '.join(negated(t) for t in terms(b[0])) + '}' if len(terms(b[0])) > 1 else negated(b[0]),
             negated(b[1]))
    return ('{' + ' + '.join(sorted(terms(a[0]) + terms(b[0]))) + '}',
            '{' + ' + '.join(sorted([a[1], b[1]])) + '}')


def mul(a, b, fused=False):
    minus = False
    factors = []
    for v in (a, b):
        if is_negated(v[0]) and is_negated(v[1]):
            minus, v = not minus, neg(v)
        factors.append(v)
    v = ('*'.join(sorted(short(f[0]) for f in factors)),
         ('F' if fused else 'M') + '[' + '*'.join(sorted(short(f[1]) for f in factors)) + ']')
    return neg(v) if minus else v


def compute(op, s, old):
    """the value of one lane; s: operands, old: the previous value of the destination"""
    if op in ('fmov', 'mov', 'dup', 'fcsel'):
        return s[0]
    if op in ('fmul', 'fmulx'):
        return mul(s[0], s[1])
    if op == 'fnmul':
        return neg(mul(s[0], s[1]))
    if op in ('fadd', 'fsub'):
        return add(s[0], s[1], op == 'fsub')
    if op in ('fmadd', 'fmsub'):
        return add(s[2], mul(s[0], s[1], True), op == 'fmsub')
    if op == 'fnmsub':
        return add(mul(s[0], s[1], True), s[2], True)
    if op == 'fnmadd':
        return neg(add(s[2], mul(s[0], s[1], True)))
    if op in ('fmla', 'fmls'):
        return add(old, mul(s[0], s[1], True), op == 'fmls')
    if op == 'fneg':
        return neg(s[0])
    if op == 'movi':
        return ZERO
    return leaf('%s(%s)' % (op, ','.join(short(v[0]) for v in s)))


class Run:
    """one pass over the instructions; sums: [(address, value)]"""

    def __init__(self, code):
        self.x = {'x%d' % i: 'x%d' % i for i in range(31)}
        self.x.update(sp='sp', x31='0')
        self.v, self.mem, self.xmem, self.sums, self.calls = {}, {}, {}, [], 0
        for address, op, o in code:
            self.step(address, op, o)

    def lane(self, n, i):
        return self.v.get((n, i)) or leaf('v%d.%d' % (n, i))

    def operand(self, o, i=0):
        m = re.match(r'[sd](\d+)$', o)
        if m:
            return self.lane(int(m[1]), 0)
        m = re.match(r'v(\d+)\.\w+\[(\d)\]$', o)
        if m:
            return self.lane(int(m[1]), int(m[2]))
        m = re.match(r'v(\d+)\.\d+\w$', o)
        if m:
            return self.lane(int(m[1]), i)
        if o.startswith('#') and 'x' not in o:
            return leaf(str(float(o[1:])))
        if re.match(r'w\d+$', o):
            return leaf(self.x['x' + o[1:]])
        return leaf(o)

    def put(self, n, values):
        for i in range(4):
            self.v[n, i] = values[i] if i < len(values) else ZERO

    def step(self, address, op, o):
        if op in ('bl', 'blr'):
            self.calls += 1
            for n in CALL_CLOBBERS:
                self.put(n, [leaf('c%d.s%d.%d' % (self.calls, n, i)) for i in range(4)])
            for n in range(19):
                self.x['x%d' % n] = 'c%d.x%d' % (self.calls, n)
            return
        m = re.match(r'\[(\w+)(?:,\s*#(-?\w+))?\]!?$', o[-1]) if o else None
        if m and op in ('ldr', 'ldur', 'ldp', 'str', 'stur', 'stp'):
            self.memory(op, o[:-1], self.x.get(m[1], m[1]), int(m[2] or '0', 0))
        elif o and re.match(r'[xw]\d+$|sp$', o[0]):
            if not op.startswith(('st', 'cmp', 'ccmp', 'cb', 'tb')):
                self.integer(op, o)
        elif o and re.match(r'v\d+\.s\[\d\]$', o[0]) and op == 'mov':
            n, i = map(int, re.match(r'v(\d+)\.s\[(\d)\]', o[0]).groups())
            self.v[n, i] = self.operand(o[1])
        elif o and re.match(r'v\d+\.16b$', o[0]) and op == 'mov':
            self.put(int(o[0][1:-4]), [self.operand(o[1], i) for i in range(4)])
        elif o and re.match(r'[sd]\d+$|v\d+\.\ds$', o[0]) and not op.startswith(('fcmp', 'st')):
            n = int(re.match(r'\D(\d+)', o[0])[1])
            lanes = int(o[0][-2]) if o[0][0] == 'v' else 1
            if op == 'faddp':
                values = [add(self.operand(o[1], 0), self.operand(o[1], 1))] * lanes
            else:
                values = [compute(op, [self.operand(a, i) for a in o[1:]], self.lane(n, i)) for i in range(lanes)]
            self.sums += [(address, v) for v in values if ' + ' in v[0] and '*' in v[0]]
            self.put(n, values)

    def memory(self, op, regs, base, offset):
        m = re.match(r'(.*?)([+-]\d+)$', base)
        if m and base[0] != '[':
            base, offset = m[1], offset + int(m[2])
        for k, r in enumerate(regs):
            m = re.match(r'([sdqwx])(\d+)$', r)
            if not m:
                continue
            n, size = int(m[2]), SIZES[m[1]]
            at = offset + k * size
            if m[1] in 'wx':
                if op.startswith('ld'):
                    self.x['x%d' % n] = self.xmem.get((base, at)) or short('[%s%+d]' % (base, at))
                else:
                    self.xmem[base, at] = self.x['x%d' % n]
            elif op.startswith('ld'):
                self.put(n, [self.mem.get((base, at + 4 * i)) or
                             leaf('K' if base == 'K' else '[%s%+d]' % (base, at + 4 * i)) for i in range(size // 4)])
            else:
                for i in range(size // 4):
                    self.mem[base, at + 4 * i] = self.lane(n, i)

    def integer(self, op, o):
        x, d = self.x, o[0] if o[0] == 'sp' else 'x' + o[0][1:]
        source = 'x' + o[1][1:] if len(o) > 1 and re.match(r'[xw]\d+$', o[1]) else o[1] if len(o) > 1 else ''
        if op == 'mov' and source in x:
            x[d] = x[source]
        elif op in ('add', 'sub') and len(o) == 3 and source in x and re.match(r'#\w+$', o[2]):
            m = re.match(r'(.*?)([+-]\d+)$', x[source])
            base, offset = (m[1], int(m[2])) if m and x[source][0] != '[' else (x[source], 0)
            x[d] = '%s%+d' % (base, offset + int(o[2][1:], 0) * (1 if op == 'add' else -1))
        elif op == 'mov' and o[1].startswith('#'):
            x[d] = '#%x' % (int(o[1][1:], 0) & 0xFFFFFFFF)
        elif op == 'movk' and x[d].startswith('#'):
            shift = int(o[2].split('#')[1]) if len(o) > 2 else 0
            x[d] = '#%x' % (int(x[d][1:], 16) & ~(0xFFFF << shift) | int(o[1][1:], 0) << shift)
        elif op in ('adrp', 'adr'):
            x[d] = 'K'
        else:
            x[d] = short('%s(%s)' % (op, ','.join(
                x.get('x' + a[1:], a) if re.match(r'[xw]\d+$', a) else
                re.sub(r'\bx\d+', lambda m: x.get(m[0], m[0]), a) for a in o[1:])))


class Difference:
    def __init__(self, f, block):
        self.original = Run(parse(objdump('-d', '--start-address=%#x' % f.addr, '--stop-address=%#x' % (f.addr + f.size),
                                          common.ORIG_ELF))).sums
        self.compiled = Run(parse(block)).sums
        have, has = Counter(v for _, v in self.compiled), Counter(v for _, v in self.original)
        left, right = [s for s in self.original if s[1] not in have], [s for s in self.compiled if s[1] not in has]
        same, back = {v[0] for v in have}, {v[0] for v in has}
        self.pairs = [(s, next((v[1] for _, v in right if v[0] == s[1][0]), None)) for s in left if s[1][0] in same]
        self.only = [('original', s) for s in left if s[1][0] not in same] + \
                    [('compiled', s) for s in right if s[1][0] not in back]


def blocks(obj):
    """{symbol: disassembly} of an object file"""
    out = {}
    for block in re.split(r'\n(?=[0-9a-f]{16} <)', objdump('-dr', obj)):
        m = re.match(r'\s*[0-9a-f]+ <(.*)>:', block)
        if m:
            out[m[1]] = block
    return out


FUNCS = {}


def scan(obj):
    out = []
    for name, block in blocks(obj).items():
        f = FUNCS.get(name)
        if f and re.search(r'\bf(n?madd|n?msub|ml[as])\b', block):
            d = Difference(f, block)
            sure = sum(1 for _, other in d.pairs if other)
            if d.pairs:
                out.append((f.addr, sure, len(d.pairs) - sure, name))
    return out


def objects():
    root = os.environ.get('MP4_OBJ_DIR') or os.path.join(common.BUILD, 'obj')
    return [os.path.join(at, n) for at, _, names in os.walk(root) for n in names if n.endswith('.cpp.o')]


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('function', nargs='?')
    p.add_argument('-v', action='store_true')
    a = p.parse_args()
    funcs = common.load_functions()
    if a.function:
        f = common.find_function(funcs, a.function)
        for obj in objects():
            with open(obj, 'rb') as h:
                if f.name.encode() not in h.read():
                    continue
            block = blocks(obj).get(f.name)
            if block:
                break
        else:
            raise SystemExit('no object file has %s: run tools/build.py' % a.function)
        d = Difference(f, block)
        print('%s  %#x: %d sums rounded differently' % (f.name, f.addr, len(d.pairs)))
        for (address, v), other in d.pairs:
            print('%s\n  original %s\n  compiled %s' % (address, v[1], other or '(also elsewhere)'))
        if a.v:
            for side, (address, v) in d.only:
                print('only %s %s %s' % (side, address, v[1]))
        return
    FUNCS.update((f.name, f) for f in funcs if f.status in ('M', 'm'))
    with multiprocessing.Pool(int(os.environ.get('MP4_JOBS') or os.cpu_count())) as pool:
        found = sorted((r for rs in pool.imap_unordered(scan, objects(), 8) for r in rs), key=lambda r: (-r[1], -r[2]))
    print('address       sums  also elsewhere  name')
    for address, sure, other, name in found:
        print('%#x  %4d  %14d  %s' % (address, sure, other, name))
    print('%d functions, %d with a sum that is certain' % (len(found), sum(1 for r in found if r[1])))


if __name__ == '__main__':
    main()
