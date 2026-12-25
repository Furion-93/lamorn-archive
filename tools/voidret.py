r"""Find decompiled functions declared void whose original returns a value that a caller uses.

    .venv\Scripts\python tools\voidret.py              every M/m function defined void in src/
    .venv\Scripts\python tools\voidret.py --status MmO
    .venv\Scripts\python tools\voidret.py --float      the same for a float / vector result in s0/d0/v0

equiv.py notes such a function only as "? return value ... (direct callers ignore it)", judged from the
decompiled callers; this scan asks the original instead: the function writes x0/w0 in the block before a ret
(not as the result of a call it makes just before), and some caller in the original reads x0/w0 after the
`bl` before writing it. Fn_7100185F34 (returns self) crashed the hybrid that way.

Functions reached only indirectly are listed apart ("address taken"): their callers cannot be read from a
`bl`, so every one whose address is in data (vtables, factory tables), built with adrp+add, or reached by a
tail branch `b` from another function counts. Fn_710032CC54 (vtable, bool) and Fn_7100BBC410 (factory
table, returns the new object) broke the hybrid that way while the direct-caller scan saw nothing.
"""
import argparse, os, re, struct, sys, glob
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
import common
from common import BASE, ROOT

X0 = {'x0', 'w0'}


def regs(i):
    rd, wr = common.regs_access(i)
    return {i.reg_name(r) for r in rd}, {i.reg_name(r) for r in wr}


def returns_x0(md, m, fn):
    """the original sets x0 in straight code before some ret (and not by a call right before it)"""
    code = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])
    ins = list(md.disasm(code, fn.addr))
    for k, i in enumerate(ins):
        if i.mnemonic != 'ret':
            continue
        for j in range(k - 1, max(-1, k - 24), -1):
            p = ins[j]
            if p.mnemonic in ('bl', 'blr'):
                break
            if p.mnemonic in ('b', 'br', 'ret') or p.mnemonic.startswith(('b.', 'cb', 'tb')):
                break
            _r, w = regs(p)
            if w & X0:
                return True
    return False


def x0_fate(md, m, f, start):
    """what happens to x0 from `start` on, over every path inside f: (read, reaches a ret, callees that get it)"""
    todo, seen, read, ret, passed = [start], set(), False, False, set()
    while todo and len(seen) < 2000:
        pc = todo.pop()
        while f.addr <= pc < f.addr + f.size and pc not in seen:
            seen.add(pc)
            i = next(md.disasm(bytes(m.image[pc - BASE:pc + 4 - BASE]), pc), None)
            if i is None:
                break
            if i.mnemonic in ('blr', 'br'):
                passed.add(0)           # an indirect call may take it as an argument
                break
            if i.mnemonic == 'bl':
                passed.add(i.operands[0].imm)
                break
            if i.mnemonic == 'ret':
                ret = True
                break
            if i.mnemonic == 'b':
                pc = i.operands[0].imm
                if not f.addr <= pc < f.addr + f.size:
                    passed.add(pc)      # a tail call gets it (and its result is this function's)
                continue
            r, w = regs(i)
            if r & X0:
                read = True
                break
            if i.mnemonic.startswith(('b.', 'cb', 'tb')):
                todo.append(i.operands[-1].imm)
            elif w & X0:
                break
            pc += 4
    return read, ret, passed


class Demand:
    """is the result of a function really read? x0 after a call counts when the caller reads it, hands it to a
    function that reads its first argument, or returns it and its own result is read (followed up the callers)"""

    def __init__(self, md, m, funcs):
        self.md, self.m = md, m
        self.by_addr = {f.addr: f for f in funcs if f.size > 0}
        self.sites, self.tails = defaultdict(list), defaultdict(list)
        for f in self.by_addr.values():
            for (w,), pc in zip(struct.iter_unpack('<I', bytes(m.image[f.addr - BASE:f.addr - BASE + (f.size & ~3)])),
                                range(f.addr, f.addr + f.size, 4)):
                op = w & 0xFC000000
                if op in (0x94000000, 0x14000000):
                    t = pc + (((w & 0x03FFFFFF) ^ 0x02000000) - 0x02000000) * 4
                    if op == 0x94000000:
                        self.sites[t].append((pc, f))
                    elif not f.addr <= t < f.addr + f.size:
                        self.tails[t].append(f)
        self.live, self.memo, self.direct = {}, {}, set()

    def reads_arg(self, t, depth=0):
        if t not in self.live:
            self.live[t] = False
            f = self.by_addr.get(t)
            if f is not None and depth < 8:
                read, _ret, passed = x0_fate(self.md, self.m, f, t)
                self.live[t] = read or any(self.reads_arg(p, depth + 1) for p in passed)
        return self.live[t]

    def uses(self, t):
        """call sites whose caller needs the result of t"""
        if t in self.memo:
            return self.memo[t]
        self.memo[t] = []
        out = []
        for pc, f in self.sites[t]:
            read, ret, passed = x0_fate(self.md, self.m, f, pc + 4)
            if read or any(self.reads_arg(p) for p in passed) or ret and f.addr != t and self.uses(f.addr):
                out.append((pc, f))
                if read:
                    self.direct.add(t)
        for f in self.tails[t]:
            if f.addr != t and self.uses(f.addr):
                out.append((f.addr, f))
        self.memo[t] = out
        return out


