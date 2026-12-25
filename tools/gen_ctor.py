r"""Write the C++ source of a straight-line function (constructors, destructors, reset functions: stores of
vtables, constants, zeros and argument copies into an object, calls to done functions) from the original's
machine code.

    .venv\Scripts\python tools\gen_ctor.py 0x71006E6208            print the source
    .venv\Scripts\python tools\gen_ctor.py 0x71006E6208 --write    write src/ctor/Ctor<addr>.cpp and set
                                                                   the csv Name (the status is left alone)
    .venv\Scripts\python tools\gen_ctor.py --survey out.tsv        every U function: generated or why not

The function has no conditional branch. Every register holds a symbolic value: a constant, the address of
data (`adrp` + `add`), an argument, an address inside an argument (`add x8, x0, #0x10`), a loaded value or
a call result. Stores and loads through x0 become members of a struct Obj<addr> (raw `At<T>(p, off)` where
the accesses overlap or are misaligned), other bases are raw accesses. Loads and calls are kept in their
original order, so the code is equivalent but rarely matches instruction for instruction: check it with
tools/equiv.py. Callees are declared through their symbol with the argument registers they read (lift.py
Arity); a call result is used where the original uses x0 / v0 afterwards. q registers are copied as two
u64 halves. Anything not understood raises Unsupported.
--any-callee also calls functions that are not decompiled yet (Fn_<addr>, resolved by address).
"""
import argparse
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig, regs_access, save_functions  # noqa: E402

import capstone  # noqa: E402

DONE = ('O', 'M', 'm', 'D', 'L', 'W')
GBASE = os.environ.get('GEN_CTOR_GBASE') != 'off'
GALIGN = os.environ.get('GEN_CTOR_GALIGN', 'fold')  # fold / all / atomic
GEP = os.environ.get('GEN_CTOR_GEP') == '1'  # `add x, x, x, lsl #k` as an array access
ANY_CALLEE = False
COND = re.compile(r'^(b\.|cbz|cbnz|tbz|tbnz)')
SAVED = re.compile(r'^([xw](19|2\d|30)|[dsq](8|9|1[0-5])|x29)$')
LOADS = {'ldr': None, 'ldur': None, 'ldrb': 1, 'ldurb': 1, 'ldrh': 2, 'ldurh': 2, 'ldrsw': -4, 'ldursw': -4,
         'ldrsb': -1, 'ldursb': -1, 'ldrsh': -2, 'ldursh': -2}
STORES = {'str': None, 'stur': None, 'strb': 1, 'sturb': 1, 'strh': 2, 'sturh': 2}
UT = {1: 'u8', 2: 'u16', 4: 'u32', 8: 'u64'}
FLAGSET = {'cmp', 'cmn', 'tst', 'ccmp', 'ccmn', 'fcmp', 'fcmpe', 'fccmp', 'fccmpe', 'adds', 'subs', 'ands', 'bics',
           'adcs', 'sbcs', 'negs', 'ngcs'}
ST = {1: 's8', 2: 's16', 4: 's32'}


class Unsupported(Exception):
    pass


class _State(tuple):
    """a walk state with the pending load-exclusive (GEN_CTOR_IRRED)"""


class JoinFlags:
    """flags that differ where branches meet: a condition becomes a variable set at the end of every arm when
    it is first needed"""
    def __init__(self, gen, arms, decls):
        self.gen, self.arms, self.decls, self.cache = gen, arms, decls, {}

    def get(self, cc):
        if cc in self.cache:
            return self.cache[cc]
        texts = []
        for lst, fl_ in self.arms:
            t = fl_.get(cc) if fl_ is not None else None
            if t is None:
                return None
            texts.append(t)
        g = self.gen
        pid = len(g.phis)
        n = 'm%d' % pid
        g.phis[pid] = {'name': n, 'ct': 'u32', 'arms': [], 'decls': self.decls, 'done': ('e', n, 'u32')}
        for (lst, _), t in zip(self.arms, texts):
            lst.append(('assign', n, ('e', '(u32)(%s)' % t, 'u32'), 'u32'))
        self.decls.append((n, 'u32'))
        self.cache[cc] = '%s != 0' % n
        return self.cache[cc]


class NotArgs(Unsupported):
    """stack slots taken as outgoing arguments that are read back: locals"""
    def __init__(self, offs):
        Unsupported.__init__(self, 'outgoing stack arguments')
        self.offs = offs


class FloatCalls(Unsupported):
    """calls whose result is read from x0 and from s0: they return floats; x0 after them is garbage"""
    def __init__(self, calls):
        Unsupported.__init__(self, 'call result read as an integer and as a float')
        self.calls = calls


def imm(s):
    return int(s.strip().lstrip('#'), 0)


def ops_of(i):
    return [o.strip() for o in re.split(r',(?![^\[]*\])', i.op_str)]


def rsize(r):
    return {'x': 8, 'w': 4, 'd': 8, 's': 4, 'h': 2, 'b': 1, 'q': 16}[r[0]]


def key(r):
    """register file slot: x0..x30 for w/x, v0..v31 for b/h/s/d/q"""
    if r in ('xzr', 'wzr', 'sp', 'wsp'):
        return r
    if r[0] in 'xw':
        return 'x' + r[1:]
    if r[0] in 'bhsdqv':
        return 'v' + re.match(r'[bhsdqv](\d+)', r).group(1)
    raise Unsupported('register %s' % r)


