"""Write make_shared-in-an-arena functions whose objects get constant fields
(src/shapes/ArenaMakeSharedFields.h).

    .venv\\Scripts\\python tools\\gen_arena.py --scan          list the U functions it understands
    .venv\\Scripts\\python tools\\gen_arena.py --write [addr|@file ...]
                                        write src/shapes/ArenaFieldsGen_NN.cpp

The pattern (src/shapes/ArenaMakeSharedFields.h): allocate Size bytes from the arena (operator new[]
when it is null or full), fill the control part (count 1, control vtable, arena, buffer), store the
object's vtable at +0x20 and its fields, return {object, control} and take and drop a reference to
the shared null object. What differs between the functions is read from the original:
- Size: the `mov w0, #Size` before the operator new[] call;
- the control and object vtables: the address stored at [block] and the one stored with
  `str x, [alias, #0x20]!`;
- the null object: `ldr x0, [x0, #:lo12:GOT]` (an ENGINE_API object) or adrp + add;
- the fields: the other stores into the block at +0x28 and up, with constant values (mov/movk,
  fmov, the zero registers) or values loaded from constant data (written as the constants).
The block register is the one that receives x0 after the operator new[] call; the code is read from
where that path joins the arena path, and `mov` copies of it are followed. Anything else that is stored, or a value that cannot be followed, skips the function.
Generated files list every function with its address; keep only what check.py / equiv.py accept by
passing the list of addresses to --write (the default writes everything --scan finds).
The order of the fields in the source decides how the stores are paired, and most functions either never ran
(gnu::cold) or always found room in their arena (`// hot`: the heap call saves its registers around itself).
data/arena_order.csv holds both where the plain form does not match: address, hot, copies (constant data written as copies), offsets in source order.
"""
import argparse
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, load_functions, open_orig  # noqa: E402

import capstone  # noqa: E402

NEW_ARRAY = 0x71000227C0  # _ZnamPKcPv
NEW = 0x710001B840  # _ZnwmPKcPv
OUT = os.path.join(ROOT, 'src', 'shapes', 'ArenaFieldsGen_%02d.cpp')
OUT_PLAIN = os.path.join(ROOT, 'src', 'shapes', 'ArenaNewFieldsGen_%02d.cpp')
PER_FILE = 400
ORDER = os.path.join(ROOT, 'data', 'arena_order.csv')
WIDTH = {'strb': 1, 'strh': 2}
INT_T = {1: 'u8', 2: 'u16', 4: 'u32', 8: 'u64'}


class Unsupported(Exception):
    pass


def xreg(r):
    return 'x' + r[1:] if r[0] in 'wx' else r


