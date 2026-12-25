r"""Find decompiled functions that hand an integer argument on which their definition in src/ does not declare.

    .venv\Scripts\python tools\intarg.py            list: address, status, name, registers needed, declared, why
    .venv\Scripts\python tools\intarg.py --write    config/x86_int_args.txt for port/tools/x86_ir.py: the listed
                                                  functions and the calls that hand their arguments on

The same as tools/fparg.py, for x0-x7: `cmp w3, w4; mov w4, #1; b Fn_7100577BF4` leaves x5 alone, so a lifted
definition with five arguments compiles to the original's bytes although the function behind it reads x5.
On x86 the compiler uses that register for something else. The same goes for a function that declares its arguments but
calls another one with fewer than that one reads (`Fn_71000AD070()` in Fn_71000AD010).

What a call through a pointer reads is not known. So where one leaves an own argument of the function in its register and
the source passes fewer, the table says `*=mask`: x86_ir.py hands them on, too many do no harm. (GetFF5760 called
CharacterRenderer::TickInput(ctx, dt) with dt only: on x86 ctx was a stray register, a crash now and then.)

The same register may not be declared at all: Fn_710071A360(self, a1, a2) leaves x3, a list its caller made, for the
virtual function it calls (InitD09F00 wrote to address 2, crash when Psy-Bots attack). hidden() finds these: a direct
caller sets the register and never reads it, which no compiler does unless it is an argument. A function that is only
reached through pointers has no such witness; there the registers right after the declared ones go on.
"""
import glob
import os
import re
import sys
from collections import defaultdict
from multiprocessing import Pool

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone  # noqa: E402

from common import BASE, ROOT, load_functions, open_orig  # noqa: E402
from fparg import DEF, HEAD, live_in, untouched  # noqa: E402

REG = re.compile(r'\b[wx]([0-7])\b')
BASE_REG = re.compile(r'\[x([0-7])(?:\]|[^\]]*\]!)')
READS = ('st', 'cmp', 'cmn', 'ccmp', 'ccmn', 'tst', 'prfm', 'msr', 'dc', 'ic', 'fcmp', 'fccmp')
BRANCHES = {}       # {address: indices of `br`}: tail calls through a pointer (or jump tables)
KEEP = {'movk', 'bfi', 'bfxil', 'bfc', 'bfm'}


def mask(text):
    r = 0
    for m in REG.finditer(text):
        r |= 1 << int(m[1])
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
            else:
                rd = mask(ops)
            if t in idx:
                nxt += (idx[t],)
                targets.add(idx[t])
            elif mn == 'b':
                callee = t
        elif 'x' in ops or 'w' in ops:
            m = mask(ops)
            if m:
                parts = ops.split(',')
                if mn.startswith(('stxr', 'stlxr', 'stxp', 'stlxp')):
                    wr, rd = mask(parts[0]), mask(','.join(parts[1:]))
                elif mn.startswith(READS):
                    rd = m
                else:
                    n = 2 if mn.startswith(('ldp', 'ldnp', 'ldxp', 'ldaxp')) else 1
                    wr, rd = mask(','.join(parts[:n])) if '[' not in parts[0] else 0, mask(','.join(parts[n:]))
                    if mn in KEEP:
                        rd |= wr
                b = BASE_REG.search(ops)
                if b and (ops.endswith('!') or not ops.endswith(']')):      # pre / post index
                    wr |= 1 << int(b[1])
        out.append((rd, wr, callee, nxt))
    cases = tuple(k for k in after if k < len(ins) and k not in targets)
    BRANCHES[addr] = tables
    for k in tables:
        out[k] = (mask(ins[k][3]), 0, None, cases)
    return out


INT = re.compile(r'^(?:const |volatile |struct |enum |unsigned |signed )*'
                 r'(?:[us](?:8|16|32|64)|u?int\d*(?:_t)?|bool|char|short|long|size_t|uintptr_t)\b')
FLOAT = re.compile(r'^(?:const )?(?:f32|f64|float|double|v4f|float32x\d_t|float64x\d_t|float32x4_t)\b')


def declared(params):
    """integer registers the parameter list takes; None when a type passed by value is not known."""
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
        if not p or p == 'void':
            continue
        if p == '...':
            return None
        if '*' in p or '&' in p or INT.match(p):
            n += 1
        elif not FLOAT.match(p):
            return None
    return n


def analyse():
    """{address: (function, needed registers, registers read by the function itself)}, {address: code}"""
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
    needs = propagate(body, callers, {a: v for a, v in own.items() if v}, {})
    return {f.addr: (f, needs.get(f.addr, 0), own.get(f.addr, 0)) for f in funcs}, body


def propagate(body, callers, needs, extra):
    """{address: registers a function and what it calls directly need}; extra: those for calls through a pointer"""
    for a, v in extra.items():
        needs[a] = needs.get(a, 0) | v
    todo = set().union(*(callers[a] for a in (extra or needs)))
    while todo:
        a = todo.pop()
        if a not in body:
            continue
        v = live_in(body[a], needs) | extra.get(a, 0)
        if v != needs.get(a, 0):
            needs[a] = v
            todo |= callers[a]
    return needs