# values: ('c', int, bits, float?)  constant
#         ('a', addr)                 address of data
#         ('p', base, off)            base: 'self', 'aN' (pointer argument), 'vN' (loaded pointer)
#         ('arg', n)                  incoming integer argument n, not used as a pointer yet
#         ('farg', n)                 incoming float argument
#         ('e', text, ctype)          a named value (load, call result)
#         ('sp', off)                 the stack pointer
#         ('q', lo, hi)               a q register as two 64-bit halves
class Gen:
    def __init__(self, m, funcs, f, name=None):
        self.m, self.funcs, self.f = m, funcs, f
        self.byaddr = {x.addr: x for x in funcs}
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        code = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
        self.ins = list(md.disasm(code, f.addr))
        if len(self.ins) * 4 != f.size:
            raise Unsupported('undecodable')
        self.name = name
        self.retkind, self.retregs = ru_kind(f.addr) if RETUSE else (None, None)
        if PAIRU and not RETUSE:
            # without RETUSE the callers are still asked whether they read x0 and x1: a 16-byte result
            k_, u_ = ru_kind(f.addr)
            if k_ == 'int' and u_ and {'x0', 'x1'} <= {('x' + r_[1:]) for r_ in u_ if r_[0] in 'xw'}:
                self.retkind, self.retregs = k_, u_
        # RVOID: no caller tells whether x0 is our result; x0 left undefined by a join is not filled
        self.rvoid = RVOID and RETUSE and self.retkind is None
        # PAIRU: the callers read x0 and x1 as integers: a 16-byte result
        self.pairu = PAIRU and self.retkind == 'int' and bool(self.retregs) and \
            {'x0', 'x1'} <= {('x' + r_[1:]) for r_ in self.retregs if r_[0] in 'xw'}
        self.sargw = {}        # SARGW: stack argument n -> (size, signed) of its first load
        self.x0fill = False    # RVOID retried: x0 filled like the other registers after all
        if RETUSE == 2 and self.retkind is None:
            # no caller tells: what the returns themselves set last (x0 or s0 / d0), the same for all of them
            rk = callee_retkind(m, self.byaddr, f.addr)
            self.retkind, self.retregs = {'f32': ('float', {'s0'}), 'f64': ('float', {'d0'}),
                                          'int': ('int', {'x0'})}.get(rk, (None, None))
        self.undef = False     # registers undefined in an arm of a join are 0 there (retried after 'read before set')
        self.knownint = set()  # calls whose x0 a former attempt read (intcalls)
        self.intcalls = False  # loops do not carry v registers of calls whose x0 was read (retried after base = 0)
        self.shtails = False   # shared tails: a block both arms of a branch reach is written once, behind a label
        self.claimed = {}      # block -> [(state, assignments)] of the gotos to it while its branch is walked
        self.nlabel = 0
        self.regs = {'x%d' % n: ('arg', n) for n in range(8)}
        self.regs.update({'v%d' % n: ('farg', n) for n in range(8)})
        self.ptrargs = set()   # integer arguments used as a pointer
        self.argw = {}         # integer argument -> widest use
        self.fargs = {}        # float argument -> size
        self.stmts = []        # text or ('call', k)
        self.calls = []        # [sym, args, used?, ret kind]
        self.decls = {}
        self.globs = {}
        self.gbase = {}  # address -> (base, offset): the original reads it as [base register, #offset]
        self.gfold = set()  # addresses the original reads as [adrp page, #lo12]: aligned at least to the access
        self.access = {}       # self offset -> set of (size, kind)
        self.raccess = {}      # the same for the returned struct
        self.nvar = 0
        self.callret = {}      # register -> call index whose result it still holds
        self.ret = None
        self.setsince = set()  # registers set since the last call
        self.everset = set()   # registers set anywhere
        self.hfa = {}          # call -> how many float results are read
        self.hfatypes = set()
        self.flags = None      # condition code -> C++ condition, from the last compare
        self.ntmp = 0
        self.sretcalls = {}    # call -> where its result is built (x8)
        self.stackuse = []     # stack offsets loaded or stored
        self.stackst = []      # stores to the stack: (offset from the entry sp, offset from the sp then)
        self.stackld = set()   # stack offsets loaded
        self.uses_neon = False
        self.usesjunk = False
        self.junkcap = {}  # float calls whose x0 / x1 is read (GEN_CTOR_JUNK): {call: {n}}
        self.sjunk = {}    # calls after which s<n> is read as what the callee left (GEN_CTOR_FJUNK): {call: {n}}
        self.calladdr = {}     # call index -> callee address (direct calls)
        self.uncertain = False  # stores to the bottom of the frame right before an indirect call
        self.notargs = set()   # stack offsets that are locals after all (read back later)
        self.consumed = {}     # stack bytes taken as outgoing arguments
        self.pendstack = {}    # stores to the bottom of the frame since the last call: rel -> (value, size, list, stmt, off)
        self.sptaken = []      # stack offsets whose address is taken
        self.splo = 0          # lowest stack offset used (from the entry sp)
        self.sret = False      # x8: the address of the returned struct
        self.regs['x8'] = ('sretarg',)
        self.retslot, self.retdirty = set(), set()     # RETSPILL: stack slots holding our result address
        self.regs['sp'] = ('sp', 0)
        self.vlas = set()      # names of variable-size stack areas (GEN_CTOR_ALLOCA)
        self.exits = []        # returns: {'ret', 'x0', 'x0call'}
        self.tails = set()     # calls that are tail calls
        self.phis = {}         # values that differ where two branches meet
        self.walked = 0
        self.rendering = False
        self.multi = False
        self.intread = set()   # calls whose result is read from x0
        self.floatcalls = set()  # calls that return floats: x0 after them reads as 0
        self.forceint = set()  # calls whose x0 an instruction reads and whose v0.. only joins carry: integer results
        self.real = False      # an instruction (or branch) of the function is reading registers
        self.realint, self.realfloat = set(), set()  # calls whose x0 / v0.. such an instruction read
        self.saves = {}        # stack offset -> callee-saved register stored there
        self.pairs = set()     # calls whose result is read from x0 and x1
        self.loopmeta = []     # per loop: its id and whether a goto needs its labels
        self.loops = []        # the loop being walked: {'h', 'e', 'vars', 'breaks', 'entry', 'marks'}
        self.nlvar = 0
        self.dins = None

    def vdead(self, c):
        """v0.. after call c are left-overs, not its result"""
        return c in self.forceint or self.intcalls and (c in self.intread or c in self.knownint or self.calls[c][2] == 'sret')

    # ---- values
    def get(self, r, size=None):
        if r in ('xzr', 'wzr'):
            return ('c', 0, 64 if r == 'xzr' else 32, False)
        if r in ('sp', 'wsp'):
            return self.regs['sp']
        k = key(r)
        v = self.regs.get(k)
        if v is None and SAVEDZERO and re.match(r'v(8|9|1[0-5])$', k):
            # a callee-saved float register read before the function set it (the first round of a loop that
            # carries a value it only uses later, 0x7100123F50): 0, like an uninitialized local
            v = ('c', 0, 32 if r[0] == 's' else 64, True)
        if v is None:
            raise Unsupported('%s read before set' % r)
        if v[0] == 'phi':
            v = self.materialize(v[1])
        if k in self.callret and r[0] in 'xw' and self.callret[k] in self.floatcalls:
            if self.real and k == 'x0' and not FCX0_OK:
                # an instruction reads x0 of a call whose v0.. are read too: x0 as 0 would drop that compare
                # (`if (0x0u != 0x<type id>)` after a second type-id getter call, never taking the match path)
                raise Unsupported('x0 of a call with a float result read by an instruction (%s)' %
                                  self.calls[self.callret[k]][0])
            return self.fcx(self.callret[k], int(k[1:]), 64 if r[0] == 'x' else 32)
        if k in self.callret and r[0] in 'bhsdq' and self.callret[k] in self.forceint:
            return ('c', 0, 64 if r[0] in 'dq' else 32, True)  # left over from a call with an integer result
        if k in self.callret:
            c = self.callret[k]
            if self.real:
                (self.realint if r[0] in 'xw' else self.realfloat).add(c)
            if r[0] in 'xw':
                self.use_int(c)
                if k == 'x1':
                    if self.calls[c][2] == 'sret':
                        raise Unsupported('x1 after a call')
                    self.pairs.add(c)
            elif self.calls[c][2] == 'sret':
                raise Unsupported('a float result of a call that builds its result in memory')
            self.calls[c][2] = True
            if r[0] in 'bhsdq':
                # (a whole-register copy of an s result, mov vD.16b, vS.16b, reads its lane 0: the s result)
                kind = 's' if r[0] == 'q' and self.calls[c][3] in (None, 's') and QCOPY_S else r[0]
                if self.calls[c][3] not in (None, kind):
                    raise Unsupported('float result read as s and d (%s: %s after %s)' % (self.calls[c][0], r, self.calls[c][3]))
                self.calls[c][3] = kind
                self.hfa[c] = max(self.hfa.get(c, 0), int(k[1:]) + 1)
                if r[0] == 'd':
                    v = ('e', v[1], 'f64')
                    self.regs[k] = v
        if v[0] == 'sretarg':
            if r[0] != 'x':
                raise Unsupported('x8 read before set')
            # the address of the returned struct
            self.sret = True
            v = ('p', 'ret', 0)
            for kk, w in list(self.regs.items()):
                if w == ('sretarg',):
                    self.regs[kk] = v
        if v[0] == 'arg':
            self.argw[v[1]] = max(self.argw.get(v[1], 0), rsize(r))
        if v[0] == 'farg':
            self.fargs[v[1]] = max(self.fargs.get(v[1], 0), rsize(r))
        if v[0] == 'e' and v[2] == 'v4f':
            if r[0] == 'q':
                v = ('q', ('e', 'vgetq_lane_u64(vreinterpretq_u64_f32(%s), 0)' % v[1], 'u64'),
                     ('e', 'vgetq_lane_u64(vreinterpretq_u64_f32(%s), 1)' % v[1], 'u64'))
            elif r[0] == 's':
                v = ('e', 'vgetq_lane_f32(%s, 0)' % v[1], 'f32')
            elif r[0] == 'd':
                v = ('e', 'vgetq_lane_f64(vreinterpretq_f64_f32(%s), 0)' % v[1], 'f64')
            elif r[0] != 'v':
                raise Unsupported('vector read as %s' % r)
        if v[0] == 'q' and r[0] != 'q':
            v = v[1]
        if r[0] == 'w' and v[0] == 'c':
            v = ('c', v[1] & 0xFFFFFFFF, 32, v[3])
        elif r[0] == 's' and v[0] == 'c':
            v = ('c', v[1] & 0xFFFFFFFF, 32, v[3])
        elif r[0] == 'w' and v[0] in ('arg', 'e', 'p', 'a') and not (v[0] == 'e' and v[2] in ('u32', 'u16', 'u8')):
            v = ('e', '(u32)%s' % self.text(v, 'u64'), 'u32')
        return v

    def junk(self, r):
        """what the original leaves in argument register r (GEN_CTOR_JUNK): 0, or with the option the register
        as it is (no instruction writes it)"""
        if JUNK and re.match(r'[xsd][0-7]$', r):
            self.usesjunk = True
            return ('e', 'JUNK_%s(%s)' % (r[0].upper(), r[1:]), {'x': 'u64', 's': 'f32', 'd': 'f64'}[r[0]])
        return ('c', 0, 64 if r[0] in 'xd' else 32, r[0] in 'sd')

    def fcx(self, c, n, bits):
        """x<n> after call c that returns a float: 0, or with GEN_CTOR_JUNK what the callee left there (read
        right after the call)"""
        if not JUNK or n > 1:
            return ('c', 0, bits, False)
        self.usesjunk = True
        self.junkcap.setdefault(c, set()).add(n)
        if bits == 32:
            return ('e', '(u32)xj%d_%d' % (c, n), 'u32')
        return ('e', 'xj%d_%d' % (c, n), 'u64')

    def argget(self, r, keepphi=False):
        """an argument register; one this function never set on the way here (a callee that only passes it
        on, as far as Arity can tell) gets 0 (keepphi: a float the callee's mangled name declares, also when a
        join of it has a call result in one arm)"""
        v = self.regs.get(key(r))
        if v is None or r[0] in 'sd' and v[0] == 'phi' and not keepphi and self.callarm(v[1]):
            return self.junk(r)
        c = self.callret.get(key(r))
        if r[0] in 'sd' and c is not None and self.vdead(c):
            return self.junk(r)  # left over from a call with an integer result
        real, self.real = self.real, False  # argument registers Arity counts may be left-overs
        try:
            return self.get(r)
        finally:
            self.real = real

    def set(self, r, v):
        k = key(r)
        self.setsince.add(k)
        self.everset.add(k)
        self.callret.pop(k, None)
        if r[0] == 'w' and v[0] == 'c':
            v = ('c', v[1] & 0xFFFFFFFF, 32, v[3])
        self.regs[k] = v

    def base(self, r):
        """the value of a register used as a load / store base"""
        v = self.get(r)
        if v[0] == 'arg':
            n = v[1]
            self.ptrargs.add(n)
            v = ('p', 'self' if n == 0 else 'a%d' % n, 0)
            # every copy of the argument is the pointer now
            for k, w in list(self.regs.items()):
                if w == ('arg', n):
                    self.regs[k] = v
        elif v[0] == 'e' and re.match(r'[vrtmly]\d+$', v[1]) and v[2] in ('u64', 'ptr'):
            v = ('p', v[1], 0)
        elif v[0] == 'sretarg':
            self.sret = True
            v = ('p', 'ret', 0)
            for k, w in list(self.regs.items()):
                if w == ('sretarg',):
                    self.regs[k] = v
        if CONSTBASE and v[0] == 'c' and not v[3]:
            # a constant base (a null pointer on a path that faults in the original): hidden from the
            # compiler, which would take the access for undefined behaviour
            n = 't%d' % self.ntmp
            self.ntmp += 1
            self.stmts.append(('let', n, 'u64', '({ u64 z_ = 0x%X; __asm__("" : "+r"(z_)); z_; })' % (v[1] & (1 << 64) - 1)))
            v = ('p', n, 0)
        if v[0] not in ('p', 'a', 'sp'):
            raise Unsupported('base %s = %s' % (r, v))
        return v

    def glob(self, a):
        self.globs[a] = True
        return 'G_%010X' % a

    def text(self, v, want):
        """C++ text of a value as type `want`"""
        t, s = self.expr(v)
        return conv(s, t, want)

    def expr(self, v):
        """(ctype, text)"""
        if v[0] == 'c':
            if v[3]:
                if NANC:
                    f = struct.unpack('<f' if v[2] == 32 else '<d', struct.pack('<I' if v[2] == 32 else '<Q', v[1]))[0]
                    if f != f or f in (float('inf'), float('-inf')):     # by its bits
                        return ('f32', '__builtin_bit_cast(f32, 0x%Xu)' % v[1]) if v[2] == 32 else \
                            ('f64', '__builtin_bit_cast(f64, 0x%Xull)' % v[1])
                if v[2] == 32:
                    f = struct.unpack('<f', struct.pack('<I', v[1]))[0]
                    return 'f32', fl(f, 'f')
                f = struct.unpack('<d', struct.pack('<Q', v[1]))[0]
                return 'f64', fl(f, '')
            return ('u32' if v[2] <= 32 else 'u64'), ('0x%X' % v[1])
        if v[0] == 'a':
            return 'ptr', self.glob(v[1])
        if v[0] == 'sp':
            return 'ptr', '(frame + @SP%d@)' % v[1]
        if v[0] == 'p':
            b = v[1] if v[1] != 'ret' else '&ret'

            if v[2] == 0:
                # a variable holding an address is an integer
                return 'ptr', b if not re.match(r'[vrtmly]\d+$', b) else '(u8*)%s' % b
            return 'ptr', '(u8*)%s + 0x%X' % (b, v[2]) if v[2] > 0 else '(u8*)%s - 0x%X' % (b, -v[2])
        if v[0] == 'arg':
            if v[1] == 0:
                return 'ptr', 'self'
            return ('ptr' if v[1] in self.ptrargs else 'u64'), 'a%d' % v[1]
        if v[0] == 'farg':
            return ('f64' if self.fargs.get(v[1], 4) == 8 else 'f32'), 'f%d' % v[1]
        if v[0] == 'e':
            return v[2], v[1]
        if v[0] == 'phi':
            return self.expr(self.materialize(v[1]))
        raise Unsupported('value %s' % (v,))

    # ---- memory
    def addr(self, mem, post=None):
        """(base value, offset) of `[xN, #off]`, `[xN, #off]!` (pre-index) or `[xN], #post`; the base register
        is updated for the write-back forms"""
        mt = re.match(r'\[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\](!?)$', mem)
        if not mt:
            mt = re.match(r'\[(x\w+), ([wx]\w+)(?:, (.*))?\]$', mem)
            if not mt or post is not None:
                raise Unsupported('address %s' % mem)
            b = self.base(mt.group(1))
            ops_ = [mt.group(2)] + ([mt.group(3)] if mt.group(3) else [])
            if mt.group(3) and mt.group(3).startswith('lsl'):
                pass
            idx = self.operand(ops_, 0, 64) if not (mt.group(2)[0] == 'w' and not mt.group(3)) else self.ival(mt.group(2), 32)
            bt = self.expr(b)[1]
            n = 't%d' % self.ntmp
            self.ntmp += 1
            self.stmts.append(('let', n, 'u64', '(u64)(%s) + %s' % (bt, idx)))
            return ('p', n, 0)
        r = mt.group(1)
        if r == 'sp' and getattr(self, 'spvla', False):
            raise Unsupported('stack access below a variable-size area')
        b = self.base(r)
        off = int(mt.group(2) or '0', 0)
        loc = shift(b, off)
        # adrp + add (an address inside a page, not the page itself) and an offset: a member of one object
        # that the original addresses through its start; written as that object + offset, clang keeps the
        # base in one register as well (GEN_CTOR_GBASE=off: one global per address)
        if b[0] == 'a' and b[1] % 0x1000 and off and not mt.group(3) and post is None and GBASE:
            self.gbase.setdefault(loc[1], (b[1], off))
        if b[0] == 'a' and not b[1] % 0x1000 and off:
            self.gfold.add(loc[1])
        if mt.group(3):
            self.regs[key(r) if r != 'sp' else 'sp'] = loc
            self.callret.pop(key(r) if r != 'sp' else 'sp', None)
        if post is not None and re.match(r'x\d+$', post):
            # post-index by a register (st1 {vN.s}[k], [xB], xS): the base moves on by xS
            bt = self.expr(b)[1]
            n = 't%d' % self.ntmp
            self.ntmp += 1
            self.stmts.append(('let', n, 'u64', '(u64)(%s) + %s' % (bt, self.ival(post, 64))))
            self.regs[key(r)] = ('p', n, 0)
            self.callret.pop(key(r), None)
        elif post is not None:
            self.regs[key(r) if r != 'sp' else 'sp'] = shift(b, imm(post))
            self.callret.pop(key(r) if r != 'sp' else 'sp', None)
        if loc[0] == 'sp':
            self.splo = min(self.splo, loc[1])
        return loc

    def at(self, loc, size, kind):
        """C++ lvalue of `size` bytes at loc; kind: 'i' / 'f' / 'ptr' (what the value is)"""
        t = {('f', 4): 'f32', ('f', 8): 'f64', ('ptr', 8): 'void*'}.get((kind, size), UT[size])
        if loc[0] == 'p' and loc[1] == 'self':
            self.access.setdefault(loc[2], set()).add((size, t))
            return ('SELF', loc[2], size, t)
        if loc[0] == 'p' and loc[1] == 'ret':
            self.raccess.setdefault(loc[2], set()).add((size, t))
            return ('RET', loc[2], size, t)
        if loc[0] == 'sp':
            if loc[1] + size > 0:
                raise Unsupported('stack argument')
            self.stackuse.append(loc[1])
            return ('STACK', loc[1], size, t)
        if loc[0] == 'p':
            b = loc[1] if loc[1].startswith('a') else '(void*)%s' % loc[1]
            return 'At<%s>(%s, 0x%X)' % (t, b, loc[2]) if loc[2] >= 0 else 'At<%s>(%s, -0x%X)' % (t, b, -loc[2])
        if loc[0] == 'a':
            if loc[1] in self.gbase:
                base, off = self.gbase[loc[1]]
                return 'At<%s>(%s, %s)' % (t, self.glob(base), '0x%X' % off if off >= 0 else '-0x%X' % -off)
            return 'At<%s>(%s, 0)' % (t, self.glob(loc[1]))
        raise Unsupported('stack access')

    def store(self, v, loc, size):
        et = self.expr(v)[0]
        kind = 'f' if v[0] == 'c' and v[3] or et in ('f32', 'f64') else ('ptr' if et == 'ptr' and size == 8 else 'i')
        if v[0] == 'c' and v[3] and size != v[2] // 8:
            kind = 'i'
        lv = self.at(loc, size, kind)
        st = ('store', lv, v, size)
        if RETSPILL and loc[0] == 'sp':
            # our own result address spilled: a reload of the slot is that address again (see load)
            if v == ('p', 'ret', 0) and size == 8:
                self.retslot.add(loc[1])
            else:
                self.retdirty.update(range(loc[1], loc[1] + size))
        if loc[0] == 'sp':
            rel = loc[1] - self.regs['sp'][1]
            self.stackst.append((loc[1], rel))
            if 0 <= rel < 0x40:
                self.pendstack[rel] = (v, size, self.stmts, st, loc[1], kind)
        self.stmts.append(st)

    def load(self, r, loc, size, sign):
        kind = 'f' if r[0] in 'sd' else 'i'
        if loc[0] == 'sp' and loc[1] >= 0:
            # an incoming argument on the stack: the 9th integer argument and on, 8 bytes each
            if kind != 'i' or loc[1] % 8 or size > 8:
                raise Unsupported('stack argument')
            n = 8 + loc[1] // 8
            self.argw[n] = 8
            if SARGW:
                self.sargw.setdefault(n, (size, sign))  # the width the original reads it with first
            if size == 8:
                self.set(r, ('arg', n))
                return
            t = ST[size] if sign else UT[size]
            ct = 'u64' if r[0] == 'x' else 'u32'
            self.set(r, ('e', '(%s)(%s)(u64)a%d' % (ct, t, n), ct))
            return
        if RETSPILL and loc[0] == 'sp' and size == 8 and kind == 'i' and loc[1] in self.retslot and \
                not self.retdirty & set(range(loc[1], loc[1] + 8)):
            self.set(r, ('p', 'ret', 0))    # x8 reloaded before a call that builds our result (`br`)
            return
        lv = self.at(loc, size, kind)
        if loc[0] == 'sp':
            self.stackld.update(range(loc[1], loc[1] + size))
        n = 'v%d' % self.nvar
        self.nvar += 1
        t = {('f', 4): 'f32', ('f', 8): 'f64'}.get((kind, size), UT[size])
        if sign:
            t = ST[size]
        ct = t if kind == 'f' else ('u64' if r[0] == 'x' else 'u32')
        self.stmts.append(('load', n, ct, lv, t))
        self.set(r, ('e', n, ct))

    # ---- calls
    def sym(self, t):
        imp = plt(self.m).get(t - BASE)
        if imp is not None:
            if imp not in IMPORT_ARGS and import_args(imp) is None:
                raise Unsupported('import %s' % imp)
            return imp
        f = self.byaddr.get(t)
        if f is None or f.addr != t:
            raise Unsupported('call into %X' % t)
        if f.status not in DONE and not ANY_CALLEE:
            raise Unsupported('callee %s not done' % (f.name or '%X' % t))
        name = f.name if f.status in DONE and f.name else None
        if not name:
            name = 'Fn_%010X' % t
        return name

    def call(self, t, tail):
        """True: a tail call that became a call building our own result (x8 passed on) and a return"""
        forwarded = False
        s = self.sym(t)
        ar = IMPORT_ARGS[s] if s in IMPORT_ARGS else (self.sigargs(t) or arity_(t))
        if ar is None:
            raise Unsupported('arity of %X' % t)
        reads, more = ar if not isinstance(ar, list) else (set(ar), False)
        if LEFTF and more:
            # the callee may read more through calls of its own: float registers holding a value known here go
            # along, so the compiled code leaves what the original leaves (s0 on, without a gap)
            reads = set(reads)
            for n_ in range(8):
                v_ = self.regs.get('v%d' % n_)
                if v_ is None or not (v_[0] in ('e', 'phi') and v_[2] in ('f32', 'f64') or
                                      v_[0] == 'c' and v_[3] or v_[0] == 'farg'):
                    break
                mt_ = re.match(r'r(\d+)@\d+$', v_[1]) if v_[0] == 'e' and isinstance(v_[1], str) else None
                if mt_ and callee_retkind(self.m, self.byaddr, self.calladdr.get(int(mt_.group(1)), -1)) \
                        not in ('f32', 'f64'):
                    # what an earlier call left in vN, from a callee not known to return a float: passing it
                    # declares that call as returning floats and makes the compiled code read a register the
                    # original never sets (equiv: s0 = 0 / nan, original 3.14159)
                    break
                reads.add('s%d' % n_)
        # argument registers set for the call count too (a callee may pass them on where Arity cannot see)
        reads = set(reads) | {k for k in self.setsince if re.match(r'x[0-7]$', k)}
        if s not in IMPORT_ARGS and reads_x8(self.m, self.byaddr, t):
            sret = self.regs.get('x8')
            if sret in (('sretarg',), ('p', 'ret', 0)):
                # built where our own result goes: x8 passed on
                sret = ('p', 'ret', 0)
                self.sret = True
                for kk, w in list(self.regs.items()):
                    if w == ('sretarg',):
                        self.regs[kk] = sret
                if tail:
                    tail = False
                    forwarded = True
            elif sret is None or sret[0] not in ('p', 'sp') or 'x8' not in self.setsince:
                raise Unsupported('result of %X in memory at %s' % (t, sret))
        else:
            sret = None
        ni = max([int(r[1:]) + 1 for r in reads if r[0] == 'x'] or [0])
        nf = max([int(r[1:]) + 1 for r in reads if r[0] == 's'] or [0])
        args = []
        for n in range(ni):
            v = self.argget('x%d' % n)
            args.append(('i', v))
        keep = FSIG and s not in IMPORT_ARGS and self.sigargs(t) is not None or LEFTF and more
        for n in range(nf):
            w = self.regs.get('v%d' % n, ('',))
            wide = w[0] in ('e', 'phi') and w[2] == 'f64' or w[0] == 'c' and w[2] == 64 and w[3]
            v = self.argget(('d%d' if wide else 's%d') % n, keep)
            args.append(('f', v))
        args = self.stackargs(args, ni, tail, t)
        self.calladdr[len(self.calls)] = t
        k = len(self.calls)
        if sret is not None:
            if tail:
                raise Unsupported('tail call with a result in memory')
            self.sretcalls[k] = sret
            self.stmts.append(('sretcall', k))
            self.calls.append([s, args, 'sret', None])
            self.after_call(k)
            return forwarded
        self.calls.append([s, args, tail, None])
        self.stmts.append(('call', k))
        self.after_call(k)

    def tailtype(self, k):
        """the result type of a tail call: a float when the callee returns one in s0 / d0"""
        t = self.calladdr.get(k)
        r = callee_retkind(self.m, self.byaddr, t) if t is not None else None
        return r if r in ('f32', 'f64') else 'u64'

    def stackargs(self, args, ni, tail, t=None, nforce=None):
        """stores to the bottom of the frame since the last call are the call's 9th integer argument and on,
        as far as the callee t reads them (nforce: that many slots, for an indirect call)"""
        ps, self.pendstack = self.pendstack, {}
        n = nforce if nforce is not None else callee_stackargs(self.m, self.byaddr, t) if t is not None else 0
        if SPLOOP and 0 in ps and ps[0][4] <= -0x100000:
            n = max(n, 1)  # pushed below a variable-size area right before the call: a stack argument for sure
        if any(rel < 8 * n for rel in ps) or n:
            ps = {rel: x for rel, x in ps.items() if rel < 8 * n}
            if sorted(ps) != list(range(0, 8 * n, 8)):
                raise Unsupported('outgoing stack arguments')
        else:
            ps = {}
        ps = {rel: x for rel, x in ps.items() if x[4] not in self.notargs and
              not any(o in self.stackld for o in range(x[4], x[4] + x[1]))}
        if not ps:
            return args
        slots = sorted(ps)
        if any(rel % 8 or ps[rel][1] > 8 or ps[rel][5] == 'f' for rel in slots) or slots != list(range(0, 8 * len(slots), 8)):
            raise Unsupported('outgoing stack arguments')
        if tail:
            raise Unsupported('tail call with stack arguments')
        iargs = [a for a in args if a[0] == 'i']
        fargs = [a for a in args if a[0] == 'f']
        iargs += [('i', self.argget('x%d' % n)) for n in range(len(iargs), 8)]
        for rel in slots:
            v, size, lst, st, off, kind = ps[rel]
            for i_, x_ in enumerate(lst):
                if x_ is st:
                    del lst[i_]
                    break
            self.stackst = [x for x in self.stackst if x[0] != off]
            self.consumed.update({o: off for o in range(off, off + size)})
            iargs.append(('i', v))
        return iargs + fargs

    def after_call(self, k):
        pre, precall = dict(self.regs), dict(self.callret)
        self._after_call(k)
        t = self.calladdr.get(k)
        if FARITY and t is not None and self.calls[k][2] != 'sret':
            w = leaf_vwritten(self.m, self.byaddr, t)
            if w is not None:
                # a leaf callee that never writes vN: it holds what it held before the call
                for n in range(8):
                    r = 'v%d' % n
                    if r not in w and r in pre:
                        self.regs[r] = pre[r]
                        # still the result of the call that set it, if one did: reading it marks that call's
                        # result as used (else its `rN` is never declared)
                        if r in precall:
                            self.callret[r] = precall[r]
                        else:
                            self.callret.pop(r, None)

    def _after_call(self, k):
        self._after_call0(k)
        if FJUNK and JUNK:
            # s0..s7 after a call: what the callee left there, read right after the call (a float result too), so
            # a loop that carries one or a later read sees the original's value, not 0
            for n in range(8):
                if True:     # also a float result: right after the call the register holds it
                    self.callret.pop('v%d' % n, None)
                    self.sjunk.setdefault(k, set()).add(n)
                    self.regs['v%d' % n] = ('e', 'sj%d_%d' % (k, n), 'f32')
                    self.usesjunk = True

    def _after_call0(self, k):
        # caller-saved registers are gone
        for r in list(self.regs):
            if r != 'sp' and not SAVED.match(r.replace('v', 'd')):
                del self.regs[r]
        self.callret = {}
        self.regs['x0'] = ('e', 'r%d' % k, 'u64')
        self.regs['x1'] = ('e', 'y%d' % k, 'u64')  # the second half of a 16-byte result
        # float results: v0..v3 (a struct of up to four floats comes back in s0..s3)
        for n in range(4):
            self.regs['v%d' % n] = ('e', 'r%d@%d' % (k, n), 'f32')
        self.callret = {'x0': k, 'x1': k, 'v0': k, 'v1': k, 'v2': k, 'v3': k}
        t = self.calladdr.get(k)
        if t is not None and self.calls[k][2] != 'sret' and \
                callee_retkind(self.m, self.byaddr, t) == 'int':
            # the callee returns in x0 / w0 (a bool tested with tbz w0 included): v0..v3 hold nothing
            for r in ('v0', 'v1', 'v2', 'v3'):
                self.regs.pop(r, None)
                self.callret.pop(r, None)
        self.pendstack = {}
        if self.calls[k][2] == 'sret':
            # the result is in memory: x0 / x1 / v0.. hold nothing after the call
            for r in ('x0', 'x1', 'v0', 'v1', 'v2', 'v3'):
                self.regs.pop(r, None)
            self.callret = {}
        self.setsince = set()

    # ---- the walk
    def inside(self, t):
        return self.f.addr <= t < self.f.addr + self.f.size

    def succ(self, k):
        """successor instruction indices of instruction k (None: leaves the function)"""
        spins = getattr(self, 'spins', None)
        if spins and k in spins:
            return [spins[k][0]]  # a spin lock acquire: from its first load-exclusive straight to its exit
        i = self.ins[k]
        mn = i.mnemonic
        if mn == 'br' and k in self.switches:
            return sorted(set(self.switches[k]['targets']))
        if mn in ('ret', 'br'):
            return [None]
        nxt = k + 1 if k + 1 < len(self.ins) else None
        if mn == 'b' or COND.match(mn):
            t = imm(ops_of(i)[-1])
            if self.inside(t):
                t = self.idx[t]
            else:
                t = None
            return [t] if mn == 'b' else [t, nxt]
        return [nxt]

    def target(self, k):
        """index of the branch target of instruction k inside the function, else None"""
        i = self.ins[k]
        if i.mnemonic == 'b' or COND.match(i.mnemonic):
            t = imm(ops_of(i)[-1])
            if self.inside(t):
                return self.idx[t]
        return None

    def coldset(self):
        """instruction indices the original lays out as cold blocks (PGO): not reached from the entry when the
        taken side of forward conditional branches is ignored, and placed behind the last such instruction.
        GEN_CTOR_COLD=tail: everything behind the last exit; =off: none"""
        mode = os.environ.get('GEN_CTOR_COLD', 'reach')
        n = len(self.ins)
        if mode == 'off':
            return set()
        if mode == 'tail':
            ex = [k for k in range(n - 1) if self.succ(k) == [None] or (self.ins[k].mnemonic == 'b' and self.target(k) is None)]
            return set(range(ex[-1] + 1, n)) if ex else set()
        hot, work = set(), [0]
        while work:
            k = work.pop()
            if k is None or k in hot or k >= n:
                continue
            hot.add(k)
            s = self.succ(k)
            if COND.match(self.ins[k].mnemonic) and len(s) == 2 and s[0] is not None and s[0] > k:
                s = s[1:]
            work += s
        end = max(hot)
        cold = {k for k in range(n) if k not in hot and k > end}
        # `cbnz -> body; ret` at the entry: the early exit is what falls through, the body is not cold
        return cold if len(cold) < len(hot) else set()

    def coldmark(self, key):
        """marker for a cold statement list. GEN_CTOR_COLDMARK=warm: `// warm <n>` with n falling in the
        original's order of the cold blocks, so clang lays them out in that order (pgo.py); else `// cold`"""
        if os.environ.get('GEN_CTOR_COLDMARK', 'cold') != 'warm':
            return '// cold'
        start = self.coldlists[key]
        return '// warm %d' % sum(1 for v in self.coldlists.values() if v >= start)

    def find_spinlocks(self):
        """spin lock acquire loops (GEN_CTOR_SPINLOCK): {index of the first ldaxr: (index of the exit, indices of
        the other instructions on the uncontended path, lock register)}. The uncontended path is
        ldaxr wT, [xL] ... cb(n)z wT ... mov wV, #1 ... stlxr wS, wV, [xL] ... cb(n)z wS -> exit; the contended and
        retry paths must stay among themselves (loads, compares, branches, yield, calls of YieldThread /
        SleepThread, ldaxr / stlxr / clrex of the same lock) and leave only to the exit, reached from nowhere
        else, and nothing they or the exclusive pair write may be read behind the exit."""
        n = len(self.ins)
        pl = plt(self.m)
        yields = {BASE + p for p, nm in pl.items() if p is not None and nm and
                  ('YieldThread' in nm or 'SleepThread' in nm)}
        raw = [self.succ(k) for k in range(n)]
        preds = {k: set() for k in range(n)}
        for k in range(n):
            for t in raw[k]:
                if t is not None:
                    preds[t].add(k)
        pure = re.compile(r'^(mov|movz|movk|movn|adrp|add|sub|orr|and|eor|lsl|lsr|asr|ubfx|sbfx|ubfiz|sxtw|uxtw|ldr|ldur|'
                          r'ldrb|ldrh|ldrsw|ldp|fmov|movi)$')

        def mem_reg(op):
            mt = re.match(r'\[(x\d+)\]$', op.strip())
            return mt.group(1) if mt else None

        def touches(i, regs):
            rd, wr = self.regaccess(self.idx[i.address])
            return bool((rd | wr) & regs)

        out = {}
        dbg = os.environ.get('GEN_CTOR_SPINDEBUG') == '1'
        for e, i in enumerate(self.ins):
            if i.mnemonic != 'ldaxr':
                continue
            o = ops_of(i)
            lreg = mem_reg(o[1]) if len(o) == 2 else None
            if lreg is None or not o[0].startswith('w'):
                continue
            wt = key(o[0])
            hoist, k = [], e + 1
            ok = True
            # up to the test of the loaded value
            while k < n:
                j = self.ins[k]
                mn, oj = j.mnemonic, ops_of(j)
                if mn in ('cbz', 'cbnz') and key(oj[0]) == wt:
                    break
                if not pure.match(mn) or touches(j, {wt, key(lreg)}) and not mn.startswith('ld'):
                    ok = False
                    break
                rd_, wr_ = self.regaccess(k)
                if wr_ & {wt, key(lreg)}:
                    ok = False
                    break
                hoist.append(k)
                k += 1
            if not ok or k >= n:
                continue
            c1, c1k = self.ins[k], k
            t1 = self.target(k)
            if t1 is None:
                continue
            free, contended = (t1, k + 1) if c1.mnemonic == 'cbz' else (k + 1, t1)
            # the store of 1 and its test
            k, wv, ws, sreg = free, None, None, lreg
            seen = set()
            while k is not None and k < n and k not in seen:
                seen.add(k)
                j = self.ins[k]
                mn, oj = j.mnemonic, ops_of(j)
                if mn == 'b' and self.target(k) is not None:
                    k = self.target(k)
                    continue
                if mn in ('mov', 'movz') and len(oj) == 2 and oj[1] in ('#1', '#0x1') and oj[0].startswith('w') and wv is None:
                    wv = key(oj[0])
                    k += 1
                    continue
                if mn == 'stlxr' and len(oj) == 3 and key(oj[1]) == wv and \
                        (mem_reg(oj[2]) == lreg or EXCLANY and mem_reg(oj[2]) is not None):
                    # EXCLANY: the store's address register may hold the same address computed again
                    ws, sreg = key(oj[0]), mem_reg(oj[2])
                    k += 1
                    break
                if not pure.match(mn) or mn.startswith('ld') and touches(j, {wt}):
                    ok = False
                    break
                rd_, wr_ = self.regaccess(k)
                if wr_ & {wt, key(lreg)} or wv is not None and wr_ & {wv}:
                    ok = False
                    break
                hoist.append(k)
                k += 1
            if not ok or ws is None or k >= n:
                continue
            j = self.ins[k]
            if j.mnemonic not in ('cbz', 'cbnz') or key(ops_of(j)[0]) != ws or self.target(k) is None:
                continue
            exit_, retry = (self.target(k), k + 1) if j.mnemonic == 'cbz' else (k + 1, self.target(k))
            fast = {e, c1k} | set(hoist) | set(seen) | {k}
            # the contended / retry part: closed, leaves only to the exit, calls only the yields
            region, work, called = set(), [contended, retry], False
            while work and ok:
                x = work.pop()
                if x is None:
                    ok = False
                    break
                if x == exit_ or x in region:
                    continue
                region.add(x)
                jx = self.ins[x]
                mn, ox = jx.mnemonic, ops_of(jx)
                if mn == 'bl':
                    if imm(ox[0]) not in yields:
                        ok = False
                        break
                    called = True
                elif mn in ('ldaxr', 'ldxr', 'stlxr', 'stxr'):
                    if mem_reg(ox[-1]) not in (lreg, sreg):
                        ok = False
                        break
                elif not (pure.match(mn) or mn in ('cmp', 'cmn', 'tst', 'clrex', 'yield', 'b', 'cbz', 'cbnz', 'tbz',
                                                    'tbnz', 'csel', 'cset', 'csinc', 'neg', 'nop') or COND.match(mn)):
                    ok = False
                    break
                work.extend(raw[x])
            if not ok or not called:
                if dbg:
                    print('spin %X: region ok=%s called=%s' % (i.address, ok, called), file=sys.stderr)
                continue
            inner = (region | fast) - {e}
            if any(p_ not in inner and p_ != e for x in inner for p_ in preds[x]):
                if dbg:
                    print('spin %X: entered from %s' % (i.address, sorted(hex(self.ins[p_].address) for x in inner
                          for p_ in preds[x] if p_ not in inner and p_ != e)), file=sys.stderr)
                continue  # reached from outside the lock
            # the region may reuse the first try's address register only when its own exclusive pair goes
            # through the other one (and then that register is dead behind the exit, see below)
            exregs = {mem_reg(ops_of(self.ins[x])[-1]) for x in region
                      if self.ins[x].mnemonic in ('ldaxr', 'ldxr', 'stlxr', 'stxr')}
            wr_reg = set()
            for x in region:
                wr_reg |= self.regaccess(x)[1]
            if wr_reg & {key(r_) for r_ in exregs}:
                if dbg:
                    print('spin %X: the region writes its lock address' % i.address, file=sys.stderr)
                continue
            # nothing the lock code writes (but the moved instructions) is read behind the exit: the callee-saved
            # registers and the exclusive pair's; the other caller-saved ones are gone after the helper call anyway
            written = set()
            for x in (region | fast) - set(hoist):
                written |= {r_ for r_ in self.regaccess(x)[1] if SAVED.match(r_.replace('v', 'd'))}
            written |= {wt, ws, wv}
            written.discard('sp')
            live, stack, vis = False, [(exit_, frozenset(written))], set()
            while stack and not live:
                x, regs = stack.pop()
                if x is None or not regs or (x, regs) in vis:
                    continue
                vis.add((x, regs))
                rd_, wr_ = self.regaccess(x)
                if rd_ & regs:
                    live = True
                    break
                for t in raw[x]:
                    stack.append((t, regs - wr_))
            if live:
                if dbg:
                    print('spin %X: live behind the exit %X' % (i.address, self.ins[x].address), file=sys.stderr)
                continue
            out[e] = (exit_, hoist, lreg)
        return out

    def spincall(self, lreg):
        """the spin lock acquire as a call of the inline helper (GEN_CTOR_SPINLOCK)"""
        v = self.argget(lreg)
        k = len(self.calls)
        self.calls.append([SPIN_SYM, [('i', v)], False, None])
        self.stmts.append(('call', k))
        self.after_call(k)
        # it returns nothing: x0 / x1 / v0.. hold what the yields left, not a result
        for r in ('x0', 'x1', 'v0', 'v1', 'v2', 'v3'):
            self.regs.pop(r, None)
            self.callret.pop(r, None)

    def postdoms(self):
        """control flow: natural loops (by dominators) and post-dominators with every loop collapsed"""
        n = len(self.ins)
        self.idx = {i.address: k for k, i in enumerate(self.ins)}
        self.switches = {}
        self.swskip = set()
        self.jtargets = {imm(ops_of(i)[-1]) for i in self.ins if i.mnemonic == 'b' or COND.match(i.mnemonic)}
        swadr = set()
        for k, i in enumerate(self.ins):
            if i.mnemonic == 'br':
                sw = self.find_switch(k)
                if sw is not None:
                    self.switches[k] = sw
                    swadr.add(sw['adr'])
        for k, i in enumerate(self.ins):
            if i.mnemonic == 'adr' and self.inside(imm(ops_of(i)[1])) and k not in swadr:
                raise Unsupported('jump table')
        self.spins = {}
        if SPINLOCK:
            self.spins = self.find_spinlocks()
        succ = [self.succ(k) for k in range(n)]
        # reachable nodes in reverse post order
        seen, order, stack = set(), [], [(0, iter(succ[0]))]
        seen.add(0)
        while stack:
            k, it = stack[-1]
            for t in it:
                if t is not None and t not in seen:
                    seen.add(t)
                    stack.append((t, iter(succ[t])))
                    break
            else:
                order.append(k)
                stack.pop()
        rpo = order[::-1]
        pos = {k: i for i, k in enumerate(rpo)}
        self.rpopos = pos
        preds = {k: [] for k in rpo}
        for k in rpo:
            for t in succ[k]:
                if t is not None:
                    preds[t].append(k)
        # dominators (Cooper, Harvey, Kennedy)
        idom = {0: 0}
        changed = True
        while changed:
            changed = False
            for k in rpo[1:]:
                ps = [q for q in preds[k] if q in idom]
                d = ps[0]
                for q in ps[1:]:
                    a_, b_ = d, q
                    while a_ != b_:
                        while pos[a_] > pos[b_]:
                            a_ = idom[a_]
                        while pos[b_] > pos[a_]:
                            b_ = idom[b_]
                    d = a_
                if idom.get(k) != d:
                    idom[k] = d
                    changed = True

        def dom(a_, b_):
            while True:
                if a_ == b_:
                    return True
                if b_ == 0:
                    return False
                b_ = idom[b_]
        # back edges and natural loops
        self.loopof, self.inloop = {}, {}
        body, irrh = {}, set()
        for k in rpo:
            for t in succ[k]:
                if t is None or pos[t] > pos[k]:
                    continue
                if not dom(t, k):
                    if not IRRED:
                        raise Unsupported('irreducible control flow')
                    # a cycle with a second entry: a loop at t made of the nodes on paths t -> k; the walk
                    # from another entry copies that part of the body in front of the loop (node splitting)
                    fw, work = {t}, [t]
                    while work:
                        x = work.pop()
                        for y in succ[x]:
                            if y is not None and y != t and y not in fw:
                                fw.add(y)
                                work.append(y)
                    bw, work = {k}, [k]
                    while work:
                        x = work.pop()
                        for y in preds[x]:
                            if y != t and y not in bw:
                                bw.add(y)
                                work.append(y)
                    b = body.setdefault(t, {t})
                    b |= (fw & bw) | {k}
                    irrh.add(t)
                    continue
                b = body.setdefault(t, {t})
                work = [k]
                while work:
                    x = work.pop()
                    if x not in b:
                        b.add(x)
                        work.extend(preds[x])
        if irrh:
            # a loop made for a cycle with a second entry takes in every loop it meets whose header is in it
            changed = True
            while changed:
                changed = False
                for h in irrh:
                    for h2 in list(body):
                        if h2 != h and h2 in body[h] and not body[h2] <= body[h]:
                            body[h] |= body[h2]
                            changed = True
        # nesting: every loop body holds the bodies of the loops in it, or they do not meet
        hs = sorted(body, key=lambda h: len(body[h]))
        self.parent = {}
        for n_, h in enumerate(hs):
            outer = [h2 for h2 in hs[n_ + 1:] if h in body[h2]]
            for h2 in hs:
                if h2 != h and body[h] & body[h2] and not (body[h] <= body[h2] or body[h2] <= body[h]):
                    raise Unsupported('loops that overlap')
            self.parent[h] = outer[0] if outer else None
            self.loopof[h] = body[h]
        for h in reversed(hs):  # innermost last
            for k in body[h]:
                self.inloop[k] = h
        self.exitbit = 1 << n
        self.succs = succ
        self.pdmemo = {}
        sys.setrecursionlimit(max(10000, (64 if DEEP else 8) * n))
        self.liveness(rpo, succ)

    def reaching_table(self, k, treg):
        """{address} when every definition of treg reaching instruction k is the same adrp + add pair (the
        table base kept in a callee-saved register), else set()"""
        n = len(self.ins)
        preds = {}
        for j, i in enumerate(self.ins):
            mn = i.mnemonic
            if mn in ('ret', 'br'):
                continue
            ss = []
            if mn == 'b' or COND.match(mn):
                t = imm(ops_of(i)[-1])
                if self.inside(t):
                    ss.append(self.idx[t])
            if mn != 'b' and j + 1 < n:
                ss.append(j + 1)
            for t in ss:
                preds.setdefault(t, []).append(j)
        # (j, register): a definition `mov treg, xN` (the base copied back from another callee-saved register)
        # is followed into xN's definitions
        vals, seen, work = set(), set(), [(j, treg) for j in preds.get(k, [])]
        while work:
            j, r = work.pop()
            if (j, r) in seen:
                continue
            seen.add((j, r))
            i = self.ins[j]
            if key(r) in self.regaccess(j)[1]:
                o = ops_of(i)
                if i.mnemonic == 'add' and o[0] == r and o[1] == r and o[2].startswith('#') and j > 0 \
                        and self.ins[j - 1].mnemonic == 'adrp' and ops_of(self.ins[j - 1])[0] == r:
                    vals.add(imm(ops_of(self.ins[j - 1])[1]) + imm(o[2]))
                    continue
                if i.mnemonic == 'mov' and len(o) == 2 and o[0] == r and re.match(r'x(1[9]|2[0-8])$', o[1]):
                    work.extend((p_, o[1]) for p_ in preds.get(j, []))
                    continue
                return set()
            if j == 0:
                return set()  # reaches the entry: the register is an argument or callee-saved garbage
            work.extend((p_, r) for p_ in preds.get(j, []))
        return vals if len(vals) == 1 else set()

    def find_switch(self, k):
        """a jump table at br k: cmp wI, #n; b.hi default; adr xA, base; ldrb/ldrh wB, [xT, xI(, lsl #1)];
        add xR, xA, xB, lsl #2; br xR (in some order): {'idx', 'targets', 'adr', 'cmp', 'bhi'} or refuse"""
        reg = ops_of(self.ins[k])[0]
        adr = ld = add = None
        for j in range(k - 1, max(-1, k - 10), -1):
            i = self.ins[j]
            if COND.match(i.mnemonic) or i.mnemonic in ('b', 'bl', 'blr', 'br', 'ret'):
                break
            o = ops_of(i)
            if i.mnemonic == 'add' and add is None and o[0] == reg and len(o) == 4 and o[3] in ('lsl #2', 'uxtw #2', 'sxtw #2'):
                add = (j, o)
            elif i.mnemonic in ('ldrb', 'ldrh') and ld is None and add is not None and key(o[0]) == key(add[1][2]):
                ld = (j, i.mnemonic, i.op_str)
            elif i.mnemonic == 'adr' and adr is None and add is not None and key(o[0]) == key(add[1][1]):
                adr = (j, imm(o[1]))
        if add is None and adr is None:
            return None  # an indirect tail call
        if not (adr and ld and add):
            raise Unsupported('jump table')
        mt = re.search(r'\[(x\d+), (x\d+)(, lsl #1)?\]', ld[2])
        if not mt or (ld[1] == 'ldrh') != bool(mt.group(3)):
            raise Unsupported('jump table')
        treg, ireg = mt.group(1), mt.group(2)
        # the table: adrp + add of the base register, the nearest write before the load in straight-line
        # code, else the only such pair in the function
        vals = set()
        for j in range(ld[0] - 1, max(-1, ld[0] - 12), -1):
            i = self.ins[j]
            if i.mnemonic in ('b', 'bl', 'blr', 'br', 'ret') or COND.match(i.mnemonic) or self.ins[j + 1].address in self.jtargets:
                break
            if key(treg) in self.regaccess(j)[1]:
                o = ops_of(i)
                if i.mnemonic == 'adr':
                    vals.add(imm(o[1]))
                    break
                if i.mnemonic == 'add' and o[1] == treg and o[2].startswith('#') and j > 0 \
                        and self.ins[j - 1].mnemonic == 'adrp' and ops_of(self.ins[j - 1])[0] == treg:
                    vals.add(imm(ops_of(self.ins[j - 1])[1]) + imm(o[2]))
                    break
                raise Unsupported('jump table')
        if not vals:
            vals = self.reaching_table(ld[0], treg)
        for j, i in enumerate(self.ins if not vals else []):
            o = ops_of(i)
            if i.mnemonic == 'adrp' and o[0] == treg and j + 1 < len(self.ins):
                n_ = self.ins[j + 1]
                on = ops_of(n_)
                if n_.mnemonic == 'add' and on[0] == treg and on[1] == treg and on[2].startswith('#'):
                    vals.add(imm(o[1]) + imm(on[2]))
                else:
                    raise Unsupported('jump table')
            elif o and o[0] in (treg, 'w' + treg[1:]) and j != ld[0] and i.mnemonic not in ('cmp', 'cmn', 'tst') \
                    and not i.mnemonic.startswith('st') and not (i.mnemonic == 'add' and j > 0 and self.ins[j - 1].mnemonic == 'adrp') \
                    and not (i.mnemonic in ('ldp', 'ldr') and '[sp' in i.op_str):
                # (the restore of the callee-saved register in an epilogue does not count)
                raise Unsupported('jump table')
        if len(vals) != 1:
            raise Unsupported('jump table')
        table = vals.pop()
        # the bound: cmp wI, #n and b.hi before the table load
        n = bhi = cmp = None
        creg = ireg
        lo = min(adr[0], ld[0], add[0])
        other = None  # cmp wJ, #n of a register that a mov copies into the index afterwards
        for j in range(lo - 1, max(-1, lo - 24), -1):
            i = self.ins[j]
            o = ops_of(i)
            if i.mnemonic in ('b.hi', 'b.ls') and bhi is None:
                bhi = j  # b.ls: the table is the target, the default falls through
            elif i.mnemonic == 'cmp' and bhi is not None and key(o[0]) == key(creg) and o[1].startswith('#'):
                n, cmp = imm(o[1]) + 1, j
                break
            elif i.mnemonic == 'cmp' and bhi is not None and o[1].startswith('#') and other is None:
                other = (key(o[0]), imm(o[1]) + 1, j)
            elif (i.mnemonic == 'mov' and key(o[0]) == key(creg) and o[0][0] == 'w' and o[1][0] == 'w') or (
                    NANC and i.mnemonic == 'and' and len(o) == 3 and key(o[0]) == key(creg) and o[1][0] == 'x'
                    and o[2] == '#0xffffffff'):     # and x8, x26, #0xffffffff: the zero extension too
                creg = o[1]  # mov w8, w9: the zero extension of the index
                if other is not None and other[0] == key(creg):
                    n, cmp = other[1], other[2]
                    break
            elif NANC and bhi is None and i.mnemonic == 'and' and len(o) == 3 and key(o[0]) == key(creg) \
                    and o[2].startswith('#') and imm(o[2]) & (imm(o[2]) + 1) == 0 and imm(o[2]) < 512:
                n, cmp = imm(o[2]) + 1, j     # and w28, w8, #3: the mask is the bound
                break
            elif key(creg) in self.regaccess(j)[1]:
                break
        w = 1 if ld[1] == 'ldrb' else 2
        if n is None and JTBOOL:
            # index = a | b << k with a and b loaded by ldrb (bools): 2^(k+1) entries
            for j in range(lo - 1, max(-1, lo - 16), -1):
                i = self.ins[j]
                if COND.match(i.mnemonic) or i.mnemonic in ('b', 'bl', 'blr', 'br', 'ret'):
                    break
                if key(ireg) not in self.regaccess(j)[1]:
                    continue
                o = ops_of(i)
                mt = re.match(r'lsl #(\d+)$', o[3]) if i.mnemonic == 'orr' and len(o) == 4 else None
                if mt:
                    srcs, found = {key(o[1]), key(o[2])}, set()
                    for j2 in range(j - 1, max(-1, j - 16), -1):
                        i2 = self.ins[j2]
                        if COND.match(i2.mnemonic) or i2.mnemonic in ('b', 'bl', 'blr', 'br', 'ret'):
                            break
                        ws = self.regaccess(j2)[1] & (srcs - found)
                        if ws:
                            if i2.mnemonic != 'ldrb':
                                break
                            found |= ws
                    if found == srcs and int(mt.group(1)) <= 3:
                        n = 1 << (int(mt.group(1)) + 1)
                break
        if n is None and JTSCAN:
            # no bound in the code (the index comes from a small range): the entries up to the first one
            # that is no instruction of this function, or up to another table of the function
            others = set()
            for j_, i_ in enumerate(self.ins):
                o_ = ops_of(i_)
                if i_.mnemonic == 'adrp' and j_ + 1 < len(self.ins) and self.ins[j_ + 1].mnemonic == 'add':
                    on_ = ops_of(self.ins[j_ + 1])
                    if on_[1] == o_[0] and on_[2].startswith('#'):
                        others.add(imm(o_[1]) + imm(on_[2]))
            n = 0
            while n < 256 and not (n and table + n * w in others):
                e = int.from_bytes(bytes(self.m.image[table - BASE + n * w:table - BASE + n * w + w]), 'little')
                t = adr[1] + 4 * e
                if not self.inside(t) or t not in self.idx:
                    break
                n += 1
            n = n or None
        if n is None or n > 512:
            raise Unsupported('jump table without a bound')
        raw = bytes(self.m.image[table - BASE:table - BASE + n * w])
        targets = []
        for v in range(n):
            e = int.from_bytes(raw[v * w:v * w + w], 'little')
            t = adr[1] + 4 * e
            if not self.inside(t) or t not in self.idx:
                raise Unsupported('jump table target outside')
            targets.append(self.idx[t])
        self.swskip |= {adr[0], ld[0], add[0]}
        return {'idx': ireg, 'targets': targets, 'adr': adr[0], 'cmp': cmp, 'bhi': bhi}

    def pd(self, c, k):
        """post-dominators of k inside loop c (None: the function); the next round of c and its exits end
        the walk; a loop in c stands for the whole loop (k == c: the body of c)"""
        m_ = self.pdmemo.get((c, k))
        if m_ is not None:
            return m_
        b = self.loopof[c] if c is not None else None
        if k in self.loopof and k != c:
            ts = [t for x in self.loopof[k] for t in self.succs[x] if t is None or t not in self.loopof[k]]
        else:
            ts = self.succs[k]
        s_ = None
        for t in ts:
            if t is None or b is not None and (t == c or t not in b):
                x = self.exitbit
            else:
                x = self.pd(c, t)
            s_ = x if s_ is None else s_ & x
        r = (1 << k) | (s_ if s_ is not None else self.exitbit)
        self.pdmemo[(c, k)] = r
        return r

    def detail(self):
        if self.dins is None:
            md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
            md.detail = True
            code = bytes(self.m.image[self.f.addr - BASE:self.f.addr - BASE + self.f.size])
            self.dins = list(md.disasm(code, self.f.addr))
        return self.dins

    def sigargs(self, t):
        """argument registers of callee t from its mangled name (GEN_CTOR_SIGS): free functions,
        constructors, destructors and member functions (with this); None: unknown"""
        if not SIGS:
            return None
        f = self.byaddr.get(t)
        if f is None or f.addr != t or not f.name or not f.name.startswith('_Z') or f.status not in DONE:
            return None
        return demangled_args(f.name)

    def callreads(self, t):
        s_ = plt(self.m).get(t - BASE)
        ar = IMPORT_ARGS.get(s_) if s_ is not None else self.sigargs(t)
        if ar is None:
            try:
                ar = arity_(t)
            except Exception:  # noqa: BLE001
                ar = None
        if ar is None:
            return {'x%d' % n for n in range(8)} | {'v%d' % n for n in range(8)}
        reads = ar if isinstance(ar, list) else ar[0]
        out = set()
        for r in reads:
            # call() passes every register below the highest one read
            mt = re.match(r'([xws])(\d+)$', r)
            if mt:
                out |= {('x%d' if mt.group(1) in 'xw' else 'v%d') % n for n in range(int(mt.group(2)) + 1)}
        return out

    def icallreads(self, k):
        """argument registers an indirect call at k reads (GEN_CTOR_ILIVE): x0 and those written by the
        instructions before it, back to the previous call (along the fall-through), as icall() passes them"""
        out = {'x0'}
        j = k - 1
        while j >= 0 and k - j <= 48:
            i = self.ins[j]
            if i.mnemonic in ('bl', 'blr') or i.mnemonic in ('b', 'br', 'ret'):
                break
            for x in re.findall(r'\b([wxsdqv])([0-7])\b', i.op_str.split(',')[0]):
                out.add(('x%s' if x[0] in 'wx' else 'v%s') % x[1])
            if i.mnemonic in ('ldp', 'ldnp') or i.mnemonic.startswith('ldp'):
                for x in re.findall(r'\b([wxsdq])([0-7])\b', ','.join(ops_of(i)[:2])):
                    out.add(('x%s' if x[0] in 'wx' else 'v%s') % x[1])
            j -= 1
        return out

    def regaccess(self, k):
        """(slots read, slots written) by instruction k"""
        i = self.detail()[k]
        mn = i.mnemonic
        o = ops_of(i)
        clobber = {'x%d' % n for n in range(19)} | {'v%d' % n for n in list(range(8)) + list(range(16, 32))}
        if mn == 'ret':
            return set(), set()  # results: see loop()
        if mn in ('bl', 'b') and not (mn == 'b' and self.inside(imm(o[0]))):
            return self.callreads(imm(o[0])), (clobber if mn == 'bl' else set())
        if mn == 'br' and k in self.switches:
            return {key(o[0])}, set()
        if mn in ('blr', 'br') and ICALL_LIVE:
            return self.icallreads(k) | {key(o[0])}, (clobber if mn == 'blr' else set())
        if mn in ('blr', 'br'):
            return {'x%d' % n for n in range(8)} | {'v%d' % n for n in range(8)} | {key(o[0])}, \
                (clobber if mn == 'blr' else set())
        rd, wr = set(), set()
        for regs, out in ((regs_access(i)[0], rd), (regs_access(i)[1], wr)):
            for r in regs:
                n = {'fp': 'x29', 'lr': 'x30'}.get(i.reg_name(r), i.reg_name(r))
                if n in ('sp', 'wsp'):
                    out.add('sp')
                    continue
                try:
                    out.add(key(n))
                except Unsupported:
                    pass
        if mn in ('cmp', 'cmn', 'tst', 'ccmp', 'ccmn', 'fcmp', 'fcmpe', 'fccmp', 'fccmpe') or mn.startswith('st'):
            # capstone counts the first operand as written
            ops = set()
            for x in re.findall(r'\b([wxbhsdqv]\d+|sp|wsp)\b', i.op_str):
                ops.add('sp' if x in ('sp', 'wsp') else key(x))
            rd |= ops
            wr = set()
            mt = re.search(r'\[(\w+)[^\]]*\]!|\[(\w+)\], #', i.op_str)
            if mt:
                b = mt.group(1) or mt.group(2)
                wr.add('sp' if b == 'sp' else key(b))
            if mn.startswith('stx') or mn.startswith('stlx'):
                wr.add(key(o[0]))
                rd.discard(key(o[0]))
        return rd, wr

    def liveness(self, rpo, succ):
        acc = {k: self.regaccess(k) for k in rpo}
        live = {k: set() for k in rpo}
        changed = True
        while changed:
            changed = False
            for k in reversed(rpo):
                out = set()
                for t in succ[k]:
                    if t is not None:
                        out |= live[t]
                rd, wr = acc[k]
                new = rd | (out - wr)
                if new != live[k]:
                    live[k] = new
                    changed = True
        self.livein = live

    def ctx(self):
        return self.loops[-1]['h'] if self.loops else None

    def nearest(self, c, k):
        """the nearest post-dominator of k in loop c (the one with the most post-dominators of its own)"""
        x = self.pd(c, k) & ~(1 << k) & ~self.exitbit
        best, bn = None, -1
        while x:
            j = (x & -x).bit_length() - 1
            x &= x - 1
            n_ = bin(self.pd(c, j)).count('1')
            if n_ > bn:
                best, bn = j, n_
        return best

    def kctx(self, k):
        """the loop whose post-dominators structure k: the innermost walked loop holding k"""
        c = self.ctx()
        while c is not None and k not in self.loopof[c]:
            c = self.parent[c]
        return c

    def ipdom(self, k):
        return self.nearest(self.kctx(k), k)

    def state(self):
        s = (dict(self.regs), dict(self.callret), set(self.setsince), set(self.everset), self.flags)
        if IRRED or SPLOOP:  # the pending load-exclusive (and the variable-size area) belong to the path too
            s = _State(s)
            s.excl = getattr(self, 'excl', None)
            s.spvla = getattr(self, 'spvla', False)
        return s

    def setstate(self, s):
        self.regs, self.callret, self.setsince, self.everset, self.flags = \
            dict(s[0]), dict(s[1]), set(s[2]), set(s[3]), s[4]
        if IRRED or SPLOOP:
            self.excl = getattr(s, 'excl', None)
        if SPLOOP:
            self.spvla = getattr(s, 'spvla', False)

    def exit(self, r):
        """a return (r as finish() sets self.ret, or ('tail', call))"""
        if r and r[0] == 'tail':
            self.tails.add(r[1])
        x0 = self.regs.get('x0')
        if x0 is not None and x0[0] == 'phi':
            x0 = self.materialize(x0[1])
        self.stmts.append(('ret', len(self.exits)))
        c = self.callret.get('x0')
        if c in self.floatcalls:
            x0, c = self.fcx(c, 0, 64), None
        x1 = self.regs.get('x1') if PAIR_RET or self.pairu else None
        if x1 is not None and x1[0] == 'phi':
            x1 = self.materialize(x1[1])
        self.exits.append({'ret': r, 'x0': x0, 'x0call': c, 'x1': x1})

    def run(self):
        self.postdoms()
        self.cold = self.coldset()
        self.coldlists = {}  # id(statement list) -> index of its first instruction in the original
        self.walk(0, None)
        self.multi = len(self.exits) > 1 or ('ret', 0) not in self.stmts
        if not self.multi:
            self.ret = self.exits[0]['ret']
        else:
            self.unify()

    def branch(self, i, mn, o):
        """(condition under which the branch is taken, target)"""
        t = imm(o[-1])
        if mn.startswith('b.'):
            return self.cond(mn[2:]), t
        w = 64 if o[0][0] == 'x' else 32
        x = self.ival(o[0], w)
        if mn in ('cbz', 'cbnz'):
            return '(%s %s 0)' % (x, '==' if mn == 'cbz' else '!='), t
        b = imm(o[1])
        return '(((%s >> %d) & 1) %s 0)' % (x, b, '==' if mn == 'tbz' else '!='), t

    def walk(self, k, stop, body=False):
        """walk from instruction k to `stop` (True: got there) or to returns only (False); body: k starts
        the body of the loop being walked"""
        ins = self.ins
        while True:
            if self.loops and not body:
                ctx = self.loops[-1]
                if k == ctx['h']:
                    self.cont()
                    return False
                if k == ctx['e']:
                    self.brk()
                    return False
                for c_ in reversed(self.loops[:-1]):
                    if k == c_['h']:
                        self.cont(c_)
                        return False
                    if k == c_['e']:
                        self.brk(c_)
                        return False
            body = False
            if k == stop:
                return True
            if k in self.claimed:
                pre = []
                self.stmts.append(('brk', pre, self.claimed[k][0]))
                self.claimed[k][1].append((self.state(), pre))
                return False
            if k in self.loopof and not (self.loops and self.loops[-1]['h'] == k):
                k = self.loop(k)
                if k is None:
                    return False
                continue
            if k is None or k >= len(ins):
                raise Unsupported('falls off the end')
            self.walked += 1
            if k in self.spins:
                x_, hoist_, lreg_ = self.spins[k]
                for h_ in hoist_:
                    ih_ = ins[h_]
                    self.real = True
                    try:
                        self.step(h_, ih_, ih_.mnemonic, ops_of(ih_))
                    finally:
                        self.real = False
                self.spincall(lreg_)
                k = x_
                continue
            if self.walked > DUP_FACTOR * len(ins) + 64:
                raise Unsupported('too much duplicated code')
            i = ins[k]
            mn = i.mnemonic
            o = ops_of(i)
            if COND.match(mn):
                self.real = True
                try:
                    cond, t = self.branch(i, mn, o)
                finally:
                    self.real = False
                j = self.ipdom(k)
                if stop is not None:
                    if j is None or not (self.pd(self.kctx(k), j) >> stop) & 1:
                        j = stop
                before = self.state()
                parent = self.stmts
                claim = self.shared_block(k, t, j) if self.shtails else None
                if claim is not None:
                    dnode = ('decls', [])
                    parent.append(dnode)
                    lname = 'tail%d' % self.nlabel
                    self.nlabel += 1
                    self.claimed[claim] = (lname, [])
                    marks = (self.nvar, self.ntmp, len(self.calls), len(self.phis), self.nlvar)
                    extra = []
                    if NODUP:
                        # every other block of the branch that several ways reach: behind a label as well
                        for x_ in self.shared_blocks(k, t, j):
                            if x_ != claim and x_ not in self.claimed:
                                self.claimed[x_] = ('tail%d' % self.nlabel, [])
                                self.nlabel += 1
                                extra.append(x_)
                then, els = [], []
                self.stmts = then
                if self.inside(t):
                    a = self.walk(self.idx[t], j)
                elif True:
                    # most likely code of this function that the csv splits off, not a conditional tail call
                    raise Unsupported('conditional branch out of the function')
                else:
                    if self.sret:
                        self.call(t, False)  # our own result in memory: a call, then return it
                        self.exit(None)
                    elif self.call(t, True):
                        self.exit(None)
                    else:
                        self.exit(('tail', len(self.calls) - 1))
                    a = False
                sa = self.state() if a else None
                if self.inside(t) and self.idx[t] in self.cold and k not in self.cold:
                    self.coldlists[id(then)] = self.idx[t]
                self.setstate(before)
                self.stmts = els
                if k + 1 in self.cold and k not in self.cold:
                    self.coldlists[id(els)] = k + 1
                b = self.walk(k + 1, j)
                sb = self.state() if b else None
                self.stmts = parent
                if claim is not None and extra:
                    r_ = self.sharedtails([claim] + extra, marks, dnode[1], cond, then, els, a, b, sa, sb, j)
                    if not r_:
                        return False
                    k = j
                    continue
                edges = self.claimed.pop(claim)[1] if claim is not None else None
                if edges:
                    if not self.sharedtail(claim, lname, edges, marks, dnode[1], cond, then, els, a, b, sa, sb, j):
                        return False
                    k = j
                    continue
                if a and b:
                    node = ('if', cond, then, els, [])
                    parent.append(node)
                    self.merge(sa, sb, then, els, node[4])
                elif a:
                    parent.append(('if', cond, [], els, []))
                    parent.extend(then)
                    self.setstate(sa)
                elif b:
                    parent.append(('if', cond, then, [], []))
                    parent.extend(els)
                    self.setstate(sb)
                else:
                    parent.append(('if', cond, then, els, []))
                    return False
                k = j
                continue
            if mn == 'br' and k in self.switches:
                j = self.switch(k, stop)
                if j is False:
                    return False
                k = j
                continue
            if mn == 'br' and self.sret:
                self.icall(o[0], False, True)  # our own result in memory: a call, then return it
                self.ret = None
                self.exit(None)
                return False
            if mn in ('blr', 'br'):
                self.icall(o[0], mn == 'br')
                if mn == 'br':
                    self.ret = ('tail', len(self.calls) - 1)
                    self.exit(self.ret)
                    return False
                k += 1
                continue
            if mn == 'ret':
                self.finish()
                self.exit(self.ret)
                return False
            if mn == 'b':
                t = imm(o[0])
                if self.inside(t):
                    k = self.idx[t]
                    continue
                if self.sret:
                    self.call(t, False)  # our own result in memory: a call, then return it
                    self.ret = None
                    self.exit(None)
                    return False
                if self.call(t, True):
                    self.ret = None
                    self.exit(None)
                    return False
                self.ret = ('tail', len(self.calls) - 1)
                self.exit(self.ret)
                return False
            if k not in self.swskip:
                self.real = True
                try:
                    self.step(k, i, mn, o)
                finally:
                    self.real = False
            k += 1

    def switch(self, k, stop):
        """the jump table at k: a switch over the table index; the next instruction to walk, or False"""
        sw = self.switches[k]
        idx = self.ival(sw['idx'], 32)
        j = self.ipdom(k)
        if stop is not None:
            if j is None or not (self.pd(self.kctx(k), j) >> stop) & 1:
                j = stop
        before = self.state()
        parent = self.stmts
        marks = (self.nvar, self.ntmp, len(self.calls), len(self.phis), self.nlvar)
        cases, arms = [], []
        for t in sorted(set(sw['targets']), key=lambda t: self.ins[t].address):
            vals = [v for v, x in enumerate(sw['targets']) if x == t]
            self.setstate(before)
            lst = []
            self.stmts = lst
            if self.loops:
                self.loops[-1]['switch'] += 1
            try:
                a = True if t == j else self.walk(t, j)
            finally:
                if self.loops:
                    self.loops[-1]['switch'] -= 1
            cases.append((vals, lst, a))
            if a:
                arms.append((self.state(), lst))
        self.stmts = parent
        node = ('switch', idx, cases, [])
        parent.append(node)
        if not arms:
            return False
        if len(arms) == 1:
            self.setstate(arms[0][0])
        else:
            self.joinbreaks({'breaks': arms, 'marks': marks}, node[3])
        return j

    def step(self, k, i, mn, o):
        if True:
            if self.vector(mn, o):
                return
            if mn == 'bl':
                self.call(imm(o[0]), False)
                return
            if mn == 'nop' or NANC and mn in ('prfm', 'prfum') or IRRED and mn == 'yield':  # (hints change nothing)
                return
            if mn == 'adrp':
                self.set(o[0], ('a', imm(o[1])))
                return
            if mn == 'adr':
                self.set(o[0], ('a', imm(o[1])))
                return
            if SPLOOP and getattr(self, 'spvla', False) and mn == 'str' and len(o) == 2 and \
                    o[0][0] == 'x' and re.match(r'\[sp, #-0x10\]!$', o[1]):
                # below a variable-size area: the push of the next call's first stack argument (popped again by
                # `add sp, sp, #0x10` after the call)
                v = self.get(o[0]) if o[0] != 'xzr' else ('c', 0, 64, False)
                st = ('let', 't%d' % self.ntmp, 'u64', '0')
                self.ntmp += 1
                self.stmts.append(st)
                self.pendstack = {0: (v, 8, self.stmts, st, -0x100000 - k * 16, 'i')}
                return
            if SPLOOP and getattr(self, 'spvla', False) and mn == 'add' and o == ['sp', 'sp', '#0x10']:
                return
            if ALLOCA and mn == 'mov' and o[0] == 'sp' and o[1] == 'x29':
                self.regs['sp'] = self.regs['x29']  # the end of a variable-size area: the frame again
                self.spvla = False
                return
            if ALLOCA and mn == 'mov' and o[0] == 'sp' and self.regs.get(key(o[1]), ('',))[0] == 'p' \
                    and self.regs[key(o[1])][1] in self.vlas and self.regs[key(o[1])][2] == 0:
                self.spvla = True  # below a variable-size area: sp-relative accesses are refused from here
                return
            if mn == 'mov' and o[0] == 'sp':
                raise Unsupported('sp set')
            if ALLOCA and mn == 'sub' and len(o) == 3 and re.match(r'x\d+$', o[0]) and re.match(r'x\d+$', o[2]) \
                    and (o[1] == 'sp' or self.regs.get(key(o[1]), ('',))[0] == 'sp') \
                    and any(self.ins[j].mnemonic == 'mov' and ops_of(self.ins[j]) == ['sp', o[0]]
                            for j in range(k + 1, min(k + 5, len(self.ins)))):
                # xD = sp - size; mov sp, xD: a variable-size area on the stack (the size is a multiple of 16)
                if getattr(self, 'spvla', False):
                    raise Unsupported('two variable-size areas')
                n = 'vla%d' % len(self.vlas)
                self.vlas.add(n)
                self.stmts.append(('let', n, 'u8*', '(u8*)__builtin_alloca(%s)' % self.ival(o[2], 64)))
                self.set(o[0], ('p', n, 0))
                return
            if mn in ('fmov', 'mov') and len(o) == 2 and re.match(r'[sdv]\d', o[0]) and re.match(r'[sdv]\d', o[1]):
                a_, b_ = re.match(r'[sdv](\d+)', o[0]).group(1), re.match(r'[sdv](\d+)', o[1]).group(1)
                if o[0][0] != o[1][0] or o[0][0] == 'v' and o[0][-3:] != o[1][-3:]:
                    raise Unsupported('vector mov')
                v = self.regs.get('v' + b_)
                if v is None and SAVEDZERO and 8 <= int(b_) <= 15 and o[1][0] in 'sd':
                    v = ('c', 0, 32 if o[1][0] == 's' else 64, True)   # callee-saved, not set yet: 0
                    self.regs['v' + b_] = v
                if v is None:
                    raise Unsupported('v%s read before set' % b_)
                if o[1][0] in 'sd':
                    v = self.get(o[1])  # marks a float call result as used
                    if FMOVCAST and v[0] != 'phi' and self.expr(v)[0] not in ('f32', 'f64', 'v4f'):
                        # an integer value (the low half of a q load): a float copy, so joins stay float
                        self.let(o[0], 'f32' if o[0][0] == 's' else 'f64', self.fval(o[1]))
                        self.callret.pop('v' + a_, None)
                        return
                elif ('v' + b_) in self.callret:
                    cc = self.callret['v' + b_]
                    self.calls[cc][2] = True
                    if QCOPY_S and o[1][0] in 'qv' and self.calls[cc][3] in (None, 's'):
                        self.use_float(cc, v)       # (lane 0 of the copy is the s result)
                    else:
                        self.calls[cc][3] = o[1][0]
                if v[0] == 'farg':
                    self.fargs[v[1]] = max(self.fargs.get(v[1], 0), rsize(o[1]) if o[1][0] != 'v' else 16)
                self.regs['v' + a_] = v
                self.callret.pop('v' + a_, None)
                if VMOV_SET:
                    self.setsince.add('v' + a_)
                    self.everset.add('v' + a_)
                return
            if mn == 'mov':
                if o[1].startswith('#'):
                    v = imm(o[1])
                    bits = 64 if o[0][0] == 'x' else 32
                    self.set(o[0], ('c', v & ((1 << bits) - 1), bits, False))
                else:
                    if re.match(r'[bhsdqv]\d', o[0]) or re.match(r'[bhsdqv]\d', o[1]):
                        raise Unsupported('vector mov')
                    if o[0] == 'x29':
                        self.regs['x29'] = self.regs['sp']
                        return
                    if o[1] == 'sp' and getattr(self, 'spvla', False):
                        raise Unsupported('stack pointer below a variable-size area taken')
                    v = self.get(o[1]) if o[1] != 'sp' else self.regs['sp']
                    if v[0] == 'sp':
                        self.sptaken.append(v[1])
                    if o[1][0] == 'x' and v[0] == 'sretarg':
                        v = self.base(o[1])
                    self.set(o[0], v)
                return
            if mn == 'movk':
                v = self.get(o[0])
                if v[0] != 'c':
                    raise Unsupported('movk on %s' % (v,))
                sh = int(re.match(r'lsl #(\d+)', o[2]).group(1)) if len(o) > 2 else 0
                val = (v[1] & ~(0xFFFF << sh)) | (imm(o[1]) << sh)
                self.set(o[0], ('c', val, 64 if o[0][0] == 'x' else 32, False))
                return
            if mn in ('add', 'sub') and len(o) >= 3 and o[2].startswith('#'):
                d = imm(o[2])
                if len(o) > 3:
                    mt = re.match(r'lsl #(\d+)', o[3])
                    if not mt:
                        raise Unsupported(i.op_str)
                    d <<= int(mt.group(1))
                if mn == 'sub':
                    d = -d
                v = self.get(o[1]) if o[1] != 'sp' else self.regs['sp']
                if v[0] in ('arg', 'sretarg'):
                    v = self.base(o[1])
                if v[0] == 'a':
                    self.set(o[0], ('a', v[1] + d))
                elif v[0] == 'p':
                    self.set(o[0], ('p', v[1], wrap64(v[2] + d)))
                elif v[0] == 'sp':
                    if o[0] == 'sp' or o[0] == 'x29':
                        self.regs[o[0] if o[0] == 'sp' else 'x29'] = ('sp', v[1] + d)
                        if ALLOCA and o[0] == 'sp' and o[1] == 'x29':
                            self.spvla = False  # sub sp, x29, #n: the end of a variable-size area
                    else:
                        self.set(o[0], ('sp', v[1] + d))
                        self.sptaken.append(v[1] + d)
                    self.splo = min(self.splo, v[1] + d)
                    return
                elif v[0] == 'c':
                    bits = 64 if o[0][0] == 'x' else 32
                    self.set(o[0], ('c', (v[1] + d) & ((1 << bits) - 1), bits, False))
                elif v[0] == 'e' and re.match(r'[vrmly]\d+$', v[1]) and v[2] in ('u64', 'ptr') and o[0][0] == 'x':
                    self.set(o[0], ('p', v[1], d))
                elif self.arith(mn, o):
                    pass
                else:
                    raise Unsupported('add to %s' % (v,))
                return
            if mn in ('movi', 'fmov', 'mvni') and re.match(r'v\d+\.[24]s$', o[0]) and o[1].startswith('#'):
                # the same 32-bit value in every lane
                if mn == 'fmov':
                    lane = struct.unpack('<I', struct.pack('<f', float(o[1][1:])))[0]
                else:
                    lane = imm(o[1])
                    if len(o) > 2:
                        mt = re.match(r'(lsl|msl) #(\d+)$', o[2])
                        if not mt or mt.group(1) == 'msl':
                            raise Unsupported('%s %s' % (mn, i.op_str))
                        lane <<= int(mt.group(2))
                    if mn == 'mvni':
                        lane = ~lane & 0xFFFFFFFF
                lane &= 0xFFFFFFFF
                n_ = re.match(r'v(\d+)', o[0]).group(1)
                lo = ('c', lane | lane << 32, 64, True)
                self.regs['v' + n_] = ('q', lo, lo if o[0].endswith('4s') else ('c', 0, 64, True))
                self.setsince.add('v' + n_)
                self.everset.add('v' + n_)
                self.callret.pop('v' + n_, None)
                return
            if mn == 'fmov':
                if o[1].startswith('#'):
                    f = float(o[1][1:])
                    if o[0][0] == 's':
                        self.set(o[0], ('c', struct.unpack('<I', struct.pack('<f', f))[0], 32, True))
                    elif o[0][0] == 'd':
                        self.set(o[0], ('c', struct.unpack('<Q', struct.pack('<d', f))[0], 64, True))
                    else:
                        raise Unsupported('fmov %s' % i.op_str)
                    return
                v = self.get(o[1])
                if v[0] == 'c':
                    self.set(o[0], ('c', v[1], v[2], o[0][0] in 'sd'))
                    return
                if self.farith(mn, o):
                    return
                raise Unsupported('fmov %s' % i.op_str)
            if mn == 'movi':
                mt = re.match(r'v(\d+)\.2d$', o[0])
                if mt and o[1].startswith('#'):
                    c = ('c', imm(o[1]) & (2 ** 64 - 1), 64, False)
                    self.regs['v' + mt.group(1)] = ('q', c, c)
                    self.callret.pop('v' + mt.group(1), None)
                    return
                if re.match(r'd\d+$', o[0]):
                    c = ('c', imm(o[1]) & (2 ** 64 - 1), 64, False)
                    self.set(o[0], ('q', c, ('c', 0, 64, False)))
                    return
                raise Unsupported('movi %s' % i.op_str)
            if self.atomic(mn, o):
                return
            if mn in STORES or mn == 'stp':
                self.do_store(mn, o)
                return
            if mn in LOADS or mn in ('ldp', 'ldpsw'):
                self.do_load(mn, o)
                return
            if self.arith(mn, o) or self.farith(mn, o):
                return
            raise Unsupported('%s %s' % (mn, i.op_str))


    # ---- NEON: a vector register is a float32x4_t value ('e', name, 'v4f')
    VBIN = {'fadd': 'vaddq_f32', 'fsub': 'vsubq_f32', 'fmul': 'vmulq_f32', 'fdiv': 'vdivq_f32',
            'fmax': 'vmaxq_f32', 'fmin': 'vminq_f32', 'fmaxnm': 'vmaxnmq_f32', 'fminnm': 'vminnmq_f32',
            'fabd': 'vabdq_f32', 'frsqrts': 'vrsqrtsq_f32', 'frecps': 'vrecpsq_f32', 'fmulx': 'vmulxq_f32',
            'zip1': 'vzip1q_f32', 'zip2': 'vzip2q_f32', 'uzp1': 'vuzp1q_f32', 'uzp2': 'vuzp2q_f32',
            'trn1': 'vtrn1q_f32', 'trn2': 'vtrn2q_f32'}
    VBIN2 = {'zip1': 'vzip1_f32', 'zip2': 'vzip2_f32', 'uzp1': 'vuzp1_f32', 'uzp2': 'vuzp2_f32',
             'trn1': 'vtrn1_f32', 'trn2': 'vtrn2_f32', 'faddp': 'vpadd_f32'}
    VUN = {'frsqrte': 'vrsqrteq_f32', 'frecpe': 'vrecpeq_f32', 'fabs': 'vabsq_f32', 'fneg': 'vnegq_f32',
           'fsqrt': 'vsqrtq_f32', 'rev64': 'vrev64q_f32'}

    def vec(self, r):
        """float32x4_t text of vector register r (vN / vN.4s / ...)"""
        n = re.match(r'[vqdsb](\d+)', r).group(1)
        v = self.regs.get('v' + n)
        if v is None:
            raise Unsupported('v%s read before set' % n)
        if v[0] == 'phi':
            v = self.materialize(v[1])
        if v[0] == 'e' and v[2] == 'v4f':
            return v[1]
        if v[0] == 'q':
            lo, hi = v[1], v[2]
            if lo[0] == 'c' and hi[0] == 'c':
                return 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x%Xull), vcreate_u64(0x%Xull)))' % (
                    lo[1] & (2 ** 64 - 1), hi[1] & (2 ** 64 - 1))
            if lo[0] in ('e', 'c') and hi[0] in ('e', 'c'):
                return 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(%s), vcreate_u64(%s)))' % (
                    self.text(lo, 'u64'), self.text(hi, 'u64'))
            raise Unsupported('vector of %s' % (v,))
        if ('v' + n) in self.callret:
            v = self.get('s' + n)
        et, tx = self.expr(v)
        if et == 'f32':
            return 'vsetq_lane_f32(%s, vdupq_n_f32(0), 0)' % tx
        if et == 'f64':
            return 'vreinterpretq_f32_f64(vsetq_lane_f64(%s, vdupq_n_f64(0), 0))' % tx
        if v[0] == 'c' or et in ('u32', 'u64'):
            w = 'u32' if et == 'u32' else 'u64'
            return 'vreinterpretq_f32_u64(vsetq_lane_u64((u64)%s, vdupq_n_u64(0), 0))' % conv(tx, et, 'u64')
        raise Unsupported('vector of %s' % et)

    def vset(self, rd, text, half):
        """vector register rd := text (a float32x4_t); half: a 64-bit result, the upper half is zero"""
        if half:
            text = 'vcombine_f32(vget_low_f32(%s), vdup_n_f32(0))' % text
        self.uses_neon = True
        self.let('v' + re.match(r'[vqdsb](\d+)', rd).group(1), 'v4f', text)

    def lane(self, r):
        """(register, lane) of vN.s[k]"""
        mt = re.match(r'v(\d+)\.([sd])\[(\d+)\]$', r)
        return (mt.group(1), mt.group(2), int(mt.group(3))) if mt else None

    def vector(self, mn, o):
        """NEON forms on .2s / .4s floats and lane moves; False: not one of them"""
        if not any(re.match(r'v\d+\.', x) or x.startswith('{v') for x in o):
            return False
        if mn in ('movi', 'mvni'):
            return False
        if mn in ('orr', 'and', 'eor', 'bic', 'bsl', 'bit', 'bif') and len(o) == 3 and all(re.match(r'v\d+\.(16|8)b$', x) for x in o):
            half = o[0].endswith('.8b')
            u = lambda r: 'vreinterpretq_u32_f32(%s)' % self.vec(r)  # noqa: E731
            if mn in ('orr', 'and', 'eor', 'bic'):
                f = {'orr': 'vorrq_u32', 'and': 'vandq_u32', 'eor': 'veorq_u32', 'bic': 'vbicq_u32'}[mn]
                t = 'vreinterpretq_f32_u32(%s(%s, %s))' % (f, u(o[1]), u(o[2]))
            elif mn == 'bsl':
                t = 'vbslq_f32(%s, %s, %s)' % (u(o[0]), self.vec(o[1]), self.vec(o[2]))
            elif mn == 'bit':
                t = 'vbslq_f32(%s, %s, %s)' % (u(o[2]), self.vec(o[1]), self.vec(o[0]))
            else:
                t = 'vbslq_f32(%s, %s, %s)' % (u(o[2]), self.vec(o[0]), self.vec(o[1]))
            self.vset(o[0], t, half)
            return True
        if mn in ('fcmgt', 'fcmge', 'fcmeq', 'fcmle', 'fcmlt') and len(o) == 3 and re.match(r'v\d+\.[24]s$', o[0]):
            f = {'fcmgt': 'vcgtq_f32', 'fcmge': 'vcgeq_f32', 'fcmeq': 'vceqq_f32', 'fcmle': 'vcleq_f32',
                 'fcmlt': 'vcltq_f32'}[mn]
            b = 'vdupq_n_f32(0)' if o[2].startswith('#') else self.vec(o[2])
            self.vset(o[0], 'vreinterpretq_f32_u32(%s(%s, %s))' % (f, self.vec(o[1]), b), o[0].endswith('2s'))
            return True
        lf = lambda r: re.match(r'v\d+\.(\d+)([bshd])', r)  # noqa: E731
        if mn in ('mov', 'ins') and len(o) == 2:
            d, sr = self.lane(o[0]), self.lane(o[1])
            if d and d[1] == 's':
                val = 'vgetq_lane_f32(%s, %d)' % (self.vec(o[1]), sr[2]) if sr and sr[1] == 's' else \
                    ('0.0f' if o[1] == 'wzr' else '__builtin_bit_cast(f32, %s)' % self.ival(o[1], 32)) if o[1][0] == 'w' else None
                if val is None:
                    raise Unsupported('vector mov')
                self.vset(o[0], 'vsetq_lane_f32(%s, %s, %d)' % (val, self.vec(o[0]), d[2]), False)
                return True
            if d and d[1] == 'd':
                if sr and sr[1] == 'd':
                    val = 'vgetq_lane_u64(vreinterpretq_u64_f32(%s), %d)' % (self.vec(o[1]), sr[2])
                elif o[1][0] == 'x' or o[1] == 'xzr':
                    val = '0ull' if o[1] == 'xzr' else self.ival(o[1], 64)
                else:
                    raise Unsupported('vector mov')
                self.vset(o[0], 'vreinterpretq_f32_u64(vsetq_lane_u64(%s, vreinterpretq_u64_f32(%s), %d))' % (
                    val, self.vec(o[0]), d[2]), False)
                return True
            if sr and sr[1] == 's' and re.match(r's\d+$', o[0]):
                self.let(o[0], 'f32', 'vgetq_lane_f32(%s, %d)' % (self.vec(o[1]), sr[2]))
                return True
            if sr and sr[1] == 's' and re.match(r'w\d+$', o[0]):
                self.let(o[0], 'u32', '__builtin_bit_cast(u32, vgetq_lane_f32(%s, %d))' % (self.vec(o[1]), sr[2]))
                return True
            if sr and sr[1] == 'd' and re.match(r'x\d+$', o[0]):
                self.let(o[0], 'u64', 'vgetq_lane_u64(vreinterpretq_u64_f32(%s), %d)' % (self.vec(o[1]), sr[2]))
                return True
            return False  # mov vD.16b, vS.16b: the plain copy below
        if mn == 'dup' and len(o) == 2:
            sr = self.lane(o[1])
            m_ = lf(o[0])
            if NANC and not sr and m_ and m_.group(2) == 's' and re.match(r'w\d+$', o[1]):
                # a 32 bit integer in every lane (the bits of a float constant, mostly)
                self.vset(o[0], 'vreinterpretq_f32_u32(vdupq_n_u32(%s))' % self.ival(o[1], 32), m_.group(1) == '2')
                return True
            if not sr or sr[1] != 's' or not m_ or m_.group(2) != 's':
                raise Unsupported('dup %s' % ', '.join(o))
            self.vset(o[0], 'vdupq_laneq_f32(%s, %d)' % (self.vec(o[1]), sr[2]), m_.group(1) == '2')
            return True
        if mn in ('st1', 'ld1') and (len(o) == 2 or len(o) == 3 and (o[2] == '#4' or re.match(r'x\d+$', o[2]))):
            mt = re.match(r'\{v(\d+)\.s\}\[(\d+)\]$', o[0])
            if not mt:
                raise Unsupported('%s %s' % (mn, ', '.join(o)))
            loc = self.addr(o[1], o[2] if len(o) == 3 else None)  # post-index: the base moves on by 4
            if mn == 'st1':
                self.uses_neon = True
                self.store(('e', 'vgetq_lane_f32(%s, %s)' % (self.vec('v' + mt.group(1)), mt.group(2)), 'f32'), loc, 4)
            else:
                n = 'v%d' % self.nvar
                self.nvar += 1
                lv = self.at(loc, 4, 'f')
                self.stmts.append(('load', n, 'f32', lv, 'f32'))
                self.vset('v' + mt.group(1), 'vsetq_lane_f32(%s, %s, %s)' % (n, self.vec('v' + mt.group(1)), mt.group(2)), False)
            return True
        # scalar by element: fmul sD, sA, vB.s[k] / fmla sD, sA, vB.s[k]
        sr = self.lane(o[-1]) if o else None
        if re.match(r's\d+$', o[0]) and sr and sr[1] == 's' and mn in ('fmul', 'fmla', 'fmls', 'fmulx'):
            ln = 'vgetq_lane_f32(%s, %d)' % (self.vec(o[-1]), sr[2])
            a = self.fval(o[1])
            if mn in ('fmul', 'fmulx'):
                t = '%s * %s' % (a, ln) if mn == 'fmul' else 'vmulxs_f32(%s, %s)' % (a, ln)
            else:
                t = '__builtin_elementwise_fma(%s%s, %s, %s)' % ('-' if mn == 'fmls' else '', a, ln, self.fval(o[0]))
            self.uses_neon = True
            self.let(o[0], 'f32', t)
            return True
        m_ = lf(o[0])
        if not m_ or m_.group(2) not in 'sb':
            raise Unsupported('vector %s' % mn)
        half = m_.group(1) in ('2', '8')
        if m_.group(2) == 'b' and mn not in ('ext', 'mov', 'orr', 'and', 'eor', 'bic'):
            raise Unsupported('vector %s' % mn)
        if mn == 'ext' and len(o) == 4:
            n = imm(o[3])
            if n % 4:
                raise Unsupported('vector ext')
            if half:
                t = 'vcombine_f32(vext_f32(vget_low_f32(%s), vget_low_f32(%s), %d), vdup_n_f32(0))' % (
                    self.vec(o[1]), self.vec(o[2]), n // 4)
            else:
                t = 'vextq_f32(%s, %s, %d)' % (self.vec(o[1]), self.vec(o[2]), n // 4)
            self.vset(o[0], t, False)
            return True
        if mn == 'fmov' and len(o) == 2 and o[1].startswith('#'):
            self.vset(o[0], 'vdupq_n_f32(%s)' % fl(float(o[1][1:]), 'f'), half)
            return True
        if mn in ('fmla', 'fmls', 'fmul', 'fmulx') and len(o) == 3 and self.lane(o[2]):
            sr = self.lane(o[2])
            if mn in ('fmla', 'fmls'):
                f = 'vfmaq_laneq_f32' if mn == 'fmla' else 'vfmsq_laneq_f32'
                t = '%s(%s, %s, %s, %d)' % (f, self.vec(o[0]), self.vec(o[1]), self.vec(o[2]), sr[2])
            else:
                f = 'vmulq_laneq_f32' if mn == 'fmul' else 'vmulxq_laneq_f32'
                t = '%s(%s, %s, %d)' % (f, self.vec(o[1]), self.vec(o[2]), sr[2])
            self.vset(o[0], t, half)
            return True
        if mn in ('fmla', 'fmls') and len(o) == 3:
            f = 'vfmaq_f32' if mn == 'fmla' else 'vfmsq_f32'
            self.vset(o[0], '%s(%s, %s, %s)' % (f, self.vec(o[0]), self.vec(o[1]), self.vec(o[2])), half)
            return True
        if mn == 'faddp' and len(o) == 3:
            if half:
                t = 'vcombine_f32(vpadd_f32(vget_low_f32(%s), vget_low_f32(%s)), vdup_n_f32(0))' % (
                    self.vec(o[1]), self.vec(o[2]))
            else:
                t = 'vpaddq_f32(%s, %s)' % (self.vec(o[1]), self.vec(o[2]))
            self.vset(o[0], t, False)
            return True
        if mn in self.VBIN2 and half and len(o) == 3:
            t = 'vcombine_f32(%s(vget_low_f32(%s), vget_low_f32(%s)), vdup_n_f32(0))' % (
                self.VBIN2[mn], self.vec(o[1]), self.vec(o[2]))
            self.vset(o[0], t, False)
            return True
        if mn in self.VBIN and len(o) == 3:
            self.vset(o[0], '%s(%s, %s)' % (self.VBIN[mn], self.vec(o[1]), self.vec(o[2])), half)
            return True
        if mn in self.VUN and len(o) == 2:
            self.vset(o[0], '%s(%s)' % (self.VUN[mn], self.vec(o[1])), half)
            return True
        # integer lanes (.2s / .4s): through u32 / s32 vectors
        u = lambda r: 'vreinterpretq_u32_f32(%s)' % self.vec(r)  # noqa: E731
        f = lambda t: 'vreinterpretq_f32_u32(%s)' % t  # noqa: E731
        if mn in self.VIBIN and len(o) == 3 and not o[2].startswith('#'):
            self.vset(o[0], f('%s(%s, %s)' % (self.VIBIN[mn], u(o[1]), u(o[2]))), half)
            return True
        if mn == 'addp' and len(o) == 3:
            if half:
                t = 'vcombine_u32(vpadd_u32(vget_low_u32(%s), vget_low_u32(%s)), vdup_n_u32(0))' % (u(o[1]), u(o[2]))
            else:
                t = 'vpaddq_u32(%s, %s)' % (u(o[1]), u(o[2]))
            self.vset(o[0], f(t), False)
            return True
        if mn in ('cmeq', 'cmgt', 'cmge', 'cmlt', 'cmle') and len(o) == 3 and o[2] == '#0':
            g = {'cmeq': 'vceqq_s32', 'cmgt': 'vcgtq_s32', 'cmge': 'vcgeq_s32', 'cmlt': 'vcltq_s32', 'cmle': 'vcleq_s32'}[mn]
            self.vset(o[0], f('%s(vreinterpretq_s32_u32(%s), vdupq_n_s32(0))' % (g, u(o[1]))), half)
            return True
        if mn == 'neg' and len(o) == 2:
            self.vset(o[0], f('vreinterpretq_u32_s32(vnegq_s32(vreinterpretq_s32_u32(%s)))' % u(o[1])), half)
            return True
        raise Unsupported('vector %s' % mn)

    VIBIN = {'add': 'vaddq_u32', 'sub': 'vsubq_u32', 'mul': 'vmulq_u32', 'cmeq': 'vceqq_u32', 'cmhi': 'vcgtq_u32',
             'cmhs': 'vcgeq_u32', 'umax': 'vmaxq_u32', 'umin': 'vminq_u32'}

    def atomic(self, mn, o):
        """exclusive and acquire / release accesses; a load-exclusive / store-exclusive pair becomes an atomic
        load and a weak compare-exchange (fails like the store-exclusive when the value changed)"""
        mt = re.match(r'(ld|st)(a|l)?(x)?r([bh]?)$', mn)
        if mn == 'clrex':
            return True
        if not mt or not (mt.group(2) or mt.group(3)) or mn in ('ldr', 'str', 'ldxr' if False else ''):
            return False
        ld, order, excl, sz = mt.group(1) == 'ld', mt.group(2), mt.group(3), mt.group(4)
        if ld and order == 'l' or not ld and order == 'a':
            return False
        mem = o[-1] if ld or not excl else o[2]
        if len(o) > (2 if ld or not excl else 3):
            raise Unsupported('%s with an offset' % mn)
        loc = self.addr(mem)
        if loc[0] == 'sp':
            raise Unsupported('atomic access to the stack')
        rt = o[0] if ld or not excl else o[1]
        size = {'b': 1, 'h': 2}.get(sz, rsize(rt))
        t = UT[size]
        ptr = '(%s*)(%s)' % (t, self.expr(loc)[1])
        if ld:
            n = 't%d' % self.ntmp
            self.ntmp += 1
            self.stmts.append(('let', n, t, '__atomic_load_n(%s, %s)' % (ptr, '__ATOMIC_ACQUIRE' if order else '__ATOMIC_RELAXED')))
            ct = 'u64' if rt[0] == 'x' else 'u32'
            self.set(rt, ('e', n if t == ct else '(%s)%s' % (ct, n), ct))
            if excl:
                self.excl = (loc, n, t, order)
            return True
        v = self.text(self.get(rt) if rt not in ('wzr', 'xzr') else ('c', 0, 64, False), t)
        if not excl:
            self.stmts.append(('let', 't%d' % self.ntmp, 'u32', '(__atomic_store_n(%s, %s, __ATOMIC_RELEASE), 0u)' % (ptr, v)))
            self.ntmp += 1
            return True
        if getattr(self, 'excl', None) is None or self.excl[2] != t or self.excl[0] != loc and not EXCLANY:
            raise Unsupported('store-exclusive without its load')
        lorder, n = self.excl[3], self.excl[1]
        succ = {('a', 'l'): '__ATOMIC_ACQ_REL', ('a', None): '__ATOMIC_ACQUIRE',
                (None, 'l'): '__ATOMIC_RELEASE'}.get((lorder, order), '__ATOMIC_RELAXED')
        fail = '__ATOMIC_ACQUIRE' if lorder else '__ATOMIC_RELAXED'
        e = 't%d' % self.ntmp  # a copy: the loaded value stays as it was when the exchange fails
        self.ntmp += 1
        self.stmts.append(('let', e, t, n))
        self.let(o[0], 'u32', '(u32)!__atomic_compare_exchange_n(%s, &%s, %s, true, %s, %s)' % (ptr, e, v, succ, fail))
        return True

    def do_store(self, mn, o):
        regs = o[:2] if mn == 'stp' else o[:1]
        mem = o[len(regs)]
        post = o[len(regs) + 1] if len(o) > len(regs) + 1 else None
        if mem.startswith('[sp') and all(r in ('x29', 'x30') or SAVED.match(r) and key(r) not in self.regs for r in regs):
            loc = self.addr(mem, post)
            sz = rsize(regs[0])
            for n, r in enumerate(regs):
                self.saves[loc[1] + n * sz] = key(r) if r not in ('x29', 'x30') else r
            return  # callee-saved registers
        loc = self.addr(mem, post)
        size = STORES.get(mn) or rsize(regs[0])
        for n, r in enumerate(regs):
            l2 = (loc[0], loc[1], loc[2] + n * size) if loc[0] == 'p' else (loc[0], loc[1] + n * size)
            if r[0] == 'q':
                v = self.get(r)
                if v[0] == 'e' and v[2] in ('f32', 'f64', 'v4f') and not re.match(r'r\d+@', v[1]):
                    # a scalar result clears the rest of the register; a vector: both halves
                    self.uses_neon = self.uses_neon or v[2] == 'v4f'
                    if v[2] == 'v4f':
                        lo = ('e', 'vgetq_lane_u64(vreinterpretq_u64_f32(%s), 0)' % v[1], 'u64')
                        hi = ('e', 'vgetq_lane_u64(vreinterpretq_u64_f32(%s), 1)' % v[1], 'u64')
                    elif v[2] == 'f32':
                        lo = ('e', '(u64)__builtin_bit_cast(u32, %s)' % v[1], 'u64')
                        hi = ('c', 0, 64, False)
                    else:
                        lo = ('e', '__builtin_bit_cast(u64, %s)' % v[1], 'u64')
                        hi = ('c', 0, 64, False)
                    v = ('q', lo, hi)
                elif QSPILL and v[0] != 'q':
                    # a spill of a float argument, a call's float result or a float constant: the scalar in the
                    # low bits, the rest of the register (left-overs in the original) as 0
                    c_ = self.callret.get(key(r))
                    if v[0] == 'e' and re.match(r'r\d+@', v[1]) and c_ is not None:
                        v = self.get(('d' if self.calls[c_][3] == 'd' else 's') + r[1:])  # the call's float result
                    t_ = ('f32' if v[2] == 32 else 'f64') if v[0] == 'c' and v[3] else self.expr(v)[0]
                    if t_ in ('f32', 'f64'):
                        txt = self.text(v, t_)
                        lo = ('e', '(u64)__builtin_bit_cast(u32, %s)' % txt if t_ == 'f32' else
                              '__builtin_bit_cast(u64, %s)' % txt, 'u64')
                        v = ('q', lo, ('c', 0, 64, False))
                if v[0] != 'q':
                    raise Unsupported('q store of %s' % (v,))
                self.store(v[1], l2, 8)
                l3 = (l2[0], l2[1], l2[2] + 8) if l2[0] == 'p' else (l2[0], l2[1] + 8)
                self.store(v[2], l3, 8)
            else:
                self.store(self.get(r), l2, size)

    def do_load(self, mn, o):
        regs = o[:2] if mn.startswith('ldp') else o[:1]
        mem = o[len(regs)]
        if not mem.startswith('['):
            raise Unsupported('literal load')
        post = o[len(regs) + 1] if len(o) > len(regs) + 1 else None
        if mem.startswith('[sp') and all(SAVED.match(r) or r in ('x29', 'x30') for r in regs):
            # a restore: from where the register was saved
            mt = re.match(r'\[sp(?:, #(-?0x[0-9a-f]+|-?\d+))?\]', mem)
            off = self.regs['sp'][1] + (int(mt.group(1), 0) if mt and mt.group(1) and not post else 0)
            sz = rsize(regs[0])
            if mt and all(self.saves.get(off + n * sz) == (key(r) if r not in ('x29', 'x30') else r)
                          for n, r in enumerate(regs)):
                self.addr(mem, post)
                for r in regs:
                    self.regs.pop(key(r), None)
                return
        loc = self.addr(mem, post)
        sz = LOADS.get(mn)
        sign = sz is not None and sz < 0
        size = abs(sz) if sz else rsize(regs[0])
        if mn == 'ldpsw':
            size, sign = 4, True
        for n, r in enumerate(regs):
            l2 = (loc[0], loc[1], loc[2] + n * size) if loc[0] == 'p' else (loc[0], loc[1] + n * size)
            if r[0] == 'q':
                self.load('x99', l2, 8, False)
                lo = self.regs.pop('x99')
                l3 = (l2[0], l2[1], l2[2] + 8) if l2[0] == 'p' else (l2[0], l2[1] + 8)
                self.load('x99', l3, 8, False)
                hi = self.regs.pop('x99')
                self.regs[key(r)] = ('q', lo, hi)
                self.callret.pop(key(r), None)
            else:
                self.load(r, l2, size, sign)

    # ---- arithmetic
    def let(self, rd, ctype, text):
        """a computed value: named, so later uses refer to it"""
        n = 't%d' % self.ntmp
        self.ntmp += 1
        self.stmts.append(('let', n, ctype, text))
        self.set(rd, ('e', n, ctype))

    def ival(self, r, w):
        """integer text of a register / immediate as u32 (w == 32) or u64"""
        t = 'u32' if w == 32 else 'u64'
        sfx = 'u' if w == 32 else 'ull'  # typed: `1 << n` must shift a 64-bit value
        if r.startswith('#'):
            return '0x%X%s' % (imm(r) & ((1 << w) - 1), sfx)
        v = self.get(r)
        if v[0] == 'c':
            if v[3]:
                raise Unsupported('float constant in an integer op')
            return '0x%X%s' % (v[1] & ((1 << w) - 1), sfx)
        et, tx = self.expr(v)
        if et in ('f32', 'f64'):
            raise Unsupported('float value in an integer op')
        if et == 'ptr':
            mt = re.match(r'\(u8\*\)(\w+) ([+-]) (0x[0-9A-F]+)$', tx)
            if mt:  # integer arithmetic: clang folds `p + C == 0` on an inbounds pointer offset to false
                return '(%s)((u64)%s %s %s)' % (t, mt.group(1), mt.group(2), mt.group(3))
            return '(%s)(u64)%s' % (t, tx if re.match(r'[\w]+$', tx) else '(%s)' % tx)
        if v[0] == 'arg':
            return '(%s)%s' % (t, tx)
        if et == t:
            return tx
        return '(%s)%s' % (t, tx)

    def operand(self, o, n, w):
        """operand n of `o` with an optional shift / extend that follows it"""
        x = self.ival(o[n], w)
        if len(o) > n + 1:
            mod = o[n + 1]
            mt = re.match(r'(lsl|lsr|asr|ror) #(\d+)$', mod)
            if mt:
                sh = int(mt.group(2))
                if mt.group(1) == 'lsl':
                    return '(%s << %d)' % (x, sh)
                if mt.group(1) == 'lsr':
                    return '(%s >> %d)' % (x, sh)
                if mt.group(1) == 'asr':
                    return '(u%d)((s%d)%s >> %d)' % (w, w, x, sh)
                raise Unsupported('ror operand')
            mt = re.match(r'([us])xt([bhwx])(?: #(\d+))?$', mod)
            if mt:
                src = self.ival(o[n], 32 if o[n][0] == 'w' else 64)
                bits = {'b': 8, 'h': 16, 'w': 32, 'x': 64}[mt.group(2)]
                cast = '%s%d' % ('s' if mt.group(1) == 's' else 'u', bits)
                v = '(u%d)(%s)%s' % (w, cast, src) if bits < 64 else src
                if mt.group(3) and int(mt.group(3)):
                    v = '(%s << %s)' % (v, mt.group(3))
                return v
            raise Unsupported('operand %s' % mod)
        return x

    def setflags(self, kind, a, b, w):
        """flags of `kind` ('sub', 'add', 'and') on a, b (texts of width w)"""
        u, sg = 'u%d' % w, 's%d' % w
        wide = 's64' if w == 32 else '__int128'
        if kind == 'sub':
            res = '(%s)(%s - %s)' % (sg, a, b)
            tab = {'eq': '%s == %s' % (a, b), 'ne': '%s != %s' % (a, b),
                   'hs': '%s >= %s' % (a, b), 'lo': '%s < %s' % (a, b), 'hi': '%s > %s' % (a, b),
                   'ls': '%s <= %s' % (a, b),
                   'ge': '(%s)%s >= (%s)%s' % (sg, a, sg, b), 'lt': '(%s)%s < (%s)%s' % (sg, a, sg, b),
                   'gt': '(%s)%s > (%s)%s' % (sg, a, sg, b), 'le': '(%s)%s <= (%s)%s' % (sg, a, sg, b),
                   'mi': '%s < 0' % res, 'pl': '%s >= 0' % res}
        elif kind == 'add':
            sm = '(%s)(%s + %s)' % (u, a, b)
            ex = '((%s)(%s)%s + (%s)(%s)%s)' % (wide, sg, a, wide, sg, b)
            carry = '(%s < %s)' % (sm, a)
            tab = {'eq': '%s == 0' % sm, 'ne': '%s != 0' % sm, 'hs': carry, 'lo': '!%s' % carry,
                   'hi': '(%s && %s != 0)' % (carry, sm), 'ls': '(!%s || %s == 0)' % (carry, sm),
                   'ge': '%s >= 0' % ex, 'lt': '%s < 0' % ex, 'gt': '%s > 0' % ex, 'le': '%s <= 0' % ex,
                   'mi': '(%s)%s < 0' % (sg, sm), 'pl': '(%s)%s >= 0' % (sg, sm)}
        else:
            r = '(%s)(%s & %s)' % (u, a, b)
            tab = {'eq': '%s == 0' % r, 'ne': '%s != 0' % r, 'hs': '0', 'lo': '1', 'hi': '0', 'ls': '1',
                   'mi': '(%s)%s < 0' % (sg, r), 'pl': '(%s)%s >= 0' % (sg, r), 'ge': '(%s)%s >= 0' % (sg, r),
                   'lt': '(%s)%s < 0' % (sg, r), 'gt': '(%s)%s > 0' % (sg, r), 'le': '(%s)%s <= 0' % (sg, r)}
        tab['al'] = '1'
        self.flags = tab

    def cond(self, cc):
        if self.flags is None:
            raise Unsupported('flags not known')
        t = self.flags.get(cc)
        if t is None:
            raise Unsupported('condition %s' % cc)
        return '(%s)' % t

    def arith(self, mn, o):
        if not o or not re.match(r'[wx]\d|[wx]zr', o[0]):
            if mn in ('cmp', 'cmn', 'tst', 'ccmp', 'ccmn') and re.match(r'[wx]', o[0]):
                pass
            else:
                return False
        w = 32 if o[0][0] == 'w' else 64
        u, sg = 'u%d' % w, 's%d' % w
        if mn in ('cmp', 'cmn', 'tst'):
            a, b = self.ival(o[0], w), self.operand(o, 1, w)
            self.setflags({'cmp': 'sub', 'cmn': 'add', 'tst': 'and'}[mn], a, b, w)
            return True
        if mn in ('ccmp', 'ccmn'):
            a = self.ival(o[0], w)
            b = self.ival(o[1], w)
            nzcv, cc = imm(o[2]), o[3]
            prev = self.cond(cc)
            self.setflags('sub' if mn == 'ccmp' else 'add', a, b, w)
            new = self.flags
            self.flags = {c: '%s ? %s : %d' % (prev, new[c], int(bool(nzcv_holds(nzcv, c)))) for c in new}
            return True
        rd = o[0]
        bin_ = {'add': '+', 'sub': '-', 'and': '&', 'orr': '|', 'eor': '^', 'bic': '& ~', 'orn': '| ~',
                'eon': '^ ~', 'adds': '+', 'subs': '-', 'ands': '&', 'bics': '& ~', 'mul': '*'}
        if mn == 'add' and GEP and w == 64 and len(o) == 4 and rd not in ('xzr', 'wzr'):
            mt = re.match(r'lsl #([1-6])$', o[3])
            if mt:  # base + index * 2^k as an array access (include/types.h Stride)
                self.let(rd, u, '(u64)((Stride<%d>*)%s + %s)' % (1 << int(mt.group(1)), self.ival(o[1], w),
                                                             self.ival(o[2], w)))
                return True
        if mn in bin_ and len(o) >= 3:
            a, b = self.ival(o[1], w), self.operand(o, 2, w)
            if mn in ('adds', 'subs', 'ands', 'bics'):
                self.setflags({'adds': 'add', 'subs': 'sub', 'ands': 'and', 'bics': 'and'}[mn], a,
                              b if mn != 'bics' else '(%s)~%s' % (u, b), w)
            if rd not in ('xzr', 'wzr'):
                self.let(rd, u, '(%s)(%s %s %s)' % (u, a, bin_[mn], b))
            return True
        if mn in ('neg', 'negs', 'mvn'):
            b = self.operand(o, 1, w)
            if mn == 'negs':
                self.setflags('sub', '0', b, w)
            self.let(rd, u, '(%s)(%s%s)' % (u, '-' if mn != 'mvn' else '~', b))
            return True
        if mn in ('lsl', 'lsr', 'asr', 'ror'):
            a = self.ival(o[1], w)
            b = ('%d' % imm(o[2])) if o[2].startswith('#') else '(%s & %d)' % (self.ival(o[2], w), w - 1)
            if mn == 'lsl':
                t = '(%s)(%s << %s)' % (u, a, b)
            elif mn == 'lsr':
                t = '(%s)(%s >> %s)' % (u, a, b)
            elif mn == 'asr':
                t = '(%s)((%s)%s >> %s)' % (u, sg, a, b)
            else:
                t = '(%s)((%s >> %s) | (%s << ((%d - %s) & %d)))' % (u, a, b, a, w, b, w - 1)
            self.let(rd, u, t)
            return True
        if mn in ('madd', 'msub'):
            a, b, c = (self.ival(x, w) for x in o[1:4])
            self.let(rd, u, '(%s)(%s %s %s * %s)' % (u, c, '+' if mn == 'madd' else '-', a, b))
            return True
        if mn == 'mneg':
            a, b = self.ival(o[1], w), self.ival(o[2], w)
            self.let(rd, u, '(%s)(-(%s * %s))' % (u, a, b))
            return True
        if mn in ('smull', 'umull', 'smaddl', 'umaddl', 'smsubl', 'umsubl', 'smnegl', 'umnegl'):
            c = 's' if mn[0] == 's' else 'u'
            a, b = ('(u64)(%s64)(%s32)%s' % (c, c, self.ival(x, 32)) for x in o[1:3])
            prod = '%s * %s' % (a, b)
            if mn.endswith('addl'):
                t = '%s + %s' % (self.ival(o[3], 64), prod)
            elif mn.endswith('subl'):
                t = '%s - %s' % (self.ival(o[3], 64), prod)
            elif mn.endswith('negl'):
                t = '-(%s)' % prod
            else:
                t = prod
            self.let(rd, 'u64', '(u64)(%s)' % t)
            return True
        if mn in ('smulh', 'umulh'):
            c = 's' if mn[0] == 's' else 'u'
            ty = '__int128' if c == 's' else 'unsigned __int128'
            a, b = self.ival(o[1], 64), self.ival(o[2], 64)
            self.let(rd, 'u64', '(u64)(((%s)(%s64)%s * (%s)(%s64)%s) >> 64)' % (ty, c, a, ty, c, b))
            return True
        if mn in ('udiv', 'sdiv'):
            a, b = self.ival(o[1], w), self.ival(o[2], w)
            if mn == 'udiv':
                t = '(%s)(%s == 0 ? 0 : %s / %s)' % (u, b, a, b)
            else:
                t = '(%s)(%s == 0 ? 0 : ((%s)%s == (%s)1 << %d && (%s)%s == -1) ? (%s)%s : (%s)%s / (%s)%s)' % (
                    u, b, sg, a, u, w - 1, sg, b, sg, a, sg, a, sg, b)
            self.let(rd, u, t)
            return True
        if mn in ('sxtb', 'sxth', 'sxtw', 'uxtb', 'uxth'):
            bits = {'b': 8, 'h': 16, 'w': 32}[mn[-1]]
            a = self.ival(o[1], 32)
            self.let(rd, u, '(%s)(%s%d)%s' % (u, 's' if mn[0] == 's' else 'u', bits, a))
            return True
        if mn in ('ubfx', 'sbfx', 'ubfiz', 'sbfiz', 'bfi', 'bfxil'):
            lsb, width = imm(o[2]), imm(o[3])
            a = self.ival(o[1], w)
            mask = '0x%X' % ((1 << width) - 1)
            if mn == 'ubfx':
                t = '(%s)((%s >> %d) & %s)' % (u, a, lsb, mask)
            elif mn == 'sbfx':
                t = '(%s)((%s)(%s << %d) >> %d)' % (u, sg, a, w - lsb - width, w - width) if True else ''
                t = '(%s)((%s)(%s)(%s << %d) >> %d)' % (u, sg, u, a, w - lsb - width, w - width)
            elif mn == 'ubfiz':
                t = '(%s)((%s & %s) << %d)' % (u, a, mask, lsb)
            elif mn == 'sbfiz':
                t = '(%s)((%s)((%s)(%s)(%s << %d) >> %d) << %d)' % (u, u, sg, u, a, w - width, w - width, lsb)
            else:
                d = self.ival(o[0], w)
                if mn == 'bfi':
                    t = '(%s)((%s & ~((%s)%s << %d)) | ((%s & %s) << %d))' % (u, d, u, mask, lsb, a, mask, lsb)
                else:
                    t = '(%s)((%s & ~(%s)%s) | ((%s >> %d) & %s))' % (u, d, u, mask, a, lsb, mask)
            self.let(rd, u, t)
            return True
        if mn in ('cset', 'csetm'):
            c = self.cond(o[1])
            self.let(rd, u, '(%s)(%s ? %s : 0)' % (u, c, '1' if mn == 'cset' else '(%s)-1' % u))
            return True
        if mn in ('cinc', 'cinv', 'cneg'):
            a = self.ival(o[1], w)
            c = self.cond(o[2])
            op = {'cinc': '%s + 1', 'cinv': '~%s', 'cneg': '-%s'}[mn] % a
            self.let(rd, u, '(%s)(%s ? %s : %s)' % (u, c, op, a))
            return True
        if mn in ('csel', 'csinc', 'csinv', 'csneg'):
            a, b = self.ival(o[1], w), self.ival(o[2], w)
            c = self.cond(o[3])
            b2 = {'csel': b, 'csinc': '%s + 1' % b, 'csinv': '~%s' % b, 'csneg': '-%s' % b}[mn]
            self.let(rd, u, '(%s)(%s ? %s : %s)' % (u, c, a, b2))
            return True
        if mn in ('rev', 'rev16', 'rev32', 'rbit', 'clz', 'cls'):
            a = self.ival(o[1], w)
            if mn == 'rev':
                t = '__builtin_bswap%d(%s)' % (w, a)
            elif mn == 'rev16':
                t = '(%s)(((%s >> 8) & 0x%s) | ((%s & 0x%s) << 8))' % (u, a, '00FF' * (w // 16), a, '00FF' * (w // 16))
            elif mn == 'rev32' and w == 64:
                t = '(u64)((u64)__builtin_bswap32((u32)%s) | (u64)__builtin_bswap32((u32)(%s >> 32)) << 32)' % (a, a)
            elif mn == 'clz':
                t = '(%s)(%s == 0 ? %d : __builtin_clz%s(%s))' % (u, a, w, 'll' if w == 64 else '', a)
            elif mn == 'rbit':
                t = '__builtin_bitreverse%d(%s)' % (w, a)
            else:
                raise Unsupported(mn)
            self.let(rd, u, '(%s)%s' % (u, t))
            return True
        if mn == 'extr':
            a, b, n = self.ival(o[1], w), self.ival(o[2], w), imm(o[3])
            t = '(%s)((%s >> %d) | (%s << %d))' % (u, b, n, a, w - n) if n else b
            self.let(rd, u, t)
            return True
        return False

    def fval(self, r):
        raw = self.regs.get(key(r))
        v = self.get(r)
        et, tx = self.expr(v)
        want = 'f32' if r[0] == 's' else 'f64'
        if DVIEW and et == 'f32' and want == 'f64':
            # the upper half is 0 only after a scalar write; a join (it may hold an argument or another
            # kind of value in some arm) leaves it unknown
            if raw is not None and raw[0] == 'phi' and not self.scalar_phi(raw[1]):
                raise Unsupported('float join read as d')
        if et != want:
            if NANC and et == 'f64':    # the s view of a double: its low 32 bits
                return '__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, %s))' % tx
            if NANC and et == 'f32':    # the d view of a scalar float: the upper half is 0
                return '__builtin_bit_cast(f64, (u64)__builtin_bit_cast(u32, %s))' % tx
            if et in ('f32', 'f64'):
                raise Unsupported('float width')
            return conv(tx, et, want)
        return tx

    def farith(self, mn, o):
        if not o or not re.match(r'[sdwx]\d', o[0]) or mn[0] not in 'fsu':
            return False
        if any(re.match(r'v\d+\.', x) for x in o):
            raise Unsupported('vector %s' % mn)
        ft = lambda r: 'f32' if r[0] == 's' else 'f64'  # noqa: E731
        fn = lambda r, n: n + ('f' if r[0] == 's' else '')  # noqa: E731
        rd = o[0]
        bins = {'fadd': '+', 'fsub': '-', 'fmul': '*', 'fdiv': '/'}
        if mn in bins:
            self.let(rd, ft(rd), '%s %s %s' % (self.fval(o[1]), bins[mn], self.fval(o[2])))
            return True
        if mn == 'fabd':
            self.let(rd, ft(rd), '%s(%s - %s)' % (fn(rd, '__builtin_fabs'), self.fval(o[1]), self.fval(o[2])))
            return True
        if mn == 'fnmul':
            self.let(rd, ft(rd), '-(%s * %s)' % (self.fval(o[1]), self.fval(o[2])))
            return True
        if mn in ('fneg', 'fabs', 'fsqrt'):
            a = self.fval(o[1])
            # sqrtf would keep a libcall for errno: the instruction itself
            t = {'fneg': '-(%s)' % a, 'fabs': '%s(%s)' % (fn(rd, '__builtin_fabs'), a),
                 'fsqrt': '({ %s r_; __asm__("fsqrt %%%s0, %%%s1" : "=w"(r_) : "w"(%s)); r_; })' % (
                     ft(rd), rd[0], rd[0], a)}[mn]
            self.let(rd, ft(rd), t)
            return True
        if mn in ('fmadd', 'fmsub', 'fnmadd', 'fnmsub'):
            a, b, c = (self.fval(x) for x in o[1:4])
            f = '__builtin_elementwise_fma'  # fmaf stays a libcall here
            t = {'fmadd': '%s(%s, %s, %s)' % (f, a, b, c), 'fmsub': '%s(-(%s), %s, %s)' % (f, a, b, c),
                 'fnmadd': '%s(-(%s), %s, -(%s))' % (f, a, b, c), 'fnmsub': '%s(%s, %s, -(%s))' % (f, a, b, c)}[mn]
            self.let(rd, ft(rd), t)
            return True
        if mn in ('fminnm', 'fmaxnm'):
            self.let(rd, ft(rd), '%s(%s, %s)' % (fn(rd, '__builtin_f' + mn[1:4]), self.fval(o[1]), self.fval(o[2])))
            return True
        if mn in ROUND:
            self.let(rd, ft(rd), '%s(%s)' % (fn(rd, '__builtin_' + ROUND[mn]), self.fval(o[1])))
            return True
        if mn == 'fcvt':
            self.let(rd, ft(rd), '(%s)%s' % (ft(rd), self.fval(o[1])))
            return True
        if mn in ('scvtf', 'ucvtf') and o[1][0] in 'wx':
            if len(o) > 2:
                raise Unsupported('fixed point convert')
            w = 32 if o[1][0] == 'w' else 64
            self.let(rd, ft(rd), '(%s)(%s%d)%s' % (ft(rd), 's' if mn[0] == 's' else 'u', w, self.ival(o[1], w)))
            return True
        if mn in ('scvtf', 'ucvtf') and o[1][0] in 'sd' and len(o) == 2:
            # the integer in a float register (scalar SIMD form)
            w = 32 if o[1][0] == 's' else 64
            it = '%s%d' % ('s' if mn[0] == 's' else 'u', w)
            self.let(rd, ft(rd), '(%s)__builtin_bit_cast(%s, %s)' % (ft(rd), it, self.fval(o[1])))
            return True
        if (mn in ('fcvtzs', 'fcvtzu') or mn[:5] in ('fcvtm', 'fcvtp', 'fcvta', 'fcvtn')) and \
                (rd[0] in 'wx' or rd[0] in 'sd' and len(o) == 2):
            if len(o) > 2:
                raise Unsupported('fixed point convert')
            simd = rd[0] in 'sd'  # the integer stays in a float register
            w = 32 if rd[0] in 'ws' else 64
            a = self.fval(o[1])
            if mn[:5] in FCVT:
                a = '%s(%s)' % (fn(o[1], '__builtin_' + FCVT[mn[:5]]), a)
            sgn = 's' if mn.endswith('s') else 'u'
            # saturating like the instruction
            lo, hi = ('-0x1p%d' % (w - 1), '0x1p%d' % (w - 1)) if sgn == 's' else ('0.0', '0x1p%d' % w)
            t = '(u%d)(%s != %s ? 0 : %s <= %s ? (%s%d)%s : %s >= %s ? (%s%d)%s : (%s%d)%s)' % (
                w, a, a, a, lo, sgn, w, ('(-0x7FFFFFFFFFFFFFFF - 1)' if w == 64 else '(-0x7FFFFFFF - 1)') if sgn == 's' else '0',
                a, hi, sgn, w, ('0x7FFFFFFFFFFFFFFF' if w == 64 else '0x7FFFFFFF') if sgn == 's' else (
                    '0xFFFFFFFFFFFFFFFF' if w == 64 else '0xFFFFFFFF'), sgn, w, a)
            if simd:
                self.let(rd, ft(rd), '__builtin_bit_cast(%s, %s)' % (ft(rd), t))
                return True
            self.let(rd, 'u%d' % w, t)
            return True
        if mn in ('fcmp', 'fcmpe'):
            a = self.fval(o[0])
            b = '0.0%s' % ('f' if o[0][0] == 's' else '') if o[1].startswith('#') else self.fval(o[1])
            self.fflags(a, b)
            return True
        if mn in ('fccmp', 'fccmpe'):
            a, b = self.fval(o[0]), self.fval(o[1])
            nzcv, cc = imm(o[2]), o[3]
            prev = self.cond(cc)
            self.fflags(a, b)
            new = self.flags
            self.flags = {c: '%s ? %s : %d' % (prev, new[c], int(bool(nzcv_holds(nzcv, c)))) for c in new}
            return True
        if mn == 'fcsel':
            c = self.cond(o[3])
            self.let(rd, ft(rd), '%s ? %s : %s' % (c, self.fval(o[1]), self.fval(o[2])))
            return True
        if mn == 'fmov' and rd[0] in 'wx' and o[1][0] in 'sd':
            self.let(rd, 'u32' if rd[0] == 'w' else 'u64', '__builtin_bit_cast(%s, %s)' % (
                'u32' if rd[0] == 'w' else 'u64', self.fval(o[1])))
            return True
        if mn == 'fmov' and rd[0] in 'sd' and o[1][0] in 'wx':
            v = self.get(o[1])
            if v[0] == 'c':
                return False
            w = 32 if o[1][0] == 'w' else 64
            self.let(rd, ft(rd), '__builtin_bit_cast(%s, %s)' % (ft(rd), self.ival(o[1], w)))
            return True
        return False

    def fflags(self, a, b):
        self.flags = {'eq': '%s == %s' % (a, b), 'ne': '!(%s == %s)' % (a, b), 'mi': '%s < %s' % (a, b),
                      'lo': '%s < %s' % (a, b), 'ls': '%s <= %s' % (a, b), 'gt': '%s > %s' % (a, b),
                      'ge': '%s >= %s' % (a, b), 'lt': '!(%s >= %s)' % (a, b), 'le': '!(%s > %s)' % (a, b),
                      'hi': '!(%s <= %s)' % (a, b), 'pl': '!(%s < %s)' % (a, b), 'hs': '!(%s < %s)' % (a, b),
                      'vs': '(%s != %s || %s != %s)' % (a, a, b, b), 'vc': '(%s == %s && %s == %s)' % (a, a, b, b),
                      'al': '1'}

    def own_arity(self):
        """(integer, float) argument registers our own function reads (lift.py Arity)"""
        if getattr(self, '_own', None) is None:
            ar = arity_(self.f.addr)
            rd = set(ar[0]) if isinstance(ar, tuple) else set(ar or ())
            self._own = (max([int(r[1:]) + 1 for r in rd if r[0] in 'xw'] or [1]),
                         max([int(r[1:]) + 1 for r in rd if r[0] in 'sdv'] or [0]))
        return self._own

    def icall(self, r, tail, own=False):
        """a call through a function pointer (blr / br); own: the br of a function whose own result is in memory"""
        fp = self.get(r)
        if NANC and fp[0] == 'arg':
            fp = ('e', '(u64)%s' % self.text(fp, 'u64'), 'u64')     # a function pointer argument
        if fp[0] not in ('e', 'p', 'a'):
            raise Unsupported('call through %s' % (fp,))
        self.uncertain_before = self.uncertain
        if self.pendstack:
            self.uncertain = True  # stores just before an indirect call: maybe its stack arguments
        xs = {k for k in self.setsince if re.match(r'x[0-7]$', k)}
        if tail or PASS_ARGS:
            own = self.own_arity() if not tail else (8, 8)
            xs |= {'x%d' % n for n in range(own[0]) if self.regs.get('x%d' % n) in (('arg', n),) or
                   self.regs.get('x%d' % n, ('',))[0] == 'p' and self.regs['x%d' % n][1] in ('self', 'a%d' % n)
                   and self.regs['x%d' % n][2] == 0}
        if 'x0' not in xs and self.regs.get('x0') is not None:
            xs.add('x0')
        ni = max([int(k[1:]) + 1 for k in xs] or [0])
        fs = {k for k in self.setsince if re.match(r'v[0-7]$', k)}
        if PASS_ARGS:   # float arguments of our own still in their registers: passed on as they are
            fs |= {'v%d' % n for n in range(self.own_arity()[1]) if self.regs.get('v%d' % n) == ('farg', n)}
        nf = max([int(k[1:]) + 1 for k in fs] or [0])
        args = [('i', self.argget('x%d' % n)) for n in range(ni)]
        for n in range(nf):
            w = self.regs.get('v%d' % n, ('',))
            wide = w[0] in ('e', 'phi') and w[2] == 'f64' or w[0] == 'c' and w[2] == 64 and w[3]
            args.append(('f', self.argget(('d%d' if wide else 's%d') % n)))
        if ISTACK and self.pendstack:
            # integer stores to [sp], [sp, #8], ... since the last call: the indirect call's stack arguments
            n_ = 0
            while n_ * 8 in self.pendstack and self.pendstack[n_ * 8][1] == 8 and self.pendstack[n_ * 8][5] != 'f':
                n_ += 1
            # (stack arguments start at [sp]: without a store there the call has none, the stores are locals)
            if n_ and not tail:
                try:
                    args = self.stackargs(args, ni, tail, None, n_)
                except Unsupported as e:
                    # (QSPILL) a slot read back later: the stores are locals, the call has no stack arguments
                    if not QSPILL or e.args[:1] != ('outgoing stack arguments',):
                        raise
                if len([a for a in args if a[0] == 'i']) == 8 + n_:
                    self.uncertain = self.uncertain_before
            elif not n_ and not any(v[1] < 8 and rel < 8 for rel, v in self.pendstack.items()):
                self.uncertain = self.uncertain_before
        k = len(self.calls)
        x8 = self.regs.get('x8')
        if ISRET and own and x8 in (('sretarg',), ('p', 'ret', 0)):
            # a tail call that passes our own x8 on: the callee builds our result where the caller says
            sret = ('p', 'ret', 0)
            for kk, w in list(self.regs.items()):
                if w == ('sretarg',):
                    self.regs[kk] = sret
            self.sretcalls[k] = sret
            self.stmts.append(('sretcall', k))
            self.calls.append(['*%s' % self.text(fp, 'u64'), args, 'sret', None])
            self.after_call(k)
            return
        if ISRET and not tail and 'x8' in self.setsince and x8 is not None and x8[0] in ('p', 'sp'):
            # x8 set to a frame / object address right before the call: the result is built there
            self.sretcalls[k] = x8
            self.stmts.append(('sretcall', k))
            self.calls.append(['*%s' % self.text(fp, 'u64'), args, 'sret', None])
            self.after_call(k)
            return
        self.calls.append(['*%s' % self.text(fp, 'u64'), args, tail, None])
        self.stmts.append(('call', k))
        self.after_call(k)

    def finish(self):
        if self.retkind is not None and self.finish_known():
            return
        for r in ('x0', 'v0', 'v1', 'v2', 'v3'):
            if self.regs.get(r, ('',))[0] == 'phi':
                p_ = self.phis[self.regs[r][1]]
                if r[0] == 'v' and self.callarm(self.regs[r][1]):
                    del self.regs[r]  # a call's float result in one arm: not taken for our own result
                    continue
                self.regs[r] = self.materialize(self.regs[r][1])
        for r in ('v0', 'v1', 'v2', 'v3'):
            v = self.regs.get(r)
            if v is not None and v[0] == 'e' and v[2] == 'v4f':
                self.regs[r] = ('e', 'vgetq_lane_f32(%s, 0)' % v[1], 'f32')  # a float result: lane 0
        k = self.callret.get('x0')
        v = self.regs.get('x0')
        if v is None or v == ('arg', 0) or v == ('p', 'self', 0) or k is not None:
            self.ret = None
            # a float result: v0 set here and x0 left alone
            f = self.regs.get('v0')
            if 'x0' not in self.setsince and 'v0' in self.setsince and f is not None and 'v0' not in self.callret:
                if f[0] == 'q':
                    f = f[1]
                if f[0] == 'c' and f[3] or f[0] == 'e' and f[2] in ('f32', 'f64') or f[0] == 'farg':
                    self.ret = f
                    # a struct of floats: s1.. set here as well
                    vals = [f]
                    for n in range(1, 4):
                        g = self.regs.get('v%d' % n)
                        if 'v%d' % n not in self.everset or g is None or 'v%d' % n in self.callret:
                            break
                        if g[0] == 'q':
                            g = g[1]
                        if not (g[0] == 'c' and g[3] or g[0] == 'e' and g[2] in ('f32', 'f64')):
                            break
                        vals.append(g)
                    if len(vals) > 1:
                        self.ret = ('floats', vals)
        else:
            self.ret = v
            x1 = self.regs.get('x1')
            if PAIR_RET and x1 is not None and x1 != ('arg', 1) and 'x1' in self.everset:
                if x1[0] == 'phi':
                    x1 = self.materialize(x1[1])
                self.ret1 = x1

    def finish_known(self):
        """the result as the callers read it (ru_kind): False when that does not work out here"""
        k = self.retkind
        if k == 'void':
            self.ret = None
            return True
        if k == 'int':
            if self.regs.get('x0') is None:
                return False
            v = self.get('x0')
            if v[0] in ('sretarg', 'q'):
                return False
            self.ret = v
            if 'x1' in self.retregs and self.regs.get('x1') is not None:
                self.ret1 = self.get('x1')
            return True
        # floats: s0.. (d0.. when a caller reads d0)
        n = max(int(t[1:]) for t in self.retregs if t[0] in 'bhsdqv' and t[1:].isdigit()) + 1
        w = 'd' if any(t[0] == 'd' for t in self.retregs) else 's'
        vals = []
        for i in range(n):
            if self.regs.get('v%d' % i) is None:
                return False
            v = self.get('%s%d' % (w, i))
            if v[0] == 'q':
                v = v[1]
            if v[0] == 'e' and v[2] == 'v4f':
                v = ('e', 'vgetq_lane_f32(%s, 0)' % v[1], 'f32')
            if not (v[0] == 'c' and v[3] or v[0] == 'e' and v[2] in ('f32', 'f64') or v[0] == 'farg'):
                return False
            vals.append(v)
        self.ret = vals[0] if n == 1 else ('floats', vals)
        return True

    # ---- joins
    def fzero(self, r, vals, cs):
        """movi d0, #0 in one arm and a float in another: the zero is a float constant of that width"""
        if r[0] != 'v':
            return vals
        ft = None
        for v, c in zip(vals, cs):
            if v is not None and v[0] not in ('q', 'sretarg', 'sp') and (c is None or FZERO_CALL and v[0] == 'e' and re.match(
                    r'r\d+@\d+$', v[1]) and v[2] == 'f32' and not self.vdead(c)):
                t = v[2] if v[0] == 'phi' else self.expr(v)[0]
                if t in ('f32', 'f64'):
                    ft = t
                if t == 'v4f':
                    ft = 'v4f'
                    break
        if ft is None and QJOIN and any(v is not None and v[0] == 'q' and 'e' in (v[1][0], v[2][0]) for v in vals) and all(
                v is not None and (v[0] == 'q' and v[1][0] in ('c', 'e') and v[2][0] in ('c', 'e') or
                                   v[0] == 'c' and v[1] == 0 and v[3] or v[0] == 'phi' and v[2] == 'v4f')
                for v in vals):
            # a reloaded 128-bit spill (movi dN, #0 or a vector in other arms): one vector, its lanes kept
            self.uses_neon = True
            out = []
            for v in vals:
                if v[0] == 'c':
                    v = ('q', ('c', 0, 64, False), ('c', 0, 64, False))
                if v[0] == 'q':
                    v = ('e', 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(%s), vcreate_u64(%s)))' % (
                        self.text(v[1], 'u64'), self.text(v[2], 'u64')), 'v4f')
                out.append(v)
            return out
        if ft is None and FZERO_CALL and len(vals) > 1 and all(
                v is not None and v[0] == 'q' and v[1][0] in ('c', 'e') and v[2][0] in ('c', 'e') for v in vals) \
                and len(set(vals)) > 1:
            ft = 'v4f'  # 128 bit copies in every arm: joined as one vector
        if ft is None:
            return vals
        out = []
        for v in vals:
            if v is not None and v[0] == 'q' and ft == 'v4f' and v[1][0] == 'c' and v[2][0] == 'c':
                v = ('e', 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x%Xull), vcreate_u64(0x%Xull)))' % (
                    v[1][1] & (2 ** 64 - 1), v[2][1] & (2 ** 64 - 1)), 'v4f')
            elif v is not None and v[0] == 'q' and ft == 'v4f' and FZERO_CALL and v[1][0] in ('c', 'e') and v[2][0] in ('c', 'e'):
                v = ('e', 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(%s), vcreate_u64(%s)))' % (
                    self.text(v[1], 'u64'), self.text(v[2], 'u64')), 'v4f')   # 128 bits copied as two halves
            elif v is not None and v[0] == 'q' and ft in ('f32', 'f64') and FZERO_CALL and v[1][0] in ('c', 'e') \
                    and v[1] != ('c', 0, 64, False):
                v = ('e', conv(self.text(v[1], 'u64'), 'u64', ft), ft)   # the low lanes of a 128 bit copy
            elif v is not None and v[0] == 'c' and not v[3] and ft == 'v4f' and FZERO_CALL and v[2] == 64:
                v = ('e', 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x%Xull), vcreate_u64(0x0ull)))' % (
                    v[1] & (2 ** 64 - 1)), 'v4f')
            elif v is not None and v[0] == 'q' and v[1] == ('c', 0, 64, False):
                v = ('c', 0, 32 if ft == 'f32' else 64, True)
            out.append(v)
        return out

    def shared_block(self, k, t, j):
        """a block that both arms of the branch at k reach before j and that is not after another such block:
        written once behind a label (GEN_CTOR_TAILS), None: none"""
        if not self.inside(t):
            return None
        c = self.kctx(k)
        body = self.loopof[c] if c is not None else None
        pos = self.rpopos

        def reach(s0):
            out, work = set(), [s0]
            while work:
                x = work.pop()
                if x is None or x in out or x == j or (body is not None and x not in body) or x not in pos:
                    continue
                if c is not None and x == c:
                    continue  # the next round of the loop
                out.add(x)
                for y in self.succs[x]:
                    if y is not None and y in pos and pos[y] > pos[x]:
                        work.append(y)
            return out
        ra, rb = reach(self.idx[t]), reach(k + 1)
        common = {x for x in ra & rb if self.kctx(x) == c and x not in self.claimed and x not in self.switches}
        if not common:
            return None
        # the first ones: not reached from another common block
        later = set()
        for x in common:
            for y in self.succs[x]:
                if y is not None and y in pos and pos[y] > pos[x]:
                    later |= reach(y) & common
        first = sorted(common - later, key=lambda x: pos[x])
        return first[0] if first else None

    def shared_blocks(self, k, t, j):
        """(NODUP) the blocks before j that both arms of the branch at k reach and that more than one way leads
        to, in order"""
        if not self.inside(t):
            return []
        c = self.kctx(k)
        body = self.loopof[c] if c is not None else None
        pos = self.rpopos

        def reach(s0):
            out, work = set(), [s0]
            while work:
                x = work.pop()
                if x is None or x in out or x == j or (body is not None and x not in body) or x not in pos:
                    continue
                if c is not None and x == c:
                    continue
                out.add(x)
                for y in self.succs[x]:
                    if y is not None and y in pos and pos[y] > pos[x]:
                        work.append(y)
            return out
        ra, rb = reach(self.idx[t]), reach(k + 1)
        region = ra | rb | {k}
        common = {x for x in ra & rb if self.kctx(x) == c and x not in self.switches}
        preds = {}
        for x in region:
            for y in self.succs[x]:
                if y in common and pos.get(y, -1) > pos[x]:
                    preds.setdefault(y, set()).add(x)
        return sorted((x for x in common if len(preds.get(x, ())) > 1), key=lambda x: pos[x])

    def sharedtails(self, claims, marks, decls, cond, then, els, a, b, sa, sb, j):
        """(NODUP) sharedtail() for several claimed blocks: each written once behind its label, in order (a later
        one reached from an earlier one through a goto), all of them going on to j"""
        parent = self.stmts
        ends = []
        jname = 'tail%d' % self.nlabel
        self.nlabel += 1
        pre = []
        if a and b:
            node = ('if', cond, then, els, [])
            parent.append(node)
            self.merge(sa, sb, then, els, node[4])
            ends.append((self.state(), pre))
            parent.append(('brk', pre, jname))
        elif a or b:
            inline = then if a else els
            parent.append(('if', cond, [], els, []) if a else ('if', cond, then, [], []))
            inline.append(('brk', pre, jname))
            parent.append(('label', None, inline))
            ends.append((sa if a else sb, pre))
        else:
            parent.append(('if', cond, then, els, []))
        claims = sorted(claims, key=lambda x: self.rpopos[x])
        for x in claims:
            lname, edges = self.claimed.pop(x)
            if not edges:
                continue
            self.joinbreaks({'breaks': edges, 'marks': marks}, decls)
            kbody = []
            self.stmts = kbody
            reached = self.walk(x, j)
            self.stmts = parent
            if reached:
                p_ = []
                ends.append((self.state(), p_))
                kbody.append(('brk', p_, jname))
            parent.append(('label', lname, kbody))
        for x in claims:
            self.claimed.pop(x, None)
        if not ends:
            return False
        parent.append(('label', jname, None))
        self.joinbreaks({'breaks': ends, 'marks': marks}, decls)
        return True

    def sharedtail(self, claim, lname, edges, marks, decls, cond, then, els, a, b, sa, sb, j):
        """after the branch: the paths that went on normally (a / b) in a block of their own, then
        `lname: { the block claim .. j }` for the gotos (edges); every value live after j that one of the blocks
        defines goes through a variable declared before the branch. False: nothing reaches j"""
        parent = self.stmts
        snorm = None
        pre = []
        jname = 'tail%d' % self.nlabel
        self.nlabel += 1
        if a and b:
            node = ('if', cond, then, els, [])
            parent.append(node)
            self.merge(sa, sb, then, els, node[4])
            snorm = self.state()
            parent.append(('brk', pre, jname))
        elif a or b:
            inline = then if a else els
            parent.append(('if', cond, [], els, []) if a else ('if', cond, then, [], []))
            inline.append(('brk', pre, jname))
            parent.append(('label', None, inline))
            snorm = sa if a else sb
        else:
            parent.append(('if', cond, then, els, []))
        self.joinbreaks({'breaks': edges, 'marks': marks}, decls)
        kbody = []
        self.stmts = kbody
        reached = self.walk(claim, j)
        sk = self.state() if reached else None
        self.stmts = parent
        parent.append(('label', lname, kbody))
        if snorm is not None and sk is not None:
            parent.append(('label', jname, None))
            self.joinbreaks({'breaks': [(snorm, pre), (sk, kbody)], 'marks': marks}, decls)
            return True
        if snorm is not None:
            parent.append(('label', jname, None))
            self.joinbreaks({'breaks': [(snorm, pre)], 'marks': marks}, decls)
            return True
        if sk is not None:
            self.joinbreaks({'breaks': [(sk, kbody)], 'marks': marks}, decls)
            return True
        return False

    def undef_fill(self, r, vals):
        """a register undefined in some arms of a join (clobbered by a call, never set) and set in others: 0
        there. The original only reads such a register where its value does not matter (and w0, w8, w9 with
        w8 = 0); all None when that is not possible"""
        some = [v for v in vals if v is not None]
        if r in ('sp', 'x29') or not some or r[0] not in 'xv':
            return [None] * len(vals)
        if r[0] == 'x':
            z = ('c', 0, 64, False)
            if UNDEFJ and JUNK and r[1:].isdigit() and int(r[1:]) < 8:
                z = self.junk(r)    # what the original leaves there, not 0
        else:
            t = some[0][2] if some[0][0] == 'phi' else (self.expr(some[0])[0] if some[0][0] not in ('q', 'sretarg', 'sp') else None)
            if t == 'v4f' and VZFILL:
                # a whole vector (fmulx vD.4s, ...) in the other arms: a zero vector here
                self.uses_neon = True
                return [('e', 'vdupq_n_f32(0.0f)', 'v4f') if v is None else v for v in vals]
            if t not in ('f32', 'f64'):
                return [None] * len(vals)
            z = ('c', 0, 32 if t == 'f32' else 64, True)
            if UNDEFJ and JUNK and r[1:].isdigit() and int(r[1:]) < 8:
                # what the original leaves in the register there (a callee's left-over), not 0
                z = self.junk(('s' if t == 'f32' else 'd') + r[1:])
        return [z if v is None else v for v in vals]

    def qvec(self, v):
        """(QPHI) a vector register's value held as two 64-bit halves ('q', a 128-bit load) as a float32x4_t
        expression, so a join with a vector value of the other arm gets a variable"""
        if v is None or v[0] != 'q':
            return v
        lo, hi = v[1], v[2]
        if lo[0] not in ('e', 'c') or hi[0] not in ('e', 'c'):
            return v
        if lo[0] == 'c' and hi[0] == 'c':
            t = 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x%Xull), vcreate_u64(0x%Xull)))' % (
                lo[1] & (2 ** 64 - 1), hi[1] & (2 ** 64 - 1))
        else:
            t = 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(%s), vcreate_u64(%s)))' % (
                self.text(lo, 'u64'), self.text(hi, 'u64'))
        self.uses_neon = True
        return ('e', t, 'v4f')

    def phitype(self, r, va, ca, vb, cb):
        """the C++ type of a variable holding va or vb, None: not worth one"""
        return self.phitype_n(r, [va, vb], [ca, cb])

    def phitype_n(self, r, vals, cs):
        ts = []
        for v, c in zip(vals, cs):
            if v[0] in ('q', 'sretarg', 'sp') and not (v[0] == 'sp' and SP_PHI and r[0] == 'x'):
                return None
            if r[0] == 'v' and c is not None and not (v[0] == 'e' and re.match(r'r\d+@\d+$', v[1]) and v[2] == 'f32'):
                return None
            if r[0] == 'v' and c is not None and self.vdead(c):
                return None  # v of a call whose x0 was read: not its result
            ts.append(v[2] if v[0] == 'phi' else self.expr(v)[0])
        fl_ = [t in ('f32', 'f64', 'v4f') for t in ts]
        if r[0] == 'v' and all(fl_) and 'v4f' in ts:
            return 'v4f'
        if r[0] == 'v':
            return ts[0] if all(fl_) and len(set(ts)) == 1 else None
        if any(fl_):
            return None
        if len(set(ts)) == 1:
            return ts[0]
        return 'u64'

    # ---- loops
    def written(self, ks):
        """registers (slots) written by the instructions ks"""
        out = set()
        for k in sorted(ks):
            i = self.detail()[k]
            out |= self.regaccess(k)[1]
            mt = re.search(r'\[(\w+)[^\]]*\]!|\[(\w+)\], #', i.op_str)
            if mt:
                b = mt.group(1) or mt.group(2)
                out.add('sp' if b == 'sp' else key(b))
        return out

    def loop(self, h):
        """walk the loop at h; the instruction to go on with (None: the loop is only left by returns)"""
        e = self.nearest(self.parent[h], h)
        w = self.written(self.loopof[h])
        if SPLOOP and 'x29' not in w:
            w.discard('sp')  # pushes of stack arguments that the loop pops again before it goes round
        if 'sp' in w or 'x29' in w:
            raise Unsupported('stack pointer changed in a loop')
        lvars, names = [], {}
        for r in sorted(w):
            v = self.regs.get(r)
            if v is None and FZERO_CALL and self.undef and r in self.livein.get(h, ()) and r[0] in 'xv' \
                    and r not in ('xzr', 'wzr', 'x29', 'x30', 'sp'):
                # read in the loop before it is set there, undefined before it: 0 (the original's first round
                # does not use it), typed as the loop uses the register
                if r[0] == 'x':
                    v = ('c', 0, 64, False)
                else:
                    ws = set()
                    for k_ in self.loopof[h]:
                        ws |= set(re.findall(r'\b([sdqv])%s\b' % r[1:], self.ins[k_].op_str))
                    v = ('c', 0, 32, True) if ws == {'s'} else ('c', 0, 64, True) if ws == {'d'} else \
                        ('q', ('c', 0, 64, False), ('c', 0, 64, False))
                    if UNDEFJ and JUNK and ws in ({'s'}, {'d'}) and int(r[1:]) < 8:
                        # what the original has there (no instruction before the loop writes it), not 0
                        v = self.junk(ws.pop() + r[1:])
                    elif VJUNK and UNDEFJ and JUNK and 's' in ws and ws <= {'s', 'v', 'q'} and int(r[1:]) < 8:
                        # also read as a vector in the loop: lane 0 is what a callee left there, the rest 0
                        self.uses_neon = True
                        v = ('e', 'vsetq_lane_f32(%s, vdupq_n_f32(0), 0)' % self.junk('s' + r[1:])[1], 'v4f')
            if v is None or r in ('xzr', 'wzr'):
                continue
            if r not in self.livein.get(h, ()) and not (r in ('x0', 'v0') and r not in self.callret):
                # set in the loop before it is read (x0 / v0 set before the loop may be the result)
                del self.regs[r]
                self.callret.pop(r, None)
                continue
            if v[0] == 'phi' and r[0] == 'v' and self.callarm(v[1]):
                del self.regs[r]  # a call's float result in one arm: not carried through the loop
                continue
            if v[0] == 'phi':
                v = self.materialize(v[1])
            c = self.callret.get(r)
            if r[0] == 'v' and c is not None and self.vdead(c) and FJUNK and JUNK and int(r[1:]) < 8:
                # an integer result was read: v is what the callee left there (read right after the call)
                self.sjunk.setdefault(c, set()).add(int(r[1:]))
                self.usesjunk = True
                v = ('e', 'sj%d_%s' % (c, r[1:]), 'f32')
                self.regs[r] = v
                self.callret.pop(r, None)
                c = None
            if r[0] == 'v' and c is not None and self.vdead(c):
                del self.regs[r]  # an integer result was read already: v is not a result, only live for a call
                self.callret.pop(r, None)
                continue
            if r[0] == 'v' and c is not None:
                v = self.get('s' + r[1:])  # a float result of a call
                c = None
            if r[0] == 'v' and v[0] == 'q' and v[1][0] == 'c' and v[2][0] == 'c':
                # a constant (movi d17, #0) carried through the loop: typed as the loop uses the register
                ws = set()
                for k_ in self.loopof[h]:
                    ws |= set(re.findall(r'\b([sdv])%s\b' % r[1:], self.ins[k_].op_str))
                if ws == {'s'}:
                    v = ('c', v[1][1] & 0xFFFFFFFF, 32, True)
                elif ws == {'d'}:
                    v = ('c', v[1][1], 64, True)
                elif 'v' in ws:
                    if VQZ and r not in self.regs:
                        self.regs[r] = v  # the 0 put in above: vec() reads it from the registers
                    v = ('e', self.vec(r), 'v4f')
                    self.uses_neon = True
            if r[0] == 'v' and FZERO_CALL and v[0] == 'q' and v[1][0] in ('c', 'e') and v[2][0] in ('c', 'e'):
                v = ('e', 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(%s), vcreate_u64(%s)))' % (
                    self.text(v[1], 'u64'), self.text(v[2], 'u64')), 'v4f')     # 128 bits carried as a vector
                self.uses_neon = True
            if r[0] == 'v':
                if v[0] == 'q' or self.expr(v)[0] not in ('f32', 'f64', 'v4f'):
                    del self.regs[r]
                    continue
                ct = self.expr(v)[0]
                if v[0] == 'farg':
                    self.fargs[v[1]] = max(self.fargs.get(v[1], 0), 8 if ct == 'f64' else 4)
            else:
                if v[0] in ('q', 'sretarg'):
                    del self.regs[r]
                    continue
                if c in self.floatcalls:
                    v, c = self.fcx(c, int(r[1:]), 64), None
                if c is not None:
                    self.use_int(c, v)
                if v[0] == 'arg':
                    self.argw[v[1]] = max(self.argw.get(v[1], 0), 8)
                ct = 'u64'
            n = 'l%d' % self.nlvar
            self.nlvar += 1
            lvars.append((n, ct, v))
            names[r] = (n, ct)
            self.regs[r] = ('e', n, ct)
            self.callret.pop(r, None)
        if any(self.ins[k].mnemonic in FLAGSET or self.ins[k].mnemonic in ('bl', 'blr') for k in self.loopof[h]):
            self.flags = None
        body, decls = [], []
        meta = {'id': len(self.loopmeta), 'clabel': False, 'blabel': False}
        self.loopmeta.append(meta)
        node = ('loop', lvars, body, decls, meta)
        parent = self.stmts
        parent.append(node)
        ctx = {'h': h, 'e': e, 'vars': names, 'breaks': [], 'entry': self.state(), 'meta': meta, 'switch': 0,
               'marks': (self.nvar, self.ntmp, len(self.calls), len(self.phis), self.nlvar)}
        self.loops.append(ctx)
        self.stmts = body
        if self.walk(h, None, True):
            raise Unsupported('loop body falls through')
        self.loops.pop()
        self.stmts = parent
        if not ctx['breaks']:
            return None
        self.joinbreaks(ctx, decls)
        return e

    def cont(self, ctx=None):
        inner = ctx is not None and ctx is not self.loops[-1]
        ctx = ctx or self.loops[-1]
        if self.regs.get('sp') != ctx['entry'][0].get('sp'):
            raise Unsupported('stack differs at the end of a loop body')
        assigns = []
        for r, (n, ct) in sorted(ctx['vars'].items()):
            v = self.regs.get(r)
            if v is None or v == ('e', n, ct):
                continue
            if r[0] == 'v' and v[0] == 'phi' and self.callarm(v[1]):
                continue
            v = self.get(('x' if r[0] == 'x' else ('s' if ct == 'f32' else 'v' if ct == 'v4f' else 'd')) + r[1:])
            assigns.append((n, ct, v))
        label = None
        if inner:
            ctx['meta']['clabel'] = True
            label = 'cont%d' % ctx['meta']['id']
        self.stmts.append(('cont', assigns, label))

    def brk(self, ctx=None):
        """leave the loop ctx (default: the innermost): a goto when it is an outer loop or when a switch is
        in between"""
        ctx = ctx or self.loops[-1]
        pre = []
        label = None
        if ctx is not self.loops[-1] or ctx['switch']:
            ctx['meta']['blabel'] = True
            label = 'brk%d' % ctx['meta']['id']
        self.stmts.append(('brk', pre, label))
        ctx['breaks'].append((self.state(), pre))

    def scoped(self, v, marks):
        """does v name something defined inside the loop body (marks: counters at its start)?"""
        if v[0] == 'phi':
            return v[1] >= marks[3]
        if v[0] == 'q':
            return any(x is not None and self.scoped(x, marks) for x in v[1:3])  # either half
        if v[0] == 'e':
            text = v[1]
        elif v[0] == 'p':
            text = v[1]
        else:
            return False
        for kind, n in re.findall(r'\b([vtrmyl])(\d+)', text):
            if int(n) >= marks[{'v': 0, 't': 1, 'r': 2, 'm': 3, 'y': 2, 'l': 4}[kind]]:
                return True
        return False

    def joinbreaks(self, ctx, decls):
        arms = ctx['breaks']
        marks = ctx['marks']
        regs = {}
        for r in sorted(set().union(*[set(a[0][0]) for a in arms])):
            vals = [a[0][0].get(r) for a in arms]
            cs = [a[0][1].get(r) for a in arms]
            if any(v is None for v in vals):
                if r in ('sp', 'x29'):
                    raise Unsupported('stack differs after a loop')
                if not self.undef or r == 'x0' and self.rvoid and not self.x0fill:
                    continue
                vals = self.undef_fill(r, vals)
                if vals[0] is None:
                    continue
            if all(v == vals[0] for v in vals) and not self.scoped(vals[0], marks):
                if any(c != cs[0] for c in cs):
                    if r[0] == 'v':
                        continue
                    for c in cs:
                        if c is not None:
                            self.use_int(c, vals[0])
                regs[r] = vals[0]
                continue
            if r in ('sp', 'x29'):
                raise Unsupported('stack differs after a loop')
            vals = self.fzero(r, vals, cs)
            if QPHI and r[0] == 'v':
                vals = [self.qvec(v) for v in vals]
            ct = self.phitype_n(r, vals, cs)
            if ct is None:
                continue
            pid = len(self.phis)
            self.phis[pid] = {'name': 'm%d' % pid, 'ct': ct, 'arms': [(a[1], v, c) for a, v, c in zip(arms, vals, cs)],
                              'decls': decls, 'done': None}
            regs[r] = ('phi', pid, ct)
        st = [a[0] for a in arms]
        self.regs = regs
        self.callret = {r: c for r, c in st[0][1].items()
                        if all(x[1].get(r) == c for x in st) and r in regs and regs[r] == st[0][0].get(r)}
        self.setsince = set().union(*[x[2] for x in st])
        self.everset = set().union(*[x[3] for x in st])
        self.flags = JoinFlags(self, [(a[1], a[0][4]) for a in arms], decls)

    def merge(self, sa, sb, la, lb, decls):
        """registers where two branches meet; differing values become variables set in both"""
        ra, rb = sa[0], sb[0]
        regs = {}
        for r in sorted(set(ra) | set(rb)):
            va, vb = ra.get(r), rb.get(r)
            ca, cb = sa[1].get(r), sb[1].get(r)
            if va == vb:
                if ca != cb and va is not None:
                    if r[0] == 'v':
                        continue
                    for c in (ca, cb):
                        if c is not None:
                            self.use_int(c, va)
                regs[r] = va
                continue
            if r in ('sp', 'x29'):
                raise Unsupported('stack differs where branches meet')
            if va is None or vb is None:
                if not self.undef or r == 'x0' and self.rvoid and not self.x0fill:
                    continue
                va, vb = self.undef_fill(r, [va, vb])
                if va is None:
                    continue
            va, vb = self.fzero(r, [va, vb], [ca, cb])
            if QPHI and r[0] == 'v':
                va, vb = self.qvec(va), self.qvec(vb)
            ct = self.phitype(r, va, ca, vb, cb)
            if ct is None:
                continue
            pid = len(self.phis)
            self.phis[pid] = {'name': 'm%d' % pid, 'ct': ct, 'arms': [(la, va, ca), (lb, vb, cb)],
                              'decls': decls, 'done': None}
            regs[r] = ('phi', pid, ct)
        self.regs = regs
        self.callret = {r: c for r, c in sa[1].items() if sb[1].get(r) == c and r in regs and regs[r] == ra.get(r)}
        self.setsince = sa[2] | sb[2]
        self.everset = sa[3] | sb[3]
        self.flags = sa[4] if sa[4] is sb[4] or sa[4] == sb[4] else JoinFlags(self, [(la, sa[4]), (lb, sb[4])], decls)

    def use_float(self, c, v):
        """the float result r<c>@<n> of call c is read from s<n>"""
        if self.calls[c][2] == 'sret':
            raise Unsupported('a float result of a call that builds its result in memory')
        if self.calls[c][3] not in (None, 's'):
            raise Unsupported('float result read as s and d (%s: s after %s)' % (self.calls[c][0], self.calls[c][3]))
        self.calls[c][2] = True
        self.calls[c][3] = 's'
        n = int(v[1].split('@')[1]) if v[0] == 'e' and '@' in v[1] else 0
        self.hfa[c] = max(self.hfa.get(c, 0), n + 1)

    def use_int(self, c, v=None):
        """the result of call c is read from x0 (v: the value, the second half y<c> is read from x1)"""
        if c in self.floatcalls:
            return
        if v is not None and v[0] == 'e' and v[1] == 'y%d' % c:
            if self.calls[c][2] == 'sret':
                raise Unsupported('x1 after a call')
            self.pairs.add(c)
        if self.calls[c][2] == 'sret':
            raise Unsupported('x0 read after a call that builds its result in memory')
        self.calls[c][2] = True
        self.intread.add(c)

    def callarm(self, pid, seen=None):
        """is a float join not made yet, with a call's result in an arm (directly or through another join)?"""
        p = self.phis[pid]
        if p['done'] is not None:
            return False
        seen = seen or set()
        seen.add(pid)
        for _, v, c in p['arms']:
            if c is not None:
                return True
            if v[0] == 'phi' and v[1] not in seen and self.callarm(v[1], seen):
                return True
        return False

    def scalar_phi(self, pid, seen=None):
        """every arm of the join is a float the function itself wrote as s (no argument, no call result)"""
        seen = seen or set()
        if pid in seen:
            return True
        seen.add(pid)
        for lst, v, c in self.phis[pid]['arms']:
            if c is not None:
                return False
            if v[0] == 'phi':
                if not self.scalar_phi(v[1], seen):
                    return False
            elif not (v[0] == 'e' and v[2] == 'f32' or v[0] == 'c' and v[3] and v[2] == 32):
                return False
        return True

    def materialize(self, pid):
        p = self.phis[pid]
        if p['done'] is None:
            if self.rendering:
                raise Unsupported('a join value needed late')
            ct = p['ct']
            for lst, v, c in p['arms']:
                if c in self.floatcalls and ct not in ('f32', 'f64'):
                    v, c = self.fcx(c, 1 if v[0] == 'e' and v[1].startswith('y') else 0, 64), None
                if c is not None and ct in ('f32', 'f64'):
                    self.use_float(c, v)
                elif c is not None:
                    self.use_int(c, v)
                if c is not None and self.real:
                    (self.realfloat if ct in ('f32', 'f64') else self.realint).add(c)
                if v[0] == 'phi':
                    v = self.materialize(v[1])
                if v[0] == 'arg':
                    self.argw[v[1]] = max(self.argw.get(v[1], 0), 4 if ct == 'u32' else 8)
                if v[0] == 'farg':
                    self.fargs[v[1]] = max(self.fargs.get(v[1], 0), 8 if ct == 'f64' else 4)
                lst.append(('assign', p['name'], v, ct))
            p['decls'].append((p['name'], ct))
            p['done'] = ('e', p['name'], ct)
        return p['done']

    def unify(self):
        """the return type of a function with several returns"""
        if self.sret:
            if self.tails:
                raise Unsupported('sret and a tail call')
            self.rett = None
            return
        if all(e['ret'] is None for e in self.exits):
            self.rett = 'void'
            return
        ts = []
        fr = [e['ret'] for e in self.exits if e['ret'] and e['ret'][0] == 'floats']
        if fr:
            # every return a struct of floats of the same shape (s0.. set on every path)
            ftails = [e['ret'][1] for e in self.exits if FTAIL and e['ret'] and e['ret'][0] == 'tail']
            if len(fr) + len(ftails) != len(self.exits):
                raise Unsupported('several returns of a struct of floats %s' % [e['ret'] and e['ret'][0] for e in self.exits])
            self.ftails = set(ftails)  # tail calls: the callee returns the same struct (s0.. passed on as they are)
            ft = self.expr(fr[0][1][0])[0]
            if any(len(r[1]) != len(fr[0][1]) or any(self.expr(v)[0] != ft for v in r[1]) for r in fr):
                raise Unsupported('several returns of structs of floats of two shapes')
            self.rett = 'Floats%d%s' % (len(fr[0][1]), 'f' if ft == 'f32' else 'd')
            self.hfatypes.add(self.rett)
            self.floatret = ft
            for e in self.exits:
                if e['ret'][0] == 'floats':
                    e['val'] = e['ret'][1]
            return
        for e in self.exits:
            r = e['ret']
            if r and r[0] == 'tail':
                ts.append(self.tailtype(r[1]))
                continue
            if r is None:
                r = e['x0']
                if r is None and self.rvoid:
                    # x0 undefined at a return and no caller reads it: the function returns nothing
                    self.rett = 'void'
                    return
                if r is None or r[0] in ('sretarg', 'q'):
                    raise Unsupported('x0 not known at a return')
                if e['x0call'] is not None:
                    self.use_int(e['x0call'])
            e['val'] = r
            ts.append(self.expr(r)[0])
        if (PAIR_RET or self.pairu) and all(e['ret'] is None or e['ret'][0] not in ('tail', 'floats') for e in self.exits) and \
                all(e.get('x1') is not None and e['x1'] != ('arg', 1) for e in self.exits) and \
                not any(t in ('f32', 'f64') for t in ts):
            self.rett = 'Pair2'
            self.pairret = True
            return
        if TAILF and any(t in ('f32', 'f64') for t in ts) and len(set(ts)) != 1:
            # tail calls next to float returns: the callees return that float (s0 / d0 passed on)
            tk = [e['ret'][1] for e in self.exits if e['ret'] and e['ret'][0] == 'tail']
            own = [t for e, t in zip(self.exits, ts) if not (e['ret'] and e['ret'][0] == 'tail')]
            tt = [t for e, t in zip(self.exits, ts) if e['ret'] and e['ret'][0] == 'tail']
            if own and len(set(own)) == 1 and own[0] in ('f32', 'f64') and all(t in (own[0], 'u64') for t in tt):
                self.ftails = set(tk)
                ts = own
            elif own and not any(t in ('f32', 'f64') for t in own):
                # integer returns: a float callee's tail call passes s0 on all the same, declared as an integer
                self.ftails = set(tk)
                ts = own + ['u64']
        if any(t in ('f32', 'f64') for t in ts):
            if len(set(ts)) != 1:
                raise Unsupported('returns of different kinds')
            self.rett = ts[0]
        elif all(t == 'ptr' for t in ts):
            self.rett = 'void*'
        elif all(t == 'u32' for t in ts):
            self.rett = 'u32'
        else:
            self.rett = 'u64'

    def render(self, stmts, ind, members):
        body = []
        for s in stmts:
            if s[0] == 'store':
                _, lv, v, size = s
                lt, lt_text = self.lvalue(lv, members)
                body.append(ind + '%s = %s;' % (lt_text, self.text(v, lt)))
            elif s[0] == 'let':
                body.append(ind + '%s %s = %s;' % (s[2], s[1], s[3]))
            elif s[0] == 'load':
                _, n, ct, lv, t = s
                lt, lt_text = self.lvalue(lv, members)
                if t.startswith('s'):  # sign extending load
                    lt_text = '(%s)%s' % (t, lt_text) if lt != t else lt_text
                    lt = t
                body.append(ind + '%s %s = %s;' % (ct, n, conv(lt_text, lt, ct) if lt != ct else lt_text))
            elif s[0] == 'sretcall':
                k = s[1]
                c = self.calls[k]
                d = self.declare(c, k)
                args = self.argtext(c, d)
                body.append(ind + 'new (%s) Result(%s(%s));' % (self.text(self.sretcalls[k], 'ptr'), d[0], args))
                for n in sorted(self.sjunk.get(k, ())):
                    body.append(ind + 'sj%d_%d = JUNK_S(%d);' % (k, n, n))
            elif s[0] == 'call':
                k = s[1]
                c = self.calls[k]
                d = self.declare(c, k)
                args = self.argtext(c, d)
                if k in self.pairs:
                    if k in self.tails:
                        raise Unsupported('tail call with a 16-byte result')
                    body.append(ind + 'Pair2 p%d = %s(%s);' % (k, d[0], args))
                    body.append(ind + 'u64 r%d = p%d.x;' % (k, k))
                    body.append(ind + 'u64 y%d = p%d.y;' % (k, k))
                elif c[2] is True and d[1] != 'void':
                    if k in self.tails:
                        cast = '(void)' if self.rvoid and getattr(self, 'rett', None) == 'void' else ''
                        body.append(ind + 'return %s%s(%s);' % (cast, d[0], args))
                    else:
                        body.append(ind + '%s r%d = %s(%s);' % (d[1], k, d[0], args))
                else:
                    body.append(ind + '%s(%s);' % (d[0], args))
                for n in sorted(self.junkcap.get(k, ())):
                    body.append(ind + 'u64 xj%d_%d = JUNK_X(%d);' % (k, n, n))
                for n in sorted(self.sjunk.get(k, ())):
                    body.append(ind + 'sj%d_%d = JUNK_S(%d);' % (k, n, n))
            elif s[0] == 'assign':
                body.append(ind + '%s = %s;' % (s[1], self.text(s[2], s[3])))
            elif s[0] == 'ret':
                if not self.multi:
                    continue
                e = self.exits[s[1]]
                if e['ret'] and e['ret'][0] == 'tail':
                    if self.rett == 'void':
                        body.append(ind + 'return;')
                elif self.sret:
                    body.append(ind + 'return ret;')
                elif self.rett == 'void':
                    body.append(ind + 'return;')
                elif self.rett == 'Pair2':
                    body.append(ind + 'return Pair2{%s, %s};' % (self.text(e['val'], 'u64'), self.text(e['x1'], 'u64')))
                elif getattr(self, 'floatret', None):
                    body.append(ind + 'return %s{%s};' % (self.rett, ', '.join(self.text(v, self.floatret) for v in e['val'])))
                else:
                    body.append(ind + 'return %s;' % self.text(e['val'], 'ptr' if self.rett == 'void*' else self.rett))
            elif s[0] == 'loop':
                _, lvars, lbody, decls, meta = s
                for n, t in decls:
                    body.append(ind + '%s %s;' % ('void*' if t == 'ptr' else t, n))
                for n, t, v in lvars:
                    body.append(ind + '%s %s = %s;' % (t, n, self.text(v, t)))
                body.append(ind + 'for (;;) {')
                if meta['clabel']:
                    body.append(ind + 'cont%d:;' % meta['id'])
                body.extend(self.render(lbody, ind + '    ', members))
                body.append(ind + '}')
                if meta['blabel']:
                    body.append(ind + 'brk%d:;' % meta['id'])
            elif s[0] == 'cont':
                assigns = s[1]
                if len(assigns) == 1:
                    n, t, v = assigns[0]
                    body.append(ind + '%s = %s;' % (n, self.text(v, t)))
                else:
                    for k, (n, t, v) in enumerate(assigns):
                        body.append(ind + '%s n%s = %s;' % (t, n, self.text(v, t)))
                    for n, t, v in assigns:
                        body.append(ind + '%s = n%s;' % (n, n))
                body.append(ind + ('goto %s;' % s[2] if s[2] else 'continue;'))
            elif s[0] == 'brk':
                body.extend(self.render(s[1], ind, members))
                body.append(ind + ('goto %s;' % s[2] if s[2] else 'break;'))
            elif s[0] == 'decls':
                for n, t in s[1]:
                    body.append(ind + '%s %s;' % ('void*' if t == 'ptr' else t, n))
            elif s[0] == 'label':
                if s[1]:
                    body.append(ind + '%s:;' % s[1])
                if s[2] is not None:
                    body.append(ind + '{')
                    body.extend(self.render(s[2], ind + '    ', members))
                    body.append(ind + '}')
            elif s[0] == 'switch':
                _, idx, cases, decls = s
                for n, t in decls:
                    body.append(ind + '%s %s;' % ('void*' if t == 'ptr' else t, n))
                body.append(ind + 'switch (%s) {' % idx)
                for vals, lst, a in cases:
                    for v in vals:
                        body.append(ind + 'case %d:' % v)
                    inner = self.render(lst, ind + '        ', members)
                    if inner:
                        body.append(ind + '    {')
                        body.extend(inner)
                        body.append(ind + '    }')
                    if a:
                        body.append(ind + '    break;')
                body.append(ind + '}')
            elif s[0] == 'if':
                _, cond, then, els, decls = s
                for n, t in decls:
                    body.append(ind + '%s %s;' % ('void*' if t == 'ptr' else t, n))
                a = self.render(then, ind + '    ', members)
                b = self.render(els, ind + '    ', members)
                if id(then) in self.coldlists:
                    a = cold_lines(a, self.coldmark(id(then)))
                if id(els) in self.coldlists:
                    b = cold_lines(b, self.coldmark(id(els)))
                if not a and not b:
                    continue
                if not a:
                    body.append(ind + 'if (!%s) {' % cond)
                    body.extend(b)
                else:
                    body.append(ind + 'if %s {' % cond)
                    body.extend(a)
                    if b:
                        body.append(ind + '} else {')
                        body.extend(b)
                body.append(ind + '}')
        return body

    # ---- output
    def source(self):
        self.run()
        addr = self.f.addr - BASE
        sname = 'Obj%X' % addr
        def flat(ss):
            for st in ss:
                yield st
                if st[0] == 'if':
                    yield from flat(st[2])
                    yield from flat(st[3])
                elif st[0] == 'loop':
                    yield from flat(st[2])
                elif st[0] == 'brk':
                    yield from flat(st[1])
                elif st[0] == 'switch':
                    for c_ in st[2]:
                        yield from flat(c_[1])
        stores = any(st[0] == 'store' for st in flat(self.stmts))
        hasret = self.ret if not self.multi else self.rett != 'void'
        fname_ = self.name if self.name and self.name.startswith('Fn_') else \
            ('Init%X' if stores or not hasret else 'Get%X') % addr
        members, raw = layout(self.access)
        self.rmembers, rraw = layout(self.raccess)
        raw = raw or rraw
        nint = max([n + 1 for n in self.argw] + [n + 1 for n in self.ptrargs] + [1])
        params = []
        for n in range(nint):
            if n == 0:
                params.append('%s* self' % sname)
            elif n in self.ptrargs:
                params.append('u8* a%d' % n)
            else:
                w_ = self.sargw.get(n) if SARGW and n >= 8 else None
                params.append('%s a%d' % ((ST if w_[1] else UT)[w_[0]] if w_ and w_[0] < 8 else 'u64', n))
        for n in range(max([n + 1 for n in self.fargs] or [0])):
            params.append('%s f%d' % ('f64' if self.fargs.get(n, 4) == 8 else 'f32', n))
        bad = {c for c in self.intread if self.calls[c][3] in ('s', 'd') or self.hfa.get(c)}
        if bad:
            raise FloatCalls(bad)
        for k_, c_ in enumerate(self.calls):
            self.declare(c_, k_)  # every call site first: one declaration fits them all
        self.rendering = True
        body = self.render(self.stmts, '    ', members)
        rett = 'void'
        rname = 'Ret%X' % addr
        if self.multi:
            if self.sret:
                body.insert(0, '    %s ret;' % rname)
                rett = rname
            else:
                rett = self.rett
        elif self.sret:
            if self.ret and self.ret[0] == 'tail':
                raise Unsupported('sret and a tail call')
            body.insert(0, '    %s ret;' % rname)
            body.append('    return ret;')
            rett = rname
        elif self.ret and self.ret[0] == 'tail':
            rett = self.tailtype(self.ret[1])
        elif self.ret and self.ret[0] == 'floats':
            ft = self.expr(self.ret[1][0])[0]
            if any(self.expr(v)[0] != ft for v in self.ret[1]):
                raise Unsupported('float results of two widths')
            rett = 'Floats%d%s' % (len(self.ret[1]), 'f' if ft == 'f32' else 'd')
            self.hfatypes.add(rett)
            body.append('    return {%s};' % ', '.join(self.text(v, ft) for v in self.ret[1]))
        elif self.ret and getattr(self, 'ret1', None) is not None:
            rett = 'Pair2'
            self.pairret = True
            body.append('    return Pair2{%s, %s};' % (self.text(self.ret, 'u64'), self.text(self.ret1, 'u64')))
        elif self.ret:
            rett = self.expr(self.ret)[0]
            rett = 'void*' if rett == 'ptr' else rett
            body.append('    return %s;' % self.text(self.ret, rett))
        kinds = {st[0] for st in flat(self.stmts)}
        kind = 'loops and branches' if 'loop' in kinds else 'forward branches' if 'if' in kinds or 'switch' in kinds else 'straight-line code'
        out = ['// Written by tools/gen_ctor.py from the original (%s). Names are guesses.' % kind,
               '#include "types.h"', '']
        if self.uses_neon or 'v4f' in '\n'.join(body):
            out[-1:-1] = ['#include <arm_neon.h>', 'typedef float32x4_t v4f;']
        if self.usesjunk:
            # an argument register the original does not set for the call: left as it is
            out.append('#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })')
            out.append('#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })')
            out.append('#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })')
            out.append('')
        if self.pairs or getattr(self, 'pairret', False):
            out.append('struct Pair2 {')
            out.append('    u64 x, y;')
            out.append('};')
            out.append('')
        for t in sorted(self.hfatypes):
            n, ft = int(t[6]), 'f32' if t[-1] == 'f' else 'f64'
            out.append('struct %s {' % t)
            out.append('    %s %s;' % (ft, ', '.join('f%d' % i for i in range(n))))
            out.append('};')
            out.append('')
        if self.sretcalls:
            out.append('// a result built where the caller says (x8); its size does not matter')
            out.append('struct Result {')
            out.append('    u8 mData[0x18];')
            out.append('};')
            out.append('inline void* operator new(size_t, void* p) noexcept {')
            out.append('    return p;')
            out.append('}')
            out.append('')
        if raw or any('At<' in b for b in body):
            out.append('template <class T>')
            out.append('[[gnu::always_inline]] inline T& At(void* p, s64 off) {')
            out.append('    return *(T*)((u8*)p + off);')
            out.append('}')
            out.append('')
        # globals that atomics use: their alignment, or clang calls libatomic (__atomic_load_4 ...)
        atomg = {int(x, 16) for b in body if '__atomic_' in b for x in re.findall(r'\bG_([0-9A-F]{10})\b', b)}
        import lift
        for a in sorted(self.globs):
            al = 8
            while a % al:
                al //= 2
            # natural alignment of globals (GEN_CTOR_GALIGN=all: every one, =atomic: only for atomics): with u8[]
            # (alignment 1) clang cannot fold :lo12: into a scaled load and keeps adrp + add + ldr [x]
            # =fold (default): only where the original folds :lo12: into the load, or reads members of it
            bases = {b_ for b_, _o in self.gbase.values()}
            need = a in atomg or GALIGN == 'all' or GALIGN == 'fold' and (a in self.gfold or a in bases)
            attr = ' __attribute__((aligned(%d)))' % al if need and al > 1 else ''
            out.append('extern %su8 G_%010X[] __asm__("g_%010X")%s;%s' % (
                'ENGINE_API ' if a in lift.got_targets() else '', a, a, attr, self.comment(a)))
        for s_, d in sorted(self.decls.items(), key=lambda kv: kv[1][0]):
            if s_ == SPIN_SYM:
                out.extend(SPIN_HELPER.split('\n'))
                continue
            args = list(d[2])
            if s_ == 'memset' and len(args) == 3 and args[1] == 'u64':
                args[1] = 'int'  # memset(void*, int, size_t): the original fills w1 (mov w1, wzr)
            out.append('%s %s(%s) __asm__("%s");' % (d[1], d[0], ', '.join(args), s_))
        out.append('')
        out.extend(struct_src(sname, members))
        out.append('')
        if self.sret:
            # returned in memory (x8): bigger than 16 bytes
            end = max([o + max(sz for sz, _ in ks) for o, ks in self.raccess.items()] + [24])
            out.extend(struct_src(rname, self.rmembers, (end + 7) & ~7))
            out.append('')
        asm = ' __asm__("%s")' % self.name if self.name else ''  # a placeholder or a real name kept
        sig = ', '.join(params)
        out.append('%s %s(%s)%s;' % (rett, fname_, sig, asm))
        out.append('')
        out.append('// 0x%010X' % self.f.addr)
        out.append('%s %s(%s) {' % (rett, fname_, sig))
        if self.sjunk:
            # declared at the top (a later block of the function may read them); captures nobody reads go
            joined = '\n'.join(body)
            used = __import__("collections").Counter(re.findall(r'\bsj\d+_\d+\b', joined))
            body = [b_ for b_ in body if not (re.match(r'\s*(sj\d+_\d+) = JUNK_S\(\d\);(\s*//.*)?$', b_)
                                                and used[re.match(r'\s*(sj\d+_\d+)', b_).group(1)] == 1)]
            keep = sorted((n_ for n_, c_ in used.items() if c_ > 1), key=lambda x: tuple(map(int, x[2:].split('_'))))
            at = next((i_ + 1 for i_, b_ in enumerate(body) if re.search(r'u8 frame\[', b_)), 0)
            body[at:at] = ['    f32 %s = 0.0f;' % n_ for n_ in keep]
        text = '\n'.join(body)
        back = {s_ for o, s_ in self.consumed.items() if o in self.stackld}
        if back:
            raise NotArgs(back)
        for off, rel in self.stackst:
            # stored at the bottom of the frame, never read back, not inside something whose address is passed
            if self.uncertain and 0 <= rel < 0x40 and off not in self.stackld and not any(t <= off for t in self.sptaken):
                raise Unsupported('outgoing stack arguments')
        if '@SP' in text:
            lo = self.splo & ~15
            hi = 0
            if FLOCALS and self.saves:
                # locals only: the part below the callee-saved registers (the compiled code saves its own)
                used = [int(x) for x in re.findall(r'@SP(-?\d+)@', text)]
                hs = min(self.saves)
                if hs < 0 and all(u < hs for u in used):
                    hi = hs
            # tools/framefit.py reads where the array starts in the original (its size may change there)
            out.append('    // frame: entry sp - 0x%X' % -lo)
            out.append('    alignas(16) u8 frame[0x%X];' % (hi - lo))
            text = re.sub(r'@SP(-?\d+)@', lambda mt: '0x%X' % (int(mt.group(1)) - lo), text)
        # float results: one value or members of a struct of floats
        text = re.sub(r'\br(\d+)@(\d+)', lambda mt: 'r%s.f%s' % (mt.group(1), mt.group(2))
                      if self.hfa.get(int(mt.group(1)), 0) > 1 else 'r' + mt.group(1), text)
        if re.search(r'\br\d+\.f[1-9]', text) is None and False:
            pass
        out.append(text)
        out.append('}')
        mangled = None
        if not asm:
            # Obj is S_, Obj* S0_, the first u8* introduces S1_ (Itanium substitutions)
            parts, ph = [], False
            for p in params[1:]:
                t = p.rsplit(' ', 1)[0]
                if t == 'u8*':
                    parts.append('S1_' if ph else 'Ph')
                    ph = True
                else:
                    parts.append({'u64': 'm', 'f32': 'f', 'f64': 'd', 'u8': 'h', 'u16': 't', 'u32': 'j', 's8': 'a', 's16': 's',
                                  's32': 'i'}[t])
            mangled = '_Z%d%s' % (len(fname_), fname_) + 'P%d%s' % (len(sname), sname) + ''.join(parts)
        return '\n'.join(out) + '\n', mangled

    def comment(self, a):
        try:
            s = self.m.cstr(a - BASE) if hasattr(self.m, 'cstr') else None
        except Exception:
            s = None
        if isinstance(s, bytes):
            s = s.decode('utf-8', 'replace')
        if s and len(s) >= 3 and all(32 <= ord(c) < 127 for c in s):
            return '  // "%s"' % s[:60].replace('\\', '\\\\')
        return ''

    def lvalue(self, lv, members):
        if isinstance(lv, tuple):
            w, off, size, t = lv
            if w == 'STACK':
                return t, 'At<%s>(frame, @SP%d@)' % (t, off)
            if w == 'RET':
                if (off, t) in self.rmembers:
                    return t, 'ret.mUnk%02X' % off
                return t, 'At<%s>(&ret, %s)' % (t, hexoff(off))
            if (off, t) in members:
                return t, 'self->mUnk%02X' % off
            return t, 'At<%s>(self, %s)' % (t, hexoff(off))
        t = re.match(r'At<([\w*]+)>', lv).group(1)
        return t, lv

    def argtext(self, c, d):
        """the arguments of call c for declaration d; missing ones (another call site passes more) are 0"""
        fl_ = ('f32', 'f64')
        ts = d[2]
        it, ft_ = [t for t in ts if t not in fl_], [t for t in ts if t in fl_]
        iv = [v for kd, v in c[1] if kd == 'i']
        fv = [v for kd, v in c[1] if kd == 'f']
        iv += [('c', 0, 64, False)] * (len(it) - len(iv))
        fv += [('c', 0, 32 if t == 'f32' else 64, True) for t in ft_[len(fv):]]
        return ', '.join([self.text(v, t) for v, t in zip(iv, it)] + [self.text(v, t) for v, t in zip(fv, ft_)])

    def declare(self, c, k):
        s, args, used, rk = c
        types = []
        for kind, v in args:
            t = self.expr(v)[0]
            if kind == 'f':
                types.append(t if t in ('f32', 'f64') else 'f32')
            else:
                types.append('void*' if t == 'ptr' else ('u64' if t in ('u32', 'u64') else 'u64'))
        if used == 'sret':
            rt = 'Result'
        elif k in getattr(self, 'ftails', ()):
            rt = self.rett
            used = c[2] = True
        elif k in self.tails:
            rt = self.tailtype(k)
            used = c[2] = True
        elif used is True and k in self.pairs:
            rt = 'Pair2'
        elif used is True:
            rt = {'s': 'f32', 'd': 'f64'}.get(rk, 'u64')
            if self.hfa.get(k, 0) > 1:
                rt = 'Floats%d%s' % (self.hfa[k], 'd' if rk == 'd' else 'f')
                self.hfatypes.add(rt)
        else:
            rt = 'void'
        if s.startswith('*'):  # through a function pointer
            return ['((%s (*)(%s))%s)' % (rt, ', '.join(types), s[1:]), rt, types]
        cn = s if s.startswith('Fn_') else (cname(s) if s.startswith('_Z') else 'Fn_' + s)
        if self.calladdr.get(k) == self.f.addr and rt != 'void':
            # a recursive call whose result is read: its type may not be ours (float left-overs of the inner call),
            # and a declaration of our own name with another return type does not compile: through a cast
            if not s.startswith('Fn_'):
                raise Unsupported('recursive call whose result is read')
            return ['((%s (*)(%s))%s)' % (rt, ', '.join(types), s), rt, types]
        if cn in [d[0] for d in self.decls.values()] and s not in self.decls:
            cn += '_%d' % len(self.decls)
        if s in self.decls:
            d = self.decls[s]
            if d[2] != types:
                # one declaration for every call site: the most arguments, u64 where void* and u64 meet
                fl_ = ('f32', 'f64')
                ia, fa = [t for t in d[2] if t not in fl_], [t for t in d[2] if t in fl_]
                ib, fb = [t for t in types if t not in fl_], [t for t in types if t in fl_]
                if any(a != b for a, b in zip(fa, fb)) or \
                        any(a != b and {a, b} != {'u64', 'void*'} for a, b in zip(ia, ib)):
                    raise Unsupported('callee %s called in two ways' % s)
                ints = [a if a == b else 'u64' for a, b in zip(ia, ib)] + (ia[len(ib):] or ib[len(ia):])
                fls = fa if len(fa) >= len(fb) else fb
                ints = ['u64' if n_ >= min(len(ia), len(ib)) else t for n_, t in enumerate(ints)]
                if self.rendering and (ints + fls != d[2]):
                    raise Unsupported('callee %s called in two ways late' % s)
                d[2] = ints + fls
            if d[1] != rt:
                if 'void' in (d[1], rt):
                    d[1] = rt if d[1] == 'void' else d[1]
                else:
                    # another call site reads another result register: call it through a cast there
                    return ['((%s (*)(%s))%s)' % (rt, ', '.join(d[2]), d[0]), rt, d[2]]
            return d
        d = self.decls[s] = [cn, rt, types]
        return d