def analyze(m, f, plain=False, copies=None):
    off = f.addr - BASE
    code = bytes(m.image[off:off + f.size])
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    ins = list(md.disasm_lite(code, f.addr))
    # size and block register: the operator new[] call and what follows it
    size = block = join = None
    for i, (a, _, mn, op) in enumerate(ins):
        if mn == 'bl' and int(op[1:], 16) == (NEW if plain else NEW_ARRAY):
            # the size goes into w0, or into another register that is copied to x0 (when the
            # result and the arena are spilled around the call: the hot-profile members)
            sizes = {}
            for _, _, mn2, op2 in ins[max(0, i - 6):i]:
                mm = re.match(r'w(\d+), #(0x[0-9a-f]+|\d+)$', op2)
                if mn2 == 'mov' and mm:
                    sizes[mm[1]] = int(mm[2], 0)
                mm = re.match(r'x0, x(\d+)$', op2)
                if mn2 == 'mov' and mm and mm[1] in sizes:
                    sizes['0'] = sizes[mm[1]]
            if '0' in sizes:
                size = sizes['0']
            for _, _, mn2, op2 in ins[i + 1:i + 6]:
                mm = re.match(r'(x\d+), x0$', op2)
                if mn2 == 'mov' and mm and block is None:
                    block = mm[1]
                if mn2 == 'b':
                    join = int(op2[1:], 16)
                    block = block or 'x0'  # the block stays in x0
                    break
    if size is None or block is None or join is None:
        raise Unsupported('no operator new[] with a size')
    calls = [op for _, _, mn, op in ins if mn == 'bl']
    if len(calls) != 1:
        raise Unsupported('other calls')
    if plain:
        # ArenaAlloc8: null check of the arena, 8-byte aligned bump allocation, nothing else
        pre = [(mn, op) for a, _, mn, op in ins if a < join]
        if not any(mn == 'and' and op.endswith('#0xfffffffffffffff8') for mn, op in pre) or \
                not any(mn == 'cbz' and op.startswith('x0,') for mn, op in pre) or \
                any(mn in ('cmp', 'ldaxr', 'ldp') for mn, op in pre):
            raise Unsupported('not ArenaAlloc8')
    const, addr = {}, {}
    alias = {block: 0}  # register -> offset from the block
    ctrl = obj = null = None
    null_got = False
    pages, from_got = set(), set()
    fields = []
    # values loaded from constant data are written as copies of it (or as the constants they hold)
    copies = plain if copies is None else copies
    loaded = {}  # register -> ((object, offset), width) of the constant data its value came from
    for a, _, mn, op in ins:
        if a < join:
            continue  # the block register is set where both paths join
        if mn == 'ret':
            if plain and alias.get('x0') != 0:
                raise Unsupported('does not return the object')
            break
        ops = [o.strip() for o in re.split(r',\s*(?![^\[]*\])', op)] if op else []
        if mn == 'adrp':
            addr[xreg(ops[0])] = int(ops[1][1:], 16)
            pages.add(xreg(ops[0]))
            alias.pop(ops[0], None)
            const.pop(xreg(ops[0]), None)
            continue
        if mn == 'add' and len(ops) == 3 and ops[2].startswith('#') and xreg(ops[1]) in addr:
            addr[xreg(ops[0])] = addr[xreg(ops[1])] + int(ops[2][1:], 0)
            if xreg(ops[1]) in from_got_regs(addr, from_got, ops[1]):
                from_got.add(addr[xreg(ops[0])] - int(ops[2][1:], 0))
            pages.discard(xreg(ops[0]))
            continue
        mm = re.match(r'\[(x\d+), #(0x[0-9a-f]+)\]$', ops[1]) if mn == 'ldr' and len(ops) == 2 else None
        if mm and ops[0][0] == 'x' and mm[1] in pages:
            got = addr[mm[1]] + int(mm[2], 16)  # a GOT entry: an ENGINE_API object
            v = struct.unpack('<Q', bytes(m.image[got - BASE:got - BASE + 8]))[0]
            addr[ops[0]] = v + BASE if v < BASE else v
            from_got.add(addr[ops[0]])
            pages.discard(ops[0])
            continue
        if mn == 'add' and len(ops) == 3 and ops[2].startswith('#') and ops[1] in alias:
            alias[ops[0]] = alias[ops[1]] + int(ops[2][1:], 0)  # a pointer into the object
            continue
        if mn == 'ldaxr' and plain:
            raise Unsupported('reference count')
        if mn == 'ldaxr' and null is None:
            mm = re.match(r'w\d+, \[(x\d+)\]$', op)
            if mm and mm[1] in addr:
                null = addr[mm[1]] - 8
                null_got = null in from_got
            continue
        if ops and mn not in ('str', 'stp', 'strb', 'strh', 'stur', 'sturb', 'sturh', 'ldr', 'ldp', 'ldur'):
            loaded.pop(ops[0] if ops[0][0] in 'sdq' else xreg(ops[0]), None)
        if mn in ('mov', 'movz') and len(ops) == 2:
            d, s = xreg(ops[0]), ops[1]
            addr.pop(d, None)
            pages.discard(d)
            if s.startswith('#'):
                const[d] = int(s[1:], 0) & (0xFFFFFFFF if ops[0][0] == 'w' else (1 << 64) - 1)
                alias.pop(d, None)
                continue
            if s in alias and ops[0][0] == 'x':
                alias[ops[0]] = alias[s]
                continue
            if s == 'x0' and 'x0' in addr and ops[0][0] == 'x':
                addr[d] = addr['x0']
                continue
            if xreg(s) in const:
                const[d] = const[xreg(s)]
                continue
            alias.pop(ops[0], None)
            const.pop(d, None)
            continue
        if mn == 'movk':
            mm = re.match(r'#(0x[0-9a-f]+|\d+)(?:, lsl #(\d+))?$', ', '.join(ops[1:]))
            d = xreg(ops[0])
            if d not in const:
                raise Unsupported('movk on unknown')
            sh = int(mm[2] or 0)
            const[d] = const[d] & ~(0xFFFF << sh) | (int(mm[1], 0) << sh)
            continue
        if mn == 'fmov' and ops[0][0] in 'sd':
            if ops[1].startswith('#'):
                v = float(ops[1][1:])
                const[ops[0]] = struct.unpack('<I', struct.pack('<f', v))[0] if ops[0][0] == 's' else \
                    struct.unpack('<Q', struct.pack('<d', v))[0]
            elif ops[1] in ('wzr', 'xzr'):
                const[ops[0]] = 0
            elif xreg(ops[1]) in const:
                const[ops[0]] = const[xreg(ops[1])]
            else:
                raise Unsupported('fmov %s' % op)
            continue
        if mn == 'movi' and ops[-1] == '#0':
            r = ops[0].split('.')[0]
            const['d' + r[1:]] = const['q' + r[1:]] = const['s' + r[1:]] = 0
            continue
        if mn in ('ldr', 'ldp', 'ldur') and re.search(r'\[(x\d+|sp)', op)[1] in addr:
            # values copied from constant data
            mm = re.match(r'(.*), \[(x\d+)(?:, #(0x[0-9a-f]+|\d+))?\]$', op)
            sbase = addr[mm[2]]
            src = sbase + (int(mm[3], 0) if mm[3] else 0)
            regs = [r.strip() for r in mm[1].split(',')]
            w = {'w': 4, 'x': 8, 's': 4, 'd': 8, 'q': 16}[regs[0][0]]
            for k, r in enumerate(regs):
                o = src - BASE + k * w
                v = int.from_bytes(bytes(m.image[o:o + w]), 'little')
                const[r if r[0] in 'sdq' else xreg(r)] = v
                loaded[r if r[0] in 'sdq' else xreg(r)] = ((sbase, src + k * w - sbase), w)
                addr.pop(xreg(r), None)
                alias.pop(xreg(r), None)
                pages.discard(xreg(r))
            continue
        if mn in ('str', 'stp', 'strb', 'strh', 'stur', 'sturb', 'sturh'):
            mm = re.match(r'(.*), \[(x\d+|sp)(?:, #(-?0x[0-9a-f]+|-?\d+))?\](!?)$', op)
            if not mm:
                raise Unsupported('store %s' % op)
            regs = [r.strip() for r in mm[1].split(',')]
            base, o, wb = mm[2], int(mm[3], 0) if mm[3] else 0, mm[4] == '!'
            if base not in alias:
                continue  # arena bookkeeping, the result, the stack
            o += alias[base]
            if wb:
                alias[base] = o
            w = WIDTH.get(mn.replace('stur', 'str'), {'w': 4, 'x': 8, 's': 4, 'd': 8, 'q': 16}.get(regs[0][0]))
            for k, r in enumerate(regs):
                p = o + k * w
                if plain and r[0] == 'x' and r in alias:
                    fields.append((p, 8, alias[r], 'self'))
                    continue
                if plain and r[0] == 'x' and xreg(r) in addr:
                    fields.append((p, 8, addr[xreg(r)], 'p'))
                    continue
                if p < 0x28 and not plain:
                    if p == 0 and r[0] == 'x' and xreg(r) in addr:
                        ctrl = addr[xreg(r)]
                    elif p == 0x20 and r[0] == 'x' and xreg(r) in addr:
                        obj = addr[xreg(r)]
                    continue
                if r[0] == 'x' and xreg(r) in addr:
                    fields.append((p, 8, addr[xreg(r)], 'p'))  # the address of constant data
                    continue
                lr = r if r[0] in 'sdq' else xreg(r)
                if copies and lr in loaded and loaded[lr][1] == w:
                    fields.append((p, w, loaded[lr][0], 'ld'))
                    continue
                if r in ('wzr', 'xzr'):
                    v, fp = 0, None
                elif r[0] in 'wx' and xreg(r) in const:
                    v, fp = const[xreg(r)] & ((1 << 8 * w) - 1), None
                elif r[0] in 'sdq' and r in const:
                    v, fp = const[r], r[0]
                else:
                    raise Unsupported('unknown value %s @%X' % (r, a))
                if fp == 'q':
                    fields.append((p, 8, v & ((1 << 64) - 1), None))
                    fields.append((p + 8, 8, v >> 64, None))
                    continue
                fields.append((p, w, v, fp))
            continue
    if plain:
        if not fields:
            raise Unsupported('no fields')
        return {'size': size, 'fields': fields}
    if ctrl is None or obj is None or null is None:
        raise Unsupported('no vtables / null object')
    return {'size': size, 'ctrl': ctrl, 'obj': obj, 'null': null, 'got': null_got, 'fields': fields}


