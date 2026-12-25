r"""Find M functions that step through an array with another element size than the original (task 20).

    .venv\Scripts\python tools\strides.py                      M/m functions with a binary search
    .venv\Scripts\python tools\strides.py --all                every M/m function (more false alarms)
    .venv\Scripts\python tools\strides.py [--all] <name|addr>  these, with the scales of both sides
    .venv\Scripts\python tools\strides.py --fused              products added in one step on one side only
    python tools/strides.py --objects old.o new.o              two objects instead (no original needed)

equiv.py's generated inputs used to find only the first entry of a sorted list (now also later ones, see
later_entries there; this check needs no input at all). There every element size gives the same
address, so SortedMapFind87321C (4 instead of 16 byte values, #1407) was called equal and the game crashed.

Both codes are read linearly, a register holds a sum of unknown values with factors: `sub x9, x9, x8` ... `add
x0, x10, x9, lsl #2` is x10 + 4 * x9 - 4 * x8, scales 1:4:4. Compared are the scales of all addresses the code
loads from, stores to, compares, returns or passes on. Reported: functions where both sides have scales the other
lacks (`scale`, look at these first) or has less often (`count`).
Reordered code gives false alarms (a pointer that one side advances in the loop and the other computes), so
look at the disassembly; hand-made states (tools/synthsnap.py) with a hit behind the first entry settle it.

--fused compares something else: clang turns `a * b + c` inside one expression into fmadd, which rounds once
instead of twice. Where the original has fmul and fadd, the product was a statement or an operator of its own.
Reported: functions where one side has more fused instructions and the other more fmul (a block that is there
twice changes both the same way). The columns: fused original/compiled, fmul original/compiled.
"""
import argparse
import os
import sys
from collections import Counter
from fractions import Fraction

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
from capstone import arm64 as C
import check
import common
from common import BASE

NOWRITE = ('cmp', 'cmn', 'tst', 'ccmp', 'ccmn', 'prfm', 'nop', 'ret', 'cbz', 'cbnz', 'tbz', 'tbnz', 'br', 'dmb')
ALL = (1 << 64) - 1


def key(r):
    """the 64-bit register's name for any general register"""
    return 'x' + r[1:] if r[0] == 'w' and r != 'wzr' and r != 'wsp' else r