ROUND = {'frintm': 'floor', 'frintp': 'ceil', 'frintz': 'trunc', 'frinta': 'round', 'frintx': 'rint',
         'frinti': 'nearbyint', 'frintn': 'roundeven'}
FCVT = {'fcvtm': 'floor', 'fcvtp': 'ceil', 'fcvta': 'round', 'fcvtn': 'roundeven'}


# argument registers the original leaves as they are (never set, clobbered by a call) passed without an
# instruction instead of as 0 (opt-in)
JUNK = os.environ.get('GEN_CTOR_JUNK') == '1'
# old behaviour: x0 of a call that returns floats reads as 0 also where an instruction compares it (wrong code
# that equiv only catches with MP4_EQUIV_VCALL_PURE=1; opt-in, for measuring only)
FCX0_OK = os.environ.get('GEN_CTOR_FCX0') == '1'
# indirect calls read x0 and the argument registers set since the previous call, not all of x0..x7 / v0..v7
# (liveness; opt-in)
ICALL_LIVE = os.environ.get('GEN_CTOR_ILIVE') == '1'
PAIR_RET = os.environ.get('GEN_CTOR_PAIR') == '1'  # results in x0 and x1 (opt-in: x1 is often scratch)
# how much code paths that join late may be duplicated (instructions walked per instruction)
DUP_FACTOR = int(os.environ.get('GEN_CTOR_DUP', '4'))
# 'read before set': retry with 0 for registers that a join leaves undefined in some arms (opt-in)
UNDEF_FILL = os.environ.get('GEN_CTOR_UNDEF') in ('1', '2')  # 2: from the start
# 'too much duplicated code': retry writing a block that both arms of a branch reach once, behind a label (opt-in)
# (2: from the start, for sources that come out too big otherwise)
SHARED_TAILS = os.environ.get('GEN_CTOR_TAILS') in ('1', '2')
# a source bigger than this (bytes) is retried with shared tails (with GEN_CTOR_TAILS)
MAX_SOURCE = int(os.environ.get('GEN_CTOR_MAXSIZE', '40960'))
# a source still bigger than that: indented by one space per level (opt-in)
COMPACT = os.environ.get('GEN_CTOR_COMPACT') == '1'
# callee arguments from their mangled names instead of their code (opt-in)
SIGS = os.environ.get('GEN_CTOR_SIGS') == '1'
# 'base xN = 0' (a call result taken for a float, its x0 then 0): retry without loop-carried v registers of calls
# whose x0 was read (opt-in)
INT_CALLS = os.environ.get('GEN_CTOR_INTCALLS') == '1'
# a register copy fmov sN, sM / mov vN.16b, vM.16b counts as set (indirect call arguments, results) (opt-in)
VMOV_SET = os.environ.get('GEN_CTOR_VMOV') == '1'
# a whole-register copy (mov vD.16b, vS.16b) of a call's float result counts as reading its s result (opt-in)
QCOPY_S = os.environ.get('GEN_CTOR_QCOPY') == '1'
# a join of a vector register whose value is two 64-bit halves in one arm (a q load) and a vector in another:
# a float32x4_t variable (opt-in)
QPHI = os.environ.get('GEN_CTOR_QPHI') == '1'
# movi d0, #0 in one arm and a call's float result in another: the zero is a float too (opt-in)
FZERO_CALL = os.environ.get('GEN_CTOR_FZC') == '1'
# a frame address in one arm and another value in another: joined as an address into `frame` (opt-in)
SP_PHI = os.environ.get('GEN_CTOR_SPPHI') == '1'
# reads_x8: the destination of sxtw / uxtw / ... is not a read of x8 (opt-in)
X8_FIX = os.environ.get('GEN_CTOR_X8FIX') == '1'
# NaN / infinity constants by their bits, dup vN.4s, wM (opt-in)
NANC = os.environ.get('GEN_CTOR_NANC') == '1'
# a float argument of a callee whose mangled name declares it: a join with a call result in one arm is passed on,
# not taken for a left-over (opt-in)
FSIG = os.environ.get('GEN_CTOR_FSIG') == '1'
# x0 that a join leaves undefined (RETUSE: no caller tells whether it reads x0) is not filled with 0: a return
# where it is undefined makes the function void (opt-in; retried with the fill when x0 is read after all)
RVOID = os.environ.get('GEN_CTOR_RVOID') == '1'
# a vector register undefined before a loop that reads it first as a vector: the 0 put in for it is
# readable as a vector (opt-in; else 'vN read before set')
VQZ = os.environ.get('GEN_CTOR_VQZ') == '1'
# a 128-bit store (a spill) of a float argument, a call's float result or a float constant: the scalar and 0
# (opt-in; else 'q store of ...')
QSPILL = os.environ.get('GEN_CTOR_QSPILL') == '1'
# incoming stack arguments typed by the width of their first load (u8 / u16 / u32, signed for ldrs*) instead of u64:
# equiv keys a stack argument by offset and size (opt-in)
SARGW = os.environ.get('GEN_CTOR_SARGW') == '1'
# a join of a reloaded 128-bit spill and a float 0 (movi dN, #0): joined as one vector, its lanes kept (opt-in)
QJOIN = os.environ.get('GEN_CTOR_QJOIN') == '1'
# the frame array holds the locals only, not the original's callee-saved register area above them (opt-in)
FLOCALS = os.environ.get('GEN_CTOR_FLOCALS') == '1'
# callee arguments without capstone's false reads (the destination of fmov #imm, sxt*, lsl / lsr #n, ubfx ...), and
# v registers a leaf callee never writes kept across the call instead of taken for its results (opt-in)
FARITY = os.environ.get('GEN_CTOR_FARITY') == '1'
# callers read x0 and x1 as integers (RETUSE): a 16-byte result in x0:x1, also when some read floats as well (opt-in)
PAIRU = os.environ.get('GEN_CTOR_PAIRU') == '1'
# our own result address (x8) spilled to the stack and reloaded before a call: the reload is that address, so the
# call builds our result in place (a `br` after `ldr x8, [sp]`; found with equiv's result address check, opt-in)
RETSPILL = os.environ.get('GEN_CTOR_RETSPILL') == '1'
# at least two direct (bl) callers and none reads a result register: void, whatever callers of tail-calling
# functions read (that comes from their other returns); never void when the address is also taken (vtable,
# pointer, recorded indirect call) or a return sets x0 itself (not 0, not from a call) (opt-in)
RUTAIL = os.environ.get('GEN_CTOR_RUTAIL') == '1'
# shared tails: every block before the join that several ways of a branch reach is written once behind a label
# (with GEN_CTOR_TAILS; not only the first one), instead of a copy per way (opt-in)
NODUP = os.environ.get('GEN_CTOR_NODUP') == '1'
# a direct call whose callee may read more through calls of its own: the float registers s0.. that hold a value
# known here are passed along (the original leaves them for it), not junk (opt-in)
LEFTF = os.environ.get('GEN_CTOR_LEFTF') == '1'
UNDEFJ = os.environ.get('GEN_CTOR_UNDEFJ') == '1'
_NOREAD = re.compile(r'(fmov|movi|sxt[bhw]|uxt[bhw]|lsl|lsr|asr|ubfx|sbfx|ubfiz|sbfiz)$')
_ARITY = []


