r"""Generate C++ for trivial functions (empty, tail jumps, getters, setters, constants, global addresses),
compile it and keep only what matches the original byte for byte.

    .venv\Scripts\python tools\gen_trivial.py              generate, check, write src/auto + functions.csv
    .venv\Scripts\python tools\gen_trivial.py --dry-run    only show how many functions each pattern finds
    .venv\Scripts\python tools\gen_trivial.py --stats      the most frequent shapes no pattern covers yet
    .venv\Scripts\python tools\gen_trivial.py --max-size 32   only try functions up to 32 bytes

What no pattern covers goes through tools/lift.py (instruction by instruction translation, pattern
`lift`, files src/auto/lift_NN.cpp; pattern `pgo`, files pgo_NN.cpp: with `// cold` markers and a profile
of their own, see lift.py); --no-lift leaves that out.

Output goes to src/auto/auto_NN.cpp (do not edit, rerun the tool). Functions that already have a real
name keep it (the symbol name is set with an asm label); the others are called Fn_<address>. As soon as
a function is decompiled by hand under a real name, the tool leaves it out of src/auto.
Generated functions get status O in functions.csv.
"""
import argparse
import os
import re
import shutil
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import lift  # noqa: E402
from common import BASE, ROOT, load_functions, open_orig, save_functions  # noqa: E402

import capstone  # noqa: E402

AUTO_DIR = os.path.join(ROOT, 'src', 'auto')
PER_FILE = 1000
LIFT_PER_FILE = 500
LIFTED = ('lift', 'pgo')  # patterns from tools/lift.py
MAX_SIZE = 512
AUTO_NAME = re.compile(r'^Fn_71[0-9A-F]{8}$')

ARGS8 = 'u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7'
PASS8 = 'a0, a1, a2, a3, a4, a5, a6, a7'

# load/store mnemonic + register class -> C type
LOAD_TYPES = {
    ('ldr', 'x'): 'u64', ('ldr', 'w'): 'u32', ('ldrb', 'w'): 'u8', ('ldrh', 'w'): 'u16',
    ('ldrsb', 'w'): 's8', ('ldrsh', 'w'): 's16', ('ldrsw', 'x'): 's64:s32', ('ldr', 's'): 'f32',
    ('ldr', 'd'): 'f64', ('ldrsb', 'x'): 's64:s8', ('ldrsh', 'x'): 's64:s16',
}
STORE_TYPES = {
    ('str', 'x'): 'u64', ('str', 'w'): 'u32', ('strb', 'w'): 'u8', ('strh', 'w'): 'u16',
    ('str', 's'): 'f32', ('str', 'd'): 'f64',
}


def imm(s):
    return int(s.lstrip('#'), 0)


def mem(op):
    """'[x0, #0x10]' / '[x0]' -> (base, offset)"""
    m = re.match(r'\[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$', op)
    return (m.group(1), int(m.group(2) or '0', 0)) if m else (None, None)


def split_ops(op_str):
    out, depth, cur = [], 0, ''
    for c in op_str:
        if c == '[':
            depth += 1
        elif c == ']':
            depth -= 1
        if c == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += c
    if cur.strip():
        out.append(cur.strip())
    return out