class Code:
    def __init__(self, md, code):
        self.scales = Counter()
        self.halves = False     # divides something by two: a binary search
        self.reg = {}
        self.fresh = 0
        for i in md.disasm(code, 0):
            self.step(i)

    def new(self):
        self.fresh += 1
        return {self.fresh: Fraction(1)}

    def get(self, name):
        if name in ('xzr', 'wzr'):
            return {}
        k = key(name)
        if k not in self.reg:
            self.reg[k] = self.new()
        return self.reg[k]

    @staticmethod
    def mix(a, b, f=1):
        out = dict(a)
        for s, c in b.items():
            out[s] = out.get(s, 0) + c * f
            if not out[s]:
                del out[s]
        return out

    @staticmethod
    def times(a, f):
        return {s: c * f for s, c in a.items() if s != 'const' or f}

    def operand(self, i, o):
        if o.type == C.ARM64_OP_IMM:
            v = o.imm << o.shift.value if o.shift.type == C.ARM64_SFT_LSL else o.imm
            return {'const': Fraction(v)} if v else {}
        v = self.get(i.reg_name(o.reg))
        n = o.shift.value
        if o.shift.type == C.ARM64_SFT_LSL:     # also `sxtw #n`
            return self.times(v, 1 << n)
        if o.shift.type in (C.ARM64_SFT_ASR, C.ARM64_SFT_LSR):
            return self.times(v, Fraction(1, 1 << n))
        return self.new() if o.shift.type else v

    def use(self, v):
        c = sorted(abs(f) for s, f in v.items() if s != 'const')
        if len(c) > 1 or (c and c[0] != 1):
            if all(f.denominator == 1 and f.numerator < 1 << 20 for f in c):
                self.scales[tuple(int(f) for f in c)] += 1

    def address(self, i, o):
        v = self.get(i.reg_name(o.mem.base))
        if o.mem.index:
            x = self.get(i.reg_name(o.mem.index))
            v = self.mix(v, x, 1 << o.shift.value if o.shift.type == C.ARM64_SFT_LSL else 1)
        self.use(v)

    def step(self, i):
        m, ops = i.mnemonic, i.operands
        if m in ('bl', 'blr') or m == 'ret' or (m in ('b', 'br') and i.id != C.ARM64_INS_B):
            for k in range(1 if m == 'ret' else 8):
                if 'x%d' % k in self.reg:
                    self.use(self.reg['x%d' % k])
            if m in ('bl', 'blr'):
                for k in range(19):
                    self.reg.pop('x%d' % k, None)
            return
        if m == 'cmp':
            for o in ops:
                if o.type == C.ARM64_OP_REG and i.reg_name(ops[0].reg)[0] == 'x':
                    self.use(self.operand(i, o))
        if not ops or m in NOWRITE or m.startswith('b.') or m == 'b':
            return
        mem = next((o for o in ops if o.type == C.ARM64_OP_MEM), None)
        if mem is not None:
            base = i.reg_name(mem.mem.base)
            if base != 'sp':
                self.address(i, mem)
            if not m.startswith('st') or m.startswith(('stx', 'stlx')):
                for o in ops[:2 if m.startswith(('ldp', 'ldxp', 'ldaxp', 'ldpsw')) else 1]:
                    if o.type == C.ARM64_OP_REG and i.reg_name(o.reg)[0] in 'xw':
                        self.reg[key(i.reg_name(o.reg))] = self.new()
            return
        if ops[0].type != C.ARM64_OP_REG:
            return
        d = i.reg_name(ops[0].reg)
        if d[0] not in 'xw' or d in ('xzr', 'wzr'):
            return
        v = None
        if m in ('add', 'adds') and len(ops) == 3:
            v = self.mix(self.operand(i, ops[1]), self.operand(i, ops[2]))
        elif m in ('sub', 'subs') and len(ops) == 3:
            v = self.mix(self.operand(i, ops[1]), self.operand(i, ops[2]), -1)
        elif m == 'neg':
            v = self.times(self.operand(i, ops[1]), -1)
        elif m in ('mov', 'movz', 'sxtw', 'uxtw') and len(ops) == 2:
            v = self.operand(i, ops[1])
        elif m == 'movk':
            old = self.get(d).get('const', 0) if set(self.get(d)) <= {'const'} else None
            if old is not None and old.denominator == 1 if old else old is not None:
                n = ops[1].shift.value
                v = {'const': Fraction(int(old) & ~(0xFFFF << n) | ops[1].imm << n)}
        elif m in ('lsl', 'lsr', 'asr') and ops[2].type == C.ARM64_OP_IMM:
            n = ops[2].imm
            self.halves |= m != 'lsl' and n == 1
            v = self.times(self.get(i.reg_name(ops[1].reg)), 1 << n if m == 'lsl' else Fraction(1, 1 << n))
        elif m in ('ubfiz', 'sbfiz'):
            v = self.times(self.get(i.reg_name(ops[1].reg)), 1 << ops[2].imm)
        elif m in ('and', 'ands') and ops[2].type == C.ARM64_OP_IMM:
            # clears low bits, or keeps the low 30 and more: the same number for the sizes that occur
            low = (ops[2].imm & ALL) | (ops[2].imm & ALL) - 1
            if ops[2].imm & ALL and low & 0xFFFFFFF == 0xFFFFFFF:
                v = self.get(i.reg_name(ops[1].reg))
        elif m in ('mul', 'madd', 'msub', 'smull', 'umull', 'smaddl', 'umaddl', 'smsubl', 'umsubl', 'mneg'):
            a, b = self.get(i.reg_name(ops[1].reg)), self.get(i.reg_name(ops[2].reg))
            if set(a) <= {'const'}:
                a, b = b, a
            if set(b) <= {'const'}:
                f = b.get('const', 0)
                p = self.times(a, -f if m in ('msub', 'smsubl', 'umsubl', 'mneg') else f) if f else {}
                v = self.mix(self.get(i.reg_name(ops[3].reg)), p) if len(ops) == 4 else p
        elif m in ('csel', 'csinc') and len(ops) >= 3:
            # one of two values (a loop's position): both count as addresses, what goes on is a new value
            for o in ops[1:3]:
                self.use(self.get(i.reg_name(o.reg)))
        self.reg[key(d)] = v if v is not None else self.new()