def arity_(t):
    """lift.arity, with FARITY without the destination reads capstone reports for some instructions"""
    import lift
    if not FARITY:
        return lift.arity(t)
    if not _ARITY:
        class Arity2(lift.Arity):
            def decode(self, a):
                had = a in self.code
                r = lift.Arity.decode(self, a)
                if not had:
                    mn, ops, rd, wr = r
                    d = ops.split(',')[0].strip()
                    rest = ops.split(',', 1)[1] if ',' in ops else ''
                    if _NOREAD.match(mn) and re.match(r'[xwsdqv][0-7]$', d) and ('#' in rest or mn[:3] in ('sxt', 'uxt')) \
                            and not re.search(r'\b[xwsdqvbh]%s\b' % d[1:], rest):
                        k = ('x' if d[0] in 'xw' else 's') + d[1:]
                        r = self.code[a] = (mn, ops, set(rd) - {k}, wr)
                return r
        _ARITY.append(Arity2())
    return _ARITY[0](t)


_LW = {}


def leaf_vwritten(m, byaddr, addr):
    """v0..v7 that function addr writes anywhere, when it calls nothing (None: not a leaf / unknown)"""
    if addr in _LW:
        return _LW[addr]
    f = byaddr.get(addr)
    r = None
    if f is not None and f.addr == addr and plt(m).get(addr - BASE) is None and f.size:
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        md.detail = True
        ins = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
        w = set()
        for i in ins:
            if i.mnemonic in ('bl', 'blr', 'svc') or i.mnemonic == 'br' or \
                    i.mnemonic == 'b' and i.op_str.startswith('#') and not f.addr <= int(i.op_str[1:], 16) < f.addr + f.size:
                w = None
                break
            for reg in regs_access(i)[1]:
                n_ = i.reg_name(reg)
                mt = re.match(r'[bhsdqv]([0-7])$', n_)
                if mt:
                    w.add('v' + mt.group(1))
        r = w
    _LW[addr] = r
    return r
