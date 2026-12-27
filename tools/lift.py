r"""Generic fallback of gen_trivial.py: translate a small function instruction by instruction into C++
(registers become variables, branches become gotos), compile it with several return types and keep the
first version that matches the original byte for byte. Vector arithmetic is left out.

What the translation puts back besides single instructions: locals and arguments on the stack
(scan_frame), atomics (atomic_loop), end pointers of loops that count down (scan_loops), struct copies
(scan_copies), results in several registers (many_results), `operator new`, and how many arguments a
callee takes, read from its code (Arity).

STYLES lists the ways to write the same code that are tried one after the other. A style is
(typed, ptr, touched, profile, order, cold, opaque, vary), trailing zeros left out:
  typed    argument types from the register widths instead of u64
  ptr      1: pointer instead of integer arithmetic; 2: also pointer types for loads, stores and results,
           values computed where they are first used, the reconstructions marked `self.ptr == 2`
  touched  pass on only argument registers that the function uses
  profile  '', or counts from the original's layout: `hot`, `cold [entry count [count of cold blocks]]`,
           `tail<n>`, `head` (cold_blocks), `layout<percent> [cut]` (layout_counts)
  order    blocks that one forward branch reaches go into an `if { }` there: 1 those that jump back, 2 all
  cold     [[gnu::cold]] on the function: what never ran in the profiling run of the original
  opaque   Opaque() (util/Opaque.h) around kept addresses and constants: 1 where computed, 2 at the first copy
  vary     bits: 1 other operand order of ccmp, 2 loads at their first use, 4 no struct copies, 8 no Arity,
           16 symbols with a GOT slot used directly (the file that defines them),
           32 trees of comparisons with constants written as the `switch` they come from (scan_switches)
           64 stack buffers aligned to 4: `add x, x, #4` instead of `orr x, x, #4` for the address of a later field

Files with `// cold` / `// hot` / `// count n` markers (src/auto/pgo*.cpp) are built with a profile of their
own (write_profile), so they never change the one of the hand-written code. Results are cached in
build/lift_cache.json until this file, the flags, the compiler or the name of a callee change; a style
added to STYLES is only tried on what is still open.

    .venv\Scripts\python tools\lift.py                 trial run: how many `U` functions would match
    .venv\Scripts\python tools\lift.py --max-size 64   ... up to 64 bytes
    .venv\Scripts\python tools\lift.py --why           ... and why the others do not (build/lift_why.tsv)
    .venv\Scripts\python tools\lift.py --show 7100..   the generated code of one function and its mismatches

The trial writes only to build/lift; gen_trivial.py puts the result into src/auto.
"""
import argparse
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, load_functions, open_orig, regs_access  # noqa: E402

WORK = os.path.join(BUILD, 'lift')
CHUNK = 400
PREAMBLE = '#include "types.h"\n#pragma clang diagnostic ignored "-Weverything"\n'
# result returned through x8; the real size does not matter, only that it is returned in memory
BIG = ('struct Big { u64 v[32]; };\n'
       'inline void* operator new(size_t, void* p) noexcept { return p; }')
NEW = {'_ZnwmPKcPv': 'operator new', '_ZnamPKcPv': 'operator new[]'}
OPAQUE = '#include "util/Opaque.h"'
# results in several registers
PAIRS = {'U2': 'struct U2 { u64 a, b; };', 'F2': 'struct F2 { f32 a, b; };', 'F3': 'struct F3 { f32 a, b, c; };',
         'F4': 'struct F4 { f32 a, b, c, d; };'}
GOT = (0x7101822DA8, 0x7101823F58)
_GOT = None
CACHE = os.path.join(BUILD, 'lift_cache.json')
# The ways to write a function that are tried one after the other:
# (typed arguments, pointer arithmetic, pass on only touched argument registers, profile
#  [, order, cold, opaque, vary]), see the docstring
PLAIN = [(0, 0, 0, ''), (1, 0, 1, ''), (1, 1, 1, '')]
STYLES = PLAIN + [(1, 1, 1, 'cold'), (1, 1, 1, 'hot'), (1, 1, 1, 'cold 100000'), (1, 0, 1, 'cold'), (1, 0, 1, 'hot'),
                  (1, 2, 1, 'cold 1000 300', 2, 1), (1, 2, 1, '', 0, 1, 2), (1, 2, 1, 'layout', 0, 0, 0, 2),
                  (1, 2, 1, 'cold', 0, 1, 1), (1, 2, 1, 'cold 100000', 2), (1, 2, 1, 'layout', 0, 0, 1),
                  (1, 2, 1, '', 0, 1, 0, 1), (1, 2, 1, 'layout', 2, 1), (1, 2, 1, 'cold', 1, 1, 2),
                  (1, 2, 1, 'layout60', 0, 0, 0, 2), (1, 2, 1, 'layout', 0, 0, 2, 2), (1, 1, 1, 'cold', 0, 1),
                  (1, 2, 1, 'layout95', 1), (1, 2, 1, '', 0, 1, 1), (0, 0, 0, '', 0, 1), (1, 2, 1, '', 2),
                  (1, 1, 1, 'layout'), (1, 1, 1, 'layout80'), (1, 1, 1, 'layout99'), (1, 1, 1, 'tail0'), (0, 0, 0, 'tail0'),
                  (1, 0, 1, 'layout'), (1, 1, 1, 'layout 100'), (1, 1, 1, 'layout99 20'),
                  (0, 0, 0, 'layout'), (0, 0, 0, 'head'), (1, 1, 1, 'tail1'),
                  (1, 1, 1, 'tail0 100000'),
                  (1, 2, 1, 'spill', 0, 0, 0, 2), (1, 2, 1, 'spill100000', 0, 0, 0, 2), (1, 2, 1, 'spill', 0, 1, 0, 2)]
STYLES += [((*s, 0, 0, 0, 0)[:7] + ((*s, 0, 0, 0, 0)[7] | 16,)) for s in STYLES]
VEC = 'typedef u8 V16 __attribute__((vector_size(16), aligned(1)));'
ARGS8 = ', '.join('u64 a%d' % i for i in range(8))
RETS = ('void', 'u64', 'u32', 'f32', 'f64')
# Results the bytes do not tell: `void` matches as well, but callers through a vtable read s0 (lost on x86).
# The three updates of the smoothed values (slot 4, siblings of Init11EECA8 and SmoothStepEEF00) return the new value.
KNOWN_RETS = {0x71011EF1CC: 'f32', 0x71011EF354: 'f32', 0x71011EF3D0: 'f32'}

LOADS = {'ldr': None, 'ldur': None, 'ldrb': 'u8', 'ldurb': 'u8', 'ldrh': 'u16', 'ldurh': 'u16', 'ldrsb': 's8',
         'ldursb': 's8', 'ldrsh': 's16', 'ldursh': 's16', 'ldrsw': 's32', 'ldursw': 's32'}
STORES = {'str': None, 'stur': None, 'strb': 'u8', 'sturb': 'u8', 'strh': 'u16', 'sturh': 'u16'}
FULL = {'x': 'u64', 'w': 'u32', 's': 'f32', 'd': 'f64', 'q': 'V16'}
CC_INT = {'eq': ('==', 'u'), 'ne': ('!=', 'u'), 'hs': ('>=', 'u'), 'lo': ('<', 'u'), 'hi': ('>', 'u'),
          'ls': ('<=', 'u'), 'ge': ('>=', 's'), 'lt': ('<', 's'), 'gt': ('>', 's'), 'le': ('<=', 's')}
CC_FP = {'eq': '(%s == %s)', 'ne': '(%s != %s)', 'gt': '(%s > %s)', 'ge': '(%s >= %s)', 'mi': '(%s < %s)',
         'ls': '(%s <= %s)', 'lt': '!(%s >= %s)', 'le': '!(%s > %s)', 'hi': '!(%s <= %s)', 'pl': '!(%s < %s)'}
CC_INV = {'eq': 'ne', 'ne': 'eq', 'hs': 'lo', 'lo': 'hs', 'hi': 'ls', 'ls': 'hi', 'ge': 'lt', 'lt': 'ge',
          'gt': 'le', 'le': 'gt', 'mi': 'pl', 'pl': 'mi'}
SAVED = r'^(x19|x2\d|x30|d8|d9|d1[0-5])$'
LAZY = ('add', 'sub', 'lsl', 'lsr', 'asr', 'and', 'orr', 'eor', 'mul', 'madd', 'smaddl', 'umaddl', 'smull', 'umull',
        'sxtw', 'ubfx', 'ubfiz', 'sbfx', 'sbfiz', 'neg', 'mvn')
ROUND = {'frintm': 'floor', 'frintp': 'ceil', 'frintz': 'trunc', 'frinta': 'round', 'frintx': 'rint', 'frinti': 'nearbyint',
         'frintn': 'roundeven'}
FCVT = {'fcvtm': 'floor', 'fcvtp': 'ceil', 'fcvta': 'round', 'fcvtn': 'roundeven'}
BIN = {'add': '+', 'sub': '-', 'and': '&', 'orr': '|', 'eor': '^', 'mul': '*', 'bic': '& ~', 'orn': '| ~',
       'eon': '^ ~'}