def given(ins, k):
    """registers set right before call k, without a branch between, and not read since: arguments of that call"""
    v = done = read = 0
    j = k - 1
    while j >= 0 and ins[j][2] is None and ins[j][3] == (j + 1,):
        rd, wr = ins[j][:2]
        v |= wr & ~read & ~done
        done |= wr
        read |= rd
        j -= 1
    return v


def to_pointers(body, a):
    """registers that still hold a's own arguments at some call through a pointer"""
    have, v = untouched(body[a]), 0
    tails = [k for k in BRANCHES.get(a, ()) if not body[a][k][3]]
    for k in [k for k, i in enumerate(body[a]) if i[2] == 0] + tails:
        if have[k] is not None:
            v |= have[k]
    return v


def hidden(body, decl):
    """({address: undeclared registers handed to a call through a pointer, seen set by a direct caller},
    {the same for functions without a direct caller: x<declared> .. x5 as far as they are untouched}, callers)"""
    seen, callers = defaultdict(int), defaultdict(set)
    for a, ins in body.items():
        for k, i in enumerate(ins):
            if i[2]:
                seen[i[2]] |= given(ins, k)
                callers[i[2]].add(a)
    sure, perhaps = {}, {}
    for a, n in decl.items():
        if n > 7 or a not in body or (callers[a] and not seen[a] >> n):
            continue
        v = to_pointers(body, a) >> n << n
        if callers[a]:
            if v & seen[a]:
                sure[a] = v & seen[a]
        else:
            m = 0
            while n < 6 and v >> n & 1:
                m |= 1 << n
                n += 1
            if m:
                perhaps[a] = m
    return sure, perhaps, callers


def edges(info, body, a):
    """{callee: registers}: the arguments of calls of a that are its own ones, untouched at every such call"""
    have, res = untouched(body[a]), {}
    for k, (_rd, _wr, callee, _nxt) in enumerate(body[a]):
        if callee in info and info[callee][1] and have[k] is not None:
            res[callee] = res.get(callee, 0xFF) & have[k] & info[callee][1]
    return {c: v for c, v in res.items() if v}


DECL = re.compile(r'^[^\n(=]*?\b(\w+)\(([^;{]*?)\)(?:\s*noexcept)?\s*__asm__\("([^"]+)"\)', re.M)
MARK = re.compile(r'^// (0x71[0-9A-F]{8})\b', re.M)
CAST = re.compile(r'\(\([^()]*\(\*\)\(([^()]*)\)\)\s*&?(\w+)\)\(')

DECLARES = re.compile(r'[^;{}]*?\)\s*(?:const\s*)?(?:noexcept\s*)?__asm__\b')


def source_few(path):
    """[(address, callee symbol, integer registers passed, line)]; members and types by value are not judged"""
    with open(path, encoding='utf-8', errors='replace') as h:
        text = h.read()
    decls, labels = {}, {}
    for m in DECL.finditer(text):
        labels[m[1]] = m[3]
        member = m[0][:1].isspace()
        n = declared(m[2])
        if n is not None and not m[0].lstrip().startswith(m[1] + '('):      # not a constructor
            decls[m[1]] = (m[3], n + member)
    heads = list(MARK.finditer(text))
    out = []
    for i, h in enumerate(heads):
        end = heads[i + 1].start() if i + 1 < len(heads) else len(text)
        brace = text.find('{', h.end(), end)
        if brace < 0:
            continue
        for m in re.finditer(r'(?<![&\w])(\w+)\(', text[brace:end]):
            if m[1] in decls and not DECLARES.match(text, brace + m.end()):
                out.append((int(h[1], 16), *decls[m[1]], text.count('\n', 0, brace + m.start()) + 1))
        for m in CAST.finditer(text, brace, end):
            n = declared(m[1])
            if n is not None and m[2] in labels:
                out.append((int(h[1], 16), labels[m[2]], n, text.count('\n', 0, m.start()) + 1))
    return [o + (path,) for o in out]


def calls_job(files):
    return [c for f in files for c in source_few(f)]


def calls_passing(info):
    """{(function, callee): (fewest integer registers passed, line, path, {symbols src/ calls it by}, [registers passed
    per call])} of all calls in src/ with known types"""
    addrs = {f.name: a for a, (f, _n, _o) in info.items() if f.name}
    files = glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True)
    out, names, each = {}, defaultdict(set), defaultdict(list)
    with Pool() as pool:
        for part in pool.imap_unordered(calls_job, [files[i::64] for i in range(64)]):
            for addr, sym, n, line, path in part:
                m = re.match(r'[Ff]n_(71[0-9A-F]{8})$', sym)
                t = int(m[1], 16) if m else addrs.get(sym)
                if addr in info and t in info:
                    new = (n, line, os.path.relpath(path, ROOT).replace('\\', '/'))
                    out[addr, t] = min(new, out.get((addr, t), new))
                    names[addr, t].add(sym)
                    each[addr, t].append(n)
    return {k: v + (names[k], each[k]) for k, v in out.items()}