# irreducible control flow: the cycle becomes a loop at its first entry, the code from another entry to it
# is walked (copied) in front of the loop (opt-in)
IRRED = os.environ.get('GEN_CTOR_IRRED') == '1'
# a store-exclusive whose address register holds the load-exclusive's address computed again (another
# temporary for the same global, 0x71004C1AF0): taken as the pair, exchanged at the store's address (opt-in)
EXCLANY = os.environ.get('GEN_CTOR_EXCLANY') == '1'
# a loop that pushes call arguments with `str xN, [sp, #-16]!` and pops them with `add sp, sp, #16` (frames with a
# variable-size area, 0x71000C90C0): sp is not taken for a loop variable (opt-in)
SPLOOP = os.environ.get('GEN_CTOR_SPLOOP') == '1'
# a callee-saved float register (v8..v15) read before the function set it: 0 (opt-in)
SAVEDZERO = os.environ.get('GEN_CTOR_SAVEDZERO') == '1'
# with GEN_CTOR_UNDEF: a vector register (v4f) that some arms of a join never set is a zero vector there (opt-in)
VZFILL = os.environ.get('GEN_CTOR_VZFILL') == '1'
# fmov s/d from a register holding an integer value (low half of a q load): bit-cast to a float temp
FMOVCAST = os.environ.get('GEN_CTOR_FMOVCAST') == '1'
# a jump table indexed by a | b << k of two ldrb bools: 2^(k+1) entries (else JTSCAN guesses)
JTBOOL = os.environ.get('GEN_CTOR_JTBOOL') == '1'
# a vector register read in a loop before anything set it, also read as s there: lane 0 = JUNK_S (with UNDEFJ)
VJUNK = os.environ.get('GEN_CTOR_VJUNK') == '1'
# after a call, v0..v7 that hold no result are what the callee left (JUNK_S right after the call; with JUNK)
FJUNK = os.environ.get('GEN_CTOR_FJUNK') == '1'
# the acquire loop of a spin lock (util/SharedHandle.h SpinLock::Lock: ldaxr / stlxr of 1 with a back-off that
# yields, calls YieldThread or sleeps): one call of an inline helper instead of the cycle. Without it the cycle has
# a second entry and IRRED copies everything behind it once per entry (0x71003866C8, 0x71002581D8) (opt-in)
SPINLOCK = os.environ.get('GEN_CTOR_SPINLOCK') == '1'
SPIN_SYM = 'Fn_GenSpinLock'
SPIN_HELPER = '''void GenSpinYield() __asm__("_ZN2nn2os11YieldThreadEv");
void GenSpinSleep(u64 ns) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
// the original's spin lock acquire (util/SharedHandle.h SpinLock::Lock, the spin count 4 bytes before the lock
// word) as one inline function (GEN_CTOR_SPINLOCK)
template <class P>
[[gnu::always_inline]] inline void Fn_GenSpinLock(P lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n((s32*)lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE))
            break;
        s32 n = *(volatile s32*)((u8*)lock - 4);
        if (n == 0) {
            if (i >= 10000)
                GenSpinYield();
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {
            __builtin_arm_yield();
        } else if (i < n) {
            GenSpinYield();
        } else {
            GenSpinSleep(1000000);
        }
    }
}'''
# NANC fix: a joined float value read as d is refused (its upper half need not be 0) (opt-in)
DVIEW = os.environ.get('GEN_CTOR_DVIEW') == '1'
# integer stores to [sp], [sp, #8], ... right before an indirect call are its stack arguments (opt-in)
ISTACK = os.environ.get('GEN_CTOR_ISTACK') == '1'
# a jump table without a bound: its entries up to the first that leaves the function (opt-in)
JTSCAN = os.environ.get('GEN_CTOR_JTSCAN') == '1'
# returns of a struct of floats and tail calls: the callees return the same struct (opt-in)
FTAIL = os.environ.get('GEN_CTOR_FTAIL') == '1'
# a constant load / store base (a null pointer): an opaque constant (opt-in)
CONSTBASE = os.environ.get('GEN_CTOR_CONSTBASE') == '1'
# xD = sp - size; mov sp, xD: __builtin_alloca(size) (opt-in)
ALLOCA = os.environ.get('GEN_CTOR_ALLOCA') == '1'
# a source still bigger than this (bytes) after COMPACT: no indentation at all (opt-in)
FLAT = os.environ.get('GEN_CTOR_FLAT') == '1'
FLAT_SIZE = int(os.environ.get('GEN_CTOR_FLATSIZE', '65536'))
# a deeper recursion limit, on a thread with a big stack (opt-in)
DEEP = os.environ.get('GEN_CTOR_DEEP') == '1'
# tail calls next to returns of another kind: the callees are declared with our own return type (opt-in)
TAILF = os.environ.get('GEN_CTOR_TAILF') == '1'
# x8 set to an address right before an indirect call: the callee builds its result there (on by default:
# without it the incoming x8 is not passed on, a miscompile; GEN_CTOR_ISRET=0 turns it off)
ISRET = os.environ.get('GEN_CTOR_ISRET') != '0'
# an indirect call also gets the arguments of our own still in their registers (opt-in)
PASS_ARGS = os.environ.get('GEN_CTOR_PASSARGS') == '1'


