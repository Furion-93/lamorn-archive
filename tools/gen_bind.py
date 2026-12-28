"""Write the functions that register script bindings: tables of {name, hash, self, function} on the
stack, each passed to one of the registration functions (REGISTER) with its count.

    .venv\\Scripts\\python tools\\gen_bind.py --scan                 list the U functions it understands
    .venv\\Scripts\\python tools\\gen_bind.py --write [addr|@file ...]
                                        write src/script/BindingsGen_NN.cpp

The original is read straight through (these functions have no branches): constants (mov/movk),
addresses (adrp + add), the two arguments (x0 = the object the bindings call, x1 = the registry) and
every store to the stack. At each call of a REGISTER function, x1 points to the table on the stack
and w2 holds the count; every 0x30-byte entry must be {name, hash, object, function, 0, 0} (see
src/script/ScriptBinding.h). Anything else skips the function. The output keeps the original's calls
in order, each with its own table.
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, load_functions, open_orig  # noqa: E402

import capstone  # noqa: E402

# the registration functions, with their names in src/script/ScriptBinding.h
REGISTER = {
    0x710036A354: 'RegisterConditions',
    0x710036603C: 'RegisterActions',
    0x7100424B40: 'RegisterStates',
    0x71004247EC: 'RegisterSubflows',
}
OUT = os.path.join(ROOT, 'src', 'script', 'BindingsGen_%02d.cpp')
PER_FILE = 300
ENTRY = 0x30
# functions whose tables are all built before the first registration (in the order the original
# starts storing them), then registered
TABLES_FIRST = {0x710059AAF0}
# functions that match with all their tables in the function scope (found with --flat)
FLAT = {
    0x7100424574,
    0x71005FC774,
    0x710070B808,
    0x7100B21430,
    0x7100B21574,
    0x7100BD4790,
    0x7100BD8BB0,
    0x7100BDB848,
    0x7100BE6100,
    0x7100BEE704,
    0x7100BF6B1C,
    0x7100BF72E0,
    0x7100BF7D38,
    0x7100BF83C8,
    0x7100BF8FB8,
    0x7100BF9AD4,
    0x7100BFB354,
    0x7100BFBA00,
    0x7100BFE120,
    0x7100BFFE1C,
    0x7100C017C0,
    0x7100C01CAC,
    0x7100C02270,
    0x7100C02650,
    0x7100C02F08,
    0x7100C03A74,
    0x7100C04100,
    0x7100C05944,
    0x7100C078F8,
    0x7100C095E8,
    0x7100C09F04,
    0x7100C0A3D0,
    0x7100C0B284,
    0x7100C0FC70,
    0x7100C1068C,
    0x7100C10AB8,
    0x7100C116C4,
    0x7100C1288C,
    0x7100C12B10,
    0x7100C14C18,
    0x7100C14FAC,
    0x7100C1582C,
    0x7100C15A34,
    0x7100C16824,
    0x7100C17360,
    0x7100C18420,
    0x7100C1867C,
    0x7100C18C20,
    0x7100C19C44,
    0x7100C1A724,
    0x7100C1ADA8,
    0x7100C1B968,
    0x7100C2237C,
    0x7100C6AA00,
    0x7100C7A130,
    0x7100CD221C,
    0x7100CD2A7C,
    0x7100CD42A0,
    0x7100CD75C0,
    0x7100CD93E0,
    0x7100CDC638,
    0x7100CDCE68,
    0x7100CDD0A4,
    0x7100CDDBDC,
    0x7100CDEDD0,
    0x7100CE1A0C,
    0x7100CE6094,
    0x7100CE64E0,
    0x7100CECDA0,
    0x7100CF287C,
    0x7100CF6A44,
    0x7100CFA3E4,
    0x7100CFAC98,
    0x7100CFBE64,
    0x7100CFFFA8,
    0x7100D00D70,
    0x7100D013BC,
    0x7100D038C4,
    0x7100D05300,
    0x7100D05FCC,
    0x7100D076B4,
    0x7100D0907C,
    0x7100D0C57C,
    0x7100D10FA4,
    0x7100D13AA0,
    0x7100D18AC4,
    0x7100D18CF8,
    0x7100D19C88,
    0x7100D1CCCC,
    0x7100D1D71C,
    0x7100D1F9E8,
    0x7100D202DC,
    0x7100D20EB0,
    0x7100D22798,
    0x7100D25620,
    0x7100D2889C,
    0x7100D296DC,
    0x7100D2B77C,
    0x7100D2D578,
    0x7100D2DC38,
    0x7100F33FAC,
    0x7100F7C714,
    0x7100F92518,
    0x710129C5D0,
    0x71012A2A60,
    0x71012C6FC0,
    0x71012E66CC,
    0x7101317850,
    0x710133A0AC,
    0x7101354DB4,
    0x71013567FC,
}


class Unsupported(Exception):
    pass


def xreg(r):
    return 'x' + r[1:] if r[0] in 'wx' else r


def read_string(m, a):
    o = a - BASE
    e = m.image.find(b'\0', o, o + 512)
    s = bytes(m.image[o:e])
    if e <= o or not all(32 <= c < 127 for c in s):
        raise Unsupported('no string at 0x%X' % a)
    return s.decode()


def imm(ops):
    """The immediate of add/sub xd, xn, #k [, lsl #12]."""
    k = int(ops[2][1:], 0)
    if len(ops) > 3:
        mm = re.match(r'lsl #(\d+)$', ops[3])
        if not mm:
            raise Unsupported('operand %s' % ops[3])
        k <<= int(mm[1])
    return k