FUSED = ('fmadd', 'fmsub', 'fnmadd', 'fnmsub', 'fmla', 'fmls')


def fused(md, code):
    """-> (instructions that multiply and add in one step, plain multiplications)"""
    c = Counter(i.mnemonic for i in md.disasm(code, 0))
    return sum(c[m] for m in FUSED), c['fmul'] + c['fnmul']


def text(s):
    return ' '.join(':'.join(map(str, t)) + (' x%d' % n if n > 1 else '') for t, n in sorted(s.items())) or '-'


def compare(md, a, b, everything):
    """-> (scales only in a, only in b, both) or None if there is nothing to report"""
    x, y = Code(md, a), Code(md, b)
    if not everything and not (x.halves or y.halves):
        return None
    return x.scales - y.scales, y.scales - x.scales, x.scales & y.scales


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--all', action='store_true', help='also functions without a binary search')
    ap.add_argument('--fused', action='store_true', help='compare fmadd against fmul and fadd instead')
    ap.add_argument('--status', default='Mm')
    ap.add_argument('--objects', nargs=2, metavar=('OLD', 'NEW'), help='compare the functions of two objects')
    a = ap.parse_args()
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    work = []
    if a.objects:
        old, new = ({f[0]: f[1] for f in check.parse_object(p)} for p in a.objects)
        work = [(n, n, old[n], new[n]) for n in old if n in new]
    else:
        m = common.open_orig()
        funcs = common.load_functions()
        want = {common.find_function(funcs, x).addr for x in a.functions}
        objs = check.load_objects()
        for f in funcs:
            if f.name in objs and (f.addr in want if want else f.status in a.status):
                work.append(('0x%X' % f.addr, f.name, bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]),
                             objs[f.name].code))
    if a.fused:
        rows = [(addr, name, fused(md, x), fused(md, y)) for addr, name, x, y in work]
        rows = [r for r in rows if (r[3][0] - r[2][0]) * (r[2][1] - r[3][1]) > 0 or a.functions]
        for addr, name, x, y in sorted(rows, key=lambda r: -abs(r[2][0] - r[3][0]) / max(r[2][0], r[3][0], 1)):
            print('%s\t%s\tfused %d/%d\tfmul %d/%d' % (addr, name, x[0], y[0], x[1], y[1]))
        print('%d functions compared, %d to look at' % (len(work), len(rows)), file=sys.stderr)
        return
    n = 0
    rows = []
    for addr, name, x, y in work:
        r = compare(md, x, y, a.all or bool(a.functions))
        if r is None:
            continue
        n += 1
        if (r[0] and r[1]) or a.functions:
            # a scale that occurs nowhere on the other side says more than one that occurs more often
            sure = any(t not in r[2] for t in r[0]) and any(t not in r[2] for t in r[1])
            rows.append((not sure, '%s\t%s\tonly original %s\tonly compiled %s\tboth %s' % (addr, name, text(r[0]), text(r[1]), text(r[2]))))
    for less, line in sorted(rows, key=lambda x: x[0]):
        print(('count\t' if less else 'scale\t') + line)
    print('%d functions compared, %d to look at (scale: first)' % (n, len(rows)), file=sys.stderr)


if __name__ == '__main__':
    main()