# ---- how callers use our result registers (GEN_CTOR_RETUSE=1): the return kind for the whole function
RETUSE = {'1': 1, '2': 2}.get(os.environ.get('GEN_CTOR_RETUSE'), 0)  # 2: else from the returns' own code
_RUS = {}


def _ru_init():
    if not _RUS:
        import bisect  # noqa: F401
        import xref as X
        import lift
        m = open_orig()
        funcs = sorted(load_functions(), key=lambda f: f.addr)
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        md.detail = True
        _RUS.update(M=m, FUNCS=funcs, STARTS=[f.addr for f in funcs], CALLS=X.load_index(m)[1], MD=md, lift=lift)
    return _RUS


_RUD = {}
_TR = ('x0', 'x1', 'v0', 'v1', 'v2', 'v3')


def ru_dec(a):
    if a not in _RUD:
        i = next(_ru_init()['MD'].disasm(bytes(_ru_init()['M'].image[a - BASE:a - BASE + 4]), a), None)
        if i is None:
            _RUD[a] = None
        else:
            rd, wr = regs_access(i)
            _RUD[a] = (i.mnemonic, i.op_str, [i.reg_name(r) for r in rd], [i.reg_name(r) for r in wr])
    return _RUD[a]


def ru_norm(r):
    m = re.match(r'([xw])([01])$', r)
    if m:
        return 'x' + m.group(2), r
    m = re.match(r'([bhsdqv])([0-3])$', r)
    if m:
        return 'v' + m.group(2), m.group(1) + m.group(2)
    return None, None