class Gen:
    """turns one function into (pattern, C++ code, [extern declarations]) or None"""

    def __init__(self, names):
        self.names = names  # address -> symbol name of named functions

    def sym(self, addr):
        return self.names.get(addr) or 'Fn_%010X' % addr

    def fn_decl(self, addr):
        cname = 'T_%010X' % addr
        return cname, 'void %s(%s) __asm__("%s");' % (cname, ARGS8, self.sym(addr))

    def gen(self, fn, ins):
        ops = [(i.mnemonic, split_ops(i.op_str)) for i in ins]
        label = 'F_%010X' % fn.addr
        asm = ' __asm__("%s")' % (fn.name or 'Fn_%010X' % fn.addr)
        m = [o[0] for o in ops]

        if m == ['ret']:
            return 'empty', 'void %s()%s;\nvoid %s() {}' % (label, asm, label), []

        if m == ['b'] and ops[0][1][0].startswith('#'):
            t = imm(ops[0][1][0])
            if t == fn.addr:
                return None
            cname, decl = self.fn_decl(t)
            return 'jump', 'void %s(%s)%s;\nvoid %s(%s) { %s(%s); }' % (
                label, ARGS8, asm, label, ARGS8, cname, PASS8), [decl]

        if m == ['add', 'b'] and ops[0][1][:2] == ['x0', 'x0'] and ops[1][1][0].startswith('#'):
            k = imm(ops[0][1][2])
            t = imm(ops[1][1][0])
            cname, decl = self.fn_decl(t)
            rest = ', '.join('a%d' % i for i in range(1, 8))
            return 'thunk', ('void %s(u8* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7)%s;\n'
                             'void %s(u8* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) '
                             '{ %s((u64)(a0 + %d), %s); }') % (label, asm, label, cname, k, rest), [decl]

        if len(m) == 2 and m[1] == 'ret' and m[0] == 'mov' and ops[0][1][0] in ('w0', 'x0'):
            src = ops[0][1][1]
            if src in ('wzr', 'xzr'):
                v = 0
            elif src.startswith('#'):
                v = imm(src)
            else:
                v = None  # a register: see `arg` in gen_more
            if v is not None:
                t = 'u32' if ops[0][1][0] == 'w0' else 'u64'
                v &= 0xFFFFFFFF if t == 'u32' else 0xFFFFFFFFFFFFFFFF
                return 'const', '%s %s()%s;\n%s %s() { return 0x%X; }' % (t, label, asm, t, label, v), []

        if len(m) == 2 and m[1] == 'ret' and len(ops[0][1]) == 2 and ops[0][1][0][0] in 'xwsd':
            dst, src = ops[0][1]
            key = (m[0], dst[0])
            base, off = mem(src)
            if key in LOAD_TYPES and base == 'x0' and dst[1:] == '0':
                t = LOAD_TYPES[key]
                ret, load = (t.split(':') + [t])[:2]
                return 'getter', '%s %s(const u8* p)%s;\n%s %s(const u8* p) { return *(const %s*)(p + %d); }' % (
                    ret, label, asm, ret, label, load, off), []
            if key in STORE_TYPES and base == 'x0' and dst in ('x1', 'w1', 's0', 'd0'):
                t = STORE_TYPES[key]
                return 'setter', 'void %s(u8* p, %s v)%s;\nvoid %s(u8* p, %s v) { *(%s*)(p + %d) = v; }' % (
                    label, t, asm, label, t, t, off), []
            if m[0] in ('str', 'strb', 'strh') and base == 'x0' and dst in ('xzr', 'wzr'):
                t = {'str': 'u64' if dst == 'xzr' else 'u32', 'strb': 'u8', 'strh': 'u16'}[m[0]]
                return 'clear', 'void %s(u8* p)%s;\nvoid %s(u8* p) { *(%s*)(p + %d) = 0; }' % (
                    label, asm, label, t, off), []

        if m == ['add', 'ret'] and ops[0][1][:2] == ['x0', 'x0'] and ops[0][1][2].startswith('#'):
            k = imm(ops[0][1][2])
            return 'offset', 'u8* %s(u8* p)%s;\nu8* %s(u8* p) { return p + %d; }' % (label, asm, label, k), []

        if m == ['adrp', 'add', 'ret'] and ops[0][1][0] == 'x0' and ops[1][1][:2] == ['x0', 'x0']:
            g = imm(ops[0][1][1]) + imm(ops[1][1][2])
            gname = 'G_%010X' % g
            return 'address', 'void* %s()%s;\nvoid* %s() { return %s; }' % (label, asm, label, gname), [
                lift.data_decl(g, False, True)]

        if m[:1] == ['adrp'] and len(m) == 3 and m[2] == 'ret':
            r = ops[0][1][0]
            dst, src = ops[1][1]
            base, off = mem(src)
            key = (m[1], dst[0])
            if base == r and key in LOAD_TYPES and dst[1:] == '0':
                g = imm(ops[0][1][1]) + off
                t = LOAD_TYPES[key]
                ret, load = (t.split(':') + [t])[:2]
                gname = 'G_%010X' % g
                return 'global', '%s %s()%s;\n%s %s() { return *(const %s*)%s; }' % (
                    ret, label, asm, ret, label, load, gname), [
                    lift.data_decl(g)]

        return self.gen_more(fn, ops, m, label, asm)

    def gen_more(self, fn, ops, m, label, asm):
        """second round of patterns: virtual call thunks, two-level getters, compares, constant stores"""
        # virtual call with the same arguments: ldr x8, [x0]; ldr x8, [x8, #n]; br x8
        if m == ['ldr', 'ldr', 'br'] and ops[0][1] == ['x8', '[x0]']:
            base, off = mem(ops[1][1][1])
            r = ops[1][1][0]
            if base == 'x8' and r == 'x8' and ops[2][1] == [r] and off % 8 == 0:
                fp = 'void (***)(%s)' % ', '.join(['u64'] * 8)
                return 'vcall', 'void %s(%s)%s;\nvoid %s(%s) { (*(%s)a0)[%d](%s); }' % (
                    label, ARGS8, asm, label, ARGS8, fp, off // 8, PASS8), []

        # tail call on a member: ldr x0, [x0, #n]; b f
        if m == ['ldr', 'b'] and ops[0][1][0] == 'x0' and ops[1][1][0].startswith('#'):
            base, off = mem(ops[0][1][1])
            if base == 'x0':
                cname, decl = self.fn_decl(imm(ops[1][1][0]))
                rest = ', '.join('a%d' % i for i in range(1, 8))
                return 'member-jump', ('void %s(u8* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7)%s;\n'
                                       'void %s(u8* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) '
                                       '{ %s(*(u64*)(a0 + %d), %s); }') % (label, asm, label, cname, off, rest), [decl]

        # getter through a pointer: ldr x8, [x0, #a]; ldr r0, [x8, #b]; ret
        if m[1:] in (['ldr', 'ret'], ['ldrb', 'ret'], ['ldrh', 'ret'], ['ldrsw', 'ret'], ['ldrsb', 'ret'],
                     ['ldrsh', 'ret']) and m[0] == 'ldr' and ops[0][1][0] == 'x8':
            b1, o1 = mem(ops[0][1][1])
            dst, src = ops[1][1]
            b2, o2 = mem(src)
            key = (m[1], dst[0])
            if b1 == 'x0' and b2 == 'x8' and key in LOAD_TYPES and dst[1:] == '0':
                t = LOAD_TYPES[key]
                ret, load = (t.split(':') + [t])[:2]
                return 'getter2', ('%s %s(const u8* p)%s;\n%s %s(const u8* p) '
                                   '{ return *(const %s*)(*(const u8* const*)(p + %d) + %d); }') % (
                    ret, label, asm, ret, label, load, o1, o2), []

        # lowest bit: ldrb w8, [x0, #a]; and w0, w8, #1; ret (a 1-bit field, or a bool clang does not trust)
        if m == ['ldrb', 'and', 'ret'] and ops[0][1][0] == 'w8' and ops[1][1] == ['w0', 'w8', '#1']:
            base, off = mem(ops[0][1][1])
            if base == 'x0':
                return 'bit', 'u32 %s(const u8* p)%s;\nu32 %s(const u8* p) { return *(const u8*)(p + %d) & 1; }' % (
                    label, asm, label, off), []

        # compare getter: ldr w8, [x0, #a]; cmp w8, #k; cset w0, cc; ret
        if len(m) == 4 and m[1:] == ['cmp', 'cset', 'ret'] and ops[1][1][0] == 'w8' and ops[2][1][0] == 'w0' \
                and len(ops[0][1]) == 2:  # not 'and w8, w0, #k' / 'sub w8, w0, #k'
            dst, src = ops[0][1]
            base, off = mem(src)
            cc = ops[2][1][1]
            ops_c = {'eq': '==', 'ne': '!=', 'hi': '>', 'lo': '<', 'hs': '>=', 'ls': '<=',
                     'gt': '>', 'lt': '<', 'ge': '>=', 'le': '<='}
            k = ops[1][1][1]
            if dst == 'w8' and base == 'x0' and cc in ops_c and k.startswith('#') and \
                    m[0] in ('ldr', 'ldrb', 'ldrh', 'ldrsb', 'ldrsh'):
                signed = cc in ('gt', 'lt', 'ge', 'le')
                t = {'ldr': 's32' if signed else 'u32', 'ldrb': 'u8', 'ldrh': 'u16', 'ldrsb': 's8',
                     'ldrsh': 's16'}[m[0]]
                return 'compare', 'bool %s(const u8* p)%s;\nbool %s(const u8* p) { return *(const %s*)(p + %d) %s %d; }' % (
                    label, asm, label, t, off, ops_c[cc], imm(k)), []

        # constant store: mov w8, #k; str w8, [x0, #a]; ret
        if len(m) == 3 and m[0] == 'mov' and m[2] == 'ret' and m[1] in ('str', 'strb', 'strh') \
                and ops[0][1][0] in ('w8', 'x8') and ops[0][1][1].startswith('#') and ops[1][1][0] == ops[0][1][0]:
            base, off = mem(ops[1][1][1])
            if base == 'x0':
                t = {'str': 'u64' if ops[0][1][0] == 'x8' else 'u32', 'strb': 'u8', 'strh': 'u16'}[m[1]]
                v = imm(ops[0][1][1]) & {'u64': 0xFFFFFFFFFFFFFFFF, 'u32': 0xFFFFFFFF, 'u16': 0xFFFF, 'u8': 0xFF}[t]
                return 'store-const', 'void %s(u8* p)%s;\nvoid %s(u8* p) { *(%s*)(p + %d) = 0x%X; }' % (
                    label, asm, label, t, off, v), []

        # return an argument: mov x0, xN; ret
        if m == ['mov', 'ret'] and ops[0][1][0] in ('x0', 'w0') and re.match(r'^[xw][1-7]$', ops[0][1][1]):
            t = 'u64' if ops[0][1][0] == 'x0' else 'u32'
            n = int(ops[0][1][1][1:])
            args = ', '.join('%s a%d' % (t, i) for i in range(n + 1))
            return 'arg', '%s %s(%s)%s;\n%s %s(%s) { return a%d; }' % (t, label, args, asm, t, label, args, n), []
        return self.gen_third(fn, ops, m, label, asm)

    def vcall_args(self, reg):
        """the register a virtual call jumps through is the first one the arguments leave free"""
        mt = re.match(r'^x([1-8])$', reg)
        return int(mt.group(1)) if mt else None

    def vcall_code(self, n, this, off):
        """call of vtable slot off/8 on `this` with a1..a(n-1) passed on"""
        types = ', '.join(['u64'] * n)
        args = ', '.join([this] + ['a%d' % i for i in range(1, n)])
        return '(*(void (***)(%s))%s)[%d](%s);' % (types, this, off // 8, args)

    def gen_third(self, fn, ops, m, label, asm):
        """third round, from gen_trivial.py --stats: wide constants, virtual calls with fewer arguments,
        vtable stores, argument moves before a tail call, counters"""
        params = lambda n: ', '.join('u64 a%d' % i for i in range(n))  # noqa: E731

        # wide constant: mov w0, #lo; movk w0, #hi, lsl #16 (...); ret
        if len(m) >= 2 and m[0] == 'mov' and m[-1] == 'ret' and all(x == 'movk' for x in m[1:-1]) and len(m) > 2:
            r = ops[0][1][0]
            if r in ('w0', 'x0') and ops[0][1][1].startswith('#') and all(o[1][0] == r for o in ops[1:-1]):
                bits = 32 if r == 'w0' else 64
                v = imm(ops[0][1][1]) & ((1 << bits) - 1)
                for o in ops[1:-1]:
                    sh = int(o[1][2].split('#')[1], 0) if len(o[1]) > 2 else 0
                    v = (v & ~(0xFFFF << sh)) | (imm(o[1][1]) << sh)
                t = 'u32' if bits == 32 else 'u64'
                return 'const', '%s %s()%s;\n%s %s() { return 0x%X; }' % (t, label, asm, t, label, v), []

        # zero float: movi d0, #0; ret
        if m == ['movi', 'ret'] and ops[0][1][0] == 'd0' and imm(ops[0][1][1].replace('#', '#0x')) == 0:
            return 'fzero', 'f32 %s()%s;\nf32 %s() { return 0.0f; }' % (label, asm, label), []

        # virtual call with n arguments: ldr x8, [x0]; ldr xN, [x8, #off]; br xN
        if m == ['ldr', 'ldr', 'br'] and ops[0][1] == ['x8', '[x0]']:
            base, off = mem(ops[1][1][1])
            r = ops[1][1][0]
            n = self.vcall_args(r)
            if base == 'x8' and n and ops[2][1] == [r] and off % 8 == 0:
                return 'vcall-n', 'void %s(%s)%s;\nvoid %s(%s) { %s }' % (
                    label, params(n), asm, label, params(n), self.vcall_code(n, 'a0', off)), []

        # virtual call on a member: ldr x0, [x0, #a]; [cbz x0, ret;] ldr x8, [x0]; ldr xN, [x8, #off]; br xN
        checked = m == ['ldr', 'cbz', 'ldr', 'ldr', 'br', 'ret']
        if (m == ['ldr', 'ldr', 'ldr', 'br'] or checked) and ops[0][1][0] == 'x0':
            k = 2 if checked else 1
            b0, a = mem(ops[0][1][1])
            base, off = mem(ops[k + 1][1][1])
            r = ops[k + 1][1][0]
            n = self.vcall_args(r)
            if b0 == 'x0' and ops[k][1] == ['x8', '[x0]'] and base == 'x8' and n and ops[k + 2][1] == [r] \
                    and off % 8 == 0 and (not checked or ops[1][1][0] == 'x0'):
                body = 'u64 m = *(u64*)(a0 + %d); ' % a
                call = self.vcall_code(n, 'm', off)
                ret = 'void'
                if checked:  # the caller gets the null pointer: void would leave the first argument there (x86)
                    ret = 'u64'
                    call = 'return m ? %s : 0;' % call.rstrip(';').replace('(void (***)', '(u64 (***)')
                return 'member-vcall', '%s %s(%s)%s;\n%s %s(%s) { %s }' % (
                    ret, label, params(n), asm, ret, label, params(n), (body + call).replace('(a0 + ', '((u8*)a0 + ')), []

        # vtable (or other global address) store: adrp x8, G; add x8, x8, #lo; str x8, [x0, #off]; ret
        if m == ['adrp', 'add', 'str', 'ret'] and ops[0][1][0] == 'x8' and ops[1][1][:2] == ['x8', 'x8'] \
                and ops[2][1][0] == 'x8':
            base, off = mem(ops[2][1][1])
            if base == 'x0':
                g = imm(ops[0][1][1]) + imm(ops[1][1][2])
                gname = 'G_%010X' % g
                return 'store-address', 'void %s(u8* p)%s;\nvoid %s(u8* p) { *(void**)(p + %d) = %s; }' % (
                    label, asm, label, off, gname), [lift.data_decl(g, False, True)]

        # pointer member plus offset: ldr x8, [x0, #a]; add x0, x8, #b; ret
        if m == ['ldr', 'add', 'ret'] and ops[0][1][0] == 'x8' and ops[1][1][:2] == ['x0', 'x8']:
            base, a = mem(ops[0][1][1])
            if base == 'x0' and ops[1][1][2].startswith('#'):
                return 'member-offset', 'u8* %s(u8* p)%s;\nu8* %s(u8* p) { return *(u8**)(p + %d) + %d; }' % (
                    label, asm, label, a, imm(ops[1][1][2])), []

        # argument moved into x0 before a tail call: mov x0, xK; b f
        if m == ['mov', 'b'] and ops[0][1][0] in ('x0', 'w0') and re.match(r'^[xw][1-7]$', ops[0][1][1]) \
                and ops[1][1][0].startswith('#'):
            k = int(ops[0][1][1][1:])
            cname, decl = self.fn_decl(imm(ops[1][1][0]))
            if ops[0][1][0] == 'w0':
                first = '(u32)a%d' % k
            else:
                first = 'a%d' % k
            return 'arg-jump', 'void %s(%s)%s;\nvoid %s(%s) { %s(%s, %s); }' % (
                label, ARGS8, asm, label, ARGS8, cname, first, ', '.join('a%d' % i for i in range(1, 8))), [decl]

        # this adjustment downwards: sub x0, x0, #k; b f
        if m == ['sub', 'b'] and ops[0][1][:2] == ['x0', 'x0'] and ops[1][1][0].startswith('#'):
            k = imm(ops[0][1][2])
            cname, decl = self.fn_decl(imm(ops[1][1][0]))
            rest = ', '.join('a%d' % i for i in range(1, 8))
            return 'thunk', ('void %s(u8* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7)%s;\n'
                             'void %s(u8* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) '
                             '{ %s((u64)(a0 - %d), %s); }') % (label, asm, label, cname, k, rest), [decl]

        # two values in x0/x1 (a 16-byte struct): mov x0, src; mov x1, src; ret
        if m == ['mov', 'mov', 'ret'] and ops[0][1][0] == 'x0' and ops[1][1][0] == 'x1':
            def val(src):
                if src == 'xzr':
                    return '0'
                if src.startswith('#'):
                    return '0x%X' % (imm(src) & 0xFFFFFFFFFFFFFFFF)
                mt = re.match(r'^x([2-7])$', src)  # x0/x1 would be overwritten in between
                return 'a%d' % int(mt.group(1)) if mt else None
            v0, v1 = val(ops[0][1][1]), val(ops[1][1][1])
            if v0 and v1:
                return 'pair', ('struct P_%s { u64 a, b; };\nP_%s %s(%s)%s;\nP_%s %s(%s) { return {%s, %s}; }') % (
                    label, label, label, ARGS8, asm, label, label, ARGS8, v0, v1), []

        # store zero, return a constant: strb wzr, [xK, #off]; mov w0, #k; ret (either order)
        if len(m) == 3 and m[2] == 'ret' and sorted(m[:2]) in (['mov', 'str'], ['mov', 'strb'], ['mov', 'strh']):
            st, mv = (ops[0], ops[1]) if m[0] != 'mov' else (ops[1], ops[0])
            smn = m[0] if m[0] != 'mov' else m[1]
            base, off = mem(st[1][1])
            if st[1][0] in ('wzr', 'xzr') and mv[1][0] in ('w0', 'x0') and mv[1][1].startswith('#') and \
                    base and re.match(r'^x[0-7]$', base):
                t = {'str': 'u64' if st[1][0] == 'xzr' else 'u32', 'strb': 'u8', 'strh': 'u16'}[smn]
                rt = 'u32' if mv[1][0] == 'w0' else 'u64'
                return 'clear-ret', '%s %s(%s)%s;\n%s %s(%s) { *(%s*)((u8*)a%s + %d) = 0; return 0x%X; }' % (
                    rt, label, ARGS8, asm, rt, label, ARGS8, t, base[1:], off,
                    imm(mv[1][1]) & (0xFFFFFFFF if rt == 'u32' else 0xFFFFFFFFFFFFFFFF)), []

        # compare against a negative constant: ldr w8, [x0, #a]; cmn w8, #k; cset w0, cc; ret
        if len(m) == 4 and m[1:] == ['cmn', 'cset', 'ret'] and ops[1][1][0] == 'w8' and ops[2][1][0] == 'w0':
            dst, src = ops[0][1]
            base, off = mem(src)
            cc = ops[2][1][1]
            ops_c = {'eq': '==', 'ne': '!=', 'gt': '>', 'lt': '<', 'ge': '>=', 'le': '<='}
            if dst == 'w8' and base == 'x0' and cc in ops_c and m[0] == 'ldr' and ops[1][1][1].startswith('#'):
                return 'compare', 'bool %s(const u8* p)%s;\nbool %s(const u8* p) { return *(const s32*)(p + %d) %s %d; }' % (
                    label, asm, label, off, ops_c[cc], -imm(ops[1][1][1])), []

        # call, then a constant pair: stp x29, x30; mov x29, sp; bl f; mov w1, #b; mov w0, #a; ldp; ret
        if m[:3] == ['stp', 'mov', 'bl'] and m[-2:] == ['ldp', 'ret'] and len(m) == 7 and \
                m[3:5] == ['mov', 'mov'] and ops[2][1][0].startswith('#'):
            regs = {o[1][0]: o[1][1] for o in ops[3:5]}
            if set(regs) == {'w0', 'w1'} and all(v.startswith('#') for v in regs.values()):
                cname, decl = self.fn_decl(imm(ops[2][1][0]))
                return 'call-pair', ('struct P_%s { u64 a, b; };\nP_%s %s(%s)%s;\nP_%s %s(%s) { %s(%s); '
                                     'return {0x%X, 0x%X}; }') % (label, label, label, ARGS8, asm, label, label,
                                                                   ARGS8, cname, PASS8, imm(regs['w0']), imm(regs['w1'])), [decl]

        # pointer member plus offset with a negative load offset: ldur x8, [x0, #-a]; add x0, x8, #b; ret
        if m == ['ldur', 'add', 'ret'] and ops[0][1][0] == 'x8' and ops[1][1][:2] == ['x0', 'x8']:
            base, a = mem(ops[0][1][1])
            if base == 'x0' and ops[1][1][2].startswith('#'):
                return 'member-offset', 'u8* %s(u8* p)%s;\nu8* %s(u8* p) { return *(u8**)(p + %d) + %d; }' % (
                    label, asm, label, a, imm(ops[1][1][2])), []

        # pointer compare: ldr x8, [x0, #a]; cmp x8, #k; cset w0, cc; ret
        if len(m) == 4 and m == ['ldr', 'cmp', 'cset', 'ret'] and ops[0][1][0] == 'x8' and ops[1][1][0] == 'x8' \
                and ops[2][1][0] == 'w0' and ops[1][1][1].startswith('#') and ops[2][1][1] in ('eq', 'ne'):
            base, off = mem(ops[0][1][1])
            if base == 'x0':
                return 'compare', 'bool %s(const u8* p)%s;\nbool %s(const u8* p) { return *(const u64*)(p + %d) %s %d; }' % (
                    label, asm, label, off, '==' if ops[2][1][1] == 'eq' else '!=', imm(ops[1][1][1])), []

        # bit field: ldrb w8, [x0, #a]; ubfx w0, w8, #lsb, #width; ret
        if m == ['ldrb', 'ubfx', 'ret'] and ops[0][1][0] == 'w8' and ops[1][1][:2] == ['w0', 'w8']:
            base, off = mem(ops[0][1][1])
            lsb, width = imm(ops[1][1][2]), imm(ops[1][1][3])
            if base == 'x0':
                return 'bitfield', 'u32 %s(const u8* p)%s;\nu32 %s(const u8* p) { return (*(const u8*)(p + %d) >> %d) & 0x%X; }' % (
                    label, asm, label, off, lsb, (1 << width) - 1), []

        # float sign test: ldr s0, [x0, #a]; fcmp s0, #0.0; cset w0, cc; ret
        if m == ['ldr', 'fcmp', 'cset', 'ret'] and ops[0][1][0] == 's0' and ops[1][1] == ['s0', '#0.0'] \
                and ops[2][1][0] == 'w0':
            base, off = mem(ops[0][1][1])
            cmp = {'ls': '<=', 'mi': '<', 'gt': '>', 'ge': '>=', 'eq': '==', 'ne': '!='}.get(ops[2][1][1])
            if base == 'x0' and cmp:
                return 'fcompare', 'bool %s(const u8* p)%s;\nbool %s(const u8* p) { return *(const f32*)(p + %d) %s 0.0f; }' % (
                    label, asm, label, off, cmp), []

        # field copy: ldr w8, [x0, #a]; str w8, [x0, #b]; ret
        if len(m) == 3 and m[2] == 'ret' and (m[0], m[1]) in (('ldr', 'str'), ('ldrb', 'strb'), ('ldrh', 'strh')) \
                and ops[0][1][0] == ops[1][1][0] and ops[0][1][0] in ('w8', 'x8'):
            b1, o1 = mem(ops[0][1][1])
            b2, o2 = mem(ops[1][1][1])
            if b1 == b2 == 'x0':
                t = {'ldr': 'u64' if ops[0][1][0] == 'x8' else 'u32', 'ldrb': 'u8', 'ldrh': 'u16'}[m[0]]
                return 'copy', 'void %s(u8* p)%s;\nvoid %s(u8* p) { *(%s*)(p + %d) = *(%s*)(p + %d); }' % (
                    label, asm, label, t, o2, t, o1), []

        # argument shuffle before a tail call: mov xD, xS / mov wD, #k / movk ...; b f
        if len(m) >= 2 and m[-1] == 'b' and ops[-1][1][0].startswith('#') and \
                all(x in ('mov', 'movk') for x in m[:-1]):
            vals = ['a%d' % i for i in range(8)]
            consts = {}
            ok = True
            for mn, o in ops[:-1]:
                d = o[0]
                mt = re.match(r'^([xw])([0-7])$', d)
                if not mt:
                    ok = False
                    break
                i = int(mt.group(2))
                w = mt.group(1) == 'w'
                if mn == 'movk':
                    if i not in consts:
                        ok = False
                        break
                    sh = int(o[2].split('#')[1], 0) if len(o) > 2 else 0
                    consts[i] = (consts[i] & ~(0xFFFF << sh)) | (imm(o[1]) << sh)
                    vals[i] = '0x%XULL' % (consts[i] & (0xFFFFFFFF if w else 0xFFFFFFFFFFFFFFFF))
                    continue
                src = o[1]
                if src in ('xzr', 'wzr'):
                    consts[i] = 0
                    vals[i] = '0'
                elif src.startswith('#'):
                    consts[i] = imm(src) & (0xFFFFFFFF if w else 0xFFFFFFFFFFFFFFFF)
                    vals[i] = '0x%XULL' % consts[i]
                else:
                    ms = re.match(r'^([xw])([0-7])$', src)
                    if not ms:
                        ok = False
                        break
                    j = int(ms.group(2))
                    consts.pop(i, None)
                    vals[i] = ('(u32)(%s)' % vals[j]) if w else vals[j]
            if ok and vals != ['a%d' % i for i in range(8)]:
                cname, decl = self.fn_decl(imm(ops[-1][1][0]))
                return 'shuffle-jump', 'void %s(%s)%s;\nvoid %s(%s) { %s(%s); }' % (
                    label, ARGS8, asm, label, ARGS8, cname, ', '.join(vals)), [decl]

        # counter: ldr w8, [x0, #a]; add w8, w8, #k; str w8, [x0, #a]; ret
        if len(m) == 4 and m[0] in ('ldr', 'ldrb', 'ldrh') and m[1] in ('add', 'sub') and m[2] == m[0].replace('ld', 'st') \
                and m[3] == 'ret':
            r = ops[0][1][0]
            b1, o1 = mem(ops[0][1][1])
            b2, o2 = mem(ops[2][1][1])
            if r in ('w8', 'x8') and ops[1][1][:2] == [r, r] and ops[1][1][2].startswith('#') and ops[2][1][0] == r \
                    and b1 == b2 == 'x0' and o1 == o2:
                t = {'ldr': 'u32' if r == 'w8' else 'u64', 'ldrb': 'u8', 'ldrh': 'u16'}[m[0]]
                return 'counter', 'void %s(u8* p)%s;\nvoid %s(u8* p) { *(%s*)(p + %d) %s= %d; }' % (
                    label, asm, label, t, o1, '+' if m[1] == 'add' else '-', imm(ops[1][1][2])), []
        return None


def shape(ins):
    """mnemonics plus register classes: 'ldr x,[x] ; br x' - groups functions for --stats"""
    out = []
    for i in ins:
        ops = re.sub(r'#-?(0x)?[0-9a-f]+', '#', i.op_str)
        ops = re.sub(r'\b([xwsdqvb])(\d+|zr)\b', r'\1', ops)
        out.append(('%s %s' % (i.mnemonic, ops)).strip())
    return ' ; '.join(out)


def candidates(funcs, max_size=MAX_SIZE, skip=(), named=()):
    for f in funcs:
        if f.size == 0 or f.addr in skip:  # skip: generated by gen_shapes.py
            continue
        # functions generated before stay candidates whatever --max-size is now
        if f.status == 'U' and f.size > max_size:
            continue
        if f.status in ('U', 'D') or (f.status == 'O' and AUTO_NAME.match(f.name or '')):
            yield f
        elif f.status == 'O' and f.addr in named:  # generated before under its real name
            yield f


def lift_files(items):
    """split into files so that no function shares one with its caller: clang would inline the callee or
    use what it knows about it. Functions in one file also agree on the alignment of the data they use."""
    files = []
    for it in items:
        calls = {int(x, 16) for d in it[3] for x in re.findall(r'\b[TC]_([0-9A-F]{10})\(', d)}
        data = lift.data_of(it[3])
        for chunk, defined, called, known in files:
            if len(chunk) < LIFT_PER_FILE and not calls & defined and it[0].addr not in called \
                    and all(known.get(g, d) == d for g, d in data.items()):
                break
        else:
            chunk, defined, called, known = [], set(), set(), {}
            files.append((chunk, defined, called, known))
        known.update(data)
        chunk.append(it)
        defined.add(it[0].addr)
        called |= calls
    return [f[0] for f in files]


def generated_before():
    """addresses of the functions in src/auto now"""
    out = set()
    for fn in os.listdir(AUTO_DIR) if os.path.isdir(AUTO_DIR) else ():
        with open(os.path.join(AUTO_DIR, fn), encoding='utf-8') as fh:
            out |= {int(x, 16) for x in re.findall(r'^// 0x([0-9A-F]{10}) ', fh.read(), re.M)}
    return out


def write_files(items, apart=()):
    """auto_NN.cpp: the patterns in address order; lift_NN.cpp: `lift` and the addresses in `apart`, away
    from their callers; pgo<count>_NN.cpp: functions with a profile"""
    if os.path.isdir(AUTO_DIR):
        shutil.rmtree(AUTO_DIR)
    os.makedirs(AUTO_DIR)
    groups = {}
    for it in items:
        if it[1].startswith(LIFTED) or it[0].addr in apart:
            groups.setdefault(it[1] if it[1].startswith('pgo') else 'lift', []).append(it)
    items = [it for it in items if not it[1].startswith(LIFTED) and it[0].addr not in apart]
    for name, chunk in [('%s_%02d.cpp' % (g, k), c) for g, its in sorted(groups.items())
                        for k, c in enumerate(lift_files(its))]:
        decls = sorted({d for _f, _p, _c, ds in chunk for d in ds}, key=lift.decl_order)
        with open(os.path.join(AUTO_DIR, name), 'w', newline='\n') as fh:
            fh.write('// Generated by tools/gen_trivial.py (tools/lift.py) from the original code. Do not edit: rerun the tool.\n')
            fh.write('// Every function here matches the original byte for byte.\n')
            fh.write(lift.PREAMBLE + '\n' + '\n'.join(decls) + '\n\n')
            for f, pattern, code, _ds in chunk:
                fh.write('// 0x%010X %s\n%s\n\n' % (f.addr, pattern, code))
    for k in range(0, len(items), PER_FILE):
        chunk = items[k:k + PER_FILE]
        decls = sorted({d for _f, _p, _c, ds in chunk for d in ds})
        with open(os.path.join(AUTO_DIR, 'auto_%02d.cpp' % (k // PER_FILE)), 'w', newline='\n') as fh:
            fh.write('// Generated by tools/gen_trivial.py from the original code. Do not edit: rerun the tool.\n')
            fh.write('// Every function here matches the original byte for byte.\n')
            fh.write('#include "types.h"\n\n')
            fh.write('\n'.join(decls) + '\n\n')
            for f, pattern, code, _ds in chunk:
                fh.write('// 0x%010X %s\n%s\n\n' % (f.addr, pattern, code))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--dry-run', action='store_true')
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=MAX_SIZE,
                    help='largest function in bytes (default %d)' % MAX_SIZE)
    ap.add_argument('--stats', nargs='?', type=int, const=40, default=None, metavar='N',
                    help='list the N most frequent instruction shapes of `U` functions no pattern covers, then stop')
    ap.add_argument('--no-lift', action='store_true', help='only the patterns, without tools/lift.py')
    a = ap.parse_args()

    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    gen = Gen(names)
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)

    import gen_shapes
    shaped = gen_shapes.generated_addrs()
    items = []
    stats = {}
    missed = {}
    rest = []
    before = generated_before()
    import build
    import check
    auto_obj = os.path.join(build.OBJ, 'auto') + os.sep
    by_hand = {n for n, of in check.load_objects().items() if not of.path.startswith(auto_obj)}
    named = {f.addr for f in funcs if f.addr in before and f.name and f.name not in by_hand}
    for f in candidates(funcs, a.max_size, shaped, named):
        code = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
        ins = list(md.disasm(code, f.addr))
        if sum(i.size for i in ins) != f.size:
            continue
        r = gen.gen(f, ins)
        if r:
            items.append((f,) + r)
            stats[r[0]] = stats.get(r[0], 0) + 1
            continue
        # placeholder functions that other sources define and exact duplicates (D) stay as they are
        if f.status == 'U' and not f.name or AUTO_NAME.match(f.name or '') and \
                (f.status == 'U' or f.status == 'O' and f.addr in before):
            rest.append((f, ins))
        if a.stats is not None and f.status == 'U':
            k = shape(ins)
            n, ex = missed.get(k, (0, f.addr))
            missed[k] = (n + 1, ex)
    print('candidates by pattern:', stats, 'total', len(items))
    if a.stats is not None:
        print('\n`U` functions up to %d bytes without a pattern: %d' % (a.max_size, sum(n for n, _e in missed.values())))
        for k, (n, ex) in sorted(missed.items(), key=lambda kv: -kv[1][0])[:a.stats]:
            print('%6d  0x%010X  %s' % (n, ex, k))
        return
    if not a.no_lift:
        done, _lifted, _objs = lift.solve(rest, m, names)
        items += [(f,) + done[f.addr] for f, _ins in rest if f.addr in done]
        print('lift: %d of %d other functions match' % (len(done), len(rest)))
    if a.dry_run:
        return

    def attempt(items, apart):
        """write, compile and compare -> (matching items, others)"""
        write_files(items, apart)
        for fn in os.listdir(auto_obj) if os.path.isdir(auto_obj) else ():  # objects of files that are gone
            if fn.endswith('.o') and not os.path.isfile(os.path.join(AUTO_DIR, fn[:-2])):
                os.remove(os.path.join(auto_obj, fn))
        print('compiling %d functions ...' % len(items))
        if not build.build(verbose=False):
            raise SystemExit('build failed')
        objs = check.load_objects()
        ok, bad = [], []
        for it in items:
            of = objs.get(it[0].name or 'Fn_%010X' % it[0].addr)
            (ok if of is not None and not check.compare(it[0], of, m, names) else bad).append(it)
        return ok, bad

    # A function that shares a file with its callee can mismatch only because clang inlined the callee:
    # such functions get a second chance apart from it. Dropping functions moves others to another file,
    # so repeat until everything written matches.
    # A lifted one that matches alone but not in its file is tried again with the other profiles.
    apart, dropped, failed = set(), [], {}
    while True:
        ok, bad = attempt(items, apart)
        if not bad:
            break
        final = [it for it in bad if it[0].addr in apart or it[1].startswith(LIFTED)]
        gone = {it[0].addr for it in final}
        dropped += final
        apart |= {it[0].addr for it in bad} - gone
        items = [it for it in items if it[0].addr not in gone]
        by_pattern = {}
        for it in final:
            if it[1].startswith(LIFTED):
                failed[it[0].addr] = failed.get(it[0].addr, frozenset()) | {it[1]}
                by_pattern.setdefault(failed[it[0].addr], []).append(it[0])
        for patterns, fns in by_pattern.items():
            styles = [s for s in lift.STYLES if lift.pattern_of(s[3]) not in patterns]
            here = [(f, list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))) for f in fns]
            again = lift.solve(here, m, names, styles, cache=False)[0]
            new = [(f,) + again[f.addr] for f in fns if f.addr in again]
            print('%s: %d of %d match in another style' % (', '.join(sorted(patterns)), len(new), len(fns)))
            items += new
            dropped = [it for it in dropped if it[0].addr not in {n[0].addr for n in new}]
    print('matching: %d (%d of them kept apart from their callees), dropped: %d' % (
        len(ok), len(apart & {it[0].addr for it in ok}), len(dropped)))
    drop = {}
    for it in dropped:
        drop[it[1]] = drop.get(it[1], 0) + 1
    if drop:
        print('dropped by pattern:', drop)
        late = ['%X' % it[0].addr for it in dropped if it[1].startswith(LIFTED)]
        if late:
            print('matched alone but not in its file:', ' '.join(late))

    keep = {f.addr for f, *_ in ok}
    # placeholder names that other sources define (src/shapes, hand-written code under a Fn_ name)
    elsewhere = {n for n, of in check.load_objects().items() if not of.path.startswith(auto_obj)}
    for f in funcs:
        if f.addr in keep:
            if not f.name:
                f.name = 'Fn_%010X' % f.addr
            f.status = 'O'
        elif AUTO_NAME.match(f.name or '') and f.status == 'O' and f.addr not in shaped \
                and f.name not in elsewhere:
            f.status = 'U'  # no longer generated
    save_functions(funcs)
    print('functions.csv updated')


if __name__ == '__main__':
    main()
