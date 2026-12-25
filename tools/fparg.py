r"""Find decompiled functions that need a float argument in the original, which their definition in src/ does not declare.

    .venv\Scripts\python tools\fparg.py            list: address, status, name, registers needed, declared, why
    .venv\Scripts\python tools\fparg.py --write    config/x86_float_args.txt for port/tools/x86_ir.py: the listed
                                                 functions and the calls that hand their float arguments on

On AArch64 a float argument stays in s0 when a function only hands it on, so a lifted definition without it still
compiles to the original's bytes. Anywhere else (the x86 port, the hybrid build at another -O level) the argument
is lost. The registers a function needs come from the original: backward liveness of v0-v7 over its code, with the
needs of the functions it calls directly, until nothing changes. What a call through a pointer reads is not known: where
one leaves the function's own first float arguments in their registers and the source passes fewer, the table says `*=n`
and x86_ir.py hands them on. A function that declares none counts too when a direct caller writes s0.. for it and does
not read them itself (Fn_7100257944: the time step of the bike's movement).

"skips s0" lines are for functions that nothing calls directly and that call through a pointer: the compiler took s1 for its
first value while s0 was still untouched, so s0 held an argument (Fn_71009AC9C4: the debris and sparks of a broken container
stood still, their time step was 0). Not in the table: declare the argument in src/ and hand it on, or add the function to
SKIPS_ALONE when the callees do not read it.
"""
import glob
import os
import re
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone  # noqa: E402

from common import BASE, ROOT, load_functions, open_orig  # noqa: E402

REG = re.compile(r'\b[sdqbh]([0-7])\b|\bv([0-7])\.')
KEEP = {'fmla', 'fmls', 'ins', 'bsl', 'bit', 'bif', 'fmlal', 'mla', 'mls', 'sri', 'sli', 'fcmla', 'tbx'}


def mask(text):
    r = 0
    for m in REG.finditer(text):
        r |= 1 << int(m[1] or m[2])
    return r


def code(md, data, addr):
    """[(reads, writes, callee, successors)] of one function; callee None, an address or 0 (a pointer)."""
    ins = list(md.disasm_lite(data, addr))
    idx = {i[0]: k for k, i in enumerate(ins)}
    out, targets, tables, after = [], set(), [], []
    for k, (a, _, mn, ops) in enumerate(ins):
        nxt = (k + 1,) if k + 1 < len(ins) else ()
        rd = wr = 0
        callee = None
        if mn == 'bl':
            callee = int(ops[1:], 16)
        elif mn == 'blr':
            callee = 0
        elif mn == 'ret':
            nxt = ()
            after.append(k + 1)
        elif mn == 'br':
            tables.append(k)
            after.append(k + 1)
            nxt = ()
        elif mn == 'b' or mn.startswith('b.') or mn in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            t = int(ops.rsplit('#', 1)[1], 16)
            if mn == 'b':
                nxt = ()
                after.append(k + 1)
            if t in idx:
                nxt += (idx[t],)
                targets.add(idx[t])
            elif mn == 'b':
                callee = t
        elif 'v' in ops or 's' in ops or 'd' in ops or 'q' in ops or 'b' in ops or 'h' in ops:
            m = mask(ops)
            if m:
                parts = ops.split(',')
                if mn.startswith(('st', 'fcmp', 'fccmp')):
                    rd = m
                elif mn.startswith(('ldp', 'ldnp')):
                    wr = mask(','.join(parts[:2]))
                elif mn.startswith('ld'):
                    wr = mask(ops.split('[')[0] if '{' not in ops else ops.split('}')[0])
                    if '}[' in ops:
                        rd = wr
                else:
                    wr = mask(parts[0])
                    rd = mask(','.join(parts[1:]))
                    if mn in KEEP or mn.endswith('2') and mn != 'dup' or '[' in parts[0]:
                        rd |= wr
                    if mn in ('eor', 'movi') and len(parts) == 3 and parts[1].strip() == parts[2].strip():
                        rd = 0
        out.append((rd, wr, callee, nxt))
    cases = tuple(k for k in after if k < len(ins) and k not in targets)
    for k in tables:
        out[k] = (0, 0, None, cases)
    return out


