"""Write the C++ source of a static initializer that only stores constants and ParseGuid results.

    .venv\\Scripts\\python tools\\gen_init.py 0x7100E825A0 [more...]      print the source
    .venv\\Scripts\\python tools\\gen_init.py --write src/script/Init_*.cpp  rewrite these files

The code is read from the original: every store is classified by how it is addressed.
- `adrp` + `str [x, #:lo12:]` (folded) = its own global, named g_<addr>.
- `adrp` + `add` + stores through that register = one object starting at that address. A single
  store at offset 0 is a scalar (an 8-byte one in an object aligned to 4 is a `u64a4`), several are a
  struct (packed, aligned(4)) or a Guid array.
Values come from mov/movk/movn/fmov/movi and the zero registers. A length that the original keeps in
x19 across the ParseGuid calls becomes `Opaque<size_t>(0x24)` (see include/util/Opaque.h).
Files whose name is Init_<offset>.cpp are mapped to their function; anything not understood is
reported and the file is left alone.
"""
import argparse
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, find_function, load_functions, open_orig  # noqa: E402

import capstone  # noqa: E402

PARSE_GUID = 0x71005E22A4
REGISTER_EXIT = 0x7100015B50
# RegisterType (include/game/TypeRegistry.h): guarded table of 1000 types, appended to inline
REGISTRY_GUARD = 0x710188D9E0
# TKeyedPtr (include/util/KeyedSharedPtr.h): a static one starts as {nullptr, &gEmptyKeyedObject} + AddRef
EMPTY_KEYED_GOT = 0x7101822E08
GETTERS = {0x71001CFE90}  # functions without arguments that return a pointer the code reads from
TYPES = {1: 'u8', 2: 'u16', 4: 'u32', 8: 'u64', 16: 'Guid'}
CALLEE_SAVED = {'x%d' % i for i in range(19, 29)}


class Unsupported(Exception):
    pass


def xreg(r):
    return 'x' + r[1:] if r[0] in 'wx' else r


def read_string(m, a):
    o = a - BASE
    e = m.image.find(b'\0', o, o + 256)
    s = bytes(m.image[o:e])
    if e <= o or not all(32 <= c < 127 for c in s):
        raise Unsupported('no string at 0x%X' % a)
    return s.decode()