def ru_owner(a):
    import bisect
    i = bisect.bisect_right(_ru_init()['STARTS'], a) - 1
    if i >= 0 and a < _ru_init()['FUNCS'][i].addr + max(_ru_init()['FUNCS'][i].size, 4):
        return _ru_init()['FUNCS'][i]
    return None


_RUC = {}


def _gpr(r):
    """x<n> for an integer register name (w<n> / x<n>), else None"""
    mt = re.match(r'[wx](\d+)$', r)
    return 'x' + mt.group(1) if mt else None


def ru_after(site, depth):
    """reads of result registers along the paths from site+4"""
    f = ru_owner(site)
    if f is None:
        return {'unknown'}
    out = set()
    work = [(site + 4, frozenset())]
    seen = {}
    steps = 0
    while work:
        a, wr = work.pop()
        if not f.addr <= a < f.addr + f.size:
            out.add('unknown')
            continue
        if a in seen and seen[a] <= wr:
            continue
        seen[a] = wr if a not in seen else (seen[a] & wr)
        wr = seen[a]
        steps += 1
        if steps > 400:
            out.add('unknown')
            break
        d = ru_dec(a)
        if d is None:
            continue
        mn, ops, rd, wrs = d
        if mn in ('bl', 'blr') or (mn == 'b' and ops.startswith('#') and not f.addr <= int(ops[1:], 16) < f.addr + f.size) or mn == 'br':
            if mn in ('bl', 'b'):
                t = int(ops[1:], 16)
                ar = _ru_init()['lift'].arity(t)
                if ar is None:
                    reads = None
                else:
                    reads = set(ar[0])
            else:
                reads = None
            for r in rd:  # blr xN itself
                k, full = ru_norm(r)
                if k and k not in wr:
                    out.add(full)
            if reads is None:
                # a call through a pointer or an import: an unwritten x0 is its first argument; floats are
                # taken as not read (rare as arguments there)
                if 'x0' not in wr:
                    out.add('x0')
            else:
                for r in reads:
                    k, full = ru_norm(r if r[0] != 's' else 's' + r[1:])
                    if k and k not in wr:
                        out.add(full)
            if mn in ('b', 'br'):  # tail call: our result may also be the caller's result
                pass
            continue
        zand = RUTAIL and mn in ('and', 'ands') and any(
            'Z' + _gpr(x_.strip()) in wr for x_ in ops.split(',')[1:3] if _gpr(x_.strip()))
        for r in rd:
            k, full = ru_norm(r)
            if k and k not in wr and not zand:  # (and with a register known to be 0: its value does not matter)
                out.add(full)
        nw = set(wr)
        if RUTAIL:
            for r in wrs:
                g_ = _gpr(r)
                if g_:
                    nw.discard('Z' + g_)
            if mn == 'mov' and re.match(r'[wx]\d+, [wx]zr$', ops):
                nw.add('Z' + _gpr(ops.split(',')[0]))
        for r in wrs:
            k, full = ru_norm(r)
            if k:
                # a write of only part of a v register (mov v0.s[1]) still keeps the rest: count it as a read
                if k[0] == 'v' and '[' in ops.split(',')[0]:
                    if k not in wr:
                        out.add(full)
                nw.add(k)
        wr = frozenset(nw)
        if set(_TR) <= wr:
            continue
        if mn == 'ret':
            if depth <= 0:
                out.add('unknown')
            else:
                up = ru_retuse(f.addr, depth - 1)
                if up is None:
                    out.add('unknown')
                else:
                    for t in up:
                        k, _ = ru_norm(t) if t != 'unknown' else (None, None)
                        if t == 'unknown' or k not in wr:
                            out.add(t)
            continue
        if mn in ('brk', 'udf'):
            continue
        if mn == 'b' or mn.startswith(('b.', 'cb', 'tb')):
            t = int(ops.split(',')[-1].strip()[1:], 16)
            work.append((t, wr))
            if mn == 'b':
                continue
        work.append((a + 4, wr))
    return out


def ru_retuse(addr, depth=3):
    key = (addr, depth)
    if key in _RUC:
        return _RUC[key]
    _RUC[key] = {'unknown'}
    sites = _ru_init()['CALLS'].get(addr, [])
    f = ru_owner(addr)
    sites = [s for s in sites if not (f and f.addr <= s < f.addr + f.size)]
    if not sites:
        _RUC[key] = None
        return None
    out = set()
    for s in sites[:40]:
        w = int.from_bytes(_ru_init()['M'].image[s - BASE:s - BASE + 4], 'little')
        if (w & 0xFC000000) == 0x94000000:  # bl
            out |= ru_after(s, depth)
        else:  # b: a tail call, the caller's callers read our result
            c = ru_owner(s)
            up = ru_retuse(c.addr, depth - 1) if c and depth > 0 else None
            out |= up if up is not None else {'unknown'}
    _RUC[key] = out
    return out


def ru_bluse(addr):
    """(registers read after the direct bl calls of addr, number of such calls)"""
    sites = _ru_init()['CALLS'].get(addr, [])
    f = ru_owner(addr)
    out, n = set(), 0
    for s in sites[:40]:
        if f and f.addr <= s < f.addr + f.size:
            continue
        w = int.from_bytes(_ru_init()['M'].image[s - BASE:s - BASE + 4], 'little')
        if (w & 0xFC000000) == 0x94000000:
            out |= ru_after(s, 3)
            n += 1
    return out, n


_RUX = {}


def ru_taken():
    """function addresses reached other than by a direct branch: pointers in data (relative relocations), address
    computations in code (adrp + add) and the indirect call targets of the recorded play (calllog)"""
    if 'taken' not in _RUX:
        m = _ru_init()['M']
        t = set()
        for o in m.relr:
            t.add(BASE + m.u64(o))
        for o, ty, s_, a_ in m.relocs:
            if ty == 1027:  # R_AARCH64_RELATIVE
                t.add(BASE + a_)
        import xref as X
        t |= set(X.load_index(m)[0])
        try:
            import calllog
            t |= {c['target'] for c in calllog.load_calls()}
        except (SystemExit, Exception):
            pass
        _RUX['taken'] = t
    return _RUX['taken']


def ru_retx0(addr):
    """True when some return sets x0 itself (not from a call, not 0) shortly before the ret"""
    f = ru_owner(addr)
    if f is None:
        return False
    for a in range(f.addr, f.addr + f.size, 4):
        d = ru_dec(a)
        if not d or d[0] != 'ret':
            continue
        for b in range(a - 4, max(f.addr, a - 64) - 4, -4):
            p = ru_dec(b)
            if not p:
                break
            mn, ops, rd, wr = p
            if mn in ('b', 'br', 'ret', 'bl', 'blr', 'cbz', 'cbnz', 'tbz', 'tbnz') or mn.startswith('b.'):
                break
            if not {'x0', 'w0'} & set(wr):
                continue
            if re.match(r'(mov|orr) [wx]0, (#0|[wx]zr)$', mn + ' ' + ops) or re.match(r'[wx]0, [wx]zr$', ops) or \
                    (mn == 'mov' and re.match(r'[wx]0, #0$', ops)):
                break
            return True
    return False