def analyze(m, f):
    off = f.addr - BASE
    code = bytes(m.image[off:off + f.size])
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    # register -> ('c', n) | ('a', addr) | ('s', stack offset) | ('arg', n) | ('ld', n, offset): the
    # pointer at that offset of argument n
    val = {'x%d' % i: ('arg', i) for i in range(4)}
    reg_arg = obj_arg = None
    stack = {}  # offset from the entry sp -> (width, value)
    sp = 0
    calls = []
    first = {}  # stack offset -> address of its first store
    order = []  # per table: address of its first store
    guard = None  # (value, the address cbz jumps to): everything runs only if the value isn't null
    tail = False
    for a, _, mn, op in md.disasm_lite(code, f.addr):
        ops = [o.strip() for o in re.split(r',\s*(?![^\[]*\])', op)] if op else []
        if mn == 'ret':
            break
        if guard and a == guard[1]:
            tail = True  # returns value != null: cmp xN, #0; cset w0, ne
        if tail:
            if mn == 'cmp' and val.get(ops[0]) == guard[0] and ops[1] == '#0':
                continue
            if mn == 'cset' and ops == ['w0', 'ne']:
                tail = 'bool'
                continue
        if mn == 'cbz' and not calls and not stack and val.get(ops[0], ('',))[0] == 'ld' and guard is None:
            guard = (val[ops[0]], int(ops[1][1:], 16))
            continue
        if mn == 'ldr' and len(ops) == 2 and ops[0][0] == 'x':
            mm = re.match(r'\[(x\d+)(?:, #(0x[0-9a-f]+|\d+))?\]$', ops[1])
            if mm and val.get(mm[1], ('',))[0] == 'arg':
                val[ops[0]] = ('ld', val[mm[1]][1], int(mm[2] or '0', 0))
                continue
        if mn in ('stp', 'str') and ops[-1].endswith(']!') and ops[-1].startswith('[sp'):
            sp += int(re.search(r'#(-?0x[0-9a-f]+|-?\d+)', ops[-1])[1], 0)
            continue
        saved = ['x%d' % i for i in range(19, 31)]
        if mn in ('stp', 'str') and '[sp' in op and all(r in saved and r not in val for r in ops[:-1]):
            continue  # saving registers in the prologue
        if mn == 'sub' and ops[0] == 'sp' and ops[1] == 'sp':
            sp -= imm(ops)
            continue
        if mn == 'add' and ops[0] == 'sp':
            break  # the epilogue
        if mn == 'mov' and ops[1] == 'sp':
            val[ops[0]] = ('s', sp)
            continue
        if mn == 'add' and len(ops) in (3, 4) and ops[2].startswith('#') and val.get(ops[1], ('',))[0] == 's':
            val[ops[0]] = ('s', val[ops[1]][1] + imm(ops))
            continue
        if mn in ('add', 'sub') and ops[1] in ('sp', 'x29') and ops[2].startswith('#'):
            b = sp if ops[1] == 'sp' else val['x29'][1]
            k = imm(ops)
            val[ops[0]] = ('s', b + k if mn == 'add' else b - k)
            continue
        if mn in ('adrp', 'adr'):
            val[xreg(ops[0])] = ('a', int(ops[1][1:], 16))
            continue
        if mn == 'nop':
            continue
        if mn == 'add' and len(ops) == 3 and ops[2].startswith('#') and val.get(xreg(ops[1]), ('',))[0] == 'a':
            val[xreg(ops[0])] = ('a', val[xreg(ops[1])][1] + imm(ops))
            continue
        if mn == 'mov' and ops[1].startswith('#'):
            val[xreg(ops[0])] = ('c', int(ops[1][1:], 0) & (0xFFFFFFFF if ops[0][0] == 'w' else (1 << 64) - 1))
            continue
        if mn == 'movk':
            mm = re.match(r'#(0x[0-9a-f]+|\d+)(?:, lsl #(\d+))?$', ', '.join(ops[1:]))
            v = val.get(xreg(ops[0]))
            if not v or v[0] != 'c':
                raise Unsupported('movk')
            sh = int(mm[2] or 0)
            val[xreg(ops[0])] = ('c', v[1] & ~(0xFFFF << sh) | (int(mm[1], 0) << sh))
            continue
        if mn == 'mov' and len(ops) == 2:
            s = ops[1]
            if s in ('xzr', 'wzr'):
                val[xreg(ops[0])] = ('c', 0)
            elif xreg(s) in val:
                val[xreg(ops[0])] = val[xreg(s)]
            else:
                raise Unsupported('mov %s' % op)
            continue
        if mn in ('str', 'stp', 'stur'):
            mm = re.match(r'(.*), \[(sp|x29)(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$', op)
            if not mm:
                raise Unsupported('store %s @%X' % (op, a))
            regs = [r.strip() for r in mm[1].split(',')]
            o = (sp if mm[2] == 'sp' else val['x29'][1]) + (int(mm[3], 0) if mm[3] else 0)
            w = 4 if regs[0][0] == 'w' else 8
            for k, r in enumerate(regs):
                v = ('c', 0) if r in ('xzr', 'wzr') else val.get(xreg(r))
                if v is None:
                    raise Unsupported('unknown value %s @%X' % (r, a))
                stack[o + k * w] = (w, v)
                first.setdefault(o + k * w, a)
            continue
        if mn == 'bl':
            t = int(op[1:], 16)
            if t not in REGISTER:
                # another function called with the arguments, e.g. the base class's registration
                args = []
                for r in ('x0', 'x1', 'x2', 'x3'):
                    v = val.get(r, ('',))
                    if v[0] == 'arg':
                        args.append(v[1])
                    elif v[0] == 'ld':
                        args.append(v[1:])
                    else:
                        break
                if not args:
                    raise Unsupported('call 0x%X' % t)
                calls.append((t, None, args))
                for r in ['x%d' % i for i in range(18)]:
                    val.pop(r, None)
                continue
            if val.get('x0', ('',))[0] != 'arg' or val.get('x1', ('',))[0] != 's' or \
                    val.get('x2', ('',))[0] != 'c' or reg_arg not in (None, val['x0'][1]):
                raise Unsupported('call arguments @%X' % a)
            reg_arg = val['x0'][1]
            base, n = val['x1'][1], val['x2'][1]
            entries = []
            for i in range(n):
                e = base + i * ENTRY
                name, h, obj, fn, z1, z2 = (stack.get(e + d) for d in (0, 8, 0x10, 0x18, 0x20, 0x28))
                if not name or name[1] not in (('c', 0),) and name[1][0] != 'a' or not h or h[1][0] != 'c' or h[0] != 4 \
                        or not obj or obj[0] != 8 or obj[1][0] != 'arg' or obj_arg not in (None, obj[1][1]) \
                        or not fn or fn[0] != 8 or fn[1][0] not in ('a', 'c') \
                        or not z1 or z1[0] != 8 or z1[1][0] != 'c' or z2 != (8, ('c', 0)) \
                        or (fn[1][0] == 'a') != (z1[1][1] == 0):
                    # fn and unk20 are a pointer to member function: {address, 0} or, for a virtual
                    # one, {vtable offset, 1}
                    raise Unsupported('entry %d of the call @%X' % (i, a))
                obj_arg = obj[1][1]
                entries.append((read_string(m, name[1][1]) if name[1][0] == 'a' else None, h[1][1],
                                fn[1][1] if fn[1][0] == 'a' else -fn[1][1] - 1))
            calls.append((t, entries, None))
            order.append(min(first[base + i * ENTRY + d] for i in range(n) for d in range(0, ENTRY, 8)))
            for r in ('x0', 'x1', 'x2', 'x3', 'x4', 'x5', 'x6', 'x7', 'x8', 'x9', 'x10', 'x11', 'x12',
                      'x13', 'x14', 'x15', 'x16', 'x17'):
                val.pop(r, None)
            continue
        if mn in ('ldp', 'ldr') and '[sp' in op:
            continue
        raise Unsupported('%s %s @%X' % (mn, op, a))
    if not any(c[1] is not None for c in calls):
        raise Unsupported('no tables')
    if guard and tail != 'bool':
        raise Unsupported('guard without its return')
    return {'calls': calls, 'reg': reg_arg, 'obj': obj_arg, 'order': order, 'guard': guard and guard[0],
            'n': max(reg_arg, obj_arg) + 1}