TABLE = os.path.join(ROOT, 'config', 'x86_int_args.txt')
HEADER = """# Functions that hand integer arguments on (x0..) without declaring them in src/. Written by
# tools/intarg.py --write from the original's code, read by port/tools/x86_ir.py.
# function, registers it needs, then callee=mask of the registers that still hold the function's own arguments; *: calls
# through a pointer
"""


POINTER = re.compile(r'\(\*\)\(([^()]*)\)')


def pointers(body, a, n, text):
    """registers of a itself (x1 .. x<n-1>) that some call through a pointer hands on and that the source may not pass"""
    given = [declared(m[1]) for m in POINTER.finditer(text)]
    if given and None not in given and min(given) >= n:
        return 0
    return to_pointers(body, a) & ((1 << n) - 1) & ~1


def some_edge(info, body, a, c, full):
    """registers of a itself that all calls of c but `full` (those the source passes everything to) hand on; 0: none"""
    have = untouched(body[a])
    masks = sorted((h & info[c][1]).bit_count() << 8 | h & info[c][1] for (_r, _w, callee, _n), h in zip(body[a], have)
                   if callee == c and h is not None)[full:]
    v = 0xFF if full and masks else 0
    for m in masks:
        v &= m
    return v


def definitions(info):
    """[(address, text of the definition, declared integer registers or None, path)] in src/"""
    out = []
    for p in sorted(glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True)):
        text = open(p, encoding='utf-8', errors='replace').read()
        rel = os.path.relpath(p, ROOT).replace('\\', '/')
        for b in DEF.finditer(text):
            a = int(b[1], 16)
            h = HEAD.search(b[2]) if a in info else None
            if not h:
                continue
            n = declared(h[1])
            if n is not None and (info[a][0].name.startswith('_ZN') or
                                  re.search(r'\w::~?\w+\($', h[0][:h.start(1) - h.start(0)])):
                n += 1      # this (a static member function counts one too many: not reported)
            out.append((a, b[2], n, rel))
    return out


def main():
    info, body = analyse()
    defs = definitions(info)
    sure, perhaps, callers = hidden(body, {a: n for a, _t, n, _p in defs if n is not None})
    needs = propagate(body, callers, {a: i[1] for a, i in info.items() if i[1]}, sure)
    info = {a: (f, needs.get(a, 0), own) for a, (f, _n, own) in info.items()}
    lines, unknown, through = {}, 0, 0
    passed = calls_passing(info)
    short = defaultdict(dict)       # a call whose declaration drops an argument the function itself has
    for (a, c), (n, _line, path, _names, each) in passed.items():
        need = info[c][1]
        if need >> n and need != 0xFF:
            v = edges(info, body, a).get(c, 0)
            if not v >> n:
                v = some_edge(info, body, a, c, sum(not need >> k for k in each))
            if v >> n:
                short[a][c] = v
                lines[info[a][0].name] = (a, max(info[a][1].bit_length(), v.bit_length()), path)
    for a, text, n, rel in defs:
        f, need, own = info[a]
        if n is None:
            unknown += 1
            continue
        count = need.bit_length()
        v = pointers(body, a, min(n, 8), text) if n > 1 else 0
        if v:
            through += 1
        extra = sure.get(a, 0) | perhaps.get(a, 0)
        if v | extra:
            short[a]['*'] = short[a].get('*', 0) | v | extra
            lines[f.name] = (a, max(count, (v | extra).bit_length(), lines.get(f.name, (0, 0))[1]), rel)
        if n >= count:
            continue
        e = {c: v for c, v in edges(info, body, a).items() if v >> n}
        print('0x%X %s %-40s needs %d declares %d %s %s' % (
            a, f.status, f.name, count, n, 'reads' if own >> n else 'hands on' if e else
            'to a pointer' if a in sure else '-', rel))
        if e:
            short[a].update(e)
            lines[f.name] = (a, max(count, lines.get(f.name, (0, 0))[1]), rel)
    for name, (a, count, rel) in lines.items():     # a callee also under the name the source calls it by
        calls = ['%s=%d' % (s, v) for c, v in sorted(short[a].items(), key=lambda x: (x[0] == '*', x[0] if x[0] != '*' else 0))
                 for s in sorted({'*'} if c == '*' else {info[c][0].name or 'Fn_%X' % c} | (passed[a, c][3] if (a, c) in passed else set()))]
        lines[name] = (' '.join([name, str(count)] + calls), rel)
    print('%d functions hand undeclared arguments on, %d of them (perhaps) through a pointer, %d with types this tool does not judge; '
          'undeclared to a pointer: %d seen at a caller, %d without a direct caller' % (len(lines), through, unknown, len(sure), len(perhaps)))
    if '--write' in sys.argv[1:]:
        with open(TABLE, 'w', encoding='utf-8', newline='\n') as f:
            f.write(HEADER + ''.join(l + '\n' for l, _r in sorted(lines.values())))
        print('files: ' + ' '.join(sorted({r for _l, r in lines.values()})))


if __name__ == '__main__':
    main()