def live_in(ins, needs):
    live = [0] * len(ins)
    changed = True
    while changed:
        changed = False
        for k in range(len(ins) - 1, -1, -1):
            rd, wr, callee, nxt = ins[k]
            o = 0
            for n in nxt:
                o |= live[n]
            v = needs.get(callee, 0) if callee is not None else (o & ~wr) | rd
            if v != live[k]:
                live[k] = v
                changed = True
    return live[0] if live else 0


def untouched(ins):
    """per instruction the registers that still hold the function's own arguments on every path to it"""
    have = [0xFF] + [None] * (len(ins) - 1)
    todo = [0]
    while todo:
        k = todo.pop()
        _rd, wr, callee, nxt = ins[k]
        v = 0 if callee is not None else have[k] & ~wr
        for n in nxt:
            h = v if have[n] is None else have[n] & v
            if h != have[n]:
                have[n] = h
                todo.append(n)
    return have


def written(ins):
    """[(callee, n)]: direct calls with s0..s(n-1) written right before them, by code that does not read them again"""
    joins = {n for k, i in enumerate(ins) for n in i[3] if n != k + 1}
    for k, (_rd, _wr, callee, _nxt) in enumerate(ins):
        if not callee:
            continue
        seen = args = 0
        for j in range(k - 1, -1, -1):
            rd, wr, c, nxt = ins[j]
            if c is not None or j + 1 not in nxt or j + 1 in joins:
                break
            args |= wr & ~seen
            seen |= wr | rd
        n = next(x for x in range(9) if not args >> x & 1)
        if n:
            yield callee, n


def kept(ins):
    """how many of the first float registers still hold the function's own arguments at one of its calls through a pointer"""
    have = untouched(ins)
    return max((next(j for j in range(9) if not have[k] >> j & 1) for k, i in enumerate(ins)
                if i[2] == 0 and have[k] is not None), default=0)


# functions that skip s0 but only call vfunc +0x10 (the type's hash) through a pointer
SKIPS_ALONE = {0x710001BBEC, 0x71001A5048, 0x7100FA60CC}


def skipped(ins):
    """how many of the first float registers reach a call through a pointer on some path after the function wrote a higher
    register for the first time, with all below it untouched"""
    have, best = untouched(ins), 0
    for k, (_rd, wr, callee, nxt) in enumerate(ins):
        if callee is not None or not wr or have[k] is None:
            continue
        below = (wr & -wr) - 1
        if not below or have[k] & below != below:
            continue
        todo, seen = [(n, below) for n in nxt], set()
        while todo:
            n, held = todo.pop()
            if not held or (n, held) in seen:
                continue
            seen.add((n, held))
            _r, w, c, after = ins[n]
            if c == 0:
                best = max(best, next(j for j in range(9) if not held >> j & 1))
            elif c is None:
                todo += [(x, held & ~w) for x in after]
    return best


DEF = re.compile(r'^// 0x(71[0-9A-Fa-f]{8})\b[^\n]*\n(.*?)(?=^// 0x71[0-9A-Fa-f]{8}\b|\Z)', re.M | re.S)
HEAD = re.compile(r'^(?!//|\s|[})#])[^\n;{]*?[\w:~>]+\(([^;{]*)\)[^;{()]*\{', re.M)
INTS = re.compile(r'^(?:const |volatile |struct |enum |unsigned |signed )*'
                  r'(?:[us](?:8|16|32|64)|u?int\d*(?:_t)?|bool|char|short|long|size_t|uintptr_t|void|\.\.\.)\b')


def declared(params):
    """float registers the parameter list takes; None when a type passed by value is not known."""
    n, depth, cur, parts = 0, 0, '', []
    for c in params:
        depth += (c in '(<[') - (c in ')>]')
        if c == ',' and not depth:
            parts.append(cur)
            cur = ''
        else:
            cur += c
    for p in parts + [cur]:
        p = p.strip()
        if not p or '*' in p or '&' in p or INTS.match(p):
            continue
        if re.match(r'^(?:const )?(?:f32|f64|float|double|v4f|float32x\d_t|float64x\d_t|float32x4_t)\b', p):
            n += 1
        else:
            return None
    return n