def void_defined(funcs):
    """names of functions whose definition in src/ returns void"""
    out = set()
    want = {f.name for f in funcs if f.name}
    named = {f.addr: f.name for f in funcs if f.name}
    # a C++ definition has no asm label with the mangled name: its `// 0x71...` comment tells the function
    block = re.compile(r'^// 0x(71[0-9A-Fa-f]{8})\b[^\n]*\n(.*?)(?=^// 0x71[0-9A-Fa-f]{8}\b|\Z)', re.M | re.S)
    first = re.compile(r'^(?!//|\s|[})])(?:\[\[[^\]]*\]\]\s*)*(?:static\s+|inline\s+)*(\w[\w:<>*& ]*?[\s*&]+)[\w:~]+\([^;{]*\)[^;{]*\{', re.M)
    pat = re.compile(r'^(?:\[\[[^\]]*\]\]\s*)*void\s+(?:[\w:]+::)?(\w+)\([^;{]*\)\s*\{', re.M)
    asm = re.compile(r'^void\s+(\w+)\([^;]*\)\s*__asm__\("([^"]+)"\);', re.M)
    for p in glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True):
        s = open(p, encoding='utf-8', errors='replace').read()
        labels = {a.group(1): a.group(2) for a in asm.finditer(s)}
        for d in pat.finditer(s):
            n = labels.get(d.group(1), d.group(1))
            if n in want:
                out.add(n)
        for b in block.finditer(s):
            d = first.search(b.group(2))
            if d and d.group(1).strip() == 'void' and int(b.group(1), 16) in named:
                out.add(named[int(b.group(1), 16)])
    return out


def main():
    sys.setrecursionlimit(20000)
    ap = argparse.ArgumentParser()
    ap.add_argument('--status', default='Mm')
    ap.add_argument('--float', action='store_true', help='look at s0/d0/v0 instead of x0')
    a = ap.parse_args()
    m = common.open_orig()
    funcs = common.load_functions()
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    if a.float:
        X0.clear()
        X0.update(('v0', 'q0', 'd0', 's0', 'h0', 'b0'))
    voids = void_defined(funcs)
    cand = [f for f in funcs if f.status in a.status and f.name in voids]
    print('%d void-defined %s functions' % (len(cand), a.status), file=sys.stderr)
    ret = [f for f in cand if returns_x0(md, m, f)]
    strong = {f.addr for f in ret}
    # the others may return what their last call left in x0 (`bl new ... ret`): only their direct callers tell
    targets = {f.addr: f for f in cand}
    dem = Demand(md, m, funcs)
    text = m.text
    img = m.image
    uses = {t: u for t in targets for u in [dem.uses(t)] if u}
    # address taken: 8-byte pointers in the non-code image, adrp+add pairs, tail branches from other functions
    taken = defaultdict(set)
    # pointers in data are relative relocations: RELR keeps the module offset in place, RELA in its addend
    ptrs = [(o, m.u64(o)) for o in m.relr]
    ptrs += [(o, a) for o, t, _s, a in m.relocs if t == 1027]
    for o, v in ptrs:
        if BASE + v in targets:
            taken[BASE + v].add('data 0x%X' % (BASE + o))
    for f in funcs:
        if f.size <= 0:
            continue
        prev = None
        for o in range(0, f.size, 4):
            pc = f.addr + o
            w = struct.unpack_from('<I', img, pc - BASE)[0]
            if (w & 0x9F000000) == 0x90000000:          # adrp
                imm = ((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2)
                if imm & (1 << 20):
                    imm -= 1 << 21
                prev = ((pc & ~0xFFF) + (imm << 12), w & 31)
                continue
            if prev and (w & 0xFFC00000) == 0x91000000 and ((w >> 5) & 31) == prev[1]:   # add xd, xn, #imm
                t = prev[0] + ((w >> 10) & 0xFFF)
                if t in targets:
                    taken[t].add('adr in %s' % (f.name or hex(f.addr)))
            if (w & 0xFC000000) == 0x14000000:          # b (tail call when it leaves the function)
                imm = w & 0x03FFFFFF
                if imm & 0x02000000:
                    imm -= 0x04000000
                t = pc + imm * 4
                if t in targets and t != f.addr:
                    taken[t].add('tail b in %s' % (f.name or hex(f.addr)))
            prev = None
    for t in sorted(set(taken) & strong - set(uses)):
        f = targets[t]
        print('0x%X %s (%s): address taken: %s' % (t, f.name, f.status, ', '.join(sorted(taken[t])[:3])))
    print('%d more reached indirectly (address taken)' % len(set(taken) & strong - set(uses)), file=sys.stderr)
    for t in sorted(uses):
        f = targets[t]
        cs = uses[t]
        print('0x%X %s (%s): %d callers %s %s%s, e.g. %s' % (t, f.name, f.status, len(cs), 'read' if t in dem.direct
                                                           else 'pass on', 's0' if a.float else 'x0', '' if t in strong else
                                                              ' (the result of a call)', ', '.join(
            '0x%X in %s (%s)' % (s, c.name or '?', c.status) for s, c in cs[:3])))
    print('%d returning x0, %d of them used by a caller' % (len(ret), len(uses)), file=sys.stderr)


if __name__ == '__main__':
    main()