def analyze(m, f):
    """Returns a list of events: ('store', addr, size, base, value, fp) and ('guid', addr, base, str, len_reg)."""
    off = f.addr - BASE
    code = bytes(m.image[off:off + f.size])
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    addr = {}   # reg -> (value, 'page' | 'addr')
    const = {}  # xN -> int (64-bit) ; vN/qN -> int (128-bit) ; sN/dN
    events = []
    pending_guid = None  # set after bl ParseGuid
    x0 = x1 = None
    got_entry = {}  # reg -> the GOT entry it was loaded from
    atomic = None  # the rest of an inlined AddRef on gEmptyKeyedObject: mnemonics still expected
    reg = None  # inside an inlined RegisterType: {'entry': reg, 'hash', 'fns'}
    registered = False
    for ins in md.disasm(code, f.addr):
        mn, op = ins.mnemonic, ins.op_str
        ops = [o.strip() for o in re.split(r',\s*(?![^\[]*\])', op)] if op else []
        if atomic:
            if mn != atomic[0]:
                raise Unsupported('AddRef: %s %s @%X' % (mn, op, ins.address))
            atomic = atomic[1:]
            if mn == 'add' and ops[2] != '#1':
                raise Unsupported('AddRef: %s %s @%X' % (mn, op, ins.address))
            continue
        if mn == 'ldaxr' and ops and xreg(ops[-1].strip('[]')) in addr \
                and addr[xreg(ops[-1].strip('[]'))][1] == 'keyedref':
            atomic = ['add', 'stlxr', 'cbnz']
            continue
        if mn == 'ret' and registered:
            break  # the rest is the cold construction of the registry
        if mn == 'ldarb' and reg is None:
            mm = re.match(r'w\d+, \[(x\d+)\]$', op)
            g = addr.get(mm[1]) if mm else None
            if g and g[1] == 'addr':
                # REGISTRY_GUARD: the shared registry; any other guard: the translation unit's own
                reg = {'entry': None, 'hash': None, 'fns': None, 'guard': g[0], 'table': None, 'count': None}
                const.pop(xreg(ops[0]), None)
                continue
        if reg is not None:
            two = re.match(r'(\w+), \[(x\d+), (x\d+)\]$', op)  # register offset
            imm = re.match(r'(\w+), \[(x\d+), #(0x[0-9a-f]+)\]$', op)  # immediate offset
            if mn == 'ldrsw' and (two or imm):
                t = addr.get(two[2] if two else imm[2])
                c = const.get(xreg(two[3])) if two else int(imm[3], 16)
                if not t or t[1] != 'addr' or c is None:
                    raise Unsupported('RegisterType count @%X' % ins.address)
                reg['table'], reg['count'] = t[0], c
            if mn == 'tbz' or (mn in ('ldrsw', 'ldr') and (two or imm)):
                const.pop(xreg(ops[0]), None)
                addr.pop(xreg(ops[0]), None)
                continue
            if mn == 'smaddl':
                reg['entry'] = ops[0]
                const.pop(ops[0], None)
                continue
            if mn == 'add' and ops[0] == ops[1] and ops[2] == '#1' and xreg(ops[0]) not in const:
                continue
            if mn == 'strb' and two and ops[0] == 'wzr':
                continue
            if mn == 'str' and re.match(r'w\d+, \[%s\]$' % reg['entry'], op):
                reg['hash'] = const[xreg(ops[0])]
                continue
            if mn == 'stp' and re.match(r'x\d+, x\d+, \[%s, #8\]$' % reg['entry'], op):
                fa, fb = addr.get(ops[0]), addr.get(ops[1])
                if not fa or not fb or fa[1] != 'addr' or fb[1] != 'addr':
                    raise Unsupported('RegisterType functions @%X' % ins.address)
                reg['fns'] = (fa[0], fb[0])
                continue
            if mn == 'str' and (two or (imm and int(imm[3], 16) == reg['count'])):
                if reg['hash'] is None or reg['fns'] is None:
                    raise Unsupported('RegisterType incomplete @%X' % ins.address)
                if reg['guard'] == REGISTRY_GUARD:
                    local = False
                elif reg['count'] == 0x12C0 and reg['guard'] == reg['table'] + 0x12C8:
                    local = True  # LocalTypeRegistry (200 slots)
                else:
                    raise Unsupported('unknown registry 0x%X @%X' % (reg['guard'], ins.address))
                events.append(('register', reg['hash']) + reg['fns'] + (local,))
                reg, registered = None, True
                continue
        if mn in ('stp', 'ret', 'ldp', 'nop') and ('sp' in op or mn in ('ret', 'nop')):
            continue
        if mn == 'mov' and ops[0] == 'x29' and ops[1] == 'sp':
            continue
        if mn in ('str', 'stp', 'ldr', 'ldp') and '[sp' in op:
            continue
        if mn in ('ldr', 'ldp'):
            mm = re.match(r'(.*), \[(x\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$', op)
            regs = [x.strip() for x in mm[1].split(',')] if mm else []
            o = int(mm[3], 0) if mm and mm[3] else 0
            src = addr.get(mm[2]) if mm else None
            if mn == 'ldr' and src and src[1] == 'page' and regs[0][0] == 'x':
                if not (m.data.off <= src[0] + o - BASE < m.data.end):
                    raise Unsupported('load from 0x%X' % (src[0] + o))
                got = struct.unpack('<Q', bytes(m.image[src[0] + o - BASE:src[0] + o - BASE + 8]))[0]
                addr[regs[0]] = (got + BASE if got < BASE else got, 'got')
                got_entry[regs[0]] = src[0] + o
                const.pop(regs[0], None)
                continue
            if src and src[1] in ('ret', 'addr'):
                w = 4 if regs[0][0] == 'w' else 8
                for i, r in enumerate(regs):
                    addr[xreg(r)] = ((src[0], o + i * w, w, src[1]), 'ld')
                    const.pop(xreg(r), None)
                continue
            raise Unsupported('load %s @%X' % (op, ins.address))
        if mn == 'adrp':
            addr[xreg(ops[0])] = (int(ops[1][1:], 16), 'page')
            const.pop(xreg(ops[0]), None)
            continue
        if mn == 'adr':
            addr[xreg(ops[0])] = (int(ops[1][1:], 16), 'addr')
            const.pop(xreg(ops[0]), None)
            continue
        if mn == 'add' and len(ops) == 3 and ops[2].startswith('#') and xreg(ops[1]) in addr:
            v, k = addr[xreg(ops[1])]
            if k == 'got' and got_entry.get(xreg(ops[1])) == EMPTY_KEYED_GOT and ops[2] == '#8':
                addr[xreg(ops[0])] = (v + 8, 'keyedref')  # its reference count
                const.pop(xreg(ops[0]), None)
                continue
            if k != 'page':
                raise Unsupported('add on address @%X' % ins.address)
            addr[xreg(ops[0])] = (v + int(ops[2][1:], 0), 'addr')
            const.pop(xreg(ops[0]), None)
            continue
        if mn in ('mov', 'movz', 'movn', 'movk', 'orr', 'fmov', 'movi', 'sub', 'add') and ops:
            d = ops[0]
            if d.startswith('v'):
                if mn == 'movi' and ops[-1] == '#0':
                    const['q' + d[1:].split('.')[0]] = 0
                    continue
                raise Unsupported('%s %s' % (mn, op))
            if d[0] in 'sd' and mn == 'fmov':
                src = ops[1]
                if src.startswith('#'):
                    val = float(src[1:])
                    bits = struct.unpack('<I', struct.pack('<f', val))[0] if d[0] == 's' else \
                        struct.unpack('<Q', struct.pack('<d', val))[0]
                    const[d] = bits
                    continue
                if src in ('wzr', 'xzr'):
                    const[d] = 0
                    continue
                if xreg(src) in const:
                    const[d] = const[xreg(src)] & (0xFFFFFFFF if d[0] == 's' else (1 << 64) - 1)
                    continue
                raise Unsupported('%s %s' % (mn, op))
            if d[0] not in 'wx':
                raise Unsupported('%s %s' % (mn, op))
            r = xreg(d)
            addr.pop(r, None)
            mask = 0xFFFFFFFF if d[0] == 'w' else (1 << 64) - 1
            if mn == 'movk':
                mm = re.match(r'#(0x[0-9a-f]+|\d+)(?:, lsl #(\d+))?$', ', '.join(ops[1:]))
                imm, sh = int(mm[1], 0), int(mm[2] or 0)
                if r not in const:
                    raise Unsupported('movk on unknown @%X' % ins.address)
                const[r] = (const[r] & ~(0xFFFF << sh) | (imm << sh)) & mask
                continue
            if mn in ('mov', 'movz', 'movn') and len(ops) == 2:
                src = ops[1]
                if src.startswith('#'):
                    const[r] = int(src[1:], 0) & mask
                    continue
                if src in ('wzr', 'xzr'):
                    const[r] = 0
                    continue
                if xreg(src) in const:
                    const[r] = const[xreg(src)] & mask
                    if r == 'x1' and xreg(src) in CALLEE_SAVED:
                        x1 = ('reg', const[r])
                    continue
                if xreg(src) in addr and d[0] == 'x':
                    addr[r] = addr[xreg(src)]
                    continue
                raise Unsupported('%s %s' % (mn, op))
            if mn in ('sub', 'add') and len(ops) in (3, 4) and ops[2].startswith('#') and xreg(ops[1]) in const:
                imm = int(ops[2][1:], 0)
                if len(ops) == 4:
                    mm = re.match(r'lsl #(\d+)$', ops[3])
                    if not mm:
                        raise Unsupported('%s %s @%X' % (mn, op, ins.address))
                    imm <<= int(mm[1])
                v = const[xreg(ops[1])]
                const[r] = (v - imm if mn == 'sub' else v + imm) & mask
                continue
            if mn == 'orr' and len(ops) == 3 and ops[1] in ('wzr', 'xzr') and ops[2].startswith('#'):
                const[r] = int(ops[2][1:], 0) & mask
                continue
            # constants derived from other constants (orr w8, w9, w8 / add w8, w9, w10)
            if mn in ('orr', 'add', 'sub') and len(ops) == 3 and all(
                    o in ('wzr', 'xzr') or xreg(o) in const for o in ops[1:]):
                a1, a2 = (0 if o in ('wzr', 'xzr') else const[xreg(o)] for o in ops[1:])
                const[r] = (a1 | a2 if mn == 'orr' else a1 + a2 if mn == 'add' else a1 - a2) & mask
                continue
            if mn == 'orr' and len(ops) == 3 and ops[2].startswith('#') and xreg(ops[1]) in const:
                const[r] = (const[xreg(ops[1])] | int(ops[2][1:], 0)) & mask
                continue
            raise Unsupported('%s %s @%X' % (mn, op, ins.address))
        if mn in ('bl', 'b') and op.startswith('#') and int(op[1:], 16) == REGISTER_EXIT:
            def arg(r):
                if r in addr and addr[r][1] == 'addr':
                    return addr[r][0]
                if r in addr and addr[r][1] == 'got':
                    return ('got', addr[r][0])
                if const.get(r) == 0:
                    return None
                raise Unsupported('exit handler argument %s @%X' % (r, ins.address))
            events.append(('atexit', arg('x0'), arg('x1'), arg('x2')))
            for r in list(addr):
                if r not in CALLEE_SAVED:
                    addr.pop(r)
            for r in list(const):
                if r not in CALLEE_SAVED:
                    const.pop(r)
            continue
        if mn == 'bl' and int(op[1:], 16) in GETTERS:
            for r in list(addr):
                if r not in CALLEE_SAVED:
                    addr.pop(r)
            for r in list(const):
                if r not in CALLEE_SAVED:
                    const.pop(r)
            addr['x0'] = (int(op[1:], 16), 'ret')
            events.append(('call', int(op[1:], 16)))
            continue
        if mn == 'bl':
            target = int(op[1:], 16)
            if target != PARSE_GUID:
                raise Unsupported('call 0x%X' % target)
            s0 = addr.get('x0')
            if not s0 or s0[1] != 'addr':
                raise Unsupported('ParseGuid string @%X' % ins.address)
            ln = const.get('x1')
            if ln is None:
                raise Unsupported('ParseGuid len')
            via_reg = x1 is not None and x1[0] == 'reg'
            pending_guid = len(events)  # the call's place in the source; filled in by the stp
            events.append(['guid', None, None, read_string(m, s0[0]), ln, via_reg])
            x1 = None
            for r in list(addr):
                if r not in CALLEE_SAVED:
                    addr.pop(r)
            for r in list(const):
                if r not in CALLEE_SAVED:
                    const.pop(r)
            continue
        if mn in ('str', 'stur', 'stp', 'strh', 'sturh', 'strb', 'sturb'):
            mm = re.match(r'(.*), \[(x\d+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$', op)
            if not mm or mm[2] not in addr:
                raise Unsupported('store %s @%X' % (op, ins.address))
            regs = [x.strip() for x in mm[1].split(',')]
            base, kind = addr[mm[2]]
            o = int(mm[3], 0) if mm[3] else 0
            a = base + o
            b = None if kind == 'page' else base
            if mn == 'stp' and regs[0] == 'xzr' and regs[1] in addr and addr[regs[1]][1] == 'got' \
                    and got_entry.get(regs[1]) == EMPTY_KEYED_GOT:
                events.append(('keyed', a))
                continue
            if mn == 'stp' and regs == ['x0', 'x1'] and pending_guid is not None:
                events[pending_guid][1:3] = [a, b]
                events[pending_guid] = tuple(events[pending_guid])
                pending_guid = None
                continue
            for i, rg in enumerate(regs):
                held = xreg(rg) if xreg(rg) in CALLEE_SAVED else None
                if rg[0] == 'x' and rg not in ('xzr',) and xreg(rg) in addr and addr[xreg(rg)][1] == 'addr':
                    events.append(('store', a + i * 8, 8, b, addr[xreg(rg)][0], 'p', held))
                    continue
                if rg[0] in 'wx' and xreg(rg) in addr and addr[xreg(rg)][1] == 'ld':
                    ld = addr[xreg(rg)][0]
                    if ld[2] != (4 if rg[0] == 'w' else 8) or mn not in ('str', 'stur', 'stp'):
                        raise Unsupported('loaded value stored with another width')
                    events.append(('store', a + i * ld[2], ld[2], b, ld, 'ld', held))
                    continue
                if rg in ('wzr', 'xzr'):
                    w, v, fp = (4 if rg == 'wzr' else 8), 0, None
                elif rg[0] in 'wx':
                    w = 4 if rg[0] == 'w' else 8
                    if xreg(rg) not in const:
                        raise Unsupported('unknown value %s @%X' % (rg, ins.address))
                    v, fp = const[xreg(rg)] & ((1 << (8 * w)) - 1), None
                elif rg[0] in 'sdq':
                    w = {'s': 4, 'd': 8, 'q': 16}[rg[0]]
                    key = rg if rg[0] != 'q' else rg
                    if key not in const:
                        raise Unsupported('unknown fp %s @%X' % (rg, ins.address))
                    v, fp = const[key], rg[0]
                else:
                    raise Unsupported(rg)
                if mn.endswith('h'):
                    w, v = 2, v & 0xFFFF
                if mn.endswith('b'):
                    w, v = 1, v & 0xFF
                events.append(('store', a + i * w, w, b, v, fp, held))
            continue
        raise Unsupported('%s %s @%X' % (mn, op, ins.address))
    if pending_guid is not None:
        raise Unsupported('ParseGuid result not stored')
    return events