def analyse():
    """{address: (function, needed registers, registers read by the function itself)}"""
    funcs = load_functions()
    image = bytes(open_orig().image)
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    body, callers = {}, defaultdict(set)
    for f in funcs:
        if not f.size:
            continue
        ins = code(md, image[f.addr - BASE:f.addr - BASE + f.size], f.addr)
        body[f.addr] = ins
        for i in ins:
            if i[2]:
                callers[i[2]].add(f.addr)
    own = {a: live_in(ins, {}) for a, ins in body.items()}
    given = defaultdict(int)
    for ins in body.values():
        for c, n in written(ins):
            given[c] = max(given[c], n)
    for a, n in given.items():
        if a in body:
            own[a] |= (1 << min(n, kept(body[a]))) - 1
    needs = {a: v for a, v in own.items() if v}
    todo = set().union(*(callers[a] for a in needs))
    while todo:
        a = todo.pop()
        if a not in body:
            continue
        v = live_in(body[a], needs) | own[a]
        if v != needs.get(a, 0):
            needs[a] = v
            todo |= callers[a]
    return {f.addr: (f, needs.get(f.addr, 0), own.get(f.addr, 0)) for f in funcs}, body


def edges(info, body, a):
    """[(callee, n)]: calls of a that need float registers 0..n-1 and find its own arguments in all of them"""
    have, res = untouched(body[a]), {}
    for k, (_rd, _wr, callee, _nxt) in enumerate(body[a]):
        n = info[callee][1].bit_length() if callee in info else 0
        if n and have[k] is not None:
            res[callee] = min(res.get(callee, n), n if have[k] & ((1 << n) - 1) == (1 << n) - 1 else 0)
    return [(info[c][0].name, n) for c, n in sorted(res.items()) if n]


POINTER = re.compile(r'\(\*\)\(([^()]*)\)')


def pointers(body, a, n, text):
    """how many of the n known float arguments of a some call through a pointer hands on (from s0) and the source may
    not pass"""
    given = [declared(m[1]) for m in POINTER.finditer(text)]
    if not n or given and None not in given and min(given) >= n:
        return 0
    return min(kept(body[a]), n)


TABLE = os.path.join(ROOT, 'config', 'x86_float_args.txt')
HEADER = """# Functions that hand float arguments on (s0..) without declaring them in src/. Written by
# tools/fparg.py --write from the original's code, read by port/tools/x86_ir.py.
# function, registers it needs, then callee=registers for the calls that get the function's own arguments; *: calls through
# a pointer
"""


def main():
    info, body = analyse()
    total = unknown = 0
    table, files, lack, through = {}, {}, set(), set()
    for p in sorted(glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True)):
        text = open(p, encoding='utf-8', errors='replace').read()
        for b in DEF.finditer(text):
            a = int(b[1], 16)
            if a not in info:
                continue
            f, need, own = info[a]
            h = HEAD.search(b[2])
            if not h:
                continue
            n = declared(h[1])
            count = need.bit_length()
            s = skipped(body[a]) if n == 0 and not need and a in body and body[a] and a not in SKIPS_ALONE else 0
            if s:
                print('0x%X %s %-40s skips s0%s %s' % (a, f.status, f.name, '..s%d' % (s - 1) if s > 1 else '',
                                                       os.path.relpath(p, ROOT).replace('\\', '/')))
            v = pointers(body, a, n if n is None else max(n, count), b[2]) if a in body else 0
            if v:
                through.add(f.name)
            elif not need:
                continue
            table[f.name] = (max(count, v), edges(info, body, a) + ([('*', v)] if v else []))
            files[f.name] = os.path.relpath(p, ROOT).replace('\\', '/')
            if n is None or n < count:
                lack.add(f.name)
            if n is None:
                unknown += 1
            elif n < count:
                total += 1
                print('0x%X %s %-40s needs %d declares %d %s %s' % (
                    a, f.status, f.name, count, n, 'reads' if own.bit_length() > n else 'hands on',
                    os.path.relpath(p, ROOT).replace('\\', '/')))
    print('%d functions, %d with types this tool does not judge' % (total, unknown))

    if '--write' in sys.argv[1:]:
        # also the callers that declare their own floats but were lifted with such a function's short argument list
        lines = {' '.join([f, str(n)] + ['%s=%d' % x for x in e]) for f, (n, e) in table.items()
                 if e and (f in lack or f in through or any(c in lack for c, _n in e))}
        with open(TABLE, 'w', encoding='utf-8', newline='\n') as f:
            f.write(HEADER + ''.join(l + '\n' for l in sorted(lines)))
        print('%d functions in %s' % (len(lines), os.path.relpath(TABLE, ROOT)))
        print('files: ' + ' '.join(sorted({files[l.split()[0]] for l in lines})))


if __name__ == '__main__':
    main()
