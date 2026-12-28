"""Write the C++ source of a property block loader (u16 count, then u32 id, u16 size, value; unknown ids
are skipped) from the original's machine code.

    .venv\\Scripts\\python tools\\gen_props.py 0x710087AF6C          print the source
    .venv\\Scripts\\python tools\\gen_props.py 0x710087AF6C --write  write src/props/Props<addr>.cpp and
                                                                    set the csv Name

The switch is read from the compare tree on the id register (`cmp wId, wK` + `b.eq` / `b.ne`), every
case body is classified:
- inline value read (`ldrb [in, #0x29]` ... `ldr/ldrh/ldrb` ... store to the object) -> u32/u16/u8/bool
- call with x0 = object + offset (x1 = stream, x2 = scope, its first word or null when the original
  passes it)
- call with x0 = stream whose result is stored to the object
- call that fills a stack temporary which is then copied into the object (ReadVector3 & co.)
- a key list read into a stack temporary (ReadKeyList1E2D58, 0x30 bytes) and move-assigned into the
  object (the destination is the `stp xN, xzr, [obj, #off]` of the move; its old data is freed through
  `Free` when the original calls it, else through the inline heap free)
- an inline u32 looked up in a sorted (key, value) table (`mov x15, #-1`, std::lower_bound inline) ->
  LookupEnum(kEnum<addr>, ..., fallback) from game/EnumMap.h, the table as `g_<addr>`
Measuring passes whose block sits behind a fixed head (`mov w0, #A; mov w1, #S` for an empty sum) return
{max(A, sum align), align_up(S, sum align) + sum size}.
Callees are declared through their symbol (`__asm__("<name>")`) with generic parameters, so no header
is needed; tools/propstyle.py then takes the known ones from their headers and gives the fields types. The count / id / size reads and the default skip are inline or calls, as in the original.
Anything not understood raises Unsupported. The generated source rarely matches as it is: tools/propfit.py
then finds the profile counts of the cases (and the other loop spellings) without further work.
--any-callee also calls functions that are not decompiled yet (Fn_<addr>, resolved by address).
An original that moves the object register to a member first (`add x21, x21, #8`) is handled (bias),
also together with registers holding other member addresses, or with nothing but those. Loops that count up, a sum of the
block's own (not {1, 0} but passed in), `align`/`size` folds shared by several cases and calls whose x0 is still the stream
are read, too. tools/propcount.py finds the counts of the result where stream reads are inline.
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, find_function, load_functions, open_orig, save_functions  # noqa: E402

import capstone  # noqa: E402
import propstyle  # noqa: E402

READ = 0x71000D4AC0
READ_SHORT = 0x710012C0C0
READ_LONG = 0x71001A5D18
SKIP = 0x7100241444
READ_KEYLIST = 0x71001E2D58
FREE = 0x7100002A38
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


ANY_CALLEE = False  # --any-callee


class Unsupported(Exception):
    pass


def xr(r):
    return 'x' + r[1:] if r and r[0] in 'wx' else r


def imm(s):
    return int(s.lstrip('#'), 0)


class Fn:
    def __init__(self, m, funcs, f):
        self.f = f
        self.funcs = funcs
        self.byaddr = {x.addr: x for x in funcs}
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        code = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
        self.ins = list(md.disasm(code, f.addr))
        self.idx = {i.address: k for k, i in enumerate(self.ins)}

    def ops(self, i):
        return [o.strip() for o in re.split(r',(?![^\[]*\])', i.op_str)]

    def target(self, i):
        mt = re.search(r'#0x([0-9a-f]+)$', i.op_str)
        return int(mt.group(1), 16) if mt else None


def analyse(fn, measure=None):
    ins = fn.ins
    this = stream = scope = None
    if measure:  # a measuring pass: only the stream, in x0
        this, stream = '-', measure
    for i in ins[:24] if not measure else ():
        if i.mnemonic == 'mov':
            d, s = fn.ops(i)
            if d in ('x0', 'x1', 'x2', 'x3', 'x4', 'x5', 'x6', 'x7', 'x8'):
                continue
            if s == 'x0' and this is None:
                this = d
            elif s == 'x1' and stream is None:
                stream = d
            elif s == 'x2' and scope is None:
                scope = d
    moved = {}
    if this is None and stream is not None:  # x0 itself is not kept, only addresses of members
        for i in ins[:40]:
            o = fn.ops(i)
            if i.mnemonic == 'add' and len(o) == 3 and o[1] == 'x0' and o[0] != 'x0' and o[2].startswith('#'):
                moved[o[0]] = imm(o[2])
            elif i.mnemonic == 'bl' or o and o[0] == 'x0' and i.mnemonic in ('mov', 'add', 'sub', 'ldr', 'ldp'):
                break
        this = 'x0 at entry' if moved else None
    if this is None or stream is None:
        raise Unsupported('no this / stream register')
    # constants (mov/movk) and object addresses (add xR, this, #off) per register, linear scan
    consts = {}
    cmps = []  # (index, reg, value)
    slots = {}
    regoff = dict(moved)
    bias = []
    for k, i in enumerate(ins):
        o = fn.ops(i)
        if i.mnemonic == 'mov' and len(o) == 2 and o[1].startswith('#'):
            consts[xr(o[0])] = imm(o[1]) & 0xFFFFFFFF
        elif i.mnemonic == 'movk' and xr(o[0]) in consts:
            sh = int(o[2].split('#')[1]) if len(o) > 2 else 0
            v = consts[xr(o[0])] & ~(0xFFFF << sh)
            consts[xr(o[0])] = (v | (imm(o[1]) << sh)) & 0xFFFFFFFF
        elif i.mnemonic == 'mov' and len(o) == 2 and o[1] in ('wzr', 'xzr'):
            consts[xr(o[0])] = 0
        elif i.mnemonic == 'add' and len(o) == 3 and o[0] == this and o[1] == this and o[2].startswith('#'):
            bias.append(imm(o[2]))  # the object register itself moved to a member
        elif i.mnemonic == 'add' and len(o) == 3 and o[1] == this and o[2].startswith('#'):
            regoff[o[0]] = imm(o[2]) + sum(bias)  # absolute offset (the object register may have moved)
        elif i.mnemonic in ('stur', 'str', 'stp') and re.match(r'\[x29, #-(0x[0-9a-f]+|\d+)\]$', o[-1]):
            mt = re.match(r'\[x29, #-(0x[0-9a-f]+|\d+)\]', o[-1])
            base = -int(mt.group(1), 0)
            for n, r in enumerate(o[:-1]):
                if r in regoff:
                    slots[('fp', base + 8 * n)] = regoff[r]
        elif i.mnemonic in ('str', 'stp') and re.match(r'\[sp(, #(0x[0-9a-f]+|\d+))?\]$', o[-1]):
            mt = re.match(r'\[sp(?:, #(0x[0-9a-f]+|\d+))?\]', o[-1])
            base = int(mt.group(1) or '0', 0)
            for n, r in enumerate(o[:-1]):
                if r in regoff:
                    slots[base + 8 * n] = regoff[r]
        elif i.mnemonic == 'cmp' and o[0].startswith('w'):
            if o[1].startswith('#'):
                cmps.append((k, o[0], imm(o[1])))
            elif xr(o[1]) in consts:
                cmps.append((k, o[0], consts[xr(o[1])]))
    if not cmps:
        raise Unsupported('no compares')
    regs = {}
    for _, r, v in cmps:
        if v > 0xFFFF:
            regs[r] = regs.get(r, 0) + 1
    if not regs:
        raise Unsupported('no id compares')
    idreg = max(regs, key=regs.get)
    # a leaf may compare a copy of the id (`mov wT, wId; mov wId, #K; cmp wT, wId`)
    cmps = [(k, idreg if any(i.mnemonic == 'mov' and fn.ops(i) == [r, idreg] for i in ins[max(k - 3, 0):k]) else r, v)
            for k, r, v in cmps]
    cases = {}
    bne = {}
    for k, r, v in cmps:
        if r != idreg:
            continue
        nx = ins[k + 1]
        if nx.mnemonic == 'b.eq':
            cases.setdefault(v, fn.target(nx))
        elif nx.mnemonic == 'b.ne':
            cases.setdefault(v, ins[k + 2].address)
            t = fn.target(nx)
            bne[t] = bne.get(t, 0) + 1
    # `mov wR, #K; b <cmp wId, wR>`: several leaves of the compare tree share one compare; the linear scan above
    # gives it only the constant of the last leaf
    index = {i.address: k for k, i in enumerate(ins)}
    for k, i in enumerate(ins):
        if i.mnemonic != 'b' or k == 0:
            continue
        j = index.get(fn.target(i))
        if j is None or j + 2 >= len(ins) or ins[j].mnemonic != 'cmp':
            continue
        r, c = fn.ops(ins[j])[:2]
        if r != idreg or not c.startswith('w'):
            continue
        v, m = None, k - 1  # the constant is built right before the branch
        if ins[m].mnemonic == 'movk' and fn.ops(ins[m])[0] == c:
            o = fn.ops(ins[m])
            hi = imm(o[1]) << (int(o[2].split('#')[1]) if len(o) > 2 else 0)
            m -= 1
            if ins[m].mnemonic == 'mov' and fn.ops(ins[m])[0] == c and fn.ops(ins[m])[1].startswith('#'):
                v = (imm(fn.ops(ins[m])[1]) & 0xFFFF) | hi
        elif ins[m].mnemonic == 'mov' and fn.ops(ins[m])[0] == c and fn.ops(ins[m])[1].startswith('#'):
            v = imm(fn.ops(ins[m])[1]) & 0xFFFFFFFF
        if v is None:  # a slow read path that goes back to the tree: the linear scan has the constant
            continue
        if ins[j + 1].mnemonic == 'b.eq':
            cases.setdefault(v, fn.target(ins[j + 1]))
        elif ins[j + 1].mnemonic == 'b.ne':
            cases.setdefault(v, ins[j + 2].address)
    if not bne:  # only `b.eq`: the skip follows the last compare
        last = max(k for k, r, v in cmps if r == idreg)
        if ins[last + 1].mnemonic == 'b.eq':
            bne[ins[last + 2].address] = 1
    if not bne:
        raise Unsupported('no default branch')
    default = max(bne, key=bne.get)
    # case bodies end with a branch to the loop latch: the most common `b` target among them
    ends = {}
    for t in cases.values():
        k = fn.idx[t]
        while k < len(ins) and ins[k].mnemonic not in ('b', 'ret'):
            k += 1
        if k < len(ins) and ins[k].mnemonic == 'b':
            e = fn.target(ins[k])
            ends[e] = ends.get(e, 0) + 1
    first = min(ins[k].address for k, r, v in cmps if r == idreg)

    def is_latch(e):
        j = fn.idx.get(e)
        if j is None:
            return False
        o = fn.ops(ins[j])
        return e < first or (ins[j].mnemonic in ('subs', 'add') and o[0][0] == 'w' and o[2] == '#1') or ins[j].mnemonic in ('ldp', 'ret')
    ends = {e: n for e, n in ends.items() if is_latch(e)}
    latch = max(ends, key=ends.get) if ends else None
    if len(bias) > 1:
        raise Unsupported('object register moved: %s' % bias)
    if bias:  # events are made relative to the moved register and get the bias added back
        regoff = {r: v - bias[0] for r, v in regoff.items()}
        slots = {s: v - bias[0] for s, v in slots.items()}
    return dict(this=this, stream=stream, scope=scope, idreg=idreg, cases=cases, default=default,
                bias=bias[0] if bias else 0,
                latch=latch, slots=slots, regoff=regoff)


def enum_lookup(fn, k):
    """the inline std::lower_bound over a sorted (key, value) table that starts with `mov xR, #-1` after an
    inline u32 read (LookupEnum, include/game/EnumMap.h): (table address, entries, fallback, index of the
    store of the result). The byte-swap branches are followed on their native side."""
    ins = fn.ins
    addrs = []
    pend = {}
    n = fb = None
    seen = set()
    for _ in range(80):
        k += 1
        if k >= len(ins):
            break
        i = ins[k]
        o = fn.ops(i)
        mn = i.mnemonic
        if i.address in seen:
            raise Unsupported('enum lookup loops at %X' % i.address)
        seen.add(i.address)
        if mn == 'adrp':
            pend[o[0]] = imm(o[1])
        elif mn == 'add' and len(o) == 3 and o[1] in pend and o[2].startswith('#'):
            addrs.append(pend.pop(o[1]) + imm(o[2]))
        elif mn == 'mov' and o[1].startswith('#') and addrs and n is None and len(addrs) == 1:
            n = imm(o[1])
        elif mn == 'b':
            k = fn.idx.get(fn.target(i))
            if k is None:
                raise Unsupported('enum lookup leaves the function')
            k -= 1
        elif mn in ('b.eq', 'b.hi') and len(addrs) == 2:
            j = fn.idx.get(fn.target(i))
            oj = fn.ops(ins[j]) if j is not None else None
            if not oj or ins[j].mnemonic != 'mov' or not (oj[1].startswith('#') or oj[1] == 'wzr'):
                raise Unsupported('enum lookup fallback at %X' % i.address)
            v = 0 if oj[1] == 'wzr' else imm(oj[1])
            if fb is not None and fb != v:
                raise Unsupported('two enum fallbacks at %X' % i.address)
            fb = v
        elif mn in ('str', 'strh', 'strb', 'stur', 'sturh', 'sturb') and not o[1].startswith(('[sp', '[x29')):
            if len(addrs) != 2 or n is None or fb is None or addrs[1] != addrs[0] + 8 * n:
                raise Unsupported('enum lookup not understood at %X' % i.address)
            return addrs[0], n, fb, k
    raise Unsupported('enum lookup without store')


def body(fn, a, start, inl8=False):
    """events of the case body at `start`"""
    ins = fn.ins
    this, stream, scope = a['this'], a['stream'], a['scope']
    k = fn.idx[start]
    x0 = None  # what x0 holds: ('field', off) / ('stream',) / ('temp', off)
    x2 = False
    events = []
    reading = None  # inline read size
    swapsel = False  # the byte swap is a select (inline body) instead of a cold branch (hot body)
    cset = False
    result = None  # call result register live
    temp = {}  # frame temporaries copied after a call: fp offset -> size
    slotreg = {}  # registers loaded with a member address from a stack slot -> offset
    seen = set()
    steps = 0

    def objoff(mem):
        # offset into the object of a store address: the object register or one holding a member's address
        mt = re.match(r'\[(x\d+)(?:, #(0x[0-9a-f]+|\d+))?\]$', mem)
        if not mt:
            return None
        # a register loaded from the stack in this case wins over what the head of the function left in it
        base = 0 if mt.group(1) == this else slotreg.get(mt.group(1), a['regoff'].get(mt.group(1)))
        if base is None:
            return None
        return base + int(mt.group(2) or '0', 0)

    def slot_of(mem):
        # the member offset saved in a stack / frame slot that `mem` addresses
        mt = re.match(r'\[sp(?:, #(0x[0-9a-f]+|\d+))?\]$', mem)
        if mt:
            return a['slots'].get(int(mt.group(1) or '0', 0))
        mt = re.match(r'\[x29, #-(0x[0-9a-f]+|\d+)\]$', mem)
        if mt:
            return a['slots'].get(('fp', -int(mt.group(1), 0)))
        return None
    while True:
        steps += 1
        if steps > 200 or k >= len(ins):
            raise Unsupported('runaway case body at %X' % start)
        i = ins[k]
        o = fn.ops(i)
        mn = i.mnemonic
        if i.address in seen:
            raise Unsupported('loop in case body %X' % start)
        seen.add(i.address)
        if mn == 'subs' and o[2] == '#1' and o[0] == o[1]:
            break  # loop counter: the latch is duplicated into the case
        if (mn == 'add' and len(o) == 3 and o[2] == '#1' and o[0] == o[1] and o[0].startswith('w')
                and reading is None and k + 2 < len(ins) and ins[k + 1].mnemonic == 'cmp'
                and fn.ops(ins[k + 1])[0] == o[0] and ins[k + 2].mnemonic == 'b.ne'):
            break  # counting up: `add i, i, #1; cmp i, n; b.ne` duplicated into the case
        if mn == 'b':
            t = fn.target(i)
            if t == a['latch']:
                break
            k = fn.idx.get(t)
            if k is None:
                raise Unsupported('branch out of function')
            continue
        if mn == 'mov' and len(o) == 2 and o[1] == '#-1' and o[0].startswith('x') and reading in (0, 4, None):
            k += 1  # the lookup's constant (also hoisted out of the case)
            continue
        if (mn in ('mov', 'movk') and o[1].startswith('#') and re.match(r'[wx]([3-9]|1[0-8])$', o[0])
                and reading is None):
            k += 1  # a compare constant of the id switch, rematerialized inside the case
            continue
        if mn == 'mov' and o[1] == 'sp' and re.match(r'x([3-9]|1[0-8])$', o[0]) and reading is None:
            k += 1  # the frame address, rematerialized for the next iteration
            continue
        if mn == 'adrp' and reading == 4:
            table, n, fb, k = enum_lookup(fn, k - 1)
            st = ins[k]
            off = objoff(fn.ops(st)[1])
            if off is None:
                raise Unsupported('enum lookup result stored at %X' % st.address)
            t = {'str': 'u32', 'stur': 'u32', 'strh': 'u16', 'sturh': 'u16', 'strb': 'u8', 'sturb': 'u8'}[st.mnemonic]
            events.append(('lookup', off, t, 'inline' if swapsel else 'hot', table, n, fb))
            reading = None
            swapsel = False
            k += 1
            continue
        if mn == 'ldrb' and o[1] == '[%s, #0x29]' % stream:
            reading = 0
        elif reading == 0 and mn in ('ldr', 'ldrh', 'ldrb') and re.match(r'\[x\d+, x\d+\]', o[1]):
            reading = {'ldr': 4, 'ldrh': 2, 'ldrb': 1}[mn]
            if mn == 'ldr' and o[0].startswith('x'):
                reading = 8
        elif mn in ('cbz', 'cbnz') and reading is not None:
            pass  # byte-swap branch: the fall-through path is the native one
        elif mn in ('ldr', 'str', 'ldrb') and re.match(r'\[%s, #' % stream, o[1]) and reading is not None:
            pass  # stream position bookkeeping
        elif mn == 'ldr' and o[1] == '[%s, #0x38]' % stream:
            pass  # native-order flag
        elif mn == 'add' and len(o) == 3 and o[0] == o[1] and o[0] not in ('x0', this) and o[2].startswith('#'):
            pass
        elif (mn == 'add' and len(o) == 3 and reading not in (None, 0) and o[0] not in ('x0', this)
              and o[0] not in slotreg and o[0] not in a['regoff'] and o[2].startswith('#')):
            pass  # the new stream position, computed into another register
        elif mn in ('ldr', 'ldur') and o[0].startswith('x') and o[0] not in ('x0', 'x1', 'x2') and slot_of(o[1]) is not None:
            slotreg[o[0]] = slot_of(o[1])  # a member address saved on the stack
        elif mn == 'csel' and reading is not None:
            swapsel = True
        elif mn in ('rev', 'rev16') or (mn == 'cmp' and reading is not None):
            pass
        elif mn == 'cset':
            cset = True
        elif mn in ('str', 'strh', 'strb', 'stur', 'sturh', 'sturb') and objoff(o[1]) is not None:
            off = objoff(o[1])
            size = {'str': 4, 'stur': 4, 'strh': 2, 'sturh': 2, 'strb': 1, 'sturb': 1}[mn]
            if o[0].startswith(('x', 'd')):
                size = 8
            if reading:
                t = {8: 'u64', 4: 'u32', 2: 'u16', 1: 'bool' if cset else 'u8'}[reading]
                events.append(('inline', off, t, 'inline' if swapsel or t in ('u8', 'bool') and inl8 else 'hot'))
                reading = None
                swapsel = False
                cset = False
            elif result == 'ret' and o[0] in ('w0', 's0', 'x0'):
                events[-1] = ('callret', events[-1][1], off, {'w0': 'u32' if size == 4 else ('u16' if size == 2 else ('bool' if size == 1 else 'u32')), 's0': 'f32', 'x0': 'u64'}[o[0]] if size != 1 else 'u8', events[-1][2])
                result = None
            elif result == 'temp':
                events[-1][3].append((off, size))
            else:
                raise Unsupported('store at %X' % i.address)
        elif mn == 'stp' and result == 'temp' and objoff(o[2]) is not None:
            off = objoff(o[2])
            rs = 8 if o[0][0] in 'xd' else (16 if o[0][0] == 'q' else 4)
            events[-1][3].append((off, 2 * rs))
        elif mn in ('ldr', 'ldur', 'ldrb', 'ldrh', 'ldurb', 'ldurh', 'ldp') and result == 'temp' and o[-1].startswith(('[x29', '[sp')):
            pass
        elif mn.startswith(('st', 'stu')) and o[1].startswith(('[x29', '[sp')) and o[0] in ('wzr', 'xzr'):
            pass
        elif mn == 'mov' and o[0] == 'x0':
            if o[1] == this:
                x0 = ('field', 0)
            elif o[1] == stream:
                x0 = ('stream',)
            elif o[1] in a['regoff']:
                x0 = ('field', a['regoff'][o[1]])
            elif o[1] == 'sp':
                x0 = ('temp',)
            else:
                raise Unsupported('x0 = %s at %X' % (o[1], i.address))
        elif mn == 'add' and o[0] == 'x0' and o[1] == this:
            x0 = ('field', imm(o[2]))
        elif mn == 'ldr' and o[0] == 'x0' and o[1].startswith('[sp'):
            mt = re.match(r'\[sp(?:, #(0x[0-9a-f]+|\d+))?\]', o[1])
            s = int(mt.group(1) or '0', 0)
            if s not in a['slots']:
                raise Unsupported('unknown stack slot')
            x0 = ('field', a['slots'][s])
        elif mn in ('ldur', 'ldr') and o[0] == 'x0' and re.match(r'\[x29, #-(0x[0-9a-f]+|\d+)\]$', o[1]):
            sl = ('fp', -int(re.match(r'\[x29, #-(0x[0-9a-f]+|\d+)\]', o[1]).group(1), 0))
            if sl not in a['slots']:
                raise Unsupported('unknown frame slot')
            x0 = ('field', a['slots'][sl])
        elif mn in ('sub', 'add') and o[0] == 'x0' and o[1] in ('x29', 'sp'):
            x0 = ('temp',)
        elif mn == 'mov' and o[0] == 'x0' and o[1] == 'sp':
            x0 = ('temp',)
        elif mn == 'mov' and o[0] == 'x1' and o[1] == stream:
            pass
        elif mn == 'mov' and o[0] == 'x2' and o[1] == scope:
            x2 = True
        elif mn == 'ldr' and o[0] == 'x2' and scope is not None and o[1] == '[%s]' % scope:
            x2 = 'deref'  # the scope's first word
        elif mn == 'mov' and o[0] == 'x2' and o[1] == 'xzr':
            x2 = 'null'
        elif mn == 'bl' and fn.target(i) == READ_KEYLIST and x0 is not None and x0[0] == 'temp':
            # read into a temporary, then moved into the object: the move ends the case
            dst, free = None, 'heap'
            for j in range(k + 1, min(k + 80, len(ins))):
                ij = ins[j]
                oj = fn.ops(ij)
                if ij.address == a['latch'] or (ij.mnemonic == 'subs' and len(oj) == 3 and oj[2] == '#1'
                                                 and oj[0] == oj[1]):
                    break
                if ij.mnemonic == 'b':
                    break
                if ij.mnemonic == 'bl' and fn.target(ij) == FREE:
                    free = 'call'
                elif ij.mnemonic == 'bl':
                    raise Unsupported('call in a key list move at %X' % ij.address)
                if dst is None and ij.mnemonic == 'stp' and len(oj) == 3 and oj[1] == 'xzr':
                    dst = objoff(oj[2])
            if dst is None:
                raise Unsupported('key list move without destination at %X' % i.address)
            events.append(('keylist', dst, free))
            break
        elif mn == 'bl':
            t = fn.target(i)
            if x0 is None:
                raise Unsupported('call without x0 at %X' % i.address)
            if x0[0] == 'field':
                events.append(('call', t, x0[1], x2))
            elif x0[0] == 'stream':
                events.append(('ret', t, x2))
                result = 'ret'
            else:
                events.append(('temp', t, x2, []))
                result = 'temp'
            x0 = None
            x2 = False
        else:
            raise Unsupported('%s %s at %X' % (mn, i.op_str, i.address))
        k += 1
    b = a['bias']
    if b:  # offsets were relative to the moved object register
        ev2 = []
        for e in events:
            if e[0] in ('inline', 'lookup'):
                e = (e[0], e[1] + b) + tuple(e[2:])
            elif e[0] == 'call':
                e = (e[0], e[1], e[2] + b, e[3])
            elif e[0] == 'callret':
                e = (e[0], e[1], e[2] + b) + tuple(e[3:])
            elif e[0] == 'keylist':
                e = (e[0], e[1] + b, e[2])
            elif e[0] == 'temp':
                e = (e[0], e[1], e[2], [(x + b, sz) for x, sz in e[3]])
            ev2.append(e)
        events = ev2
    out = []
    for e in events:
        if e[0] == 'ret':
            raise Unsupported('unused call result')
        if e[0] == 'temp':
            if not e[3]:
                raise Unsupported('temp call without copy')
            lo = min(x for x, _ in e[3])
            hi = max(x + s for x, s in e[3])
            out.append(('tempcall', e[1], lo, hi - lo, e[2]))
        elif e[0] == 'callret':
            out.append(e)
        else:
            out.append(e)
    if reading is not None:
        raise Unsupported('inline read without store at %X' % start)
    return out


def prelude(fn, a):
    """how count / id / size are read and how the default skips: 'inline' or 'call'"""
    calls = {fn.target(i) for i in fn.ins if i.mnemonic == 'bl'}
    dflt = 'call' if SKIP in calls else 'hot'
    # order of the header reads: ldrh/ldr through [x, x] or calls, before the first id compare
    first_cmp = min(fn.idx[t] for t in a['cases'].values())
    seq = []
    for i in fn.ins:
        if i.address >= fn.ins[first_cmp].address:
            break
        if i.mnemonic == 'bl' and fn.target(i) in (READ_SHORT, READ_LONG):
            seq.append('call')
        elif i.mnemonic in ('ldrh', 'ldr') and re.search(r'\[x\d+, x\d+\]$', i.op_str):
            k = fn.idx[i.address]
            sel = False
            for j in fn.ins[k + 1:k + 12]:
                if j.mnemonic == 'csel':
                    sel = True
                    break
                if j.mnemonic == 'ldrb' and j.op_str.endswith('#0x29]'):
                    break
            seq.append('inline' if sel else 'hot')
    return seq, dflt, calls


def argx(x2):
    """the third argument of a callee: the scope, its first word or null"""
    return {True: ', scope', 'deref': ', *(void* const*)&scope', 'null': ', nullptr'}.get(x2, '')


def sym(fn, t):
    f = fn.byaddr.get(t)
    if f is None:
        raise Unsupported('call to unknown %X' % t)
    if f.status not in ('O', 'm', 'M', 'L'):
        if not ANY_CALLEE:
            raise Unsupported('callee %s not done' % f.label)
        if not f.name:
            return 'Fn_%X' % f.addr  # placeholder: check.py and link.py resolve it by address
    return f.name or f.label


def cname(s):
    mt = re.match(r'_Z(\d+)(\w+)', s)
    if mt and int(mt.group(1)) <= len(mt.group(2)):
        return 'Fn' + '_' + mt.group(2)[:int(mt.group(1))]
    mt = re.match(r'_ZN(\d+)(\w+)', s)
    if mt:
        n = int(mt.group(1))
        rest = mt.group(2)[n:]
        m2 = re.match(r'(\d+)(\w+)', rest)
        meth = m2.group(2)[:int(m2.group(1))] if m2 else 'X'
        return 'Fn_' + mt.group(2)[:n] + '_' + meth
    return re.sub(r'\W', '_', s)


def rd(w, k):
    if w == 'inline':
        return 'in.Read%sInline();  // inline Read%sInline' % (k, k)
    if w == 'hot':
        return 'Read%sHot(in);' % k
    return 'in.Read%s();' % k


# the key list of ReadKeyList1E2D58 and its move assignment (src/props/Props776234.cpp)
KEYLIST_SRC = '''struct ShapeArena;
void Free(void* ptr);  // 0x7100002A38

struct KeyList {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08 (== mData: data in the arena; == this: arena already used)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    void* mData;         // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A

    // the temporary's destructor
    ~KeyList() {
        if (mArenaBuf != mData)
            HeapFree(mData);
    }
};

void ReadKeyList(KeyList* self, CInputStream* in, ShapeArena* arena) __asm__(
    "_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

[[gnu::always_inline]] inline void TakeKeyList(KeyList* d, KeyList* s) {
    d->mArena = s->mArena;
    d->mArenaBuf = nullptr;
    void* buf = s->mArenaBuf;
    s->mArenaBuf = s;
    if (buf)
        d->mArenaBuf = buf == s ? (void*)d : buf;
    d->mCount = s->mCount;
    d->mCapacity = s->mCapacity;
    d->mData = s->mData;
    s->mCount = 0;
    s->mCapacity = 0;
    s->mData = nullptr;
}
'''
# the old data freed through Free (a call in the original)
KEYLIST_FREE_SRC = '''[[gnu::always_inline]] inline void MoveKeyListFree(KeyList* d, KeyList* s) {
    if (d != s) {
        void* data = d->mData;
        d->mCount = 0;
        if (d->mArenaBuf != data)
            Free(data);
        TakeKeyList(d, s);
    }
    __builtin_memcpy(&d->m20, &s->m20, 11);
}
'''
# the old data freed through the inline heap free
KEYLIST_HEAP_SRC = '''[[gnu::always_inline]] inline void MoveKeyList(KeyList* d, KeyList* s) {
    if (d != s) {
        void* data = d->mData;
        d->mCount = 0;
        if (d->mArenaBuf != data)
            HeapFree(data);
        TakeKeyList(d, s);
    }
    __builtin_memcpy(&d->m20, &s->m20, 11);
}
'''


def generate(m, funcs, f, name=None, cold=False):
    fn = Fn(m, funcs, f)
    a = analyse(fn)
    seq, dflt, _ = prelude(fn, a)
    cases = sorted(a['cases'].items(), key=lambda kv: kv[1])
    bodies = [(v, body(fn, a, t)) for v, t in cases]
    usescope = a['scope'] is not None
    # callee declarations
    decls = {}
    fields = {}

    def field(off, t, size=None):
        prev = fields.get(off)
        if prev and prev != (t, size):
            if (prev[0] == 'blob' or t == 'blob') and 'keylist' not in (prev[0], t):
                fields[off] = ('blob', max(prev[1] or 1, size or 1))
                return
            raise Unsupported('field %X used as %s and %s' % (off, prev, (t, size)))
        fields[off] = (t, size)

    lines = []
    keyfree = set()
    enums = {}
    for v, evs in bodies:
        lines.append('        case 0x%08X:' % v)
        for e in evs:
            if e[0] == 'inline':
                _, off, t, w = e
                k_ = {'u32': 'Long', 'u16': 'Short', 'u8': 'Byte', 'bool': 'Bool'}.get(t)
                if k_ is None:
                    raise Unsupported('inline %s' % t)
                field(off, t)
                lines.append('            p->m%s = %s' % (fname(off), rd(w, k_)))
            elif e[0] == 'lookup':
                _, off, t, w, table, n, fb = e
                field(off, t)
                enums[table] = n
                r = rd(w, 'Long').split(';', 1)
                lines.append('            p->m%s = LookupEnum(kEnum%X, %s, %s);%s' % (
                    fname(off), table - BASE, r[0], fb, r[1]))
            elif e[0] == 'call':
                _, t, off, x2 = e
                s = sym(fn, t)
                d = decls.setdefault(s, [cname(s), 'void', None])
                d[2] = x2 if d[2] is None else d[2]
                if d[2] != x2:
                    raise Unsupported('callee %s with and without scope' % s)
                field(off, 'blob', None)
                lines.append('            %s(&p->m%s, in%s);' % (d[0], fname(off), argx(x2)))
            elif e[0] == 'callret':
                _, t, off, ty, x2 = e
                s = sym(fn, t)
                d = decls.setdefault(s, [cname(s), ty, x2])
                d[3:] = ['ret']
                if d[2] != x2:
                    raise Unsupported('callee %s with and without scope' % s)
                field(off, ty)
                lines.append('            p->m%s = %s(in%s);' % (fname(off), d[0], argx(x2)))
            elif e[0] == 'keylist':
                _, off, free = e
                field(off, 'keylist')
                keyfree.add(free)
                lines.append('            {')
                lines.append('                KeyList tmp;')
                lines.append('                ReadKeyList(&tmp, &in, nullptr);')
                lines.append('                MoveKeyList%s(&p->m%s, &tmp);' % ('Free' if free == 'call' else '',
                                                                     fname(off)))
                lines.append('            }')
            elif e[0] == 'tempcall':
                _, t, off, size, x2 = e
                s = sym(fn, t)
                d = decls.setdefault(s, [cname(s), 'void', x2, 'temp', size])
                field(off, 'blob', size)
                lines.append('            {')
                lines.append('                Blob%d tmp;' % size)
                lines.append('                %s(&tmp, in%s);' % (d[0], argx(x2)))
                lines.append('                p->m%s = tmp;' % fname(off))
                lines.append('            }')
        lines.append('            break;')
    # struct layout
    offs = sorted(fields)
    sizes = {'u32': 4, 'u16': 2, 'u8': 1, 'bool': 1, 'f32': 4, 'u64': 8}
    members = []
    blobs = set()
    pos = 0
    for n, off in enumerate(offs):
        t, size = fields[off]
        if off < pos:
            raise Unsupported('overlapping fields at %X' % off)
        if off > pos:
            members.append('    u8 mPad%s[0x%X];' % (fname(pos), off - pos))
        if t == 'keylist':
            if off % 8:
                raise Unsupported('misaligned key list at %X' % off)
            members.append('    KeyList m%s;  // 0x%02X' % (fname(off), off))
            pos = off + 0x30
        elif t == 'blob':
            nxt = offs[n + 1] if n + 1 < len(offs) else None
            if size is None:
                size = (nxt - off) if nxt is not None else 1
            if nxt is not None and off + size > nxt:
                raise Unsupported('blob %X too large' % off)
            members.append('    Blob%d m%s;  // 0x%02X' % (size, fname(off), off))
            blobs.add(size)
            pos = off + size
        else:
            al = sizes[t]
            if off % al:
                raise Unsupported('misaligned %s at %X' % (t, off))
            members.append('    %s m%s;  // 0x%02X' % (t, fname(off), off))
            pos = off + al
    addr = '%X' % (f.addr - BASE)
    sname = 'Props%s' % addr
    fname_ = name or 'ReadProps%s' % addr
    out = []
    out.append('// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by')
    out.append('// tools/gen_props.py. Names are guesses.')
    if enums:
        out.append('#include "game/EnumMap.h"')
    out.append('#include "stream/ReadHot.h"')
    if keyfree:
        out.append('#include "util/Heap.h"')
    out.append('')
    if usescope:
        out.append('struct LooseDataScope;')
    if keyfree:
        out.extend(KEYLIST_SRC.split('\n'))
        if 'call' in keyfree:
            out.extend(KEYLIST_FREE_SRC.split('\n'))
        if 'heap' in keyfree:
            out.extend(KEYLIST_HEAP_SRC.split('\n'))
    for s, d in sorted(decls.items(), key=lambda kv: kv[1][0]):
        params = []
        if len(d) > 3 and d[3] == 'ret':
            params = ['CInputStream& in']
        else:
            params = ['void* out', 'CInputStream& in']
        if d[2] is True:
            params.append('const LooseDataScope& scope')
        elif d[2]:
            params.append('const void* arg')
        out.append('%s %s(%s) __asm__("%s");' % (d[1], d[0], ', '.join(params), s))
    for t, n in sorted(enums.items()):
        out.append('extern const EnumMapEntry kEnum%X[%d] __asm__("g_%X");  // 0x%X' % (t - BASE, n, t, t))
    out.append('')
    for b in sorted(blobs):
        out.append('struct Blob%d {' % b)
        out.append('    u8 mData[%d];' % b)
        out.append('};')
    if blobs:
        out.append('')
    out.append('struct %s {' % sname)
    out.extend(members)
    out.append('};')
    out.append('')
    sig = '%s* p, CInputStream& in%s' % (sname, ', const LooseDataScope& scope' if usescope else '')
    asm = ''
    if name and name.startswith('Fn_'):
        asm = ' __asm__("%s")' % name
    out.append('void %s(%s)%s;' % (fname_, sig, asm))
    out.append('')
    out.append('// 0x%010X' % f.addr)
    out.append('%svoid %s(%s) {' % ('[[gnu::cold]] ' if cold else '', fname_, sig))
    if len(seq) < 3:
        raise Unsupported('header reads not found: %s' % seq)
    c, i_, s_ = seq[:3]
    r = rd(c, 'Short')
    out.append('#pragma nounroll')
    out.append('    for (s32 i = 0, n = %s i < n; i++) {%s' % (r.split(';')[0] + ';', r.split(';', 1)[1]))
    out.append('        u32 id = %s' % rd(i_, 'Long'))
    out.append('        u16 size = %s' % rd(s_, 'Short'))
    out.append('        switch (id) {')
    out.extend(lines)
    out.append('        default:')
    out.append('            %s' % {'inline': 'in.SkipInline(size);  // inline SkipInline', 'hot': 'SkipHot(in, size);',
                                   'call': 'in.Skip(size);'}[dflt])
    out.append('            break;')
    out.append('        }')
    out.append('    }')
    out.append('}')
    return propstyle.restyle('\n'.join(out) + '\n'), fname_, sname, usescope


MEASURE_HEAD = 24
CONDS = {'hi': '>', 'hs': '>=', 'lo': '<', 'ls': '<='}


def measure_stream(fn):
    """the stream register of a measuring pass `AllocSize f(CInputStream& in)`: x0 is copied, x1 never read"""
    stream = None
    for i in fn.ins[:MEASURE_HEAD]:
        o = fn.ops(i)
        if i.mnemonic == 'bl':
            break
        if any(re.match(r'[wx]1$', x) for x in o[1:]) or (i.mnemonic in ('str', 'stp', 'stur') and 'x1' in o[:-1]):
            raise Unsupported('second parameter')
        if i.mnemonic == 'mov' and len(o) == 2 and o[1] == 'x0' and stream is None:
            stream = o[0]
    if stream is None:
        raise Unsupported('no stream register')
    return stream


def frame_slot(s):
    """an address of the frame: `sp`, `sp, #n`, `x29, #-n`"""
    return re.match(r'(sp|x29)(?:, #-?(0x[0-9a-f]+|\d+))?$', s) is not None


def callee_reads_x2(fn, t):
    """the callee uses its third argument (x2/w2) before it writes it: None when that is unclear"""
    f = fn.byaddr.get(t)
    if f is None:
        return None
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    code = bytes(fn.m.image[f.addr - BASE:f.addr - BASE + min(f.size, 0x200)])
    srcs_all = ('str', 'stp', 'stur', 'strb', 'strh', 'sturb', 'sturh', 'cmp', 'cmn', 'tst', 'cbz', 'cbnz', 'tbz', 'tbnz', 'ccmp')
    for i in md.disasm(code, f.addr):
        o = [x.strip() for x in re.split(r',(?![^\[]*\])', i.op_str)] if i.op_str else []
        src = o if i.mnemonic in srcs_all else o[1:]
        if any(re.search(r'\b[wx]2\b', x) for x in src):
            return True
        if o and re.match(r'[wx]2$', o[0]) and i.mnemonic not in srcs_all:
            return False
        if i.mnemonic in ('bl', 'blr', 'ret'):
            return False
        if i.mnemonic in ('b', 'br'):
            return None
    return None


def counts_up(fn, k):
    """`add i, i, #1; cmp i, n; b.ne`: the latch of a loop that counts up"""
    ins = fn.ins
    o = fn.ops(ins[k])
    return (ins[k].mnemonic == 'add' and len(o) == 3 and o[2] == '#1' and o[0] == o[1] and o[0].startswith('w')
            and k + 2 < len(ins) and ins[k + 1].mnemonic == 'cmp' and fn.ops(ins[k + 1])[0] == o[0]
            and ins[k + 2].mnemonic == 'b.ne')


def measure_body(fn, a, start):
    """the case body at `start` of a measuring pass: ('ret', callee, combine) / ('acc', callee, x2, assigns)"""
    ins = fn.ins
    stream = a['stream']
    k = fn.idx[start]
    regs = {}
    out = None
    jumps = 0
    number = None  # an inline u32 read in front of the call: how many elements it measures
    while k < len(ins):
        i = ins[k]
        o = fn.ops(i)
        if number is None and out is None and i.mnemonic == 'ldrb' and o[1] == '[%s, #0x29]' % stream:
            number = 'hot'
            for _ in range(24):
                k += 1
                if ins[k].mnemonic == 'csel':
                    number = 'inline'
                if ins[k].mnemonic in ('cbz', 'cbnz') and re.match(r'w1$', fn.ops(ins[k])[0]):
                    break
                if ins[k].mnemonic == 'b':
                    k = fn.idx.get(fn.target(ins[k]), len(ins)) - 1
                if k + 1 >= len(ins) or ins[k].mnemonic == 'bl':
                    raise Unsupported('inline read in a case at %X' % i.address)
            else:
                raise Unsupported('inline read in a case at %X' % i.address)
            k = k + 1 if ins[k].mnemonic == 'cbz' else fn.idx[fn.target(ins[k])]
            continue
        if i.address == a['latch'] or i.mnemonic == 'subs' or counts_up(fn, k):
            break
        if i.mnemonic == 'b':
            t = fn.target(i)
            if t == a['latch'] or jumps > 2:
                break
            k = fn.idx.get(t, len(ins))
            jumps += 1
            continue
        if i.mnemonic == 'bl':
            t = fn.target(i)
            if out is not None:
                raise Unsupported('two calls in a case at %X' % i.address)
            if t in (READ, READ_SHORT, READ_LONG, SKIP):
                raise Unsupported('stream call in a case at %X' % i.address)
            x0, x1 = regs.get('x0', 'stream'), regs.get('x1')
            if number and x1 is None:
                x1 = 'stream'
            if x0 == 'stream' and x1 in (None, 'stream'):
                # AllocSize result: `if (r.mSize)` folds it in
                j = k + 1
                for _ in range(8):  # the fold may be shared by several cases, behind a jump
                    if j >= len(ins) or ins[j].mnemonic in ('cbz', 'cbnz') and fn.ops(ins[j])[0] == 'x1':
                        break
                    if ins[j].mnemonic == 'b':
                        j = fn.idx.get(fn.target(ins[j]), len(ins))
                    elif ins[j].mnemonic in ('ldr', 'ldp', 'mov', 'ldur'):
                        j += 1
                    else:
                        raise Unsupported('result of call at %X not folded in' % i.address)
                if j >= len(ins) or ins[j].mnemonic not in ('cbz', 'cbnz'):
                    raise Unsupported('result of call at %X not folded in' % i.address)
                c = ins[j]
                comb = fn.target(c) if c.mnemonic == 'cbnz' else ins[j + 1].address
                return ('ret', t, measure_combine(fn, a, comb),
                        c.mnemonic == 'cbnz' or ins[j + 1].mnemonic == 'b', number, bool(number) and regs.get('x2') is not None)
            if x0 == 'acc' and x1 == 'stream':
                x2 = callee_reads_x2(fn, t)
                if x2 is None:
                    x2 = a.get('sizew2', False)
                nx = ins[k + 1]
                for _ in range(3):  # the store may be shared by several cases, behind a jump
                    if nx.mnemonic == 'b' and fn.target(nx) in fn.idx:
                        nx = ins[fn.idx[fn.target(nx)]]
                no = fn.ops(nx)
                assigns = (nx.mnemonic == 'stp' and no[:2] == ['x0', 'x1']) or (nx.mnemonic == 'mov' and no[1] == 'x0')
                out = ('acc', t, x2, assigns)
                k += 1
                continue
            raise Unsupported('call at %X with x0=%s x1=%s' % (i.address, x0, x1))
        if i.mnemonic == 'mov' and len(o) == 2 and o[0] in ('x0', 'x1', 'x2', 'w2'):
            regs['x' + o[0][1:]] = 'stream' if o[1] == stream else ('acc' if o[1] == 'sp' else (
                'null' if o[1] in ('xzr', 'wzr') else o[1]))
        elif i.mnemonic in ('add', 'sub') and len(o) == 3 and o[0] in ('x0',) and o[1] in ('sp', 'x29'):
            regs['x0'] = 'acc'
        elif i.mnemonic in ('mov', 'stp', 'str', 'stur', 'ldr', 'ldp', 'ldur') and out is not None:
            pass  # the result goes back into the accumulator
        else:
            raise Unsupported('%s %s at %X' % (i.mnemonic, i.op_str, i.address))
        k += 1
    if out is None:
        raise Unsupported('case at %X without a call' % start)
    return out


def measure_combine(fn, a, start):
    """the source of the block that folds r = {align, size} into acc"""
    ins = fn.ins
    k = fn.idx[start]
    first = cmp = csel = least = None
    jumps = 0
    while k < len(ins) and ins[k].mnemonic not in ('subs', 'ret') and ins[k].address != a['latch'] and not counts_up(fn, k):
        i = ins[k]
        o = fn.ops(i)
        if i.mnemonic == 'b':
            t = fn.target(i)
            if t == a['latch'] or jumps > 2 or t not in fn.idx:
                break
            k = fn.idx[t]
            jumps += 1
            continue
        if i.mnemonic == 'add' and first is None and ('x0' in o[1:] or least and least in o[1:]):
            first = 'r.mAlign + acc.mSize' if o[1] in ('x0', least) else 'acc.mSize + r.mAlign'
        elif i.mnemonic == 'cmp' and o[1] == '#1' and o[0] == 'x0':
            pass
        elif i.mnemonic == 'csinc' and o[1:] == ['x0', 'xzr', 'hi']:
            least = o[0]  # the result went through a sum of its own, which starts at {1, 0}
        elif i.mnemonic == 'cmp':
            cmp = o
        elif i.mnemonic == 'csel':
            csel = o
        elif i.mnemonic not in ('neg', 'sub', 'and', 'add', 'ldr', 'ldp', 'str', 'stp', 'mov'):
            raise Unsupported('%s in the fold at %X' % (i.mnemonic, i.address))
        k += 1
    if first is None or cmp is None or csel is None or csel[3] not in CONDS:
        raise Unsupported('fold at %X not understood' % start)

    def v(r):
        return 'r.mAlign' if r in ('x0', least) else 'acc.mAlign'
    sel = '%s %s %s ? %s : %s' % (v(cmp[0]), CONDS[csel[3]], v(cmp[1]), v(csel[1]), v(csel[2]))
    return (['r.mAlign = r.mAlign > 1 ? r.mAlign : 1;'] if least else []) + ['acc.mSize = ((%s - 1) & -r.mAlign) + r.mSize;' % first, 'acc.mAlign = %s;' % sel]


def measure_head(fn):
    """{align, size} the original puts in front of the block's sum (the object itself): the result for an
    empty sum is the constant pair `mov w0, #align; mov w1, #size`, otherwise {max(align, acc.mAlign),
    align_up(size, acc.mAlign) + acc.mSize}. None when the sum is returned as it is."""
    ins = fn.ins
    for k, i in enumerate(ins[:-1]):
        o, o2 = fn.ops(i), fn.ops(ins[k + 1])
        # the alignment directly in w0 or through another register (`mov w8, #A; mov w1, #S; ...; mov x0, x8`)
        to_x0 = o[0] == 'w0' or any(j.mnemonic == 'mov' and fn.ops(j) == ['x0', 'x' + o[0][1:]]
                                    for j in ins[k + 2:k + 5])
        if (i.mnemonic == 'mov' and o[0].startswith('w') and to_x0 and o[1].startswith('#')
                and ins[k + 1].mnemonic == 'mov' and o2[0] in ('w1', 'x1') and o2[1].startswith('#')):
            align, size = imm(o[1]), imm(o2[1])
            if (align, size) == (1, 0):
                continue  # the empty sum itself
            adds = [j for j in ins if j.mnemonic == 'add' and len(fn.ops(j)) == 3
                    and fn.ops(j)[2].startswith('#') and imm(fn.ops(j)[2]) == size - 1]
            if not adds or align & (align - 1) or size == 0:
                raise Unsupported('measure epilogue {%#x, %#x} not understood' % (align, size))
            return align, size
    return None


def generate_measure(m, funcs, f, name=None, cold=False):
    """a measuring pass: AllocSize f(CInputStream& in) adds up {alignment, size} of what the block holds"""
    fn = Fn(m, funcs, f)
    fn.m = m
    a = analyse(fn, measure_stream(fn))
    seq, dflt, _ = prelude(fn, a)
    first_cmp = min(fn.idx[t] for t in a['cases'].values())
    a['sizew2'] = any(i.mnemonic == 'mov' and fn.ops(i)[0] == 'w2' for i in fn.ins[:first_cmp + 4])
    cases = sorted(a['cases'].items(), key=lambda kv: kv[1])
    decls = {}
    lines = []
    useres = usenumber = False
    for v, t in cases:
        b = measure_body(fn, a, t)
        s = sym(fn, b[1])
        lines.append('        case 0x%08X:' % v)
        if b[0] == 'ret':
            params = 'CInputStream& in' + (', u32 number' if b[4] else '') + (', u16 size' if b[5] else '')
            d = decls.setdefault(s, (cname(s), 'AllocSize', params))
            if d[2] != params:
                raise Unsupported('callee %s called in two ways' % s)
            useres = True
            args = ''
            if b[4]:
                r = rd(b[4], 'Long').split(';', 1)
                lines.append('            number = %s;%s' % (r[0], r[1]))
                lines.append('            if (number == 0)')
                lines.append('                break;')
                args = ', number' + (', size' if b[5] else '')
                usenumber = True
            lines.append('            r = %s(in%s);' % (d[0], args))
            lines.append('            if (r.mSize != 0) {')
            # an out of line fold (`cbnz x1`) is rare in the profile: propfit marks `// fold` lines cold
            lines.extend('                ' + x + ('  // fold' if b[3] else '') for x in b[2])
            lines.append('            }')
        else:
            params = 'AllocSize* acc, CInputStream& in' + (', u16 size' if b[2] else '')
            d = decls.setdefault(s, (cname(s), 'AllocSize' if b[3] else 'void', params))
            if d[2] != params or (d[1] == 'AllocSize') != bool(b[3]):
                raise Unsupported('callee %s called in two ways' % s)
            lines.append('            %s%s(&acc, in%s);' % ('acc = ' if b[3] else '', d[0], ', size' if b[2] else ''))
        lines.append('            break;')
    addr = '%X' % (f.addr - BASE)
    fname_ = name or 'MeasureProps%s' % addr
    out = ['// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):',
           '// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.',
           '#include "game/PropertySize.h"', '#include "stream/ReadHot.h"', '']
    for s, d in sorted(decls.items(), key=lambda kv: kv[1][0]):
        # the accumulator does not escape (in the original the callee sat in the same translation unit)
        nc = 'NOCAPTURE ' if d[2].startswith('AllocSize*') else ''
        out.append('%s%s %s(%s) __asm__("%s");' % (nc, d[1], d[0], d[2], s))
    out.append('')
    asm = ' __asm__("%s")' % name if name and name.startswith('Fn_') else ''
    out.append('AllocSize %s(CInputStream& in)%s;' % (fname_, asm))
    out.append('')
    out.append('// 0x%010X' % f.addr)
    out.append('%sAllocSize %s(CInputStream& in) {' % ('[[gnu::cold]] ' if cold else '', fname_))
    out.append('    AllocSize acc = {1, 0};')
    if useres:
        out.append('    AllocSize r;')
    if usenumber:
        out.append('    u32 number;')
    if len(seq) < 3:
        raise Unsupported('header reads not found: %s' % seq)
    c, i_, s_ = seq[:3]
    r = rd(c, 'Short')
    out.append('#pragma nounroll')
    out.append('    for (s32 i = 0, n = %s i < n; i++) {%s' % (r.split(';')[0] + ';', r.split(';', 1)[1]))
    out.append('        u32 id = %s' % rd(i_, 'Long'))
    out.append('        u16 size = %s' % rd(s_, 'Short'))
    out.append('        switch (id) {')
    out.extend(lines)
    out.append('        default:')
    out.append('            %s' % {'inline': 'in.SkipInline(size);  // inline SkipInline', 'hot': 'SkipHot(in, size);',
                                   'call': 'in.Skip(size);'}[dflt])
    out.append('            break;')
    out.append('        }')
    out.append('    }')
    head = measure_head(fn)
    if head:
        # the object itself in front of what it holds
        out.append('    if (acc.mSize == 0)')
        out.append('        return {0x%X, 0x%X};' % head)
        out.append('    AllocSize res;')
        out.append('    res.mAlign = acc.mAlign > 0x%X ? acc.mAlign : 0x%X;' % (head[0], head[0]))
        out.append('    res.mSize = ((0x%X + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;' % head[1])
        out.append('    return res;')
    else:
        out.append('    return acc;')
    out.append('}')
    return propstyle.restyle('\n'.join(out) + '\n'), fname_, None, False


def fname(off):
    return 'Unk%02X' % off


def mangle(fname_, sname, usescope):
    s = '_Z%d%sP%d%sR12CInputStream' % (len(fname_), fname_, len(sname), sname)
    if usescope:
        s += 'RK14LooseDataScope'
    return s


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='+')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--cold', action='store_true', help='[[gnu::cold]]: a loader that never ran in the profile')
    ap.add_argument('--any-callee', action='store_true',
                    help='also call functions that are not decompiled yet (as Fn_<addr> or their csv name)')
    a = ap.parse_args()
    global ANY_CALLEE
    ANY_CALLEE = a.any_callee
    m = open_orig()
    funcs = load_functions()
    changed = False
    for key in a.functions:
        f = find_function(funcs, key)
        # keep the placeholder name when done code calls it by that name
        ph = 'Fn_%010X' % f.addr
        name = None
        try:
            import subprocess
            r = subprocess.run(['git', 'grep', '-l', ph, '--', 'src', 'include'], cwd=ROOT,
                               capture_output=True, text=True)
            if r.stdout.strip():
                name = ph
        except OSError:
            pass
        try:
            src, fname_, sname, usescope = generate(m, funcs, f, name, a.cold)
        except Unsupported as e:
            if str(e) != 'no this / stream register':
                print('%010X: unsupported: %s' % (f.addr, e), file=sys.stderr)
                continue
            try:
                src, fname_, sname, usescope = generate_measure(m, funcs, f, name, a.cold)
            except Unsupported as e2:
                print('%010X: unsupported: measure: %s' % (f.addr, e2), file=sys.stderr)
                continue
        if not a.write:
            print(src)
            continue
        path = os.path.join(ROOT, 'src', 'props', 'Props%X.cpp' % (f.addr - BASE))
        with open(path, 'w', newline='\n') as fh:
            fh.write(src)
        f.name = name or (mangle(fname_, sname, usescope) if sname else '_Z%d%sR12CInputStream' % (len(fname_), fname_))
        if f.status not in ('O', 'm', 'M'):
            f.status = 'M'
        changed = True
        print('%010X: %s' % (f.addr, os.path.relpath(path, ROOT)))
    if changed:
        save_functions(funcs)


if __name__ == '__main__':
    main()