def fp_literal(v, fp):
    if fp == 's':
        f = struct.unpack('<f', struct.pack('<I', v))[0]
        return repr(f) + 'f' if f == f and abs(f) != float('inf') else None
    if fp == 'd':
        return repr(struct.unpack('<d', struct.pack('<Q', v))[0])
    return None


def looks_like_float(v):
    """4-byte constants that are plausible f32 values (not FourCCs): kept as f32 so that clang does not
    derive one integer constant from another (add w10, w9, #0x800, lsl #12), which the original never does."""
    if v == 0 or all(0x20 <= (v >> s) & 0xFF < 0x7F for s in (0, 8, 16, 24)):
        return False
    e = (v >> 23) & 0xFF
    return 127 - 24 <= e <= 127 + 24


class Syms:
    """Names for addresses that the code stores or passes: strings, functions, other data."""

    def __init__(self, m, funcs, access):
        self.m = m
        self.by_addr = {fn.addr: fn for fn in funcs}
        self.access = access
        self.decls = []
        self.done = set()

    def string(self, a):
        o = a - BASE
        if not (self.m.rodata.off <= o < self.m.data.end):
            return None
        e = self.m.image.find(b'\0', o, o + 512)
        s = bytes(self.m.image[o:e])
        if e <= o or not all(32 <= c < 127 for c in s):
            return None
        return '"%s"' % s.decode().replace('\\', '\\\\').replace('"', '\\"')

    def func(self, a):
        fn = self.by_addr.get(a)
        if fn is None:
            return None
        label = fn.name or fn.label
        ident = 'F_%X' % a
        if ident not in self.done:
            self.done.add(ident)
            self.decls.append('void %s(void*) __asm__("%s");' % (ident, label))
        return ident

    def engine_func(self, a):
        fn = self.by_addr.get(a)
        if fn is None:
            raise Unsupported('GOT entry 0x%X is not a function' % a)
        ident = 'F_%X' % a
        if ident not in self.done:
            self.done.add(ident)
            self.decls.append('ENGINE_API void %s(void*) __asm__("%s");' % (ident, fn.name or fn.label))
        return ident

    def getter(self, a):
        fn = self.by_addr[a]
        ident = 'F_%X' % a
        if ident not in self.done:
            self.done.add(ident)
            self.decls.append('const void* %s() __asm__("%s");' % (ident, fn.name or fn.label))
        return ident

    def source(self, ld):
        """The object a loaded value comes from: a getter's result or a constant object."""
        if ld[3] == 'ret':
            return 'r_%X' % ld[0]
        if ld[0] in self.access:
            return '((const u8*)&%s)' % self.access[ld[0]]
        ident = 'g_%X' % ld[0]
        if ident not in self.done:
            self.done.add(ident)
            self.decls.append('extern const u8 %s[];  // 0x%X' % (ident, ld[0]))
        return ident

    def data(self, a):
        if a in self.access:
            return '&' + self.access[a]
        ident = 'g_%X' % a
        if ident not in self.done:
            self.done.add(ident)
            self.decls.append('extern u8 %s;  // 0x%X' % (ident, a))
        return '&' + ident

    def pointer(self, a):
        """Expression for a stored address (type const void*)."""
        f = self.func(a)
        if f:
            return '(const void*)&' + f
        return self.string(a) or self.data(a)