def from_got_regs(addr, from_got, r):
    return {r} if addr.get(r) in from_got else set()


def merge_copies(fields):
    """runs of values copied from consecutive constant data into consecutive fields: one memcpy"""
    out = []
    for p, w, v, fp in fields:
        if fp == 'ld' and out and out[-1][3] in ('ld', 'copy') and out[-1][2][0] == v[0] and \
                out[-1][0] + out[-1][1] == p and out[-1][2][1] + out[-1][1] == v[1]:
            q = out.pop()
            out.append((q[0], q[1] + w, q[2], 'copy'))
            continue
        out.append((p, w, v, fp))
    return out


def field_line(p, w, v, fp, base=0x20):
    o = p - base
    if fp == 'copy':
        return '__builtin_memcpy(o + 0x%X, G_%X + 0x%X, %d);' % (o, v[0], v[1], w)
    if fp == 'self':
        return '*(u8**)(o + 0x%X) = o + 0x%X;' % (o, v - base)
    if fp == 'p':
        return '*(const void**)(o + 0x%X) = G_%X;' % (o, v)
    if fp == 'ld':
        return '*(%s*)(o + 0x%X) = *(const %s*)(G_%X + 0x%X);' % (INT_T[w], o, INT_T[w], v[0], v[1])
    if fp == 's':
        f = struct.unpack('<f', struct.pack('<I', v))[0]
        if f == f and abs(f) != float('inf'):
            return '*(f32*)(o + 0x%X) = %rf;' % (o, f)
    if fp == 'd':
        f = struct.unpack('<d', struct.pack('<Q', v))[0]
        if f == f and abs(f) != float('inf'):
            return '*(f64*)(o + 0x%X) = %r;' % (o, f)
    t = INT_T[w]
    return '*(%s*)(o + 0x%X) = 0x%X;' % (t, o, v)