def got_targets():
    """addresses that have a slot in the original's GOT: such a symbol has default visibility, so every use of
    it is a GOT load (the linker relaxes an adjacent adrp + ldr to adrp + add, the code only looks direct)"""
    global _GOT
    if _GOT is None:
        import struct
        image = open_orig().image
        slots = struct.unpack_from('<%dQ' % ((GOT[1] - GOT[0]) // 8), image, GOT[0] - BASE)
        _GOT = {v + BASE for v in slots if v}
    return _GOT


def got_slots():
    """addresses of the filled GOT slots"""
    import struct
    slots = struct.unpack_from('<%dQ' % ((GOT[1] - GOT[0]) // 8), open_orig().image, GOT[0] - BASE)
    return {GOT[0] + 8 * i for i, v in enumerate(slots) if v}


def data_decl(addr, folded=True, direct=False):
    """declaration of the data at an address. With the alignment of the address clang folds the low bits
    into a load (adrp + ldr, `folded`); without it only into an add. A symbol with a GOT slot is loaded from
    there, unless the original folds its address or the file that defines it uses it (`direct`)."""
    return 'extern %su8 G_%010X[] __asm__("g_%010X")%s;' % (
        'ENGINE_API ' if not folded and not direct and addr in got_targets() else '', addr, addr, ' __attribute__((aligned(%d)))' % min(8, addr & -addr) if folded and addr & 3 == 0 else '')


def decl_order(d):
    """types and headers before the declarations that use them"""
    return d not in (VEC, BIG, OPAQUE, *PAIRS.values()), d


class Unsupported(Exception):
    pass


def num(s):
    return int(s.lstrip('#'), 0)


def split_ops(s):
    out, depth, cur = [], 0, ''
    for c in s:
        depth += (c == '[') - (c == ']')
        if c == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += c
    if cur.strip():
        out.append(cur.strip())
    return out


def nzcv_holds(v, cc):
    n, z, c, o = v >> 3 & 1, v >> 2 & 1, v >> 1 & 1, v & 1
    return {'eq': z, 'ne': not z, 'hs': c, 'lo': not c, 'mi': n, 'pl': not n, 'hi': c and not z,
            'ls': not (c and not z), 'ge': n == o, 'lt': n != o, 'gt': not z and n == o,
            'le': z or n != o}[cc]


def settled(entry):
    """the part of the label states that has to settle (flags only matter right after a compare)"""
    return {t: [st[:3] + st[4:] for st in sts] for t, sts in entry.items()}


class Arity:
    """arguments a function takes, from its own code: the argument registers it reads before it sets them"""

    def __init__(self):
        import capstone
        self.m = open_orig()
        self.size = {f.addr: f.size for f in load_functions()}
        self.md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        self.md.detail = True
        self.known, self.code = {}, {}

    def decode(self, a):
        """-> (mnemonic, operands, argument registers read, argument registers set)"""
        if a not in self.code:
            i = next(self.md.disasm(bytes(self.m.image[a - BASE:a - BASE + 4]), a), None)
            if i is None:
                self.code[a] = ('udf', '', (), ())
            else:
                rs = [{('x' if n[0] in 'xw' else 's') + n[1:] for n in map(i.reg_name, regs) if re.match(r'[xwsdqv][0-7]$', n)}
                      for regs in regs_access(i)]
                self.code[a] = (i.mnemonic, i.op_str, *rs)
        return self.code[a]

    def __call__(self, addr, depth=6):
        """-> (argument registers read, True if a call through a pointer may read more) or None"""
        size = self.size.get(addr)
        if not size or not depth:
            return None
        if addr in self.known:
            return self.known[addr]
        self.known[addr] = (frozenset(), False)  # recursion adds nothing
        reads, more, work, seen, cut = set(), False, [(addr, frozenset())], {}, False
        while work:
            a, have = work.pop()
            if not addr <= a < addr + size or a in seen and seen[a] <= have:
                continue
            have = seen[a] = have & seen[a] if a in seen else have
            mn, ops, rd, wr = self.decode(a)
            reads |= rd - have
            have = have | wr
            if mn in ('bl', 'blr', 'br') or mn == 'b' and not addr <= num(ops) < addr + size:
                sub = self(num(ops), depth - 1) if ops[0] == '#' else None
                if sub is None:
                    more = more or not {'x%d' % i for i in range(8)} <= have
                    cut = cut or ops[0] == '#'
                else:
                    reads |= sub[0] - have
                    more = more or sub[1]
                continue
            if mn in ('ret', 'udf', 'brk'):
                continue
            if mn == 'b' or mn.startswith(('b.', 'cb', 'tb')):
                work.append((num(split_ops(ops)[-1]), have))
                if mn == 'b':
                    continue
            work.append((a + 4, have))
        self.known[addr] = (frozenset(reads), more)
        if cut and depth < 6:  # incomplete because of the depth: computed again when asked for directly
            return self.known.pop(addr)
        return self.known[addr]


ARITY = []


def arity(addr):
    if not ARITY:
        ARITY.append(Arity())
    return ARITY[0](addr)


class Lift:
    """C++ statements of one function; .code(ret, label, asm) gives the definition for one return type"""

    def __init__(self, fn, ins, sym, style=PLAIN[0]):
        self.fn, self.ins, self.sym = fn, ins, sym
        self.typed, self.ptr, self.touched, self.prof, self.order, self.attr, self.opaque, self.vary = (*style, 0, 0, 0, 0)[:8]
        self.sret = False
        self.scan_params()
        self.scan_frame()
        self.labels = set()
        for i in ins:
            if i.mnemonic in ('cbz', 'cbnz', 'tbz', 'tbnz', 'b') or i.mnemonic.startswith('b.'):
                t = num(split_ops(i.op_str)[-1])
                if fn.addr <= t < fn.addr + fn.size:
                    self.labels.add(t)
        self.gone = set()  # instructions that another statement replaces
        self.trees = self.scan_switches() if self.vary & 32 else {}
        if self.vary & 32 and not self.trees:
            raise Unsupported('no switch: the same as without 32')
        self.ends = self.scan_loops() if self.ptr == 2 else {}
        self.late = self.scan_late() if self.ptr == 2 else {}
        self.copies = self.scan_copies() if self.ptr == 2 and not self.vary & 4 else {}
        # the state at a label comes from every branch to it, backward ones too: repeat until it settles
        prev = None
        for _ in range(12):
            self.run(prev)
            if prev is not None and settled(self.entry) == settled(prev):
                break
            prev = self.entry
        else:
            raise Unsupported('register state does not settle')
        if ins[-1].mnemonic not in ('ret', 'b', 'br', 'udf'):
            raise Unsupported('falls off the end')
        if self.vary & 16 and not any(not f and a in got_targets() for a, f in self.globs.items()):
            raise Unsupported('no GOT symbol: the same as without 16')
        self.decls |= {data_decl(a, f, self.vary & 16) for a, f in self.globs.items()}

    def run(self, prev):
        """one pass over the instructions; prev: {label: states of the ways in} of the pass before"""
        fn = self.fn
        self.x8_fresh, self.maxarg = False, 0
        self.at, self.pos, self.globs = [], 0, {}
        self.width = {}
        self.out, self.decls, self.vars = [], set(), {}
        self.pages, self.flags, self.ntmp = {}, None, 0
        self.valid = {'x%d' % i for i in range(8)} | {'s%d' % i for i in range(8)}
        self.lazy = {}  # register: (text of the address computation not written yet, its base register)
        self.early = (None, {})  # flags and {condition: variable} computed right at the comparison
        self.addrs = set()  # registers that hold the address of a global
        self.later = set()  # addresses whose first copy gets an Opaque()
        self.used_locals, self.zero_only = set(), None
        self.floats = set()   # float argument registers the function reads before writing them
        self.written = set()  # registers written on every way to here (self.ever: on any)
        self.ever = set()
        self.stack_in = {}  # number: type of the arguments that come on the stack
        self.after_call = False
        self.entry = {}       # label -> states of the ways in
        self.skip = set(self.gone)
        self.stacked = {}  # arguments of the next call that go on the stack
        self.k = -1
        last = None
        for i in self.ins:
            self.pos = i.address
            for p, c, e in [v for t, v in self.ends.values() if t == i.address]:
                self.flush()
                self.emit('%s = (u64)((u8*)%s + %s);' % (e, self.rd(p), self.rd(c)))
                self.vars[e] = 'u64'
            if i.address in self.labels:
                self.flush()
                self.emit('L_%X:;' % (i.address - fn.addr))
                if last not in ('b', 'br', 'ret'):
                    self.entry.setdefault(i.address, []).append(self.state())
                if prev is not None and i.address in prev:
                    self.join(prev[i.address])
                elif i.address in self.entry:
                    self.join(self.entry[i.address])
                else:  # first pass, only reached by a later branch: anything may be set
                    self.valid |= {c + str(n) for c in 'xsdq' for n in range(29)}
                    self.written |= {'x%d' % n for n in range(29)}
            if i.address in self.late:
                k = self.k
                self.one(*self.late[i.address])
                self.k = k
            if i.address in self.copies:
                self.copy(*self.copies[i.address])
            if i.address in self.trees:
                self.switch(*self.trees[i.address])
            if i.address in self.skip:
                self.k += 1
            else:
                self.one(i.mnemonic, split_ops(i.op_str))
            last = i.mnemonic

    # register state along the branches ---------------------------------------------------------
    def state(self):
        return (frozenset(self.valid), tuple(sorted(self.pages.items())), self.after_call, self.flags,
                self.x8_fresh, frozenset(self.written))

    def branch_to(self, t):
        self.entry.setdefault(t, []).append(self.state())

    def join(self, states):
        """state at a label: a register is set only if every way in sets it"""
        v, p, a, f, x, w = states[0]
        p = dict(p)
        for v2, p2, a2, f2, x2, w2 in states[1:]:
            v, w = v & v2, w & w2
            p2 = dict(p2)
            p = {r: q for r, q in p.items() if p2.get(r) == q}
            a, x = a or a2, x and x2
            f = f if f == f2 else None
        self.valid, self.pages, self.after_call, self.flags, self.x8_fresh, self.written = \
            set(v), dict(p), a, f, x, set(w)

    def flush(self, regs=None):
        for r in [r for r in self.lazy if regs is None or r in regs]:
            if r in self.lazy:
                self.emit(self.lazy.pop(r)[0])

    def emit(self, s):
        self.out.append(s)
        self.at.append(self.pos)

    def scan_params(self):
        """argument registers: which are read before they are written, as w or x, as an address"""
        self.reads, self.base, seen = {}, set(), set()
        for i in self.ins:
            o = split_ops(i.op_str)
            mn = i.mnemonic
            store = mn.startswith(('st', 'cmp', 'cmn', 'tst', 'cb', 'tb', 'ccm', 'br', 'blr'))
            nd = 0 if store else 2 if mn.startswith('ldp') else 1
            for k, x in enumerate(o):
                if k < nd and x[0] != '[' and mn not in ('movk', 'bfi', 'bfxil'):
                    continue
                for r in re.findall(r'\b([xw])([0-8])\b', x):
                    if r[1] not in seen:
                        self.reads.setdefault(int(r[1]), set()).add(r[0])
                        if x.startswith('[' + r[0] + r[1]):
                            self.base.add(int(r[1]))
            for x in o[:nd]:
                if re.match(r'^[xw][0-8]$', x):
                    seen.add(x[1])
            if mn in ('bl', 'blr'):
                seen |= set('012345678')
        if 8 in self.reads:
            self.sret = True
            self.valid_x8 = True

    # the stack frame ---------------------------------------------------------------------------
    def scan_frame(self):
        """Follow sp and x29 (offsets from sp at the entry) through the function and tell saved registers
        from locals. self.frame: {instruction address: (sp, x29)}, self.saves: addresses of the prologue /
        epilogue instructions, self.locals: [(start, end)] of the objects on the stack, highest address first
        (the order clang allocates them in). A local whose address is taken reaches up to the next one."""
        self.frame, self.saves, self.locals, self.incoming, self.outgoing = {}, set(), [], {}, {}
        self.spills, spill_at = set(), []
        if not any(re.search(r'\b(sp|x29)\b', i.op_str) for i in self.ins):
            return
        fn, at = self.fn, {i.address: i for i in self.ins}
        slots, taken, direct, stored, loaded = {}, set(), set(), {}, set()
        self.incoming = {}
        work, seen = [(fn.addr, 0, None, frozenset())], {}
        while work:
            a, sp, fp, changed = work.pop()
            if a not in at:
                raise Unsupported('frame')
            if a in seen:
                if seen[a][:2] != (sp, fp) and seen[a][0] != sp:
                    raise Unsupported('frame')
                if changed <= seen[a][2]:
                    continue
                changed |= seen[a][2]
            seen[a] = (sp, fp, changed)
            self.frame[a] = (sp, fp)
            i = at[a]
            mn, o = i.mnemonic, split_ops(i.op_str)
            mem = next((x for x in o if x[0] == '['), '')
            base = re.match(r'\[(sp|x29)\b', mem)
            if base:
                inner = split_ops(mem.rstrip('!')[1:-1])
                post = num(o[-1]) if o[-1][0] == '#' else 0
                where = sp if base[1] == 'sp' else fp
                if where is None:
                    raise Unsupported('x29 as a value')
                off = where + (num(inner[1]) if len(inner) > 1 and inner[1][0] == '#' else 0)
                regs = [r for r in o if r[0] not in '[#']
                size = {'x': 8, 'w': 4, 's': 4, 'd': 8, 'q': 16}.get(regs[0][0], 0)
                for suf, n in (('sb', 1), ('sh', 2), ('sw', 4), ('rb', 1), ('rh', 2)):
                    size = n if mn.endswith(suf) else size
                if len(inner) > 1 and inner[1][0] != '#':
                    taken.add(off)
                elif mn in ('stp', 'str') and all(re.match(SAVED, r) and r not in changed for r in regs):
                    for n, r in enumerate(regs):
                        slots[off + n * 8] = r
                    self.saves.add(a)
                elif mn in ('ldp', 'ldr') and all(slots.get(off + n * 8) == r for n, r in enumerate(regs)):
                    changed -= set(regs)
                    self.saves.add(a)
                else:
                    if mem[-1] == '!' or post:
                        raise Unsupported('stack access with write-back')
                    at_ = [(off + n * size, off + (n + 1) * size) for n in range(len(regs))]
                    if off >= 0 and mn in ('ldr', 'ldp', 'ldrb', 'ldrsw', 'ldrh') and all(a0 % 8 == 0 for a0, _b in at_):
                        self.incoming.update({a0: r for (a0, _b), r in zip(at_, regs)})
                    else:
                        direct |= set(at_)
                        spill_at.append((a, at_))
                        if mn[:2] == 'st' and base[1] == 'sp':
                            stored.update({a0: a0 - sp for a0, _b in at_})
                        else:
                            loaded |= set(at_)
                if mem[-1] == '!':
                    sp = off
                if post:
                    sp += post
            elif mn in ('add', 'sub', 'mov') and o[1] in ('sp', 'x29'):
                if len(o) > 2 and (o[2][0] != '#' or len(o) > 3):
                    raise Unsupported('stack pointer arithmetic')
                v = sp if o[1] == 'sp' else fp
                if v is None:
                    raise Unsupported('x29 as a value')
                v += 0 if mn == 'mov' else num(o[2]) * (1 if mn == 'add' else -1)
                if o[0] == 'sp':
                    sp = v
                elif o[0] == 'x29':
                    fp = v
                else:
                    taken.add(v)
            elif re.search(r'\b(sp|wsp|x29|w29|x18|w18)\b', i.op_str):
                raise Unsupported('stack or platform register')
            if not base or mn.startswith('ld'):
                nd = 0 if mn.startswith(('st', 'cmp', 'cb', 'tb', 'b')) else 2 if mn.startswith('ldp') else 1
                if a not in self.saves:
                    changed |= {'x' + r[1:] if r[0] == 'w' else 'd' + r[1:] if r[0] in 'sdq' else r
                                for r in o[:nd] if r not in ('sp', 'x29')}
            if mn in ('ret', 'br') or mn == 'udf' and a + i.size not in at:
                continue
            if mn == 'b' or mn.startswith(('b.', 'cb', 'tb')):
                t = num(o[-1])
                if fn.addr <= t < fn.addr + fn.size:
                    work.append((t, sp, fp, changed))
                if mn == 'b':
                    continue
            work.append((a + i.size, sp, fp, changed))
        if any(b > 0 for _a, b in direct) or any(t >= 0 for t in taken):
            raise Unsupported('arguments on the stack')
        stop = sorted(list(slots) + [0])
        # what is stored above sp and never read again: arguments of a call that has more than 8
        self.outgoing = {a0: n // 8 for a0, n in stored.items()
                         if n % 8 == 0 and n < 64 and not any(lo < a0 + 8 and a0 < hi for lo, hi in loaded)}
        n = 0
        while n in self.outgoing.values():
            n += 1
        self.outgoing = {a0: k for a0, k in self.outgoing.items() if k < n}
        low = min(list(self.outgoing), default=0)
        if any(low <= t < low + 8 * n for t in taken):
            self.outgoing = {}
        direct = {(lo, hi) for lo, hi in direct if lo not in self.outgoing}
        starts = sorted(taken)
        # accesses of slots whose address is never taken: values the original spilled (layout_counts `spill`)
        self.spills = {a for a, at_ in spill_at if not any(lo in self.outgoing or any(t <= lo < t + 8 for t in taken)
                                                           for lo, _hi in at_)}
        for t in starts:
            self.locals.append((t, min(x for x in stop + starts if x > t)))
        for lo, hi in sorted(direct):  # spilled values: variables of their own
            for k, (x, y) in enumerate(self.locals):
                if lo < y and x < hi:
                    if lo < x or hi > y:
                        if x in taken:
                            raise Unsupported('overlapping locals')
                        self.locals[k] = (min(x, lo), max(y, hi))
                    break
            else:
                self.locals.append((lo, hi))
        self.locals.sort(reverse=True)

    def scan_switches(self):
        """{address of a tree of comparisons: (register, [(value, target)], default target)}. clang writes a
        `switch` with far apart values as a binary search: constants, `cmp` of the same register, branches.
        The tree is followed for every constant in it and for the values between them."""
        at = {i.address: i for i in self.ins}
        out, taken = {}, set()

        def walk(a, r, v, seen, cons):
            """the address outside the tree at which the value v ends up"""
            regs, start, flags = {}, a, None
            for _ in range(400):
                i = at.get(a)
                if i is None:
                    return None
                mn, o = i.mnemonic, split_ops(i.op_str)
                if mn in ('mov', 'movk') and o[0][0] == 'w' and o[1][0] == '#' and o[0] != r:
                    n = num(o[1]) & 0xFFFFFFFF
                    if mn == 'movk':
                        if o[0] not in regs:
                            return start
                        sh = num(o[2].split()[1]) if len(o) > 2 else 0
                        n = regs[o[0]] & ~(0xFFFF << sh) | n << sh
                    regs[o[0]] = n
                elif mn in ('cmp', 'cmn') and o[0] == r and len(o) == 2 and (o[1][0] == '#' or o[1] in regs):
                    flags = num(o[1]) & 0xFFFFFFFF if o[1][0] == '#' else regs[o[1]]
                    if mn == 'cmn':
                        flags = -flags & 0xFFFFFFFF
                    cons.add(flags)
                elif mn.startswith('b.') and flags is not None and mn[2:] in CC_INT:
                    seen.add(i.address)
                    op, sign = CC_INT[mn[2:]]
                    x, y = v, flags
                    if sign == 's':
                        x, y = x - (x >> 31 << 32), y - (y >> 31 << 32)
                    seen |= set(range(start, i.address + 4, 4))
                    hit = {'==': x == y, '!=': x != y, '<': x < y, '<=': x <= y, '>': x > y, '>=': x >= y}[op]
                    a = start = num(o[0]) if hit else i.address + 4
                    continue
                elif mn in ('cbz', 'cbnz') and o[0] == r:
                    cons.add(0)
                    seen |= set(range(start, i.address + 4, 4))
                    a = start = num(o[1]) if (v == 0) == (mn == 'cbz') else i.address + 4
                    continue
                elif mn == 'b' and a != start and self.fn.addr < num(o[0]) < self.fn.addr + self.fn.size:
                    return start
                else:
                    return start
                a += 4
            return None

        for k, i in enumerate(self.ins):
            if i.address in taken or i.mnemonic not in ('mov', 'cmp', 'cmn', 'cbz', 'cbnz'):
                continue
            r = next((split_ops(j.op_str)[0] for j in self.ins[k:k + 6] if j.mnemonic in ('cmp', 'cmn', 'cbz', 'cbnz')), '')
            if not re.match(r'w\d+$', r):
                continue
            seen, cons, done = set(), set(), set()
            while True:  # every constant and its neighbours, until the paths show no new one
                todo = {(c + d) & 0xFFFFFFFF for c in cons | {0x7FFFFFFE} for d in (-1, 0, 1)} - done
                if not todo:
                    break
                for v in todo:
                    walk(i.address, r, v, seen, cons)
                done |= todo
            if len(cons) < 3 or i.address not in seen:
                continue
            to = {v: walk(i.address, r, v, set(), set()) for v in done}
            other = [t for v, t in to.items() if v not in cons]
            if None in to.values() or not other:
                continue
            default = max(set(other), key=other.count)
            cases = [(v, t) for v, t in to.items() if t != default]
            inside = [t for a in seen for t in [a] if a in self.labels and a != i.address]
            outer = {num(split_ops(j.op_str)[-1]) for j in self.ins if j.address not in seen and
                     (j.mnemonic in ('b', 'cbz', 'cbnz', 'tbz', 'tbnz') or j.mnemonic.startswith('b.'))}
            if len(cases) < 3 or len(cases) > 200 or outer & set(inside):
                continue
            if any(v not in cons for v, _t in cases) and len(cases) > 3 * len(cons):
                continue
            out[i.address] = (r, sorted(cases, key=lambda c: (c[1], c[0] ^ 0x80000000)), default)
            self.gone |= seen
            self.labels |= {t for _v, t in cases} | {default}
            taken |= seen
        return out

    def switch(self, r, cases, default):
        self.flush()
        out = 'switch ((s32)(u32)%s) {' % self.rd(r)
        for n, (v, t) in enumerate(cases):
            out += ' case (s32)0x%XU:' % v
            if n + 1 == len(cases) or cases[n + 1][1] != t:
                out += ' goto L_%X;' % (t - self.fn.addr)
        for t in {t for _v, t in cases} | {default}:
            self.branch_to(t)
        self.emit(out + ' default: goto L_%X; }' % (default - self.fn.addr))

    def local(self, off):
        """-> (start of the local at an offset from the entry's sp, offset in it)"""
        for lo, hi in self.locals:
            if lo <= off < hi:
                self.used_locals.add(lo)
                return 'L_%X' % -lo, off - lo
        raise Unsupported('stack access')

    def scan_late(self):
        """loads that clang copied into a branch of their own (PRE) -> {address where the paths meet: the load}"""
        late = {}
        for a, b, c in zip(self.ins, self.ins[1:], self.ins[2:]):
            if a.mnemonic in ('b', 'ret') and b.address in self.labels and c.address in self.labels and b.mnemonic in LOADS \
                    and any((x.mnemonic, x.op_str) == (b.mnemonic, b.op_str) for x in self.ins if x.address < b.address):
                self.gone.add(b.address)
                late[c.address] = (b.mnemonic, split_ops(b.op_str))
        return late

    # loops and pointers ------------------------------------------------------------------------
    def scan_loops(self):
        """loops over an array that count its remaining bytes down (`subs xC, xC, #size` / `b.ne`): clang makes
        them from a pointer that runs up to an end pointer -> {address of the subs: (start, (pointer, counter,
        name of the end))}"""
        out, ins = {}, self.ins
        for k, i in enumerate(ins):
            o = split_ops(i.op_str)
            if i.mnemonic != 'subs' or o[0][0] != 'x' or o[0] != o[1] or o[2][0] != '#' or len(o) > 3:
                continue
            j = next((j for j in range(k + 1, len(ins)) if ins[j].mnemonic.startswith('b.')), None)
            if j is None or ins[j].mnemonic != 'b.ne':
                continue
            start = next((n for n in range(k + 1) if ins[n].address == num(ins[j].op_str)), None)
            if not start or ins[start - 1].mnemonic in ('b', 'ret', 'br'):
                continue
            if sum(x.mnemonic[0] in 'bct' and x.op_str.endswith(ins[j].op_str) for x in ins) != 1:
                continue
            step, body = o[2], [split_ops(x.op_str) for n, x in enumerate(ins[start:j]) if start + n != k]
            if any(re.search(r'\b[xw]%s\b' % o[0][1:], ' '.join(b)) for b in body):
                continue
            for b, x in zip(body, [x for n, x in enumerate(ins[start:j]) if start + n != k]):
                ptr = b[0] if x.mnemonic == 'add' and b[0] == b[1] and b[2:] == [step] else \
                    b[-2][1:-1] if b and b[-1] == step and b[-2][:2] == '[x' and x.mnemonic[:2] in ('ld', 'st') else None
                if ptr and ptr[0] == 'x':
                    out[i.address] = (ins[start].address, (ptr, o[0], 'e%d' % len(out)))
                    break
        return out

    def scan_copies(self):
        '''struct copies: registers that are only loaded from [A + x] and stored to [B + x + d], all next to each
        other -> {address of the first store: (A, offset, B, offset, size)}; their instructions are skipped'''
        out, ins = {}, self.ins
        block, blocks = [], []
        for n, i in enumerate(ins):
            if i.address in self.labels:
                blocks.append(block)
                block = []
            block.append(n)
            if i.mnemonic in ('b', 'bl', 'blr', 'br', 'ret', 'cbz', 'cbnz', 'tbz', 'tbnz') or i.mnemonic.startswith('b.'):
                blocks.append(block)
                block = []
        for block in blocks:
            moves = []   # (offset in A, size, offset in B, A, B, load, store, register)
            for n in block:
                i, o = ins[n], split_ops(ins[n].op_str)
                mt = re.match(r'(ldr|ldur|ldp|ldrb|ldurb|ldrh|ldurh)$', i.mnemonic)
                if not mt or not re.match(r'\[x\d+(, #\S+)?\]$', o[-1]) or o[0][0] not in 'xw':
                    continue
                base, *off = split_ops(o[-1][1:-1])
                size = 1 if mt[1][-1] == 'b' else 2 if mt[1][-1] == 'h' else 8 if o[0][0] == 'x' else 4
                for k, r in enumerate(o[:-1]):
                    if r[1:] == base[1:] or not r[1:].isdigit():
                        break
                    hit = None
                    for j in range(n + 1, len(ins)):
                        p = split_ops(ins[j].op_str)
                        if any(re.match(r'[xw]%s$' % r[1:], x) for x in p) or re.search(r'\b[xw]%s\b' % r[1:], ins[j].op_str):
                            if hit is None and j in block and ins[j].mnemonic[:2] == 'st' and r in p[:-1] \
                                    and re.match(r'\[x\d+(, #\S+)?\]$', p[-1]) and (ins[j].mnemonic[-1] in 'bh') == (size < 4) \
                                    and p[:-1].count(r) == 1:
                                hit = (j, p.index(r), p)
                                continue
                            if hit and not ins[j].mnemonic.startswith(('st', 'cmp', 'cb', 'tb')) \
                                    and not re.search(r'\b[xw]%s\b' % r[1:], ' '.join(p[2 if ins[j].mnemonic == 'ldp' else 1:])):
                                break   # set again
                            hit = None
                            break
                        if ins[j].mnemonic in ('bl', 'blr') and int(r[1:]) < 18 or ins[j].mnemonic in ('ret', 'br'):
                            break
                    if hit:
                        j, at, p = hit
                        b2, *off2 = split_ops(p[-1][1:-1])
                        moves.append(((num(off[0]) if off else 0) + k * size, size,
                                      (num(off2[0]) if off2 else 0) + at * size, base, b2, n, j, r))
            groups = {}
            for mv in moves:
                groups.setdefault((mv[3], mv[4], mv[2] - mv[0]), []).append(mv)
            for (a, b, d), g in groups.items():
                g.sort()
                if len(g) < 3 or any(x[0] + x[1] != y[0] for x, y in zip(g, g[1:])):
                    continue
                used = {x[5] for x in g} | {x[6] for x in g}
                if any(len([r for r in split_ops(ins[n].op_str) if r[0] != '[']) != sum(n in x[5:7] for x in g) for n in used):
                    continue
                first, last = min(x[5] for x in g), min(x[6] for x in g)
                if any(re.match(r'[xw](%s|%s)$' % (a[1:], b[1:]), split_ops(ins[n].op_str)[0]) and ins[n].mnemonic[:2] != 'st'
                       for n in range(first, max(used)) if n not in used):
                    continue
                self.gone |= {ins[n].address for n in used}
                out[ins[last].address] = (a, g[0][0], b, g[0][2], sum(x[1] for x in g))
        return out

    def copy(self, a, ao, b, bo, size):
        self.flush()
        self.emit('__builtin_memcpy((u8*)%s + %d, (u8*)%s + %d, %d);' % (self.rd(b), bo, self.rd(a), ao, size))

    def many_results(self, k):
        '''does the code after the call read x1 or s1.. before it sets them?'''
        have, found = set(), set()
        for i in self.ins[k + 1:]:
            o, mn = split_ops(i.op_str), i.mnemonic
            if mn in ('bl', 'blr', 'ret', 'b', 'br'):
                break
            nd = 0 if mn.startswith(('st', 'cmp', 'cmn', 'tst', 'cb', 'tb', 'fcmp', 'cc', 'b.')) else 2 if mn.startswith('ldp') else 1
            for x in o[nd:] + (o[:1] if mn in ('movk', 'bfi', 'bfxil') else []):
                for r in re.findall(r'\b([xws][1-3])\b', x):
                    if r.replace('w', 'x') not in have:
                        found.add(r.replace('w', 'x'))
            for x in o[:nd]:
                have.add('x' + x[1:] if x[0] == 'w' else 's' + x[1:].split('.')[0] if x[0] in 'dqv' else x)
        fs = [int(r[1]) for r in found if r[0] == 's']
        return 'F%d' % (max(fs) + 1) if fs else 'U2' if 'x1' in found else None

    def is_bool(self, k, n):
        '''is the value that instruction k leaves in register n (k = -1: the argument) only ever tested for bit 0?'''
        hit = False
        for i in self.ins[k + 1:]:
            o, mn = split_ops(i.op_str), i.mnemonic
            if mn in ('tbz', 'tbnz', 'tst', 'and') and o[mn == 'and'] == 'w' + n and o[1 + (mn == 'and')] == ('#0' if mn[1] == 'b' else '#1'):
                hit = True
                if mn == 'and' and o[0][1:] == n:
                    return True
                continue
            if any(re.search(r'\b[wx]%s\b' % n, x) for x in o[(0 if mn.startswith(('st', 'cmp', 'cb', 'tb', 'cc', 'br')) else 1):]):
                return False
            if o and o[0] in ('w' + n, 'x' + n) or mn in ('bl', 'blr', 'ret', 'b', 'br'):
                return hit
        return hit

    def is_pointer(self, k, r, depth=3):
        """is the 64-bit value that instruction k leaves in register r used as an address?"""
        for i in self.ins[k + 1:]:
            o, mn = split_ops(i.op_str), i.mnemonic
            if any(x.startswith('[') and re.search(r'^\[%s\b' % r, x) for x in o):
                return True
            if depth and mn == 'mov' and o[1] == r and self.is_pointer(self.ins.index(i), o[0], depth - 1):
                return True
            if mn == 'add' and o[1] == r and len(o) == 3:
                return True
            if mn in ('bl', 'blr', 'b', 'br', 'ret') and r[1:].isdigit() and int(r[1:]) < 18:
                return mn in ('bl', 'blr') and int(r[1:]) < 8
            if r in o[:1] and not mn.startswith(('st', 'cmp', 'cb', 'tb', 'cc')) or r.replace('x', 'w') in o[:1]:
                return False
        return False

    # atomics -----------------------------------------------------------------------------------
    def atomic_loop(self, k):
        """ldaxr / one operation / stlxr / cbnz: an __atomic builtin"""
        ins = self.ins[k:k + 5]
        mns = [i.mnemonic for i in ins]
        n = next((j for j in (1, 2) if j < len(mns) and mns[j].startswith('st')), None)
        ld, t = split_ops(ins[0].op_str), {'b': 'u8', 'h': 'u16'}.get(mns[0][-1])
        if n is None or len(ins) < n + 2 or mns[n + 1] != 'cbnz':
            raise Unsupported('atomic loop')
        st, cb = split_ops(ins[n].op_str), split_ops(ins[n + 1].op_str)
        # the loop may start with the address of a global (a constant that clang sinks)
        back = (ins[0].address - num(cb[1])) // 4
        if cb[0] != st[0] or st[2] != ld[1] or not 0 <= back <= min(k, 3) \
                or any(i.mnemonic not in ('add', 'adrp', 'mov') for i in self.ins[k - back:k]):
            raise Unsupported('atomic loop')
        t = t or FULL[ld[0][0]]
        order = {('ldaxr', 'stlxr'): 5, ('ldxr', 'stlxr'): 3, ('ldaxr', 'stxr'): 2, ('ldxr', 'stxr'): 0}.get(
            (mns[0].rstrip('bh'), mns[n].rstrip('bh')))
        if order is None:
            raise Unsupported('atomic loop')
        p = '(%s*)%s' % (t, self.rd(ld[1][1:-1]))
        new, old = st[1], ld[0]
        full = 'u64' if t == 'u64' else 'u32'
        if n == 1:
            self.wr(old, '__atomic_exchange_n(%s, (%s)%s, %d)' % (p, t, self.rd(new), order))
        else:
            mn, o = mns[1], split_ops(ins[1].op_str)
            op = {'add': 'add', 'sub': 'sub', 'subs': 'sub', 'adds': 'add', 'and': 'and', 'orr': 'or', 'eor': 'xor'}.get(mn)
            if op is None or o[0] != new or o[1] != old or (len(o) > 2 and o[2] == old):
                raise Unsupported('atomic loop')
            v = self.operand(o, 2, full == 'u32')
            if new == old:
                self.wr(new, '__atomic_%s_fetch(%s, (%s)%s, %d)' % (op, p, t, v, order))
            else:
                self.wr(old, '__atomic_fetch_%s(%s, (%s)%s, %d)' % (op, p, t, v, order))
                self.wr(new, '%s %s %s' % (self.rd(old), {'add': '+', 'sub': '-', 'and': '&', 'or': '|', 'xor': '^'}[op], v))
            if mn in ('subs', 'adds'):
                self.flags = ('int', self.tmp(full, self.rd(new)), '0', full)
                self.zero_only = self.flags
        self.skip |= {i.address for i in ins[1:n + 2]}

    # blocks and the profile ----------------------------------------------------------------------
    def cold_blocks(self, kind=None):
        """instruction addresses that count as never executed for self.prof"""
        ins, fn = self.ins, self.fn
        kind = kind or self.prof.split()[0]
        if kind.startswith('tail'):
            # PGO moves rare blocks behind the function's exits: everything after the n-th exit from the
            # end (ret / b / br followed by more code) counts as never executed
            n = int(kind[4:] or 0)
            splits = [ins[k + 1].address for k, i in enumerate(ins[:-1]) if i.mnemonic in ('b', 'ret', 'br')]
            if n >= len(splits):
                return None
            s = splits[-1 - n]
            return {i.address for i in ins if i.address >= s}
        if kind == 'head':
            # an early exit that is the common way: hot only up to the first exit, the rest is rare
            first = next((k for k, i in enumerate(ins[:-1]) if i.mnemonic in ('b', 'ret', 'br')), None)
            if first is None:
                return None
            return {i.address for i in ins[first + 1:]}
        succ, conds = {}, []
        for k, i in enumerate(ins):
            mn = i.mnemonic
            nxt = i.address + i.size
            cond = mn in ('cbz', 'cbnz', 'tbz', 'tbnz') or mn.startswith('b.')
            if cond or mn == 'b':
                t = num(split_ops(i.op_str)[-1])
                inside = fn.addr <= t < fn.addr + fn.size
                succ[i.address] = ([t] if inside else []) + ([nxt] if cond else [])
                if cond and t > i.address:
                    conds.append(i.address)
            else:
                succ[i.address] = [] if mn in ('ret', 'br') else [nxt]
        cut = set(conds) if kind == 'cold' else set()
        if not conds:
            return None if kind != 'hot' else set()
        hot, work = set(), [fn.addr]
        while work:
            a = work.pop()
            if a in hot:
                continue
            hot.add(a)
            work += succ.get(a, [])[1:] if a in cut else succ.get(a, [])
        cold = {i.address for i in ins} - hot
        return cold if cold or kind == 'hot' else None

    def layout_counts(self):
        """{instruction address: count} of a profile that explains the original's block layout: at a forward
        conditional branch the block that follows is the likely way, a backward one is likely taken (a
        loop). `layout<p> [cut]`: p percent for the likely way (default 90); counts below cut become 0.
        `spill<n>`: like `layout`, but where the original spills a value (a stack slot whose address is never
        taken) in a block that is out of line (`cold`), all blocks in line count n times more: register
        allocation then spills there too instead of saving one more callee-saved register for the whole
        function."""
        ins, fn = self.ins, self.fn
        p = self.prof.split()
        div = int(p[0][5:] or 100) if p[0].startswith('spill') else 1
        prob = 0.9 if div > 1 else int(p[0][6:] or 90) / 100.0
        cut = int(p[1]) if len(p) > 1 else 0
        lead = {ins[0].address} | set(self.labels)
        for k, i in enumerate(ins[:-1]):
            if i.mnemonic in ('b', 'ret', 'br', 'cbz', 'cbnz', 'tbz', 'tbnz') or i.mnemonic.startswith('b.'):
                lead.add(ins[k + 1].address)
        blocks, cur = [], None
        for i in ins:
            if i.address in lead:
                cur = []
                blocks.append(cur)
            cur.append(i)
        start = {b[0].address: n for n, b in enumerate(blocks)}
        edges = []
        for n, b in enumerate(blocks):
            last = b[-1]
            mn = last.mnemonic
            nxt = n + 1 if n + 1 < len(blocks) else None
            cond = mn in ('cbz', 'cbnz', 'tbz', 'tbnz') or mn.startswith('b.')
            if mn in ('ret', 'br'):
                continue
            if mn == 'b' or cond:
                t = num(split_ops(last.op_str)[-1])
                tgt = start.get(t)
                if mn == 'b':
                    if tgt is not None:
                        edges.append((n, tgt, 1.0))
                    continue
                taken = prob if t <= last.address else 1 - prob
                if tgt is not None:
                    edges.append((n, tgt, taken))
                if nxt is not None:
                    edges.append((n, nxt, 1 - taken))
            elif nxt is not None:
                edges.append((n, nxt, 1.0))
        freq = [0.0] * len(blocks)
        for _ in range(200):
            new = [0.0] * len(blocks)
            new[0] = 1.0
            for a, b, w in edges:
                new[b] += freq[a] * w
            if max(abs(x - y) for x, y in zip(new, freq)) < 1e-6:
                break
            freq = new
        rare = set()
        if div > 1:
            rare = self.cold_blocks('cold') or set()
            if not rare & self.spills:
                return None  # nothing new against `layout`
        out = {}
        for n, b in enumerate(blocks):
            c = int(round(freq[n] * 1000))
            if div > 1 and b[0].address not in rare:  # the rest more often keeps the ratios inside both parts
                c *= div
            for i in b:
                out[i.address] = 0 if c < cut else max(c, 1)
        return out

    # registers ---------------------------------------------------------------------------------
    def rd(self, r):
        """value of a register operand or an immediate"""
        if r.startswith('#'):
            return '0x%XULL' % (num(r) & 0xFFFFFFFFFFFFFFFF)
        if r in ('wzr', 'xzr'):
            return '0'
        k, n = r[0], r[1:]
        if not n.isdigit():
            raise Unsupported(r)
        if k in 'xw':
            v = 'x' + n
            self.flush((v,))
            if v in self.pages:
                raise Unsupported('page address used directly')
            if v == 'x8':
                self.x8_fresh = False
                if self.sret and v not in self.written and not self.after_call:
                    self.valid.add(v)
            if v not in self.valid:
                raise Unsupported('%s read before it is set' % v)
            if v not in self.written and not self.after_call and int(n) < 8:
                self.maxarg = max(self.maxarg, int(n) + 1)
            return v if k == 'x' else '(u32)' + v
        if k in 'sdq':
            v = k + n
            if v not in self.valid:
                if k == 'd' and int(n) < 8 and v not in self.written and 's' + n not in self.written \
                        and not self.after_call and v[1:] not in {f[1:] for f in self.floats}:
                    self.valid.add(v)
                    self.valid.discard('s' + n)
                else:
                    raise Unsupported('%s read before it is set' % v)
            if int(n) < 8 and v not in self.written and not self.after_call:
                self.floats.add(v)
            return v
        raise Unsupported(r)

    def wr(self, r, val):
        if r in ('wzr', 'xzr'):
            return
        k, n = r[0], r[1:]
        if not n.isdigit() or k not in 'xwsdq':
            raise Unsupported(r)
        if k in 'xw':
            v = 'x' + n
            self.pages.pop(v, None)
            self.addrs.discard(v)
            self.lazy.pop(v, None)
            self.flush([r for r, (_t, base) in self.lazy.items() if v in base])
            self.emit('%s = %s;' % (v, val if k == 'x' else '(u32)(%s)' % val))
            self.vars[v] = 'u64'
            self.width[v] = k
            if v == 'x8':
                self.x8_fresh = True
        else:
            v = k + n
            for o in 'sdq':
                self.valid.discard(o + n)
            self.emit('%s = %s;' % (v, val))
            self.vars[v] = FULL[k]
            if k == 'q':
                self.decls.add(VEC)
        self.valid.add(v)
        self.written.add(v)
        self.ever.add(v)

    def glob(self, addr, folded=False):
        g = 'G_%010X' % addr
        self.globs[addr] = self.globs.get(addr, False) or folded
        return g

    def operand(self, ops, k, w):
        """register or immediate operand k with an optional shift / extend after it"""
        v = self.rd(ops[k])
        if w and not ops[k].startswith('#'):
            v = '(u32)(%s)' % v
        if len(ops) <= k + 1:
            return v
        return self.shifted(v, ops[k + 1], 'u32' if w else 'u64')

    def shifted(self, v, how, t):
        p = how.split()
        n = num(p[1]) if len(p) > 1 else 0
        ty = {'sxtw': 's32', 'uxtw': 'u32', 'sxtb': 's8', 'uxtb': 'u8', 'sxth': 's16', 'uxth': 'u16'}.get(p[0])
        if ty:
            v = '(%s)(%s)(%s)' % (t, ('s64)(' + ty) if ty[0] == 's' else ty, v)
            return '((%s) << %d)' % (v, n) if n else '(%s)' % v
        if p[0] == 'lsl':
            return '((%s)(%s) << %d)' % (t, v, n)
        if p[0] == 'lsr':
            return '((%s)(%s) >> %d)' % (t, v, n)
        if p[0] == 'asr':
            return '((%s)((%s)(%s) >> %d))' % (t, t.replace('u', 's'), v, n)
        raise Unsupported(how)

    # memory ------------------------------------------------------------------------------------
    def address(self, op, post=None):
        """-> (address expression, constant offset, register to update afterwards or None)"""
        pre = op.endswith('!')
        parts = split_ops(op.rstrip('!')[1:-1])
        base = parts[0]
        if base in ('sp', 'x29'):
            v = self.frame[self.pos][base == 'x29']
            if len(parts) > 1 and parts[1][0] == '#':
                return (*self.local(v + num(parts[1])), None)
            name, off = self.local(v)
            if len(parts) == 1:
                return name, off, None
            idx = self.rd(parts[1])
            return '%s + %s' % (name, self.shifted(idx, parts[2], 'u64') if len(parts) > 2 else idx), off, None
        if base in self.pages:
            if pre or post or len(parts) != 2 or not parts[1].startswith('#'):
                raise Unsupported('page address')
            return self.glob(self.pages[base] + num(parts[1]), True), 0, None
        b = '(u8*)' + self.rd(base)
        if len(parts) == 1:
            return b, 0, ((base, num(post)) if post else None)
        if parts[1].startswith('#'):
            return b, num(parts[1]), ((base, 0) if pre else None)
        idx = self.rd(parts[1])
        if self.ptr and len(parts) > 2:
            return self.element(self.rd(base), idx, parts[2]), 0, None
        if len(parts) > 2:
            idx = self.shifted(idx, parts[2], 'u64')
        return '%s + %s' % (b, idx), 0, None

    def element(self, base, idx, how):
        """base + (idx << n) as an array access: clang keeps the scale apart from the index"""
        n = num(how.split()[1]) if ' ' in how else 0
        idx = self.shifted(idx, how.split()[0] + ' #0', 'u64')
        return '(u8*)&((u8 (*)[%d])%s)[(s64)%s]' % (1 << n, base, idx) if n else '(u8*)%s + (s64)%s' % (base, idx)

    def slot(self, memop, n):
        """address n bytes after [sp / x29 + offset]: the two values of a pair can be locals of their own"""
        mt = re.match(r'\[(sp|x29)(?:, #(\S+))?\]$', memop)
        return self.local(self.frame[self.pos][mt[1] == 'x29'] + int(mt[2] or '0', 0) + n) if mt and n else None

    def deref(self, t, a, off):
        if t == 'V16':
            self.decls.add(VEC)
        return '*(%s*)(%s%s)' % (t, a, ' + %d' % off if off > 0 else ' - %d' % -off if off else '')

    def tmp(self, t, val):
        v = 't%d' % self.ntmp
        self.ntmp += 1
        self.vars[v] = t
        self.emit('%s = %s;' % (v, val))
        return v

    def got_slot(self, regs, memop):
        """the GOT slot that a load reads, or None"""
        m = re.fullmatch(r'\[(\w+)(?:, #(\w+))?\]', memop)
        if len(regs) != 1 or regs[0][0] != 'x' or not m or m[1] not in self.pages:
            return None
        a = self.pages[m[1]] + int(m[2] or '0', 0)
        return a if GOT[0] <= a < GOT[1] and a in got_slots() else None

    def load(self, mn, regs, memop, post):
        if any(r[0] not in 'xwsdq' for r in regs):
            raise Unsupported(mn)
        if self.incoming and re.match(r'\[(sp|x29)\b', memop):
            at = self.frame[self.pos][memop[1] == 'x'] + (num(split_ops(memop[1:-1])[1]) if ',' in memop else 0)
            if at >= 0:
                for i, r in enumerate(regs):
                    n = (at + i * (8 if r[0] in 'xd' else 4)) // 8
                    t = LOADS.get(mn) or FULL[r[0]]
                    if self.stack_in.setdefault(n, t) != t:
                        raise Unsupported('arguments on the stack')
                    self.wr(r, '(u64)(s64)a%d' % n if mn == 'ldrsw' else 'a%d' % n)
                return
        slot = self.got_slot(regs, memop)
        if slot:  # the address of an object, a constant: clang computes from it again inside an atomic's loop
            self.decls.add('extern ENGINE_API u8 Got_%X[];  // GOT entry 0x%X' % (slot, slot))
            self.wr(regs[0], '(u64)Got_%X' % slot)
            return
        a, off, upd = self.address(memop, post)
        t = LOADS.get(mn) or FULL[regs[0][0]]
        if mn == 'ldpsw':
            t = 's32'
        step = {'u64': 8, 'f64': 8, 'V16': 16}.get(t, 4)
        vals = []
        for i, _r in enumerate(regs):
            at = self.slot(memop, i * step) or (a, off + i * step)
            v = self.deref(t, *at)
            if self.ptr == 2 and t == 'u64' and self.is_pointer(self.k, _r):
                v = '(u64)' + self.deref('u8*', *at)
            elif t[0] == 's':
                v = '(u64)(s64)' + v if regs[0][0] == 'x' else '(u32)' + v
            vals.append(v)
        if len(regs) == 2 or upd:  # the first register may be the base
            vals = [self.tmp(FULL[r[0]], v) for r, v in zip(regs, vals)]
        if upd:
            self.wr(upd[0], '%s + %d' % (self.rd(upd[0]), upd[1] or off))
        for r, v in zip(regs, vals):
            self.wr(r, v)
            base = re.match(r'\[(x\d+)\]?', memop)
            if self.vary & 2 and len(regs) == 1 and not upd and base and base[1][1:] != r[1:] and r[0] in 'xw' and r[1:].isdigit():
                self.lazy['x' + r[1:]] = (self.out.pop(), {'x' + x for x in re.findall(r'\b[wx](\d+)\b', memop)})
                self.at.pop()
            if '(u8**)' in v:
                self.addrs.add(r)

    def is_param(self, r):
        return r[0] == 'x' and r[1:].isdigit() and int(r[1:]) < 8 and r not in self.written and not self.after_call \
            and self.param_type(int(r[1:])) == 'u8*'

    def store(self, mn, regs, memop, post):
        if any(r[0] not in 'xwsdq' for r in regs):
            raise Unsupported(mn)
        if self.vary & 2:
            self.flush([r for r, v in self.lazy.items() if '*' in v[0].replace('u8*', '')])
        t = STORES.get(mn) or FULL[regs[0][0]]
        step = {'u64': 8, 'f64': 8, 'V16': 16}.get(t, 4)
        if self.outgoing and memop.startswith('[sp'):
            at = self.frame[self.pos][0] + (num(split_ops(memop[1:-1])[1]) if ',' in memop else 0)
            if at in self.outgoing:
                for i, r in enumerate(regs):
                    self.stacked[self.outgoing[at + i * step]] = (t, self.tmp(t, '(%s)%s' % (t, self.rd(r))))
                return
        a, off, upd = self.address(memop, post)
        for i, r in enumerate(regs):
            ty = 'u8*' if self.ptr == 2 and (r in self.addrs or self.is_param(r)) and t == 'u64' else t
            at = self.slot(memop, i * step) or (a, off + i * step)
            self.emit('%s = (%s)%s;' % (self.deref(ty, *at), ty, self.rd(r)))
        if upd:
            self.wr(upd[0], '%s + %d' % (self.rd(upd[0]), upd[1] or off))

    # conditions --------------------------------------------------------------------------------
    def cond(self, cc):
        if self.flags is None:
            raise Unsupported('flags')
        if self.flags == self.early[0] and cc in self.early[1]:
            return self.early[1][cc]
        kind = self.flags[0]
        if kind == 'ccmp':
            _k, prev, inner, nzcv = self.flags
            save, self.flags = self.flags, inner
            c = self.cond(cc)
            self.flags = save
            if self.vary & 1:
                return '(%s || !%s)' % (c, prev) if nzcv_holds(nzcv, cc) else '(%s && %s)' % (c, prev)
            return '(!%s || %s)' % (prev, c) if nzcv_holds(nzcv, cc) else '(%s && %s)' % (prev, c)
        if self.flags == self.zero_only and cc not in ('eq', 'ne'):
            raise Unsupported('flags of an atomic loop')
        _k, a, b, t = self.flags
        if kind == 'fp':
            if cc not in CC_FP:
                raise Unsupported(cc)
            return CC_FP[cc] % (a, b)
        s = t.replace('u', 's')
        if cc in ('mi', 'pl'):
            return '((%s)(%s - %s) %s 0)' % (s, a, b, '<' if cc == 'mi' else '>=')
        if cc not in CC_INT:
            raise Unsupported(cc)
        o, sign = CC_INT[cc]
        ty = s if sign == 's' else t
        return '((%s)%s %s (%s)%s)' % (ty, a, o, ty, b)

    def compute_early(self):
        '''evaluate the conditions that later instructions take from these flags now: that is where the source
        compares, whatever is loaded in between'''
        if self.ptr < 2:
            return
        ccs = []
        for n, i in enumerate(self.ins[self.k + 1:]):
            o, mn = split_ops(i.op_str), i.mnemonic
            if mn.startswith('b.'):
                break
            if o and o[-1] in CC_INV and n:
                ccs.append(o[-1])
            if mn in ('cmp', 'cmn', 'tst', 'fcmp', 'subs', 'adds', 'ands', 'ccmp', 'ccmn', 'bl', 'blr', 'ret', 'b', 'br'):
                break
        flags = self.flags
        try:
            self.early = (flags, {cc: self.tmp('bool', self.cond(cc)) for cc in sorted(set(ccs))})
        except Unsupported:
            pass

    def set_cmp(self, mn, o):
        w = o[0][0] == 'w'
        t = 'u32' if w else 'u64'
        if o[0][0] in 'sd':
            t = FULL[o[0][0]]
            b = '0' if o[1] == '#0.0' else self.rd(o[1])
            return ('fp', self.tmp(t, self.rd(o[0])), self.tmp(t, b), t)
        a, b = self.operand(o[:1], 0, w), self.operand(o, 1, w)
        if mn in ('tst', 'bics'):
            return ('int', self.tmp(t, '%s & %s%s' % (a, '~' if mn == 'bics' else '', b)), '0', t)
        if o[1].startswith('#'):
            v = num(o[1]) * (-1 if mn in ('cmn', 'ccmn') else 1)
            if len(o) > 2:
                v <<= num(o[2].split()[1])
            return ('int', self.tmp(t, a), '(%s)%dLL' % (t, v), t)
        return ('int', self.tmp(t, a), self.tmp(t, '-(%s)' % b if mn in ('cmn', 'ccmn') else b), t)

    # calls -------------------------------------------------------------------------------------
    def call_args(self, limit=8, callee=None):
        takes = arity(callee) if callee and self.ptr == 2 and not self.vary & 8 else None
        if takes and not takes[1]:
            fresh = self.written if not self.after_call else self.valid
            out = []
            for c in 'xs':
                n = 1 + max([int(r[1:]) for r in takes[0] if r[0] == c] +
                            [int(r[1:]) for r in fresh & self.valid
                             if (r[0] == 'x') == (c == 'x') and int(r[1:]) < 8], default=-1)
                for i in range(n):
                    r = next((k + str(i) for k in ('x' if c == 'x' else 'sd')
                              if k + str(i) in self.valid and k + str(i) not in self.pages), None)
                    if r is None:
                        break
                    if not self.after_call and r not in self.written:
                        if c == 'x':
                            self.maxarg = max(self.maxarg, i + 1)
                        else:
                            self.floats.add(r)
                    out.append(r)
            return out
        xs = []
        for i in range(limit):
            if 'x%d' % i not in self.valid or 'x%d' % i in self.pages:
                break
            xs.append('x%d' % i)
        if self.touched and limit == 8 and not self.after_call:
            # only what the function has written or ever reads; the rest is not an argument
            used = [i for i in range(len(xs)) if xs[i] in self.written or i in self.reads]
            xs = xs[:max(used) + 1 if used else 0]
        if limit < 8 or not self.touched:
            self.maxarg = max(self.maxarg, len(xs) if not self.after_call else 0)
        else:
            self.maxarg = max([self.maxarg] + [int(x[1:]) + 1 for x in xs
                                               if x not in self.written and not self.after_call])
        fs = []
        for i in range(8):
            k = next((c + str(i) for c in 'sd' if c + str(i) in self.valid
                      and (c + str(i) in self.written or c + str(i) in self.floats)), None)
            if k is None:
                break
            fs.append(k)
        return xs + fs

    def callee(self, args, target, ret):
        types = [self.arg_type(a) for a in args]
        if self.stacked:
            # they come after eight in registers of their own kind
            ks = sorted(self.stacked)
            ints = sum(a[0] == 'x' for a in args)
            if ks != list(range(len(ks))) or any(self.stacked[k][0] in ('f32', 'f64', 'V16') for k in ks) or ints != 8:
                raise Unsupported('arguments on the stack')
            args = args + [self.stacked[k][1] for k in ks]
            types += [self.stacked[k][0] for k in ks]
            self.stacked = {}
        ty = '%s (*)(%s)' % (ret, ', '.join(types))
        return '((%s)%s)(%s)' % (ty, target, ', '.join(
            a if t in ('u64', 'f32', 'f64', 'V16') or a[0] == 't' else '(%s)%s' % (t, a) for a, t in zip(args, types)))

    def arg_type(self, a):
        """type of a register passed to a call, from how it was set"""
        if a[0] != 'x' or not self.typed:
            return FULL[a[0]]
        if a not in self.written and not self.after_call:
            return self.param_type(int(a[1:]))
        return 'u32' if self.width.get(a) == 'w' else 'u8*' if self.ptr else 'u64'

    def param_type(self, n):
        if not self.typed:
            return 'u64'
        if self.reads.get(n) == {'w'}:
            if self.ptr == 2 and self.is_bool(-1, str(n)):
                return 'bool'
            return 'u32'
        return 'u8*' if self.ptr else 'u64'

    def direct(self, addr):
        """the callee without a prototype: with one (8 parameters) clang passes zero for every argument the
        cast leaves out. Other names than gen_trivial's T_ declarations, which may share the file."""
        c = 'C_%010X' % addr
        self.decls.add('void %s(...) __asm__("%s");' % (c, self.sym(addr)))
        return c

    def call(self, target, k):
        """the callee's result goes to s0/d0 when the next use of v0 is a read, else to x0"""
        ret, again = 'u64', False
        for i in self.ins[k + 1:]:
            o = split_ops(i.op_str)
            if self.typed and not again:
                use = o if i.mnemonic.startswith(('st', 'cmp', 'cmn', 'tst', 'cb', 'tb')) else o[1:]
                if 'w0' in use:
                    ret = 'u32'
                if 'w0' in use or re.search(r'\bx0\b', ' '.join(use)):
                    break
                if o[:1] in (['x0'], ['w0']):  # not an integer result; a float one may still follow
                    again = True
            if i.mnemonic in ('bl', 'blr', 'b', 'br', 'ret'):
                break
            store = i.mnemonic.startswith(('st', 'fcmp'))
            srcs, dsts = (o, []) if store else (o[1:], o[:1])
            hit = [c for c in ('s0', 'd0') if c in srcs]
            if hit:
                ret = FULL[hit[0][0]]
                break
            if any(c in dsts for c in ('s0', 'd0', 'q0')):
                break
        many = self.many_results(k)
        if self.ptr == 2 and ret in ('u64', 'u32') and self.is_bool(k, '0'):
            ret = 'bool'
        if many:
            ret = many
        big = self.x8_fresh and 'x8' in self.valid and (target[0] == 'C' or self.ptr == 2)
        if big:
            ret = 'Big'
        e = self.callee(self.call_args(callee=int(target[2:], 16) if target[0] == 'C' else None), target, ret)
        new = NEW.get(target[2:]) or NEW.get(self.sym(int(target[2:], 16)) if target[0] == 'C' else '')
        if new and self.ptr == 2 and {'x0', 'x1', 'x2'} <= self.valid:
            self.decls.discard('void %s(...) __asm__("%s");' % (target, self.sym(int(target[2:], 16))))
            self.decls.add('void* %s(size_t, const char*, void*);' % new)
            e = '(u64)%s((size_t)x0, (const char*)x1, (void*)x2)' % new
            ret = 'new'
        if big:
            self.decls.add(BIG)
            self.emit('new ((void*)x8) Big(%s);' % e)
        self.after_call = True
        keep = {'x%d' % i for i in range(19, 29)} | {c + str(i) for c in 'sd' for i in range(8, 16)}
        self.valid &= keep
        self.pages = {r: p for r, p in self.pages.items() if r in keep}
        self.flags = None
        self.x8_fresh = False
        if big:
            return
        if many:
            self.decls.add(PAIRS[many])
            t = self.tmp(many, e)
            for n, f in enumerate('abcd'[:int(many[1])]):
                self.wr(('x' if many[0] == 'U' else 's') + str(n), '%s.%s' % (t, f))
        elif ret in ('u64', 'u32', 'bool', 'new'):
            if self.ptr == 2 and ret == 'u64' and self.is_pointer(k, 'x0'):
                e = '(u64)' + e.replace('((u64 (*)', '((u8* (*)', 1)
            self.wr('x0', e)
            if (ret == 'new' or e.startswith('(u64)((u8*')):
                self.addrs.add('x0')
            self.width['x0'] = 'x' if ret in ('u64', 'new') else 'w'
        else:
            self.wr('s0' if ret == 'f32' else 'd0', e)

    # one instruction ---------------------------------------------------------------------------
    def one(self, mn, o):
        k = self.k = self.k + 1
        if mn == 'nop' or self.pos in self.saves:
            return
        if mn == 'udf':  # a trap that only inline assembly writes
            self.emit('asm volatile("udf %s");' % o[0])
            if k == len(self.ins) - 1:
                self.emit('__builtin_unreachable();')
            return
        if o and o[0] in ('sp', 'x29'):
            return
        if mn in ('add', 'sub', 'mov') and o[1] in ('sp', 'x29'):
            v = self.frame[self.pos][o[1] == 'x29'] + (0 if mn == 'mov' else num(o[2]) * (1 if mn == 'add' else -1))
            self.wr(o[0], '(u64)(%s + %d)' % self.local(v))
            return
        if any(re.search(r'\b(sp|wsp|x29|x30|x18)\b', x) for x in o if x[0] != '[') and mn != 'ret':
            raise Unsupported('stack or platform register')
        if mn in ('ldaxr', 'ldxr', 'ldaxrb', 'ldxrb', 'ldaxrh', 'ldxrh'):
            return self.atomic_loop(k)
        if mn in ('ldar', 'ldarb', 'ldarh', 'stlr', 'stlrb', 'stlrh'):
            t = {'b': 'u8', 'h': 'u16'}.get(mn[-1]) or FULL[o[0][0]]
            p = '(%s*)%s' % (t, self.rd(o[1][1:-1]))
            if mn[0] == 'l':
                return self.wr(o[0], '__atomic_load_n(%s, __ATOMIC_ACQUIRE)' % p)
            return self.emit('__atomic_store_n(%s, (%s)%s, __ATOMIC_RELEASE);' % (p, t, self.rd(o[0])))

        if mn in ('adrp', 'adr'):
            if mn == 'adr':
                self.wr(o[0], '(u64)' + self.glob(num(o[1])))
                if self.ptr == 2:
                    self.addrs.add(o[0])
            else:
                self.pages[o[0]] = num(o[1])
                self.valid.discard(o[0])
            return
        if mn == 'add' and o[1] in self.pages and o[2].startswith('#') and len(o) == 3:
            self.wr(o[0], '(u64)' + self.glob(self.pages[o[1]] + num(o[2])))
            if self.ptr == 2:
                self.addrs.add(o[0])
            return
        if mn in LOADS:
            return self.load(mn, o[:1], o[1], o[2] if len(o) > 2 else None)
        if mn in STORES:
            return self.store(mn, o[:1], o[1], o[2] if len(o) > 2 else None)
        if mn in ('ldp', 'ldpsw'):
            return self.load(mn, o[:2], o[2], o[3] if len(o) > 3 else None)
        if mn == 'stp':
            return self.store(mn, o[:2], o[2], o[3] if len(o) > 3 else None)

        if mn in ('ret', 'b', 'br', 'bl', 'blr', 'cbz', 'cbnz', 'tbz', 'tbnz') or mn.startswith('b.'):
            self.flush()
        if mn == 'ret':
            return self.emit('@RET')
        if mn == 'b' or mn.startswith('b.'):
            t = num(o[0])
            inside = self.fn.addr <= t < self.fn.addr + self.fn.size
            if mn == 'b' and not inside:
                return self.emit('@TAIL' + self.callee(self.call_args(callee=t), self.direct(t), '@R'))
            if t == self.fn.addr or not inside:
                raise Unsupported('branch target')
            c = '' if mn == 'b' else 'if (%s) ' % self.cond(mn[2:])
            self.branch_to(t)
            return self.emit('%sgoto L_%X;' % (c, t - self.fn.addr))
        if mn in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            t = num(o[-1])
            if not self.fn.addr < t < self.fn.addr + self.fn.size:
                raise Unsupported('branch target')
            v = self.rd(o[0])
            if mn[0] == 't':
                v = '(%s >> %d & 1)' % (v, num(o[1]))
            self.branch_to(t)
            return self.emit('if (%s%s) goto L_%X;' % ('' if 'nz' in mn else '!', '(%s)' % v, t - self.fn.addr))
        if mn == 'bl':
            return self.call(self.direct(num(o[0])), k)
        if mn == 'blr':
            return self.call(self.tmp('u64', self.rd(o[0])), k)
        if mn == 'br':
            n = int(o[0][1:])
            t = self.tmp('u64', self.rd(o[0]))
            return self.emit('@TAIL' + self.callee(self.call_args(min(n, 8)), t, '@R'))

        if mn in ('cmp', 'cmn', 'tst', 'fcmp'):
            self.flags = self.set_cmp(mn, o)
            return self.compute_early()
        if mn in ('ccmp', 'ccmn', 'fccmp'):
            prev = self.tmp('bool', self.cond(o[3]))
            self.flags = ('ccmp', prev, self.set_cmp(mn, o[:2]), num(o[2]))
            return self.compute_early()

        if self.pos in self.ends:
            p, _c, e = self.ends[self.pos][1]
            self.flags = ('int', p, e, 'u64')
            return
        if mn in ('subs', 'adds', 'ands', 'bics'):
            f = self.set_cmp({'subs': 'cmp', 'adds': 'cmn', 'ands': 'tst', 'bics': 'bics'}[mn], o[1:])
            self.one(mn[:-1], o)
            self.k = k
            self.flags = f
            return
        v = self.value(mn, o)  # may redirect o[0] (a zero float whose type the next use decides)
        pointer = self.ptr == 2 and (mn == 'mov' and o[1] in self.addrs or
                                     mn in ('add', 'sub') and o[0][0] == 'x' and o[2][0] == '#')
        kept = self.opaque and self.kept(mn, o)
        if kept and self.opaque == 1 or mn == 'mov' and o[1] in self.later:
            self.decls.add(OPAQUE)
            v = 'Opaque(%s)' % v
        self.later.discard(o[0])
        if mn == 'mov':
            self.later.discard(o[1])
        srcs = {'x' + x for x in re.findall(r'\b[wx](\d+)\b', ' '.join(o[1:]))}
        if self.ptr == 2 and 'x' + o[0][1:] not in srcs and (
                mn in ('add', 'sub') and len(o) == 3 and o[2][0] == '#' and o[0][0] == 'x'
                or mn in LAZY and o[0][0] in 'xw' and o[0][1:].isdigit()):
            self.wr(o[0], v)
            self.lazy['x' + o[0][1:]] = (self.out.pop(), srcs)
            self.at.pop()
        else:
            self.wr(o[0], v)
        if pointer:
            self.addrs.add(o[0])
        if kept and self.opaque == 2:
            self.later.add(o[0])

    def kept(self, mn, o):
        # an address or a constant that the original computes once and keeps in a register
        if o[0] in ('wzr', 'xzr') or not (mn == 'add' and len(o) == 3 and o[0][0] == 'x' and o[2][0] == '#' and o[0] != o[1]
                                          or mn == 'mov' and o[1][0] == '#' and re.match(r'[xw](19|2\d)$', o[0])):
            return False
        n = o[0][1:]
        for i in self.ins[self.k + 1:]:
            p = split_ops(i.op_str)
            if i.mnemonic == 'mov' and p[1][1:] == n:
                return True
            if p and p[0][1:] == n and not i.mnemonic.startswith(('st', 'cmp', 'cb', 'tb')):
                return False
        return False

    def value(self, mn, o):
        w = o[0][0] == 'w'
        t = 'u32' if w else 'u64'
        s = 's32' if w else 's64'
        bits = 32 if w else 64
        r = lambda i: ('(u32)(%s)' % self.rd(o[i])) if w else self.rd(o[i])  # noqa: E731
        fp = o[0][0] in 'sd'
        if mn in ('mov', 'fmov'):
            if fp and mn == 'fmov':
                if o[1].startswith('#'):
                    return repr(float(o[1][1:])) + ('f' if o[0][0] == 's' else '')
                if o[1][0] in 'xw':
                    return '__builtin_bit_cast(%s, (%s)%s)' % (FULL[o[0][0]], FULL[o[1][0]], self.rd(o[1]))
                return self.rd(o[1])
            if o[0][0] in 'xw' and o[1][0] in 'sd' and mn == 'fmov':
                return '__builtin_bit_cast(%s, %s)' % (FULL[o[0][0]], self.rd(o[1]))
            if o[0][0] in 'xw' and (o[1][0] in 'xw#'):
                return self.rd(o[1])
            raise Unsupported('mov')
        if mn == 'movi' and o[0][0] == 'd' and num(o[1].replace('#', '#0x') if 'x' not in o[1] else o[1]) == 0:
            # a zero float: the type (f32 / f64) follows from the next use
            n = o[0][1:]
            # (another `movi dN, #0` is no use: Fn_71012B2084 returned an s0 that was never set)
            rest = ' '.join(i.op_str for i in self.ins[self.k + 1:] if i.address not in self.saves
                            and not (i.mnemonic == 'movi' and i.op_str.startswith('d%s,' % n)))
            if not re.search(r'\bd%s\b' % n, rest):
                self.wr('s' + n, '0.0f')
                o[0] = 'wzr'
                return '0'
            return '0.0'
        mt = re.match(r'v(\d+)\.2s$', o[0])
        if mn == 'movi' and mt and not re.search(r'\b[vdq]%s\b' % mt[1], ' '.join(
                i.op_str for i in self.ins[self.k + 1:] if i.address not in self.saves)):
            # a float constant with only a few bits set
            self.wr('s' + mt[1], '__builtin_bit_cast(f32, 0x%XU)' % (num(o[1]) << (num(o[2].split()[1]) if len(o) > 2 else 0)))
            o[0] = 'wzr'
            return '0'
        if mn == 'movk':
            sh = num(o[2].split()[1]) if len(o) > 2 else 0
            return '(%s & ~(0xFFFFULL << %d)) | (0x%XULL << %d)' % (self.rd(o[0]), sh, num(o[1]), sh)
        if self.ptr and mn == 'add' and not w and len(o) == 4 and not o[2].startswith('#') \
                and o[3].split()[0] in ('lsl', 'sxtw', 'uxtw'):
            return '(u64)(%s)' % self.element(r(1), self.rd(o[2]), o[3])
        if self.ptr and mn == 'add' and not w:
            b = self.operand(o, 2, w)
            return '(u64)((u8*)%s + %s)' % (r(1), '%d' % num(o[2]) if o[2].startswith('#') and len(o) == 3 else b)
        if self.ptr and mn == 'sub' and not w and o[2].startswith('#') and len(o) == 3:
            return '(u64)((u8*)%s - %d)' % (r(1), num(o[2]))
        if mn in BIN and not fp:
            return '%s %s %s' % (r(1), BIN[mn], self.operand(o, 2, w))
        if mn == 'neg':
            return '-%s' % self.operand(o, 1, w)
        if mn == 'mvn':
            return '~%s' % self.operand(o, 1, w)
        if mn in ('madd', 'msub'):
            return '%s %s %s * %s' % (r(3), '+' if mn == 'madd' else '-', r(1), r(2))
        if mn == 'mneg':
            return '-(%s * %s)' % (r(1), r(2))
        if mn in ('smull', 'umull', 'smaddl', 'umaddl'):
            c = '(u64)(s64)(s32)' if mn[0] == 's' else '(u64)(u32)'
            e = '%s%s * %s%s' % (c, self.rd(o[1]), c, self.rd(o[2]))
            return '%s + %s' % (self.rd(o[3]), e) if mn.endswith('addl') else e
        if mn in ('umulh', 'smulh'):
            c = '(unsigned __int128)' if mn[0] == 'u' else '(__int128)(s64)'
            return '(u64)((%s%s * %s%s) >> 64)' % (c, r(1), c, r(2))
        if mn == 'udiv':
            return '%s / %s' % (r(1), r(2))
        if mn == 'sdiv':
            return '(%s)((%s)%s / (%s)%s)' % (t, s, r(1), s, r(2))
        if mn in ('lsl', 'lsr', 'asr'):
            n = '%d' % num(o[2]) if o[2].startswith('#') else '(%s & %d)' % (self.rd(o[2]), bits - 1)
            if mn == 'asr':
                return '(%s)((%s)%s >> %s)' % (t, s, r(1), n)
            return '(%s)%s %s %s' % (t, r(1), '<<' if mn == 'lsl' else '>>', n)
        if mn in ('ubfx', 'sbfx', 'ubfiz', 'sbfiz'):
            lsb, width = num(o[2]), num(o[3])
            if mn == 'ubfx':
                return '(%s >> %d) & 0x%XULL' % (r(1), lsb, (1 << width) - 1)
            if mn == 'ubfiz':
                return '(%s & 0x%XULL) << %d' % (r(1), (1 << width) - 1, lsb)
            if mn == 'sbfx':
                return '(%s)((%s)(%s << %d) >> %d)' % (t, s, r(1), bits - lsb - width, bits - width)
            return '(%s)((%s)(%s << %d) >> %d)' % (t, s, r(1), bits - width, bits - width - lsb)
        if mn in ('bfi', 'bfxil'):
            lsb, width = num(o[2]), num(o[3])
            m = (1 << width) - 1
            if mn == 'bfi':
                return '(%s & ~0x%XULL) | ((%s & 0x%XULL) << %d)' % (r(0), m << lsb, r(1), m, lsb)
            return '(%s & ~0x%XULL) | ((%s >> %d) & 0x%XULL)' % (r(0), m, r(1), lsb, m)
        if mn in ('sxtw', 'sxtb', 'sxth', 'uxtb', 'uxth', 'uxtw'):
            ty = {'w': '32', 'b': '8', 'h': '16'}[mn[3]]
            v = self.rd(o[1])
            return '(%s)(%s)(s%s)%s' % (t, s, ty, v) if mn[0] == 's' else '(u%s)%s' % (ty, v)
        if mn == 'clz':
            return '__builtin_clz%sg(%s, %d)' % ('', '(%s)%s' % (t, r(1)), bits)
        if mn == 'rev16' and w:
            return '((%s & 0xFF00FFU) << 8) | ((%s >> 8) & 0xFF00FFU)' % (r(1), r(1))
        if mn == 'rev':
            return '__builtin_bswap%d(%s)' % (bits, r(1))
        if mn in ('cset', 'csetm'):
            c = self.cond(o[1])
            return '(%s)%s' % (t, c) if mn == 'cset' else '-(%s)%s' % (t, c)
        if mn in ('csel', 'csinc', 'csinv', 'csneg', 'fcsel'):
            b = self.rd(o[2]) if mn == 'fcsel' else r(2)
            b = {'csinc': '%s + 1', 'csinv': '~%s', 'csneg': '-%s'}.get(mn, '%s') % b
            a = self.rd(o[1]) if mn == 'fcsel' else r(1)
            return '%s ? %s : %s' % (self.cond(o[3]), a, b)
        if mn in ('cinc', 'cinv', 'cneg'):
            b = {'cinc': '%s + 1', 'cinv': '~%s', 'cneg': '-%s'}[mn] % r(1)
            return '%s ? %s : %s' % (self.cond(o[2]), b, r(1))
        if fp and mn in ('fadd', 'fsub', 'fmul', 'fdiv'):
            return '%s %s %s' % (self.rd(o[1]), {'fadd': '+', 'fsub': '-', 'fmul': '*', 'fdiv': '/'}[mn], self.rd(o[2]))
        if fp and mn in ('fneg', 'fabs', 'fsqrt'):
            x = self.rd(o[1])
            f = 'f' if o[0][0] == 's' else ''
            return '-' + x if mn == 'fneg' else '__builtin_%s%s(%s)' % (mn[0:] if mn == 'fabs' else 'sqrt', f, x)
        f = 'f' if o[-1][0] == 's' else ''
        if fp and mn == 'fabd':
            return '__builtin_fabs%s(%s - %s)' % (f, self.rd(o[1]), self.rd(o[2]))
        if fp and mn in ('fminnm', 'fmaxnm'):
            return '__builtin_%s%s(%s, %s)' % (mn[:4], f, self.rd(o[1]), self.rd(o[2]))
        if fp and mn in ROUND:
            return '__builtin_%s%s(%s)' % (ROUND[mn], f, self.rd(o[1]))
        if mn[:5] in FCVT and len(o) == 2 and o[0][0] in 'xw' and o[1][0] in 'sd':
            return '(%s)(%s)__builtin_%s%s(%s)' % (t, s if mn[-1] == 's' else t, FCVT[mn[:5]], f, self.rd(o[1]))
        if fp and mn in ('scvtf', 'ucvtf', 'fcvtzs', 'fcvtzu') and len(o) == 2 and o[1][0] == o[0][0]:
            # an integer in a float register
            ty = ('u' if 'u' in mn[-1:] + mn[:1] else 's') + ('32' if o[0][0] == 's' else '64')
            if mn[0] == 'f':
                return '__builtin_bit_cast(%s, (%s)%s)' % (FULL[o[0][0]], ty, self.rd(o[1]))
            return '(%s)__builtin_bit_cast(%s, %s)' % (FULL[o[0][0]], ty, self.rd(o[1]))
        if fp and mn == 'fnmul':
            return '-(%s * %s)' % (self.rd(o[1]), self.rd(o[2]))
        if fp and mn in ('fmadd', 'fmsub', 'fnmadd', 'fnmsub'):
            a, b, c = (self.rd(x) for x in o[1:4])
            return {'fmadd': '%s * %s + %s', 'fnmsub': '%s * %s - %s', 'fnmadd': '-(%s * %s) - %s'}[mn] % (a, b, c)                 if mn != 'fmsub' else '%s - %s * %s' % (c, a, b)
        if fp and mn in ('scvtf', 'ucvtf') and len(o) == 2 and o[1][0] in 'xw':
            ty = ('s' if mn[0] == 's' else 'u') + ('32' if o[1][0] == 'w' else '64')
            return '(%s)(%s)%s' % (FULL[o[0][0]], ty, self.rd(o[1]))
        if mn in ('fcvtzs', 'fcvtzu') and len(o) == 2 and o[0][0] in 'xw':
            return '(%s)(%s)%s' % (t, s if mn[-1] == 's' else t, self.rd(o[1]))
        if fp and mn == 'fcvt' and o[1][0] in 'sd':
            return '(%s)%s' % (FULL[o[0][0]], self.rd(o[1]))
        raise Unsupported(mn)

    # result ------------------------------------------------------------------------------------
    def rets(self):
        """return types worth trying"""
        if self.sret:
            return ['Big']
        if self.fn.addr in KNOWN_RETS:
            return [KNOWN_RETS[self.fn.addr]]
        have = [r for r in RETS if r in ('void', 'u64', 'u32')]
        for r, v in (('f32', 's0'), ('f64', 'd0')):
            if v in self.ever or v in self.floats:
                have.append(r)
        if self.out[-1] == '@RET' or '@RET' in self.out:
            if 'x1' in self.valid and 'x1' in self.written:
                have.append('U2')
            n = next((n for n in range(4) if not {'s%d' % n} <= self.valid & (self.written | self.floats)), 4)
            if n > 1:
                have.append('F%d' % n)
        if any(x.startswith('@TAIL') for x in self.out) and not any(re.search(r'\b[xw]8\b', i.op_str) for i in self.ins):
            have.append('Big')
        if os.environ.get('LIFT_RETUSE') == '1' and self.x1_returned():
            # the original sets x1 right before a ret: part of the result (x1 means nothing else to the caller).
            # A type without x1 drops it although it can match nearly as well (only the `mov w1, ...` differs)
            have = ['U2']
        return have

    def x1_returned(self):
        """does the original write x1/w1 in the straight code that ends in a ret (after the last call or branch)?"""
        for k, i in enumerate(self.ins):
            if i.mnemonic != 'ret':
                continue
            for j in range(k - 1, -1, -1):
                y = self.ins[j]
                mn = y.mnemonic
                if mn in ('bl', 'blr', 'b', 'br', 'ret', 'cbz', 'cbnz', 'tbz', 'tbnz') or mn.startswith('b.'):
                    break
                o = split_ops(y.op_str)
                nd = 0 if mn.startswith(('st', 'cmp', 'cmn', 'tst', 'fcmp', 'cc')) else 2 if mn == 'ldp' else 1
                if any(x in ('x1', 'w1') for x in o[:nd]):
                    return True
        return False

    @staticmethod
    def table_index(body):
        """`i = h & 0x1FFFF; i = i << 4; ... *(T*)((u8*)table + i)` -> `table[h & 0x1FFFF]` with 16-byte entries: clang
        joins the written out shift with the mask (ubfiz), the original has `and` and `lsl` everywhere"""
        body = list(body)
        for i, line in enumerate(body):
            mt = re.match(r'(x\d+) = (\w+) & 0x1FFFFULL;(.*)$', line)
            if not mt:
                continue
            r = mt[1]
            body[i] = '%s = (u32)%s & 0x1FFFFu;%s' % (r, mt[2], mt[3])
            j = next((j for j in range(i + 1, min(i + 12, len(body))) if re.search(r'\b%s\b' % r, body[j])), None)
            sh = j and re.match(r'(x\d+) = \(u64\)%s << 4;' % r, body[j])
            if not sh:
                continue
            k = next((k for k in range(j + 1, min(j + 14, len(body))) if re.search(r'\b%s\b' % sh[1], body[k])), None)
            use = k and re.search(r'\(\(u8\*\)(\w+) \+ %s\)' % sh[1], body[k])
            if use:
                body[k] = body[k].replace(use[0], '((u8*)&((u8 (*)[16])%s)[%s])' % (use[1], sh[1]))
                body[j] = '%s = %s;' % (sh[1], r)
        return body

    def source_order(self, body):
        """Put a block that only one forward branch reaches where the source has it: `if (c) goto L; ... L: ...`
        -> `if (c) { ... }`. order 1: only blocks that jump back (clang moved them out of the way), 2: all that
        end with a jump. The order of the blocks in the source decides how clang writes conditions."""
        lab = {}
        for n, line in enumerate(body):
            mt = re.match(r'(L_[0-9A-F]+):;', line)
            if mt:
                lab[mt[1]] = n
        refs = {}
        for n, line in enumerate(body):
            for t in re.findall(r'\bgoto (L_[0-9A-F]+);', line):
                refs.setdefault(t, []).append(n)
        ends = lambda line: re.match(r'(goto |return\b|.*; return;)', line) is not None  # noqa: E731
        moved, into = {}, {}
        for t, rs in refs.items():
            n = lab[t]
            if len(rs) != 1 or rs[0] > n or not body[rs[0]].startswith('if (') or not ends(body[n - 1]) or rs[0] == n - 1:
                continue
            e = next((j for j in range(n, len(body)) if ends(body[j])), None)
            if e is None:
                continue
            back = re.match(r'goto (L_[0-9A-F]+);', body[e])
            if self.order == 1 and not (back and lab[back[1]] < n):
                continue
            into[rs[0]] = (n, e)
            for j in range(n, e + 1):
                moved[j] = t
        if not into:
            return None
        out = []

        def put(lo, hi, inside):
            for j in range(lo, hi + 1):
                if j in moved and not inside:
                    continue
                if j in into:
                    out.append(re.sub(r'goto L_[0-9A-F]+;', '{', body[j]))
                    put(*into[j], True)
                    out.append('}')
                else:
                    out.append(body[j])
        put(0, len(body) - 1, False)
        return out if len(out) == len(body) + len(into) else None

    def code(self, ret, label, asm):
        nf = max([int(v[1:]) + 1 for v in self.floats] or [0])
        fargs = [('d%d' if 'd%d' % i in self.floats else 's%d') % i for i in range(nf)]
        n = self.maxarg if self.touched and not self.stack_in else 8
        params, init = [], []
        for i in range(n):
            t = self.param_type(i)
            if t == 'u64':
                params.append('u64 x%d' % i)
            else:
                params.append('%s p%d' % (t, i))
                init.append('u64 x%d = (u64)p%d;' % (i, i))
        params += ['%s %s' % (FULL[v[0]], v) for v in fargs]
        if self.stack_in:
            if any(t in ('f32', 'f64', 'V16') for t in self.stack_in.values()):
                return None
            params += ['%s a%d' % (self.stack_in.get(i, 'u64'), i) for i in range(max(self.stack_in) + 1)]
        pset = {'x%d' % i for i in range(n)} | set(fargs)
        value = {'void': '', 'u64': ' x0', 'u32': ' (u32)x0', 'f32': ' s0', 'f64': ' d0', 'Big': ' r', 'U2': ' {x0, x1}',
                 'F2': ' {s0, s1}', 'F3': ' {s0, s1, s2}', 'F4': ' {s0, s1, s2, s3}'}[ret]
        if ret in PAIRS:
            self.decls.add(PAIRS[ret])
        if ret == 'Big' and not self.sret:
            self.decls.add(BIG)
            if '@RET' in self.out:
                return None
        if ret in ('u64', 'u32') and 'x0' not in pset and 'x0' not in self.vars:
            return None
        if ret == 'f32' and 's0' not in pset and 's0' not in self.vars or \
                ret == 'f64' and 'd0' not in pset and 'd0' not in self.vars:
            return None
        counts = self.layout_counts() if self.prof.startswith(('layout', 'spill')) else None
        if counts is None and self.prof.startswith('spill'):
            return None
        cold = self.cold_blocks() if self.prof and counts is None else set()
        if cold is None:
            return None
        prof = self.prof.split()
        rare = '  // count %s' % prof[2] if len(prof) > 2 else '  // cold'
        body, by_type = [], {}
        for v, t in self.vars.items():
            if v not in pset:
                by_type.setdefault(t, []).append(v)
        if self.sret:
            self.decls.add(BIG)
            body.append('Big r;')
            if 'x8' not in self.vars:
                by_type.setdefault('u64', []).append('x8')
        for t, vs in by_type.items():
            body.append('%s %s;' % (t, ', '.join(vs)))
        for lo, hi in self.locals:
            if lo in self.used_locals:
                body.append('alignas(%d) u8 L_%X[%d];' % (min(4 if self.vary & 64 else 8, -lo & lo), -lo, hi - lo))
        body += init
        if self.sret:
            body.append('x8 = (u64)&r;')
        for line, at in zip(self.out, self.at):
            if line == '@RET':
                line = 'return%s;' % value
            elif line.startswith('@TAIL'):
                e = line[5:].replace('@R', ret)
                if ret == 'Big' and self.sret:
                    return None
                line = '%s; return;' % e if ret == 'void' else 'return %s;' % e
            if counts is not None:
                c = counts.get(at, 0)
                body.append(line + ('  // count %d' % c if c else '  // cold'))
            else:
                body.append(line + (rare if at in cold else ''))
        body = self.table_index(body)
        if self.order:
            body = self.source_order(body)
            if body is None:
                return None
        sig = '%s %s(%s)' % (ret, label, ', '.join(params))
        mark = ''
        if self.prof:
            mark = '  // hot' + (' ' + prof[1] if prof[1:] and prof[1] != '1000' and counts is None else '')
        return '%s%s;\n%s%s {%s\n    %s\n}' % (sig, asm, '[[gnu::cold]] ' if self.attr else '', sig, mark, '\n    '.join(body))


def write_profile(src, out):
    """sample profile of a generated file from its `// hot [n]` functions and `// cold` lines"""
    entries, name, head = [], None, None
    with open(src, encoding='utf-8') as f:
        for k, line in enumerate(f):
            mt = re.search(r' __asm__\("([^"]+)"\);$', line.rstrip())
            if mt and not line.startswith(' '):
                name = mt.group(1)
            mt = re.search(r'\{  // hot(?: (\d+))?$', line.rstrip())
            if mt and not line.startswith(' '):
                head, count, lines = k, int(mt.group(1) or 1000), []
                lines.append(count)
            elif head is not None:
                mt = re.search(r'// (cold|count (\d+))$', line.rstrip())
                lines.append(int(mt.group(2) or 0) if mt else count)
                if line.startswith('}'):
                    entries.append('%s:%d:%d\n' % (name, sum(lines), count) +
                                   ''.join(' %d: %d\n' % (i, c) for i, c in enumerate(lines)))
                    head = None
    with open(out, 'w', newline='\n') as f:
        f.write(''.join(entries))


def profile_flags(prof):
    return ['-gline-tables-only', '-fdebug-info-for-profiling',
            '-mllvm', '-profile-summary-large-working-set-size-threshold=4000000000',
            '-mllvm', '-profile-summary-huge-working-set-size-threshold=4000000000',
            '-fprofile-sample-use=' + prof]


def data_ok(fn, of, m, sym):
    """check.py masks the address bits of relocations: compare the targets with the original here"""
    import struct
    pages = {}
    for o in range(0, len(of.code), 4):
        r = of.relocs.get(o)
        if r is None:
            continue
        if r[0] in (282, 283):  # calls: compare() accepts any target where the original's has no name
            import check
            dest = check.bl_target(struct.unpack_from('<I', m.image, fn.addr - BASE + o)[0], fn.addr + o)
            if r[1] != sym(dest):
                return False
            continue
        typ, target, add = r
        mt = re.match(r'^g_([0-9A-F]{10})$', target)
        if not mt:
            return False
        want = int(mt.group(1), 16) + (add or 0)
        word = struct.unpack_from('<I', m.image, fn.addr - BASE + o)[0]
        pc = fn.addr + o
        if word == 0xD503201F:  # relaxed to nop + adr: the next relocation has the address
            continue
        if (word & 0x1F000000) == 0x10000000:
            v = ((word >> 5 & 0x7FFFF) << 2) | (word >> 29 & 3)
            v -= (v & 1 << 20) << 1
            if word >> 31:
                page = (pc & ~0xFFF) + (v << 12)
                pages[word & 31] = page
                if page != want & ~0xFFF:
                    return False
            elif pc + v != want:
                return False
            continue
        imm12 = word >> 10 & 0xFFF
        if (word & 0x1F000000) != 0x11000000:  # load / store: scaled by the access size
            size = word >> 30
            if word >> 26 & 1 and word >> 23 & 1:
                size = 4
            imm12 <<= size
        if imm12 != want & 0xFFF:
            return False
    return True


def lift(fn, ins, sym, style=PLAIN[0]):
    try:
        return Lift(fn, ins, sym, style)
    except (Unsupported, ValueError, IndexError, KeyError):
        return None


# solve() translates and compares in worker processes once there is this much to do (translating and
# comparing are pure Python and took ~80 % of a run in one process; compiling was parallel already)
PAR_MIN = 200
_W = {}


def _winit(names, m=None):
    """worker state: the original image, the names and a disassembler (m: reuse the caller's image)"""
    import capstone
    _W['m'] = m or open_orig()
    _W['names'] = names
    _W['sym'] = lambda a: names.get(a) or 'Fn_%010X' % a
    _W['md'] = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)


def _wtranslate(args):
    """(fn, style) -> None or (return types, [(symbol, code, declarations)] of the variants that have code)"""
    fn, style = args
    m = _W['m']
    ins = list(_W['md'].disasm(bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size]), fn.addr))
    L = lift(fn, ins, _W['sym'], style)
    if L is None:
        return None
    rets, units = list(L.rets()), []
    for ret in rets:
        n = 'V_%s_%010X' % (ret, fn.addr)
        c = L.code(ret, n, ' __asm__("%s")' % n)
        if c:
            units.append((n, c, L.decls))
    return rets, units


def _wjudge(args):
    """(fn, [(return type, object function or None)]) -> (matching return type or None, return types of the
    compiled variants tried before it)"""
    import check
    fn, cands = args
    m, names = _W['m'], _W['names']
    failed = []
    for ret, of in cands:
        if of is not None and not check.compare(fn, of, m, names) and data_ok(fn, of, m, _W['sym']):
            return ret, failed
        if of is not None:
            failed.append(ret)
    return None, failed


def compile_chunk(args):
    """one file with many functions -> its object; functions with errors are taken out and it is retried"""
    import build
    path, units, profile = args
    cmd = [build.find_clang()] + build.flags() + (profile_flags(path + '.prof') if profile else []) + ['-w', '-ferror-limit=0', '-c', path, '-o', path + '.o']
    for _ in range(8):
        decls = sorted({d for _n, _c, ds in units for d in ds}, key=decl_order)
        lines = (PREAMBLE + '\n'.join(decls)).split('\n')
        where = []
        for u in units:
            where.append((len(lines) + 1, u))
            lines += u[1].split('\n')
        with open(path, 'w', newline='\n') as f:
            f.write('\n'.join(lines) + '\n')
        if profile:
            write_profile(path, path + '.prof')
        r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
        if r.returncode == 0:
            return path + '.o'
        bad = set()
        for mt in re.finditer(r'\.cpp:(\d+):\d+: (?:fatal )?error', r.stdout.decode('utf-8', 'replace')):
            n = int(mt.group(1))
            hit = [u[0] for s, u in where if s <= n]
            if hit:
                bad.add(hit[-1])
        if not bad:
            sys.stderr.write(r.stdout.decode('utf-8', 'replace')[-1500:])
            return None
        units = [u for u in units if u[0] not in bad]
    return None


def data_of(decls):
    """{data address: declaration}: two functions can share a file only if they agree on these"""
    return {d.split('[')[0].replace('ENGINE_API ', ''): d for d in decls if d.startswith(('extern u8 G_', 'extern ENGINE_API u8 G_'))}


def split_units(units):
    """chunks of at most CHUNK units whose data declarations agree"""
    files = []
    for u in units:
        data = data_of(u[2])
        for f in files:
            if len(f[0]) < CHUNK and all(f[1].get(g, d) == d for g, d in data.items()):
                break
        else:
            f = ([], {})
            files.append(f)
        f[0].append(u)
        f[1].update(data)
    return [f[0] for f in files]


def pattern_of(p):
    """group of files a function goes to: one profile must not mix different counts"""
    if p.startswith(('layout', 'spill')):  # counts of their own: the profile summary (hot / cold thresholds) differs
        return 'pgo' + p.replace(' ', '_')
    return 'lift' if not p else 'pgo' + ''.join(p.split()[1:])


def solve(todo, m, names, styles=STYLES, cache=True, verbose=False, tries=None):
    """todo: [(fn, instructions)] -> ({addr: (pattern, code, [declarations])} for the functions that match,
    {addr: (fn, Lift or None)} of all translated ones (the Lift object only for those that match: the others
    were translated in worker processes), {symbol: object function} of the last attempts);
    tries: list that gets (fn, style index, return type, object function) of every failed attempt"""
    import build
    import check
    from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
    sym = lambda a: names.get(a) or 'Fn_%010X' % a  # noqa: E731
    with open(os.path.abspath(__file__), encoding='utf-8') as f:  # a new style does not invalidate the others' results
        text = re.sub(r'\nSTYLES = .*?\nVEC = ', '', f.read(), count=1, flags=re.S)
    base = hashlib.sha1((text + ' '.join([build.find_clang()] + build.flags())).encode())
    for h in ('types.h', 'prefix.h', 'util/Opaque.h'):
        with open(os.path.join(os.path.dirname(BUILD), 'include', h), 'rb') as f:
            base.update(f.read())
    known = {}
    if cache and os.path.isfile(CACHE):
        with open(CACHE) as f:
            known = json.load(f)

    def key(fn, ins):
        h = base.copy()
        h.update(b'%d' % fn.addr + bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size]))
        for i in ins:
            if i.mnemonic in ('b', 'bl'):
                h.update(sym(num(i.op_str)).encode())
        return h.hexdigest()

    def final(fn, L, ret):
        code = L.code(ret, 'F_%010X' % fn.addr, ' __asm__("%s")' % (fn.name or 'Fn_%010X' % fn.addr))
        # without the types that only the other return types need
        types = {d: n for n, d in (('Big', BIG), *PAIRS.items())}
        return pattern_of(L.prof), code, sorted(d for d in L.decls if d not in types or re.search(r'\b%s\b' % types[d], code))

    shutil.rmtree(WORK, ignore_errors=True)
    os.makedirs(WORK)
    done, lifted, objs, fresh = {}, {}, {}, {}
    open_, tried = [], {}
    for fn, ins in todo:
        k = fresh[fn.addr] = key(fn, ins)
        hit = known.get(k)
        if isinstance(hit, list):
            L = lift(fn, ins, sym, tuple(hit[1]))
            done[fn.addr] = final(fn, L, hit[0])
            lifted[fn.addr] = (fn, L)
        else:  # a number: the styles that did not match
            tried[fn.addr] = set() if hit is None else set(known['tried'][hit])
            open_.append((fn, ins))
    result = {k: known[k] for k in fresh.values() if k in known}
    # translating and comparing run in worker processes (results in input order, so they are the same as
    # in one process); small runs (--show, samples) stay in this process
    jobs = build.jobs()
    pool = ProcessPoolExecutor(jobs, initializer=_winit, initargs=(names,)) \
        if jobs > 1 and len(open_) >= PAR_MIN else None
    if pool is None:
        _winit(names, m)

    def pmap(f, items):
        if pool is None:
            return list(map(f, items))
        return list(pool.map(f, items, chunksize=max(1, min(64, len(items) // (jobs * 4)))))

    try:
        for si, style in enumerate(styles):
            batch = []
            for fn, ins in open_:
                if repr(style) in tried[fn.addr]:
                    continue
                tried[fn.addr].add(repr(style))
                batch.append((fn, ins))
            units, now = [], {}
            for (fn, ins), r in zip(batch, pmap(_wtranslate, [(fn, style) for fn, _ins in batch])):
                if r is None:
                    continue
                now[fn.addr] = (ins, r[0])
                lifted.setdefault(fn.addr, (fn, None))  # the Lift object only for what matches (below)
                units += r[1]
            chunks = [(os.path.join(WORK, 'try_%02d_%03d.cpp' % (si, i)), c, bool(style[3]))
                      for i, c in enumerate(split_units(units))]
            objs = {}
            with ThreadPoolExecutor(max_workers=jobs) as tpool:
                paths = [o for o in tpool.map(compile_chunk, chunks) if o]
            if paths:
                for o, fs in zip(paths, pmap(check.parse_object, paths)):
                    for name, code, relocs, *_ in fs:
                        objs[name] = check.ObjFunc(name, code, relocs, o)
            n0 = len(done)
            judged = [(fn, [(ret, objs.get('V_%s_%010X' % (ret, fn.addr))) for ret in now[fn.addr][1]])
                      for fn, _ins in open_ if fn.addr in now]
            for (fn, cands), (ret, failed) in zip(judged, pmap(_wjudge, judged)):
                if tries is not None:
                    of_by = dict(cands)
                    tries += [(fn, si, r, of_by[r]) for r in failed]
                if ret is not None:
                    L = lift(fn, now[fn.addr][0], sym, style)
                    done[fn.addr] = final(fn, L, ret)
                    if lifted[fn.addr][1] is None:
                        lifted[fn.addr] = (fn, L)
                    result[fresh[fn.addr]] = [ret, list(style)]
            open_ = [(fn, ins) for fn, ins in open_ if fn.addr not in done]
            if verbose:
                print('style %-24s +%d' % (style, len(done) - n0), flush=True)
    finally:
        if pool is not None:
            pool.shutdown(cancel_futures=True)
    if cache:
        sets = result['tried'] = []
        for fn, _ins in open_:
            t = sorted(tried[fn.addr])
            if t not in sets:
                sets.append(t)
            result[fresh[fn.addr]] = sets.index(t)
        with open(CACHE, 'w') as f:
            json.dump(result, f)
    return done, lifted, objs


def why(tries, done, m, names):
    """group the closest attempt of every function that does not match by the kind of difference"""
    import collections
    import difflib
    import check
    import classify
    best = {}
    for fn, si, ret, of in tries:
        if fn.addr in done:
            continue
        issues = check.compare(fn, of, m, names)
        a, b = classify.tokens(fn, of, m, names, issues)
        na, nb = [classify._noframe(t) for t in a], [classify._noframe(t) for t in b]
        ca, cb = collections.Counter(na), collections.Counter(nb)
        moved = sum((ca - cb).values()) + sum((cb - ca).values())
        sm = difflib.SequenceMatcher(a=na, b=nb, autojunk=False)
        rank = (moved, len(na) + len(nb) - 2 * sum(x.size for x in sm.get_matching_blocks()), len(issues), si)
        if fn.addr not in best or rank < best[fn.addr][0]:
            best[fn.addr] = (rank, fn, ret, of, issues)
    rows = []
    for addr, (rank, fn, ret, of, issues) in best.items():
        rows.append(('%X %d %s' % (addr, rank[3], ret), *classify.classify(fn, of, m, names, issues)))
    classify.report(rows, {}, limit=60)
    with open(os.path.join(BUILD, 'lift_why.tsv'), 'w', newline='\n') as f:
        for n, cat, pats, tr in rows:
            f.write('\t'.join([n, cat, ' | '.join('%s -> %s' % p for p in pats), ' | '.join(sorted(tr))]) + '\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=32)
    ap.add_argument('--show', type=lambda v: int(v, 16))
    ap.add_argument('--style', type=int, default=0, help='index into STYLES for --show')
    ap.add_argument('--why', action='store_true', help='group what does not match by the kind of difference '
                    '(address, style and return type of the closest attempt; all in build/lift_why.tsv)')
    ap.add_argument('--styles', help='trial: only these indices into STYLES, e.g. 8,9,10')
    a = ap.parse_args()
    import capstone
    import check
    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    todo = []
    for f in funcs:
        if (a.show and f.addr != a.show) or (not a.show and (f.status != 'U' or not 0 < f.size <= a.max_size)):
            continue
        ins = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
        if sum(i.size for i in ins) == f.size:
            todo.append((f, ins))
    if a.show:
        done, lifted, objs = solve(todo, m, names, [STYLES[a.style]], cache=False)
        for f, ins in todo:
            try:
                L = Lift(f, ins, lambda x: names.get(x) or 'Fn_%010X' % x, STYLES[a.style])
            except Unsupported as e:
                print('not translated:', e)
                continue
            for ret in L.rets():
                print(L.code(ret, 'F', ''))
                of = objs.get('V_%s_%010X' % (ret, f.addr))
                print(check.compare(f, of, m, names) if of else 'does not compile')
        return
    tries = [] if a.why else None
    styles = [STYLES[int(i)] for i in a.styles.split(',')] if a.styles else STYLES
    done, lifted, objs = solve(todo, m, names, styles, cache=False, verbose=True, tries=tries)
    by = {}
    for f, _i in todo:
        k = next(s for s in (8, 16, 24, 32, 48, 64, 96, 128, 1 << 20) if f.size <= s)
        n = by.setdefault(k, [0, 0, 0])
        n[0] += 1
        n[1] += f.addr in lifted
        n[2] += f.addr in done
    print('size   open  translated  matching')
    for k, n in sorted(by.items()):
        print('%4d  %5d  %10d  %8d' % (k, *n))
    print('matching: %d functions, %d bytes' % (len(done), sum(f.size for f, _i in todo if f.addr in done)))
    if a.why:
        why(tries, done, m, names)


if __name__ == '__main__':
    main()