def ru_voidok(addr):
    """RUTAIL may make addr void: it is reached only by direct branches and no return sets x0 itself"""
    return addr not in ru_taken() and not ru_retx0(addr)


def ru_kind(addr):
    k, u = ru_kind_(addr)
    if RUTAIL and k == 'void' and not ru_voidok(addr):
        # x0 may still be read: through a pointer / vtable caller, or the returns set it on purpose
        return ('int', {'x0'}) if ru_retx0(addr) else (None, u)
    return k, u


def ru_kind_(addr):
    u = ru_retuse(addr)
    if u is None:
        return None, u
    if RUTAIL and u - {'unknown'}:
        bu, n = ru_bluse(addr)
        if n >= 2 and not (bu - {'unknown'}) and 'unknown' not in bu:
            return 'void', bu  # no direct caller reads a result: what tail-calling callers read is theirs
    ints = {t for t in u if t[0] in 'xw'}
    fls = {t for t in u if t[0] in 'bhsdqv'}
    if PAIRU and {t[1:] for t in ints} >= {'0', '1'}:
        return 'int', u  # x0 and x1 read: a 16-byte result (float reads next to them are left-overs)
    if ints and fls:
        return None, u
    if fls:
        return 'float', u
    if ints:
        return 'int', u
    if 'unknown' in u:
        return None, u
    return 'void', u



# A load-exclusive / op / store-exclusive retry loop as atomic() and the loop walker write it:
#     for (;;) {
#         u32 t0 = __atomic_load_n(P, __ATOMIC_ACQUIRE);
#         u32 t1 = (u32)(t0 - 0x1u);
#         u32 t2 = t0;
#         u32 t3 = (u32)!__atomic_compare_exchange_n(P, &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
#         if (t3 != 0) {
#             continue;
#         } else {
#             m1 = t1;        (any statements on t0 / t1, or none)
#             break;
#         }
#     }
# clang compiles that to a load, then a compare loop with clrex; the original is a plain read-modify-write
# (`ldaxr / sub / stlxr / cbnz`), i.e. __atomic_sub_fetch. fuse_atomics() rewrites the loop into it.
_MK = r"(?:  // (?:cold|warm \d+|warm))?"  # a marker cold_lines() put on the line
_RMW = re.compile(
    r"(?P<ind>[ ]*)for \(;;\) \{" + _MK + r"\n"
    r"(?P=ind)    (?P<t>u\d+) (?P<t0>t\d+) = __atomic_load_n\((?P<ptr>[^\n]+?), (?P<lo>__ATOMIC_\w+)\);"
    r"(?P<mk>" + _MK + r")\n"
    r"(?P=ind)    (?P=t) (?P<t1>t\d+) = \((?P=t)\)\((?P=t0) (?P<op>[-+&|^]) (?P<arg>[^\n]+?)\);" + _MK + r"\n"
    r"(?P=ind)    (?P=t) (?P<t2>t\d+) = (?P=t0);" + _MK + r"\n"
    r"(?P=ind)    u32 (?P<t3>t\d+) = \(u32\)!__atomic_compare_exchange_n\((?P=ptr), &(?P=t2), (?P=t1), true, "
    r"(?P<so>__ATOMIC_\w+), __ATOMIC_\w+\);" + _MK + r"\n"
    r"(?P=ind)    if \((?P=t3) != 0\) \{" + _MK + r"\n"
    r"(?P=ind)        continue;\n"
    r"(?P=ind)    \} else \{\n"
    r"(?P<tail>(?:(?P=ind)        (?!break;)[^\n]*\n)*)"
    r"(?P=ind)        break;\n"
    r"(?P=ind)    \}\n"
    r"(?P=ind)\}\n")
_RMW_OP = {'-': 'sub', '+': 'add', '&': 'and', '|': 'or', '^': 'xor'}


def _fuse_one(m):
    ind, t, t0, t1, op = m['ind'], m['t'], m['t0'], m['t1'], m['op']
    tail = m['tail']
    if re.search(r'\b%s\b' % m['t2'], tail) or re.search(r'\b%s\b' % m['t3'], tail):
        return m.group(0)
    # the store-exclusive's order decides: ldaxr + stlxr = acq_rel, ldxr + stlxr = release, ...
    order = m['so']
    if m['lo'] == '__ATOMIC_RELAXED' and order == '__ATOMIC_ACQ_REL':
        order = '__ATOMIC_RELEASE'
    args = '%s, %s, %s' % (m['ptr'], m['arg'], order)
    name = _RMW_OP[op]
    uses0 = re.search(r'\b%s\b' % t0, tail) is not None
    uses1 = re.search(r'\b%s\b' % t1, tail) is not None
    mk = m['mk']
    out = []
    if not uses0 and not uses1:
        out.append('%s__atomic_%s_fetch(%s);%s' % (ind, name, args, mk))
    elif not uses0:
        out.append('%s%s %s = __atomic_%s_fetch(%s);%s' % (ind, t, t1, name, args, mk))
    else:
        out.append('%s%s %s = __atomic_fetch_%s(%s);%s' % (ind, t, t0, name, args, mk))
        if uses1:
            out.append('%s%s %s = (%s)(%s %s %s);%s' % (ind, t, t1, t, t0, op, m['arg'], mk))
    for line in tail.splitlines():
        out.append(ind + line[len(ind) + 8:])
    return '\n'.join(out) + '\n'


def fuse_atomics(src):
    """exclusive retry loops -> __atomic_<op>_fetch / __atomic_fetch_<op> (see _RMW). GEN_CTOR_RMW=off: keep"""
    if os.environ.get('GEN_CTOR_RMW') == 'off':
        return src
    return _RMW.sub(_fuse_one, src)


def cold_lines(lines, mark='// cold'):
    """`mark` (`// cold`, `// warm <n>`) on every line that holds code (tools/pgo.py)"""
    out = []
    for l in lines:
        s = l.strip()
        if s in ('{', '}', '} else {', 'break;', 'continue;') or s.endswith(':;') or s.startswith('case ') or '// cold' in l or '// warm' in l:
            out.append(l)
        else:
            out.append(l + '  ' + mark)
    return out


def nzcv_holds(v, cc):
    n, z, c, o = v >> 3 & 1, v >> 2 & 1, v >> 1 & 1, v & 1
    return {'eq': z, 'ne': not z, 'hs': c, 'lo': not c, 'mi': n, 'pl': not n, 'hi': c and not z,
            'ls': not (c and not z), 'ge': n == o, 'lt': n != o, 'gt': not z and n == o,
            'le': z or n != o, 'vs': o, 'vc': not o, 'al': 1}[cc]


IMPORT_ARGS = {'memset': ['x0', 'x1', 'x2'], 'memcpy': ['x0', 'x1', 'x2'], 'memmove': ['x0', 'x1', 'x2'],
               'strlen': ['x0'], 'strcmp': ['x0', 'x1'], 'strncmp': ['x0', 'x1', 'x2'], 'memcmp': ['x0', 'x1', 'x2']}
for _n in ('Lock', 'Unlock', 'TryLock'):
    IMPORT_ARGS['_ZN2nn2os%d%sMutexEPNS0_9MutexTypeE' % (len(_n) + 5, _n)] = ['x0']
    IMPORT_ARGS['_ZN2nn2os%d%sBusyMutexEPNS0_13BusyMutexTypeE' % (len(_n) + 9, _n)] = ['x0']
IMPORT_ARGS['_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi'] = ['x0', 'x1', 'x2']
IMPORT_ARGS['__cxa_guard_acquire'] = IMPORT_ARGS['__cxa_guard_release'] = IMPORT_ARGS['__cxa_guard_abort'] = ['x0']
# float functions: the width of each argument comes from its value
for _n in ('sin', 'cos', 'tan', 'exp', 'exp2', 'log', 'log2', 'log10', 'asin', 'acos', 'atan', 'sqrt', 'floor', 'ceil'):
    IMPORT_ARGS[_n + 'f'] = IMPORT_ARGS[_n] = ['s0']
for _n in ('pow', 'fmod', 'atan2'):
    IMPORT_ARGS[_n + 'f'] = IMPORT_ARGS[_n] = ['s0', 's1']
IMPORT_ARGS.update({'strchr': ['x0', 'x1'], 'strrchr': ['x0', 'x1'], 'strstr': ['x0', 'x1'], 'strcpy': ['x0', 'x1'],
                    'strncpy': ['x0', 'x1', 'x2'], 'nextafterf': ['s0', 's1'], 'ldexpf': ['s0', 'x0'],
                    'fminf': ['s0', 's1'], 'fmaxf': ['s0', 's1'], 'free': ['x0'], 'malloc': ['x0']})
_DEMANGLED = {}


_SIGS = {}


def demangled_args(name):
    """argument registers from a mangled name; members get this in x0; None when a parameter is a class
    or array passed by value (its registers are not known) or the name does not demangle"""
    if name in _SIGS:
        return _SIGS[name]
    _SIGS[name] = None
    if name not in _DEMANGLED:
        import subprocess
        tool = os.path.join(ROOT, 'toolchains', 'llvm-17-init-17284', 'bin', 'llvm-cxxfilt')
        try:
            _DEMANGLED[name] = subprocess.run([tool, name], capture_output=True, text=True).stdout.strip()
        except OSError:
            _DEMANGLED[name] = ''
    d = _DEMANGLED[name]
    i = d.find('(')
    j = d.rfind(')')
    if i < 0 or j < i or d == name:
        return None
    qual, params = d[:i], d[i + 1:j]
    parts, depth, cur = [], 0, ''
    for ch in qual:
        if ch == '<':
            depth += 1
        elif ch == '>':
            depth -= 1
        if ch == ':' and depth == 0:
            if cur:
                parts.append(cur)
            cur = ''
        else:
            cur += ch
    parts.append(cur)
    member = len(parts) >= 2 and any(p_[:1].isupper() for p_ in parts[:-1])
    ps, depth, cur = [], 0, ''
    for ch in params:
        if ch in '<(':
            depth += 1
        elif ch in '>)':
            depth -= 1
        if ch == ',' and depth == 0:
            ps.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip() and cur.strip() != 'void':
        ps.append(cur.strip())
    if '...' in ps:
        return None
    scalar = re.compile(r'^(const )?(unsigned |signed )?(bool|char|short|int|long|long long|wchar_t|char16_t|char32_t|'
                        r'float|double)$')
    regs, ni, nf = [], 0, 0
    if member:
        regs.append('x0')
        ni = 1
    for p_ in ps:
        if p_ in ('float', 'double', 'const float', 'const double'):
            regs.append('s%d' % nf)
            nf += 1
        elif p_.endswith(('*', '&')) or ' const*' in p_ or scalar.match(p_) or p_.startswith(('nn::', 'std::nullptr')) and \
                p_.endswith(('Handle', 'Tick', 'TimeSpan')):
            regs.append('x%d' % ni)
            ni += 1
        else:
            return None  # a class or enum by value: its registers are not known (enums would do, but look alike)
    if ni > 8 or nf > 8:
        return None
    _SIGS[name] = regs
    return regs


def import_args(imp):
    """argument registers of an SDK import from its mangled name (free functions of namespaces and
    constructors): None when unknown. Added to IMPORT_ARGS."""
    if imp in IMPORT_ARGS:
        return IMPORT_ARGS[imp]
    if not imp.startswith('_Z'):
        return None
    if imp not in _DEMANGLED:
        import subprocess
        tool = os.path.join(ROOT, 'toolchains', 'llvm-17-init-17284', 'bin', 'llvm-cxxfilt')
        try:
            _DEMANGLED[imp] = subprocess.run([tool, imp], capture_output=True, text=True).stdout.strip()
        except OSError:
            _DEMANGLED[imp] = ''
    d = _DEMANGLED[imp]
    i = d.find('(')
    if i < 0 or not d.endswith(')') and not d.endswith(') const'):
        return None
    name, params = d[:i], d[i + 1:d.rfind(')')]
    parts = name.split('::')
    ctor = len(parts) >= 2 and (parts[-1] == parts[-2] or parts[-1] == '~' + parts[-2])
    if not ctor and any(p_[:1].isupper() for p_ in parts[:-1]):
        return None  # a member function: static or not is not known
    ps, depth, cur = [], 0, ''
    for ch in params:
        if ch in '<(':
            depth += 1
        elif ch in '>)':
            depth -= 1
        if ch == ',' and depth == 0:
            ps.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip() and cur.strip() != 'void':
        ps.append(cur.strip())
    if '...' in ps:
        return None
    regs, ni, nf = [], 0, 0
    if ctor:
        regs.append('x0')
        ni = 1
    for p_ in ps:
        if p_ in ('float', 'double'):
            regs.append('s%d' % nf)  # the width comes from the value
            nf += 1
        else:
            regs.append('x%d' % ni)
            ni += 1
    if ni > 8 or nf > 8:
        return None
    IMPORT_ARGS[imp] = regs
    return regs


_PLT = {}


def plt(m):
    if not _PLT:
        _PLT.update(m.plt_stubs())
        _PLT[None] = None
    return _PLT


SIZES = {'u8': 1, 'u16': 2, 'u32': 4, 'u64': 8, 'f32': 4, 'f64': 8, 'void*': 8}


def struct_src(name, members, size=None):
    out = ['struct %s {' % name]
    pos = 0
    for off, t in members:
        if off > pos:
            out.append('    u8 mPad%X[0x%X];' % (pos, off - pos))
        out.append('    %s mUnk%02X;  // 0x%02X' % (t, off, off))
        pos = off + SIZES[t]
    if size and size > pos:
        out.append('    u8 mPad%X[0x%X];' % (pos, size - pos))
    elif not members:
        out.append('    u8 mData[1];')
    out.append('};')
    return out


def layout(access):
    """members [(off, type)] for offsets with one naturally aligned, non-overlapping access type"""
    cand = []
    for off, ks in access.items():
        types = {t for _, t in ks}
        if len(types) != 1:
            continue
        t = types.pop()
        if off % SIZES[t] or off < 0:
            continue
        cand.append((off, t))
    cand.sort()
    spans = sorted((off, off + max(s for s, _ in ks)) for off, ks in access.items())
    members = []
    for off, t in cand:
        end = off + SIZES[t]
        if any(o != off and o < end and e > off for o, e in spans):
            continue
        members.append((off, t))
    raw = len(members) != len(access)
    return members, raw


def fl(f, suffix):
    if f != f or f in (float('inf'), float('-inf')):
        raise Unsupported('float constant %r' % f)
    r = repr(f)
    if 'e' not in r and '.' not in r:
        r += '.0'
    return r + suffix


def conv(s, t, want):
    if t == want:
        return s
    if want == 'v4f':
        if t == 'f32':
            return 'vsetq_lane_f32(%s, vdupq_n_f32(0), 0)' % s
        if t == 'f64':
            return 'vreinterpretq_f32_f64(vsetq_lane_f64(%s, vdupq_n_f64(0), 0))' % s
        if NANC and t in ('u64', 'u32'):     # an integer written to d / s: the rest of the register is 0
            return 'vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)%s), vcreate_u64(0)))' % s
        raise Unsupported('vector of %s' % t)
    if t == 'v4f':
        if want == 'f32':
            return 'vgetq_lane_f32(%s, 0)' % s
        if want == 'f64':
            return 'vgetq_lane_f64(vreinterpretq_f64_f32(%s), 0)' % s
        raise Unsupported('vector as %s' % want)
    if want == 'void*' or want == 'ptr':
        if t == 'ptr':
            return s
        if s == '0x0':
            return 'nullptr'
        return '(void*)%s' % s if t in ('u64', 'u32') else '(void*)(u64)%s' % s
    if t == 'ptr':
        # integer arithmetic, not an inbounds pointer offset: clang folds `p + C == 0` on a GEP to false
        mt = re.match(r'\(u8\*\)(\w+) ([+-]) (0x[0-9A-F]+)$', s) or \
            re.match(r'\(\(u8\*\)(\w+) ([+-]) (0x[0-9A-F]+)\)$', s)
        if mt:
            return '(%s)((u64)%s %s %s)' % (want, mt.group(1), mt.group(2), mt.group(3))
        return '(%s)(u64)%s' % (want, s)
    if (t in ('f32', 'f64')) != (want in ('f32', 'f64')):
        if t in ('f32', 'f64'):
            it = 'u32' if t == 'f32' else 'u64'
            return conv('__builtin_bit_cast(%s, %s)' % (it, s), it, want)
        ft = 'f32' if SIZES.get(want) == 4 else 'f64'
        if re.match(r'0x[0-9A-F]+$', s):
            n = int(s, 16)
            f = struct.unpack('<f', struct.pack('<I', n & 0xFFFFFFFF))[0] if ft == 'f32' else \
                struct.unpack('<d', struct.pack('<Q', n & (2 ** 64 - 1)))[0]
            if f == f and f not in (float('inf'), float('-inf')) and (ft == 'f64' or n >> 32 == 0):
                return conv(fl(f, 'f' if ft == 'f32' else ''), ft, want)
        return conv('__builtin_bit_cast(%s, (%s)%s)' % (ft, 'u32' if ft == 'f32' else 'u64', s), ft, want)
    if re.match(r'0x[0-9A-F]+$', s):
        return s
    return '(%s)%s' % (want, s)


def cname(s):
    mt = re.match(r'_Z(\d+)(\w+)', s)
    if mt and int(mt.group(1)) <= len(mt.group(2)):
        return 'Fn_' + mt.group(2)[:int(mt.group(1))]
    mt = re.match(r'_ZN(?:K)?(\d+)(\w+)', s)
    if mt:
        n = int(mt.group(1))
        rest = mt.group(2)[n:]
        m2 = re.match(r'(\d+)(\w+)', rest)
        meth = m2.group(2)[:int(m2.group(1))] if m2 else re.sub(r'\W', '_', rest)[:8]
        return 'Fn_' + mt.group(2)[:n] + '_' + meth
    return 'Fn_' + re.sub(r'\W', '_', s)


_X8 = {}


_SA = {}
_RK = {}


def callee_retkind(m, byaddr, addr, depth=3):
    """'f32' / 'f64' when function addr returns a float: before each ret, s0 / d0 is set after x0 is"""
    if addr in _RK:
        return _RK[addr]
    f = byaddr.get(addr)
    if f is None or f.addr != addr or plt(m).get(addr - BASE) is not None or not depth:
        return None
    _RK[addr] = None
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    ins = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
    kinds = set()
    for n, i in enumerate(ins):
        tail = i.mnemonic == 'b' and i.op_str.startswith('#') and not f.addr <= int(i.op_str[1:], 16) < f.addr + f.size
        if i.mnemonic != 'ret' and not tail:
            continue
        if tail:
            kinds.add(callee_retkind(m, byaddr, int(i.op_str[1:], 16), depth - 1))
            continue
        k = None
        for j in range(n - 1, max(-1, n - 16), -1):
            p = ins[j]
            if p.mnemonic in ('b', 'br', 'ret', 'cbz', 'cbnz', 'tbz', 'tbnz') or p.mnemonic.startswith('b.'):
                break
            if p.mnemonic in ('bl', 'blr'):
                k = 'call'
                break
            d = p.op_str.split(',')[0].strip()
            if p.mnemonic.startswith(('ldp', 'stp', 'st')):
                continue
            if d in ('s0', 'v0.2s', 'v0.4s'):
                k = 'f32'
                break
            if d == 'd0':
                k = 'f64'
                break
            if d in ('x0', 'w0'):
                k = 'int'
                break
        kinds.add(k)
    kinds.discard(None)
    kinds.discard('call')
    r = kinds.pop() if len(kinds) == 1 else None
    _RK[addr] = r
    return r


def callee_stackargs(m, byaddr, addr):
    """how many 8-byte stack argument slots function addr reads: loads at or above its entry sp, through sp in
    the entry block (the prologue sets the frame), through x29 anywhere"""
    if addr in _SA:
        return _SA[addr]
    f = byaddr.get(addr)
    if f is None or f.addr != addr or plt(m).get(addr - BASE) is not None:
        return 0
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    delta, fp, n, entry = 0, None, 0, True
    ins = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
    # a function that never moves sp reads its stack arguments through sp anywhere (Fn_710092C200 behind a branch)
    still = not any(re.match(r'sp, ', i.op_str) and i.mnemonic in ('sub', 'add', 'mov') or '!' in i.op_str and '[sp' in i.op_str
                    or re.search(r'\[sp\], #', i.op_str) for i in ins)
    for i in ins:
        mn, op = i.mnemonic, i.op_str
        if mn in ('ret', 'b', 'br', 'bl', 'blr') or mn.startswith('b.') or mn in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            entry = False
        if entry:
            mt = re.match(r'sp, sp, #(0x[0-9a-f]+|\d+)$', op)
            if mn == 'sub' and mt:
                delta += int(mt.group(1), 0)
                continue
            mt = re.search(r'\[sp, #-(0x[0-9a-f]+|\d+)\]!', op)
            if mn.startswith('st') and mt:
                delta += int(mt.group(1), 0)
                continue
            mt = re.match(r'x29, sp(?:, #(0x[0-9a-f]+|\d+))?$', op)
            if mn in ('add', 'mov') and mt:
                # entry sp - x29, fixed when x29 is set: a later `sub sp` (big frames) does not move x29
                fp = delta - int(mt.group(1) or '0', 0)
                continue
        if not mn.startswith('ld'):
            continue
        mt = re.search(r'\[(sp|x29)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]', op)
        if not mt:
            continue
        o = int(mt.group(2) or '0', 0)
        if mt.group(1) == 'sp':
            if not entry and not still:
                continue
            o -= delta
        elif fp is not None:
            o -= fp
        else:
            continue
        if o >= 0 and not (mt.group(1) == 'x29' and o < 16 and delta - fp == 0):
            if mn == 'ldp':     # the second register
                o += {'x': 8, 'd': 8, 'q': 16}.get(op[0], 4)
            n = max(n, o // 8 + 1)
    _SA[addr] = n
    return n


def reads_x8(m, byaddr, addr, depth=4):
    """the function reads x8 before it sets it: its result is built in memory the caller passes in x8"""
    if addr in _X8:
        return _X8[addr]
    f = byaddr.get(addr)
    imp = plt(m).get(addr - BASE)
    if f is None or imp is not None or not depth:
        return False
    _X8[addr] = False
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    ins = {i.address: i for i in md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr)}
    work, seen, found = [f.addr], set(), False
    while work and not found:
        a = work.pop()
        while a in ins and a not in seen:
            seen.add(a)
            i = ins[a]
            rd, wr = regs_access(i)
            if any(i.reg_name(r) in ('x8', 'w8') for r in rd) and not (
                    X8_FIX and not re.search(r'\b[xw]8\b', i.op_str.split(',', 1)[1] if ',' in i.op_str else '')
                    and not i.mnemonic.startswith(('st', 'cmp', 'cmn', 'tst', 'cb', 'tb', 'ccmp', 'ccmn', 'fcmp', 'movk', 'bfi', 'bfxil'))):
                found = True    # (capstone lists the destination of sxtw and others as read: X8_FIX)
                break
            mn = i.mnemonic
            if mn in ('bl', 'b') and i.op_str.startswith('#'):
                t = int(i.op_str[1:], 16)
                if not f.addr <= t < f.addr + f.size:
                    if reads_x8(m, byaddr, t, depth - 1):
                        found = True
                    break
            if any(i.reg_name(r) in ('x8', 'w8') for r in wr):
                break
            if mn in ('ret', 'br', 'blr', 'brk', 'udf'):
                break
            if mn == 'b':
                a = int(i.op_str[1:], 16)
                continue
            if mn.startswith(('b.', 'cb', 'tb')):
                work.append(int(i.op_str.split('#')[-1], 16))
            a += 4
    _X8[addr] = found
    return found


def hexoff(off):
    return '0x%X' % off if off >= 0 else '-0x%X' % -off


def wrap64(n):
    return (n + 2 ** 63) % 2 ** 64 - 2 ** 63


def shift(v, d):
    if v[0] == 'p':
        return ('p', v[1], wrap64(v[2] + d))
    if v[0] in ('a', 'sp'):
        return (v[0], v[1] + d)
    raise Unsupported('offset of %s' % (v,))


def is_placeholder(name):
    # gen_ctor's own names (Init<addr> / Get<addr> on Obj<addr>) count as placeholders too
    return not name or re.match(r'(Fn_|fn_|FUN_)|_Z\d+(Init|Get)[0-9A-F]+P\d+Obj[0-9A-F]+', name) is not None


def placeholder_used(addr, funcs=None):
    """the symbol the definition must have: a real name the csv already has (never renamed), or the
    placeholder Fn_<addr> when code calls it by that; None: a new name"""
    import subprocess
    if funcs is not None:
        f = next((x for x in funcs if x.addr == addr), None)
        if f is not None and not is_placeholder(f.name):
            return f.name
    ph = 'Fn_%010X' % addr
    r = subprocess.run(['git', 'grep', '-l', ph, '--', 'src', 'include'], cwd=ROOT, capture_output=True, text=True)
    return ph if r.stdout.strip() else None


def compact(src):
    """indentation steps of one space instead of four (GEN_CTOR_COMPACT): deep nesting is most of a big source"""
    out = []
    for l in src.split('\n'):
        n = len(l) - len(l.lstrip(' '))
        out.append(' ' * (n // 4 + n % 4) + l[n:])
    return '\n'.join(out)


def generate(m, funcs, f, name=None):
    """the source of f; with NODUP also without it, the smaller one kept (NODUP can grow a source, in loops)"""
    global NODUP
    if not NODUP:
        return _generate1(m, funcs, f, name)
    res = []
    for nd in (True, False):
        NODUP = nd
        try:
            res.append(_generate1(m, funcs, f, name))
        except Unsupported as e:
            res.append(e)
        finally:
            NODUP = True
    ok = [r for r in res if not isinstance(r, Unsupported)]
    if not ok:
        raise res[0]
    return min(ok, key=lambda r: len(r[0]))  # NODUP first: kept when not bigger


def _generate1(m, funcs, f, name=None):
    held = {}
    try:
        out = _generate(m, funcs, f, name, held)
    except Unsupported:
        if held.get('big') is None:
            raise
        out = held['big']  # the retry with shared tails failed: the big source
    out = (fuse_atomics(out[0]),) + tuple(out[1:])  # before compact(): _RMW expects four-space steps
    if COMPACT and len(out[0]) > MAX_SOURCE:
        out = (compact(out[0]),) + tuple(out[1:])
    if FLAT and len(out[0]) > FLAT_SIZE:
        out = ('\n'.join(l.lstrip(' ') for l in out[0].split('\n')),) + tuple(out[1:])
    return out


def _generate(m, funcs, f, name, held):
    fc, sret, na, undef, tails = set(), False, set(), os.environ.get('GEN_CTOR_UNDEF') == '2', \
        os.environ.get('GEN_CTOR_TAILS') == '2'
    intcalls, ints, forceint = False, set(), set()
    x0fill = False
    for _ in range(14):
        g = Gen(m, funcs, f, name)
        g.floatcalls = set(fc)
        g.sret = sret
        g.notargs = set(na)
        g.undef = undef
        g.x0fill = x0fill
        g.shtails = tails
        g.intcalls = intcalls
        g.knownint = set(ints)
        g.forceint = set(forceint)
        try:
            out = g.source()
            if SHARED_TAILS and not tails and len(out[0]) > MAX_SOURCE:
                # too big to be checked: again with shared tails behind labels (kept if that fails)
                held['big'] = out
                tails = True
                continue
            return out
        except NotArgs as e:
            if e.offs <= na:
                raise
            na |= e.offs
        except FloatCalls as e:
            # x0 read by an instruction, v0.. only carried by joins and loops: an integer result
            fi = {c for c in e.calls if c in g.realint and c not in g.realfloat} - forceint
            if fi:
                forceint |= fi
                continue
            if intcalls and not e.calls <= ints:
                ints |= e.calls  # their x0 is read: their v registers are left-overs
                continue
            if e.calls <= fc:
                raise
            fc |= e.calls
        except Unsupported as e:
            if INT_CALLS and re.match(r"base \w+ = \('c', 0,", str(e)) and not intcalls:
                intcalls = True  # again, without float results of calls whose x0 is read as a pointer
                fc = set()
                continue
            if SHARED_TAILS and str(e) == 'too much duplicated code' and not tails:
                tails = True  # again, with shared tails behind labels
                continue
            if RVOID and not x0fill and re.match(r'[xw]0 read before set|x0 not known at a return', str(e)):
                x0fill = True  # again, x0 filled at joins like the other registers
                continue
            if UNDEF_FILL and str(e).endswith('read before set') and not undef:
                undef = True  # again, with 0 for registers a join leaves undefined in some arms
                continue
            # the result in memory showed up after a tail call: again, knowing it from the start
            if str(e) != 'sret and a tail call' or sret:
                raise
            sret = True
    raise Unsupported('call result read as an integer and as a float')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--any-callee', action='store_true')
    ap.add_argument('--survey', help='tsv: every U function without a conditional branch, generated or why not')
    a = ap.parse_args()
    global ANY_CALLEE
    ANY_CALLEE = a.any_callee
    m = open_orig()
    funcs = load_functions()
    if a.survey:
        with open(a.survey, 'w') as fh:
            for f in funcs:
                if f.status != 'U' or f.size < 8:
                    continue
                try:
                    generate(m, funcs, f)
                    r = 'ok'
                except Unsupported as e:
                    r = str(e)
                except Exception as e:  # noqa: BLE001
                    r = 'error %s: %s' % (type(e).__name__, e)
                fh.write('%X\t%d\t%s\n' % (f.addr, f.size, r))
        return
    renamed = {}
    for k in a.functions:
        f = find_function(funcs, k)
        name = placeholder_used(f.addr, funcs)
        try:
            src, mangled = generate(m, funcs, f, name)
        except Unsupported as e:
            print('%010X: unsupported: %s' % (f.addr, e), file=sys.stderr)
            continue
        except RecursionError:  # (deeply nested code: one function, not the whole batch)
            print('%010X: unsupported: recursion too deep' % f.addr, file=sys.stderr)
            continue
        if not a.write:
            print(src)
            continue
        path = os.path.join(ROOT, 'src', 'ctor', 'Ctor%X.cpp' % (f.addr - BASE))
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, 'w', newline='\n') as fh:
            fh.write(src)
        renamed[f.addr] = name or mangled
        print('%010X: %s' % (f.addr, os.path.relpath(path, ROOT)))
    if renamed:
        set_names(renamed)


def set_names(names):
    """write the Name column of the given rows only: data/functions.csv is read right before the write (other
    tools change it meanwhile), every other row and every other column stays as it is"""
    p = os.path.join(ROOT, 'data', 'functions.csv')
    with open(p, newline='') as fh:
        lines = fh.read().split('\n')
    for n, l in enumerate(lines):
        f = l.split(',')
        if len(f) > 3 and f[0].startswith('0x'):
            a = int(f[0], 16)
            if a in names and f[3] != names[a]:
                f[3] = names[a]
                lines[n] = ','.join(f)
    with open(p, 'w', newline='') as fh:
        fh.write('\n'.join(lines))


if __name__ == '__main__':
    if os.environ.get('GEN_CTOR_DEEP') == '1':
        # deeply nested code: a deeper recursion limit (postdoms) on a thread with a big stack
        import threading
        threading.stack_size(1 << 30)
        th = threading.Thread(target=main)
        th.start()
        th.join()
    else:
        main()