def source(items, hot=()):
    decls, seen, body = [], set(), []
    for f, d in items:
        for a, engine in ((d['null'], d['got']), (d['ctrl'], False), (d['obj'], False)):
            if a not in seen:
                seen.add(a)
                decls.append('extern %su8 G_%X[] __asm__("g_%X");' % ('ENGINE_API ' if engine else '', a, a))
        for p, w, v, fp in d['fields']:
            g = v[0] if fp == 'ld' else v if fp == 'p' else None
            if g is not None and g not in seen:
                seen.add(g)
                decls.append('extern u8 G_%X[] __asm__("g_%X");' % (g, g))
        name = f.name or 'Fn_%X' % f.addr
        lines = [field_line(*x) for x in merge_copies(d['fields'])]
        init = '[](u8* o) { %s }' % ' '.join(lines) if lines else '[](u8*) {}'
        # gnu::cold: built for size like most of them; the others have a profile (`// hot`) instead
        # (the template's lines count only through an `// inline` entry on the line that calls it)
        attr, mark, call = (('noinline', '  // hot 100000', '  // inline ArenaMakeSharedFields') if f.addr in hot
                            else ('noinline, gnu::cold', '', ''))
        body.append('ArenaSharedRef F_%X(ShapeArena* arena) __asm__("%s");\n'
                    '// 0x%X\n'
                    '[[gnu::%s]] ArenaSharedRef F_%X(ShapeArena* arena) {%s\n'
                    '    return ArenaMakeSharedFields<G_%X, G_%X, G_%X, 0x%X>(%s\n'
                    '        arena, %s);\n}\n' % (f.addr, name, f.addr, attr, f.addr, mark, d['obj'], d['ctrl'],
                                                  d['null'], d['size'], call, init))
    return ('// Generated by tools/gen_arena.py (pattern src/shapes/ArenaMakeSharedFields.h). Do not edit:\n'
            '// rerun the tool. Names are guesses.\n#include "shapes/ArenaMakeSharedFields.h"\n\n' +
            '\n'.join(sorted(decls)) + '\n\n' + '\n'.join(body))