def arg_index(x):
    return x if isinstance(x, int) else x[0]


def arg_text(names, x):
    """An argument of a plain call: a parameter, or the pointer at an offset of one."""
    if isinstance(x, int):
        return names[x]
    return '*(void**)((char*)%s + 0x%X)' % (names[x[0]], x[1]) if x[1] else '*(void**)%s' % names[x[0]]


def fn_name(by, a):
    f = by.get(a)
    return (f.name if f and f.name else 'Fn_%X' % a)


def bound_names(items):
    """Names for the bound functions: the script's name for a function (the first one when it has several),
    with the address behind it when two functions share the name."""
    names, users = {}, {}
    for _, d in items:
        for _, entries, _ in d['calls']:
            for name, _, fn in entries or ():
                if fn >= 0 and name and fn not in names:
                    names[fn] = re.sub(r'\W', '_', name)
                    users.setdefault(names[fn], set()).add(fn)
    return {fn: n if len(users[n]) == 1 else '%s_%X' % (n, fn) for fn, n in names.items()}


def source(items, by, flat=()):
    decls, seen, body = [], set(), []
    bound, bound_decls = bound_names(items), []
    # parameter counts: a plain call passes on as many arguments as its callee takes (all that are
    # still in x0..x3 when the callee is not in this file)
    nparams = {f.addr: d['n'] for f, d in items}
    while True:
        new = {f.addr: max([d['n']] + [i + 1 for t, e, args in d['calls'] if e is None
                                       for i in map(arg_index, args[:nparams.get(t, len(args))])])
               for f, d in items}
        if new == nparams:
            break
        nparams = new
    seen |= set(nparams)  # declared below
    called = {t for f, d in items for t, e, args in d['calls'] if e is None}
    for f, d in items:
        lines = []
        n = nparams[f.addr]
        names = ['a%d' % i for i in range(n)]
        names[d['reg']], names[d['obj']] = 'registry', 'self'
        params = ', '.join('void* ' + x for x in names)
        early = f.addr in TABLES_FIRST
        lim = 96 if d['guard'] else 100  # guarded bodies get indented once more
        tables, post, ti = [], [], 0
        for t, entries, args in d['calls']:
            if entries is None:
                if early and tables:
                    raise Unsupported('call after a table')
                k = nparams.get(t, len(args))
                if len(args) < k:
                    raise Unsupported('call with fewer arguments')
                if t not in seen:
                    seen.add(t)
                    decls.append((t, 'void RegisterBindings_%X(%s) __asm__("%s");' % (
                        t, ', '.join(['void*'] * k), fn_name(by, t))))
                lines.append('    RegisterBindings_%X(%s);' % (t, ', '.join(arg_text(names, i) for i in args[:k])))
                continue
            for a in [e[2] for e in entries if e[2] >= 0]:
                if a not in seen:
                    seen.add(a)
                    bound.setdefault(a, 'Unnamed_%X' % a)
                    line = 'void %s() __asm__("%s");' % (bound[a], fn_name(by, a))
                    bound_decls.append((a, line if len(line) <= 120 else line.replace(' __asm__', '\n    __asm__')))
            k = len([x for x in lines if x.endswith('[] = {')])
            if early:
                # this table's lines go to tables, its registration to post
                tables.append((d['order'][ti], []))
                ti += 1
                out, lines = lines, tables[-1][1]
                k = len(tables) - 1
            # flat: every table in the function's scope (no stack slot shared between them)
            ind = '    ' if f.addr in flat or early else '        '
            var = 'bindings%d' % k if f.addr in flat or early else 'bindings'
            if f.addr not in flat and not early:
                lines.append('    {')
            lines.append('%sconst ScriptBinding %s[] = {' % (ind, var))
            for name, h, fn in entries:
                e = ind + '    '
                name = '"%s"' % name if name is not None else 'nullptr'
                # a virtual function: its vtable offset, then 1
                fv = '&' + bound[fn] if fn >= 0 else '(BoundFunction)0x%X, 1' % (-fn - 1)
                line = '%s{%s, 0x%08X, self, %s},' % (e, name, h, fv)
                if len(line) > lim:
                    line = '%s{%s, 0x%08X, self,\n%s %s},' % (e, name, h, e, fv)
                lines.append(line)
            lines.append(ind + '};')
            if early:
                post.append('%s%s(registry, %s, %d);' % (ind, REGISTER[t], var, len(entries)))
                lines = out
                continue
            lines.append('%s%s(registry, %s, %d);' % (ind, REGISTER[t], var, len(entries)))
            if f.addr not in flat:
                lines.append('    }')
        for _, tl in sorted(tables):
            lines += tl
        lines += post
        name = f.name or 'Fn_%X' % f.addr
        # called by another function of this file: keep it a call like in the original
        attr = '[[gnu::noinline]] ' if f.addr in called else ''
        ret = 'void'
        if d['guard']:
            # registers only when the pointer is set, and says whether it was
            ret = 'bool'
            lines = (['    void* p = %s;' % arg_text(names, d['guard'][1:]), '    if (p != nullptr) {'] +
                     ['    ' + x if x else x for x in '\n'.join(lines).split('\n')] +
                     ['    }', '    return p != nullptr;'])
        decls.append((f.addr, '%s%s RegisterBindings_%X(%s) __asm__("%s");' % (attr, ret, f.addr, params, name)))
        body.append('// 0x%X\n%s RegisterBindings_%X(%s) {\n%s\n}\n' % (f.addr, ret, f.addr, params, '\n'.join(lines)))
    return ('// Generated by tools/gen_bind.py (src/script/ScriptBinding.h). Do not edit: rerun the tool.\n'
            '// The names of the bound functions are the ones the scripts use for them. An address behind a name keeps two\n'
            '// functions with the same script name apart; Unnamed_... have no name in the table, only its hash.\n'
            '#include "script/ScriptBinding.h"\n\n' +
            '\n'.join(d for _, d in sorted(decls)) + '\n\n// the bound functions\n' +
            '\n'.join(d for _, d in sorted(bound_decls)) + '\n\n' + '\n'.join(body))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('items', nargs='*', help='addresses, or @file with one address per line')
    ap.add_argument('--scan', action='store_true')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--flat', help='file with the addresses whose tables all live in the function scope')
    ap.add_argument('--why', action='store_true', help='print why the given functions are skipped')
    a = ap.parse_args()
    m = open_orig()
    funcs = load_functions()
    by = {f.addr: f for f in funcs}
    want = set()
    for it in a.items:
        if it.startswith('@'):
            want |= {int(x.split()[0], 16) for x in open(it[1:]) if x.strip()}
        else:
            want.add(int(it, 16))
    flat = {int(x.split()[0], 16) for x in open(a.flat) if x.strip()} if a.flat else FLAT
    held = set()
    for p in os.listdir(os.path.dirname(OUT)):
        if re.match(r'BindingsGen_\d+\.cpp$', p):
            held |= {int(x, 16) for x in re.findall(r'^// (0x71[0-9A-F]{8})$',
                                                     open(os.path.join(os.path.dirname(OUT), p)).read(), re.M)}
    found = []
    for f in funcs:
        if want and f.addr not in want:
            continue
        if not want and f.addr not in held and (f.status != 'U' or f.name):
            continue
        if f.size > 0x4000:
            continue
        try:
            found.append((f, analyze(m, f)))
        except (Unsupported, KeyError, TypeError, ValueError, IndexError) as e:
            if a.why:
                print('skip 0x%X: %s' % (f.addr, e))
    if a.scan or not a.write:
        for f, d in found:
            print('0x%X %d calls %d entries %d' % (f.addr, f.size, len(d['calls']),
                                                   sum(len(c[1] or ()) for c in d['calls'])))
        print('%d functions, %d bytes' % (len(found), sum(f.size for f, _ in found)))
    if a.write:
        for p in sorted(os.listdir(os.path.dirname(OUT))):
            if re.match(r'BindingsGen_\d+\.cpp$', p):
                os.remove(os.path.join(os.path.dirname(OUT), p))
        for n in range(0, len(found), PER_FILE):
            with open(OUT % (n // PER_FILE), 'w', newline='\n') as fh:
                fh.write(source(found[n:n + PER_FILE], by, flat))
        print('%d functions written' % len(found))


if __name__ == '__main__':
    main()