def literal(v, fp, syms):
    if fp == 'p':
        return syms.pointer(v)
    if fp == 'ld':
        return '*(const %s*)(%s + %d)' % (TYPES[v[2]], syms.source(v), v[1])
    lit = fp_literal(v, fp) if fp in ('s', 'd') else None
    if lit is None:
        if fp:
            raise Unsupported('fp literal %s' % fp)
        lit = '0x%X' % v if v > 9 else str(v)
    return lit


def generate(m, f, name, funcs, zeros_first=False):
    events = analyze(m, f)
    events = [('store', e[1], 4, e[3], e[4], 's', e[6]) if e[0] == 'store' and e[2] == 4 and e[5] is None
              and looks_like_float(e[4]) else e for e in events]
    if not events:
        raise Unsupported('empty')
    # RegisterType(...) and the 1-byte true that the original stores right after it: one statement
    flags = {}  # index of the register event -> address of its bool
    for i, e in enumerate(events):
        if e[0] == 'register' and i + 1 < len(events):
            n = events[i + 1]
            if n[0] == 'store' and n[2] == 1 and n[3] is None and n[4] == 1 and not n[6]:
                flags[i] = n[1]
    events = [('register',) + e[1:] + (flags.get(i),) if e[0] == 'register' else e
              for i, e in enumerate(events) if i - 1 not in flags]
    if any(e[0] == 'register' for e in events):
        # the stores before it are header constants of the translation unit, defined (and assigned in
        # the source) in address order; the original's order is the scheduler's
        k = next(i for i, e in enumerate(events) if e[0] != 'store' or e[3] is not None or e[6])
        events = sorted(events[:k], key=lambda e: e[1]) + events[k:]

    def base_of(e):
        return e[2] if e[0] == 'guid' else e[3] if e[0] == 'store' else None

    # objects
    groups = {}
    for e in events:
        if base_of(e) is not None:
            groups.setdefault(base_of(e), []).append(e)
    decls, struct_defs = [], []
    access = {}  # (addr) -> expression
    aggregate = {}  # base -> struct name: assigned as a whole
    objname = {}  # base -> name of the whole object
    need_u64a4 = False

    def ftype(e):
        if e[0] == 'guid':
            return 'Guid'
        return {'s': 'f32', 'd': 'f64', 'p': 'const void*'}.get(e[5]) or TYPES[e[2]]

    for b, evs in sorted(groups.items()):
        fields = {}
        for e in evs:
            a = e[1]
            size = 16 if e[0] == 'guid' else e[2]
            t = ftype(e)
            if a in fields and fields[a] != (size, t):
                raise Unsupported('field 0x%X stored with two widths' % a)
            fields[a] = (size, t)
        offs = sorted(fields)
        if offs[0] != b:
            raise Unsupported('object 0x%X has a field before its base' % b)
        g = 'g_%X' % b
        if len(offs) == 1:
            size, t = fields[b]
            if t == 'u64':
                t = 'u64a4'
                need_u64a4 = True
            elif t in ('f64', 'const void*'):
                raise Unsupported('8-byte scalar through add at 0x%X' % b)
            decls.append('extern %s %s;  // 0x%X' % (t, g, b))
            access[b] = objname[b] = g
            continue
        if all(fields[a][1] == 'Guid' for a in offs) and offs == [b + 16 * i for i in range(len(offs))]:
            decls.append('extern Guid %s[%d];  // 0x%X' % (g, len(offs), b))
            for i, a in enumerate(offs):
                access[a] = '%s[%d]' % (g, i)
            objname[b] = g
            continue
        sname = 'Obj_%X' % b
        lines, pos = [], b
        for a in offs:
            if a < pos:
                raise Unsupported('overlapping fields in 0x%X' % b)
            if a > pos:
                lines.append('    u8 pad_%X[%d];' % (pos - b, a - pos))
            size, t = fields[a]
            lines.append('    %s f_%X;' % (t, a - b))
            access[a] = '%s.f_%X' % (g, a - b)
            pos = a + size
        objname[b] = g
        struct_defs.append('struct [[gnu::packed, gnu::aligned(4)]] %s {\n%s\n};' % (sname, '\n'.join(lines)))
        decls.append('extern %s %s;  // 0x%X' % (sname, g, b))
        # stores of one object that follow each other: the original assigns the whole object
        idx = [i for i, e in enumerate(events) if base_of(e) == b]
        if idx == list(range(idx[0], idx[0] + len(idx))) and all(events[i][0] == 'store' for i in idx) \
                and len(idx) == len(offs) and 'pad_' not in struct_defs[-1] \
                and not any(events[i][6] for i in idx):
            aggregate[b] = sname  # (with padding an aggregate would also clear the gaps)
    keyed = False
    for e in events:
        if e[0] == 'keyed':
            if e[1] in access:
                raise Unsupported('TKeyedPtr 0x%X shares an object' % e[1])
            decls.append('extern TKeyedPtr<void> g_%X;  // 0x%X' % (e[1], e[1]))
            access[e[1]] = objname[e[1]] = 'g_%X' % e[1]
            keyed = True
    for e in events:
        if (e[0] == 'guid' and e[2] is None) or (e[0] == 'store' and e[3] is None):
            a = e[1]
            if a in access:
                continue
            decls.append('extern %s g_%X;  // 0x%X' % (ftype(e), a, a))
            access[a] = objname[a] = 'g_%X' % a
    syms = Syms(m, funcs, objname)
    # body
    guids = [e for e in events if e[0] == 'guid']
    lens = {e[4] for e in guids}
    use_reg = any(e[5] for e in guids)
    if use_reg and (len(lens) != 1 or not all(e[5] for e in guids)):
        raise Unsupported('mixed ParseGuid lengths')
    body, held_vars = [], {}
    if use_reg:
        body.append('    // The original keeps the length in a callee-saved register across all calls.')
        body.append('    size_t len = Opaque<size_t>(0x%X);' % next(iter(lens)))

    def value(e):
        lit = literal(e[4], e[5], syms)
        if not e[6]:
            return lit
        key = (e[4], e[5])
        if key not in held_vars:
            held_vars[key] = 'k%d' % len(held_vars)
            t = 'const void*' if e[5] == 'p' else {'s': 'f32', 'd': 'f64'}.get(e[5]) or TYPES[e[2]]
            body.append('    %s %s = Opaque<%s>(%s);' % (t, held_vars[key], t, lit))
        return held_vars[key]

    emitted = []
    registers = False
    done_aggr = set()
    atexit_decl = False
    for e in events:
        if e[0] == 'atexit':
            fn, obj, dso = e[1:]
            fexpr = syms.engine_func(fn[1]) if isinstance(fn, tuple) else syms.func(fn) if fn is not None else None
            if fexpr is None:
                raise Unsupported('exit handler is not a function')
            line = '    RegisterExitHandler(%s, %s, %s);' % (
                fexpr, syms.data(obj) if obj is not None else 'nullptr', syms.data(dso) if dso else 'nullptr')
            atexit_decl = True
        elif e[0] == 'register':
            fa, fb = syms.func(e[2]), syms.func(e[3])
            if fa is None or fb is None:
                raise Unsupported('RegisterType function unknown')
            lhs = '    g_%X = ' % e[5] if e[5] is not None else '    '
            if e[5] is not None:
                decls.append('extern bool g_%X;  // 0x%X' % (e[5], e[5]))
            fn = 'RegisterLocalType' if e[4] else 'RegisterType'
            line = '%s%s(0x%X, (const void*)&%s,\n%s(const void*)&%s);  // hot' % (
                lhs, fn, e[1], fa, ' ' * (len(lhs) + len(fn) + 1), fb)
            registers = True
        elif e[0] == 'keyed':
            # the default constructor, spelled out (no <new> for a placement new)
            line = ('    g_%X.mPtr = nullptr;\n    g_%X.mOwner = &gEmptyKeyedObject;\n'
                    '    gEmptyKeyedObject.AddRef();' % (e[1], e[1]))
        elif e[0] == 'call':
            line = '    const u8* r_%X = (const u8*)%s();' % (e[1], syms.getter(e[1]))
        elif e[0] == 'store' and e[3] in aggregate:
            b = e[3]
            if b in done_aggr:
                continue
            done_aggr.add(b)
            vals, sizes = {}, {}
            for x in events:
                if x[0] == 'store' and x[3] == b:
                    vals[x[1]] = literal(x[4], x[5], syms)
                    sizes[x[1]] = x[2]
            lds = {x[1]: x[4] for x in events if x[0] == 'store' and x[3] == b and x[5] == 'ld'}
            if lds:
                # a copy from the getter's object (memcpy keeps the original load order), then the rest
                n, srcs = 0, {v[0] for v in lds.values()}
                while b + n in lds and lds[b + n][1] == n and len(srcs) == 1:
                    n += lds[b + n][2]
                if n == 0 or len(lds) != len([a for a in lds if a < b + n]):
                    raise Unsupported('getter copy layout in 0x%X' % b)
                line = '    __builtin_memcpy(&g_%X, %s, %d);' % (b, syms.source(lds[b]), n)
                for a in sorted(vals):
                    if a >= b + n:
                        line += '\n    g_%X.f_%X = %s;' % (b, a - b, vals[a])
            else:
                items = [vals[a] for a in sorted(vals)]
                line = '    g_%X = %s{%s};' % (b, aggregate[b], ', '.join(items))
                if len(items) == 3 and items[1:] == ['0', '0']:  # {id, 0, 0}: LLVM 17 matches with single stores
                    order = [(a - b, vals[a]) for a in sorted(vals)]
                    if zeros_first:
                        order = order[-1:] + order[:-1]
                    line = '\n'.join('    g_%X.f_%X = %s;' % (b, o, x) for o, x in order)
        elif e[0] == 'guid':
            ln = 'len' if use_reg else '0x%X' % e[4]
            line = '    %s = ParseGuid("%s", %s);' % (access[e[1]], e[3], ln)
        else:
            if e[5] == 'q':
                raise Unsupported('q store')
            line = '    %s = %s;' % (access[e[1]], value(e))
        emitted.append(line)
        body.append(line)
    out = ['// Static initializer: constant tables and ids of one translation unit.',
           '// Layout and order follow the original (tools/gen_init.py).',
           '#include "types.h"']
    if guids:
        out.append('#include "util/Guid.h"')
    if use_reg or held_vars:
        out.append('#include "util/Opaque.h"')
    if registers:
        out.append('#include "game/TypeRegistry.h"')
    if keyed:
        out.append('#include "util/KeyedSharedPtr.h"')
    out.append('')
    if need_u64a4:
        out += ['typedef u64 u64a4 [[gnu::aligned(4)]];', '']
    if struct_defs:
        out += struct_defs + ['']
    if atexit_decl:
        syms.decls.insert(0, 's32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) '
                             '__asm__("Fn_7100015B50");')
    # with a RegisterType the function needs a profile (`// hot`), which wants the address line above
    head = ['// 0x%X' % f.addr, 'void %s() {' % name] if registers else \
        ['void %s() {  // 0x%X' % (name, f.addr)]
    out += decls + syms.decls + [''] + head + body + ['}', '']
    return '\n'.join(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('items', nargs='+')
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    m = open_orig()
    funcs = load_functions()
    ok = 0
    for it in a.items:
        path = None
        mm = re.search(r'Init_([0-9A-Fa-f]{8})\.cpp$', it)
        if mm:
            path, key = it, '0x71' + mm[1]
        else:
            key = it
        f = find_function(funcs, key)
        name = re.sub(r'^_Z\d+(\w+)v$', r'\1', f.name) if f.name else 'Init_%08X' % (f.addr - BASE)
        try:
            old = ''
            if path and os.path.isfile(path):
                with open(path, encoding='utf-8') as fh:
                    old = fh.read()
            # some files store the last zero of the {id, 0, 0} objects first: keep what a file has
            src = generate(m, f, name, funcs, bool(re.search(r'(g_\w+)\.f_C = 0;\n    \1\.f_0', old)))
        except Unsupported as e:
            print('skip 0x%X: %s' % (f.addr, e))
            continue
        ok += 1
        if a.write and path:
            with open(path, 'w', newline='\n') as fh:
                fh.write(src)
        else:
            print(src)
    if a.write:
        print('%d written' % ok)


if __name__ == '__main__':
    main()