def source_plain(items):
    decls, seen, body = [], set(), []
    for f, d in items:
        for p, w, v, fp in d['fields']:
            if fp == 'ld':
                v = v[0]
            if fp in ('p', 'ld') and v not in seen:
                seen.add(v)
                decls.append('extern u8 G_%X[] __asm__("g_%X");' % (v, v))
        name = f.name or 'Fn_%X' % f.addr
        lines = [field_line(*x, base=0) for x in merge_copies(d['fields'])]
        body.append('void* F_%X(ShapeArena* arena) __asm__("%s");\n'
                    '// 0x%X\n'
                    '[[gnu::noinline]] void* F_%X(ShapeArena* arena) {\n'
                    '    return ArenaNewFields8<0x%X>(  // hot\n'
                    '        arena, [](u8* o) { %s });\n}\n' % (f.addr, name, f.addr, f.addr, d['size'],
                                                             ' '.join(lines)))
    return ('// Generated by tools/gen_arena.py --plain (pattern src/shapes/ArenaNewFields8.h). Do not\n'
            '// edit: rerun the tool. Names are guesses.\n#include "shapes/ArenaNewFields8.h"\n\n' +
            '\n'.join(sorted(decls)) + '\n\n' + '\n'.join(body))


def wrap(src):
    """break the init lambdas over several lines where they get long"""
    out = []
    for line in src.split('\n'):
        if len(line) <= 100 or not line.startswith('        arena, [](u8* o) { '):
            out.append(line)
            continue
        stmts = line[len('        arena, [](u8* o) { '):-len(' });')].split('; ')
        out.append('        arena, [](u8* o) {')
        out += ['            %s;' % s.rstrip(';') for s in stmts]
        out.append('        });')
    return '\n'.join(out)


def load_order():
    """{address: (hot, copies, [offset, ...])}"""
    out = {}
    with open(ORDER, encoding='utf-8') as fh:
        for x in fh:
            if x.startswith('0x'):
                a, hot, copies, offsets = x.strip().split(',')
                out[int(a, 16)] = hot == '1', copies == '1', [int(o, 16) for o in offsets.split()]
    return out


def ordered(fields, offsets):
    if sorted(offsets) != sorted(x[0] for x in fields):
        return fields
    return sorted(fields, key=lambda x: offsets.index(x[0]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('items', nargs='*', help='addresses, or @file with one address per line')
    ap.add_argument('--scan', action='store_true')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--plain', action='store_true',
                    help='operator new in an 8-byte aligned arena, object returned (ArenaNewFields8.h)')
    ap.add_argument('--copies', help='file with the (arena) addresses whose values loaded from constant '
                    'data are written as copies (the default with --plain)')
    a = ap.parse_args()
    m = open_orig()
    funcs = load_functions()
    want = set()
    for it in a.items:
        if it.startswith('@'):
            want |= {int(x.split()[0], 16) for x in open(it[1:]) if x.strip()}
        else:
            want.add(int(it, 16))
    order = load_order()
    hot = {x for x, (ran, _, _) in order.items() if ran}
    copies = {int(x.split()[0], 16) for x in open(a.copies) if x.strip()} if a.copies else \
        {x for x, (_, copies, _) in order.items() if copies}
    # what the output files already hold stays in them (whatever check.py --write made its status)
    out = OUT_PLAIN if a.plain else OUT
    stem = os.path.basename(out).split('_%')[0]
    held = set()
    for p in os.listdir(os.path.dirname(out)):
        if re.match(stem + r'_\d+\.cpp$', p):
            held |= {int(x, 16) for x in re.findall(r'^// (0x71[0-9A-F]{8})$', open(os.path.join(
                os.path.dirname(out), p)).read(), re.M)}
    found = []
    for f in funcs:
        if want and f.addr not in want:
            continue
        if not want and f.addr not in held and (f.status != 'U' or f.name):
            continue
        if f.size > 0x1000:
            continue
        try:
            d = analyze(m, f, a.plain, True if f.addr in copies else None)
        except (Unsupported, KeyError, TypeError, ValueError):
            continue
        if f.addr in order and order[f.addr][2]:
            d['fields'] = ordered(d['fields'], order[f.addr][2])
        found.append((f, d))
    if a.scan or not a.write:
        for f, d in found:
            print('0x%X %d size 0x%X fields %d' % (f.addr, f.size, d['size'], len(d['fields'])))
        print('%d functions, %d bytes' % (len(found), sum(f.size for f, _ in found)))
    if a.write:
        for p in sorted(os.listdir(os.path.dirname(out))):
            if re.match(stem + r'_\d+\.cpp$', p):
                os.remove(os.path.join(os.path.dirname(out), p))
        for n in range(0, len(found), PER_FILE):
            with open(out % (n // PER_FILE), 'w', newline='\n') as fh:
                part = found[n:n + PER_FILE]
                fh.write(wrap(source_plain(part) if a.plain else source(part, hot)))
        print('%d functions written' % len(found))


if __name__ == '__main__':
    main()
