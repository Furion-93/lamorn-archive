r"""Rewrite patterns of lifted code the way the original source must have had them (CPU only).

    lookup   the inlined search for a name in a ParamSet as a loop of its own with typed pointers (liftcfg.py)
    missed   the same search where the name is usually not there: its end has a way out of its own (liftcfg.py)
    behind   counts for the blocks behind the `ret`: they stand there by falling frequency (liftcfg.py)
    args     an argument too many: lift.py passes on what is in x1..x7. The extra `mov x1, x19` before a call is ours.
             An argument goes only if the original cannot mean it: the called function never reads the register, or
             (virtual calls) a call before has overwritten it. Is it still the caller's own parameter, only a match
             counts as proof: on the Switch the bytes would agree, the x86 build would pass garbage.
    new      `operator new` called through its address with all registers, copies kept in the wrong register
    search   the halving loop of a binary search with a real if/else and variables of its own
    loops    `for (it = p, end = p + n; it != end; ++it)` with typed pointers: gives `lsl; subs`, where integers and
             byte counters give `neg; adds` (docs/compiler.md); also `it = p + i, end = p + n`

    bits     operand order of `orr/and/add w8, w8, w9`: a loaded value with a mask of its own (a wider bitfield)
    first    the same order with Opaque() around one of them
    rare     `csel ..., ne` the other way round: `?:` that was a rare `if`
    inline   a block behind the function goes back into the `if` that jumps to it: `cmp w9, #0; b.le` for `i < 1`
    select   `x = c ? a : b` moved up to the comparison
    tail     TAIL_NEXT() before a last call that the original jumps to although a local's address escaped
    stack    a local buffer with an alignment of 4: 8 byte accesses as two of 4 (one of 8 raises the alignment), its
             address in Opaque() (`add x0, x8, #4` where a known alignment gives `orr`)
    order    statements a few lines further up or down, Opaque() around copies and constants that keep their register
    zero     a block that only sets constants (`mov x0, xzr; b back`) stays a block of its own
    heap     the inlined HeapFree with the lookup of the owner as one expression (liftmem.py)
    aside    high counts for a loop, low ones for the rare blocks in it (liftmem.py)
    stores   neighbouring stores the other way round: `mData = p; mCapacity = n;` (liftmem.py)
    joined   `(a | b) ? 1 : 0` in one expression
    late     the sign extension where the value is used, behind Opaque() (`mov w21, w0; ...; sxtw x2, w21`)
    eager    a loaded value goes to its local buffer at once, before other loads; the buffer with an alignment of 4
    pairs    a loop that copies {u32, u32} (liftmem.py)
    twins    both operands of `|`, `+`, ... hidden, in either order; a constant hidden (liftmem.py)
    typed    registers that hold pointers as pointers, an address formed once, loads before their use (lifttype.py)
    turned   typed, and neighbouring stores the other way round at once (lifttype.py)
    once     whole with the counts of the blocks kept, also where the way out is a block of its own (liftloop.py)
    widths   one value behind Opaque() or in its real width; zeros: `x < 1` as `x <= 0`; stays: a copy back into the
             register it came from goes; sides, truths, apart, down: see liftbits.py
    whole    a loop with its test before it and at its end as one with a single test (liftloop.py)
    field    a loop's pointer at the element, the offset of the field where it is used (liftloop.py)
    inside, outside, flip, formed, known, pin, null, gives, more, around, lanes, swapped: see liftmore.py
    placed, level, climb   a block at another place in the source, the last with other counts (liftplace.py)
    bare     without barriers and Opaque() that an earlier step needed (liftconst.py)
    literal, vectors, thin   constants as numbers, float parameters as F2, F3, F4 by value, 32 bit ones (liftconst.py)
    seldom, held, given, flags, asflag, short, equals, anchored,
             counted, asked, slots, pointed, units, outer, narrow: see liftforms.py
    direct   a value written where it is used instead of into a variable first (liftdirect.py)
    bias     choices and truth values as branches with one side nearly never taken (liftbias.py)
    entry    other counts for the function itself (liftbias.py)
    natural  from the natural form of the whole body on, with the rules that fit it (liftweb.py)
    profile  the counts guessed from scratch where only the order of the blocks is wrong (liftcount.py)
    aim      only the lines behind the differing instructions, with everything that may help there (liftaim.py)
    nothing  a function whose value is only what is left in x0 returns nothing; stores, behind and aside once more

    .venv\Scripts\python tools\liftfix.py <name|0x71...>... [--write] [--closer] [--only args,loops] [--jobs 3]
    .venv\Scripts\python tools\liftfix.py --list <file> --write --closer      addresses from a file

--closer also writes what only comes closer: run rarefit.py and rewrite.py on those. After a run with --write:
lostargs.py --few must not list new calls, and what only came closer goes through equiv.py: around 1 in 100 is wrong
(`field` and `eager` when a value is used once more later, loops made to count down to 0 when the count is negative).
`tail`, `order` and `nothing` count only as a match.
"""
import argparse
import glob
import itertools
import os
import re
import subprocess
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

import capstone

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, load_functions, open_orig, regs_access  # noqa: E402
import blockfit  # noqa: E402
import build as builder  # noqa: E402
import gen_ctor  # noqa: E402
import intarg  # noqa: E402
import liftaim  # noqa: E402
import liftbias  # noqa: E402
import liftbits  # noqa: E402
import liftcfg  # noqa: E402
import liftcount  # noqa: E402
import liftconst  # noqa: E402
import liftloop  # noqa: E402
import liftmem  # noqa: E402
import liftmore  # noqa: E402
import liftplace  # noqa: E402
import liftdirect  # noqa: E402
import liftforms  # noqa: E402
import lifttype  # noqa: E402
import liftweb  # noqa: E402
import lostargs  # noqa: E402
import refit  # noqa: E402
import rewrite  # noqa: E402

MARK = re.compile(r'\s*// (hot|cold|warm|count|inline)\b[^/\n]*$')
CALL = re.compile(r'\(\((\w+(?: \w+)?\*?) \(\*\)\(([^()]*(?:\([^()]*\)[^()]*)*)\)\)([^\s()]+)\)\(')
FLOAT = re.compile(r'(f32|f64|f32x4|V4\w*|Vec\w*)$')
NEW = re.compile(r'\(\(u64 \(\*\)\([^()]*\)\)C_710001B840\)\((?:\((?:u8\*|u32)\))?x0, (?:\(u8\*\))?x1, (?:\(u8\*\))?x2'
                 r'(?:, [^;]*)?\);')
TYPED = re.compile(r'\boperator new\(')
DECL = re.compile(r'    (?:Big |(?:alignas\(\d+\) )?(?:u8|u16|u32|u64|s8|s16|s32|s64|f32|f64|F2|F3|F4|U2|V16|bool) '
                  r'(?:\(?\*?\(?\*?)?\w+(?:\)?\[|,|;))')
HALF = re.compile(r'(x\d+) = (x\d+) \^ \(\(u64\)\((x\d+)\) >> 1\);')


def plain(line):
    return MARK.sub('', line)


def mark(line):
    m = MARK.search(line)
    return '  ' + m[0].strip() if m else ''


def commas(text):
    """parts between the commas of the outermost level"""
    out, depth, cur = [], 0, ''
    for c in text:
        if c == ',' and not depth:
            out.append(cur.strip())
            cur = ''
            continue
        depth += (c in '([') - (c in ')]')
        cur += c
    return out + [cur.strip()] if cur.strip() else out


def calls(line):
    """(start, end, result, parameter types, target, arguments) of the calls through a cast address"""
    for m in CALL.finditer(line):
        depth, j = 1, m.end()
        while j < len(line) and depth:
            depth += (line[j] == '(') - (line[j] == ')')
            j += 1
        yield m.start(), j, m[1], commas(m[2]), m[3], commas(line[m.end():j - 1])


def shortened(line, k, n, floats=True, less=0):
    """the line without the last n integer arguments in its k-th call; floats have registers of their own and
    stay, or go as well; less: only so many of them, from the last"""
    a, b, ret, types, target, args = list(calls(line))[k]
    if len(types) != len(args):
        return None
    whole = [i for i, x in enumerate(types) if not FLOAT.match(x)]
    keep = [i for i in range(len(args)) if i not in whole[len(whole) - n:] and (floats or i in whole)]
    if less:
        real = [i for i in range(len(args)) if i not in whole]
        keep = [i for i in keep if i not in real[len(real) - less:]]
    return '%s((%s (*)(%s))%s)(%s)%s' % (line[:a], ret, ', '.join(types[i] for i in keep), target,
                                         ', '.join(args[i] for i in keep), line[b:])


# ---- arguments ----------------------------------------------------------------------------------------------------

def sites(text):
    text = TYPED.sub(r'((u64 (*)(u64, u64, u64))C_710001B840)(', text)
    return [(c[4], c[3]) for x in text.split('\n') for c in calls(x)]


def states(md, code, addr):
    """[(call target or None, {register: what reaches it})] of the original"""
    ins = list(md.disasm(code, addr))
    index = {i.address: k for k, i in enumerate(ins)}
    nxt, eff = [], []
    for k, i in enumerate(ins):
        m, to = i.mnemonic, [k + 1]
        if m in ('ret', 'br', 'udf', 'brk'):
            to = []
        elif m == 'b' or m.startswith('b.') or m in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            t = index.get(i.operands[-1].imm)
            to = ([] if m == 'b' else [k + 1]) + ([t] if t is not None else [])
        nxt.append([t for t in to if t < len(ins)])
        if m in ('bl', 'blr'):
            eff.append({r: 'gone' for r in range(8)})
        else:
            names = [i.reg_name(r) for r in regs_access(i)[1]]
            eff.append({int(n[1:]): 'set' for n in names if re.match(r'[xw][0-7]$', n)})
    state, work = [None] * len(ins), [(0, {r: frozenset(['entry']) for r in range(8)})]
    while work and ins:
        k, s = work.pop()
        if state[k] is not None:
            s = {r: state[k][r] | s[r] for r in s}
            if s == state[k]:
                continue
        state[k] = s
        s = {r: frozenset([eff[k][r]]) if r in eff[k] else v for r, v in s.items()}
        work += [(t, s) for t in nxt[k]]
    return [(None if i.mnemonic in ('blr', 'br') else i.operands[0].imm, state[k]) for k, i in enumerate(ins)
            if state[k] is not None and i.mnemonic in ('bl', 'blr', 'br', 'b')]


# general registers the imported C functions take
C_ARGS = {'memcmp': 3, 'memcpy': 3, 'memmove': 3, 'memset': 3, 'strchr': 2, 'strcmp': 2, 'strcspn': 2, 'strlen': 1,
          'strncmp': 3, 'strncpy': 3, 'strspn': 2, 'strstr': 2, 'strtof': 2, 'strtol': 3, 'fmodf': 0, 'pow': 0, 'powf': 0,
          'sinf': 0, 'cosf': 0, 'sqrtf': 0, 'atan2f': 0, 'acosf': 0, 'asinf': 0, 'expf': 0, 'logf': 0, 'tanf': 0}


def lost(old, new, orig, needs):
    """0: no argument lost or none that matters, 1: only a match proves it, 2: wrong"""
    a, b = sites(old), sites(new)
    if len(a) != len(b):
        return 2
    direct = [re.search(r'_(71[0-9A-F]{8})$', t) for t, _ in a]
    virtual = [s for t, s in orig if t is None]
    order = [i for i, d in enumerate(direct) if not d]
    worst = 0
    for i, ((_t, was), (_u, now)) in enumerate(zip(a, b)):
        r = sum(not FLOAT.match(y) for y in now)
        if [y for y in was if FLOAT.match(y)] != [y for y in now if FLOAT.match(y)]:
            worst = max(worst, 1)
        for _ in range(sum(not FLOAT.match(y) for y in was) - r):
            if r > 7:
                return 2
            if direct[i]:
                need = needs.get(int(direct[i][1], 16), 0xFF)
                worst = max(worst, 2 if need == 0xFF or need >> r & 1 else 0)
            else:
                at = [virtual[order.index(i)]] if len(order) == len(virtual) else virtual
                seen = set().union({'set'} if not at else (), *(s[r] for s in at))
                # still set from before the call: the code only gets equal without the argument if it was not one
                worst = max(worst, 0 if seen == {'gone'} else 1)
            r += 1
    return worst


def args(t):
    lines = t.split('\n')
    for i, x in enumerate(lines):
        for k, c in enumerate(calls(x)):
            for n in range(1, sum(not FLOAT.match(y) for y in c[3]) + 1):
                for floats in (True, False) if any(FLOAT.match(y) for y in c[3]) else (True,):
                    y = shortened(x, k, n, floats)
                    if y:
                        yield '\n'.join(lines[:i] + [y] + lines[i + 1:])
            for n in range(1, sum(bool(FLOAT.match(y)) for y in c[3]) + 1):
                y = shortened(x, k, 0, less=n)
                if y:
                    yield '\n'.join(lines[:i] + [y] + lines[i + 1:])


# ---- operator new ---------------------------------------------------------------------------------------------------

def handed_on(t):
    """without trailing arguments that are parameters nobody has touched"""
    lines, written = t.split('\n'), set()
    for i, x in enumerate(lines):
        for k in range(len(list(calls(x)))):
            c, n = list(calls(lines[i]))[k], 0
            while n < len(c[5]) and (m := re.fullmatch(r'(?:\([\w*]+\))?(x\d)', c[5][-1 - n])) and m[1] not in written:
                n += 1
            lines[i] = n and shortened(lines[i], k, n) or lines[i]
        m = re.match(r'    (x\d+) = ', x)
        if m:
            written.add(m[1])
    return '\n'.join(lines)


def tidied(t, floats=False):
    """without trailing integer arguments that nobody has set since the start or the last call"""
    lines, fresh = t.split('\n'), set()
    for i, x in enumerate(lines):
        c = list(calls(x))
        for k in range(len(c)):
            a = list(calls(lines[i]))[k]
            whole = [y for y, kind in zip(a[5], a[3]) if not FLOAT.match(kind)]
            n = 0
            while n < len(whole) and (m := re.fullmatch(r'(?:\([\w*]+\))?(x[1-7])', whole[-1 - n])) and m[1] not in fresh:
                n += 1
            real = [y for y, kind in zip(a[5], a[3]) if FLOAT.match(kind)]
            f = 0
            while floats and f < len(real) and (m := re.fullmatch(r'([sd][0-7])', real[-1 - f])) and m[1] not in fresh:
                f += 1
            if n or f:
                lines[i] = shortened(lines[i], k, n, less=f) or lines[i]
        if c:
            fresh = set()
        m = re.match(r'    ([xsd]\d+) = ', x)
        if m:
            fresh.add(m[1])
    return '\n'.join(lines)


def direct(t):
    """liftdirect.direct, also with only the arguments that somebody has set"""
    bare = tidied(t)
    if bare != t:
        yield bare
    for v in liftdirect.direct(t):
        yield v
        if bare != t:
            yield tidied(v)
    whole = tidied(t, True)
    if whole not in (bare, t):
        yield whole
        for v in liftdirect.direct(whole):
            yield v


FURTHER = ('direct', 'bare', 'stores', 'equals', 'order', 'units', 'pointed', 'widths', 'sides')


def from_natural(t, text, score, until, allowed):
    """(score, text, tried) of a search that starts from the forms of liftweb.py, not from what earlier rules left"""
    def rate(v):
        return t.score((tuple(v.split('\n')), ()))
    n, forms, begun = 0, [], time.time()
    for base in dict.fromkeys((tidied(text, True), tidied(text), text)):
        for v in liftweb.natural(base):
            n += 1
            forms.append((rate(v), len(forms), v))
    for s, _, v in sorted(forms)[:2]:       # how often the function runs, and built for size or not
        if s and time.time() < until:
            for w in itertools.islice(liftbias.entry(v), 9):
                head, rest = w.split('\n', 1)
                other = head.replace('[[gnu::cold]] ', '') if head.startswith('[[gnu::cold]] ') else '[[gnu::cold]] ' + head
                for x in (w, other + '\n' + rest):
                    n += 1
                    forms.append((rate(x), len(forms), x))
    forms = sorted(f for f in forms if f[0] < score + 8)
    best, whole = (score, text), max(until - begun, 1)
    for i, (s, _, v) in enumerate(forms[:4]):
        if not s and allowed(v, 0):
            return 0, v, n
        end = min(until, begun + whole * (i + 1) / min(len(forms), 4))
        better = True
        while better and time.time() < end:
            better = False
            for kind in FURTHER:
                for w in KINDS[kind](v):
                    if time.time() > end:
                        break
                    n += 1
                    k = rate(w)
                    if k < s and allowed(w, k):
                        s, v, better = k, w, True
                        if not s:
                            return 0, v, n
                        break
        if s <= best[0] + 2 and time.time() < until:
            s, v, k = liftplace.climb(rate, v, s, min(until, end + 2))
            n += k
        if s < best[0] and allowed(v, s):
            best = s, v
        if not s:
            break
    return (*best, n)


def one_copy(t):
    """after `x21 = x0;` x21 stands for both until one of them changes"""
    lines = t.split('\n')
    for i, x in enumerate(lines):
        m = re.fullmatch(r'    (x\d+) = (x\d+);', plain(x))
        if not m:
            continue
        a, b = m.groups()
        for j in range(i + 1, len(lines)):
            s = plain(lines[j])
            if s.endswith(':;') or s == '}':
                break
            d = re.match(r'    (x\d+) = ', s)
            cut = d.end() if d else 0
            lines[j] = lines[j][:cut] + re.sub(r'\b%s\b' % b, a, lines[j][cut:])
            if d and d[1] in (a, b) or 'goto ' in s or 'return' in s:
                break
    return '\n'.join(lines)


def new(t):
    typed = NEW.sub('(u64)operator new((size_t)x0, (const char*)x1, (void*)x2);', t)
    for v in (typed, handed_on(typed), handed_on(t)):
        yield v
        yield one_copy(v)


# ---- loops ------------------------------------------------------------------------------------------------------------

def back_jumps(lines):
    """(line of the label, line of `if (condition) goto label;`, condition, label) of the loops"""
    label = {m[1]: i for i, x in enumerate(lines) if (m := re.match(r'    (L_\w+):;', x))}
    for i, x in enumerate(lines):
        m = re.fullmatch(r'    if \((.*)\) goto (\w+);', plain(x))
        if m and label.get(m[2], i) < i:
            yield label[m[2]], i, m[1], m[2]


def declared(lines, text):
    o = next(i for i, x in enumerate(lines) if x[:1] != ' ' and plain(x).rstrip().endswith('{'))
    o += lines[o + 1].strip() == 'Big r;'
    return lines[:o + 1] + text + lines[o + 1:]


def search(t):
    lines = t.split('\n')
    found = []
    for a, b, _cond, _label in back_jumps(lines):
        body = [plain(x)[4:] for x in lines[a + 1:b]]
        if any(x.endswith(':;') or 'goto ' in x or '{' in x for x in body):
            continue

        def only(pattern):
            hits = [(k, m) for k, x in enumerate(body) if (m := re.fullmatch(pattern, x))]
            return hits[0] if len(hits) == 1 else (None, None)
        flip, m = only(HALF.pattern)
        if not m:
            continue
        inv, _ones, size = m.groups()
        _k, h = only(r'(x\d+) = \(u64\)%s >> 1;' % size)
        step, s = only(r'(x\d+) = (?:\(u64\)\(\(u8\*\))?(?:%s \+ %s|%s \+ %s)\)?;' % (size, inv, inv, size))
        if not h or not s or step < flip:
            continue
        k1, z = only(r'%s = (.*) \? (x\d+) : (x\d+);' % size)
        if not z or {z[2], z[3]} != {s[1], h[1]}:
            continue
        k2, y = only(r'(?!%s )(x\d+) = %s \? (x\d+) : (x\d+);' % (size, re.escape(z[1])))
        right = z[2] == s[1]
        if not y or y[3 if right else 2] != y[1]:
            continue
        found.append((a, b, body, {flip, step}, k1, k2, size, h[1], y[1], y[2 if right else 3], z[1], right))
    for order, negate, last in ((0, 0, 0), (1, 0, 0), (0, 1, 0), (1, 1, 0), (0, 0, 1)) if found else ():
        out, names = list(lines), []
        for n, (a, b, body, drop, k1, k2, size, half, first, mid, cond, right) in enumerate(found):
            it, count, c = 'it%d' % n, 'len%d' % n, mark(lines[a + 1])
            up = ['%s = %s;' % (first, mid), '%s = %s + ~%s;' % (size, size, half)][::-1 if last else 1]
            down = ['%s = %s;' % (size, half)]
            if right == bool(negate):
                up, down = down, up
            text = []
            for k, x in enumerate(body):
                if k == max(k1, k2):
                    text += ['if (%s) {' % ('!(%s)' % cond if negate else cond), *('    ' + q for q in up), '} else {',
                             *('    ' + q for q in down), '}']
                elif k not in drop | {k1, k2}:
                    text.append(x)

            def own(q):
                return re.sub(r'\b%s\b' % size, count, re.sub(r'\b%s\b' % first, it, q))
            out[a:b + 1] = ['\n'.join(
                ['    %s = %s;%s' % (it, first, c), '    %s = %s;%s' % (count, size, c), lines[a]] +
                ['    ' + own(q) + c for q in text] + [own(lines[b])] +
                ['    %s = %s;%s' % (first, it, c), '    %s = %s;%s' % (size, count, c)])] + [None] * (b - a)
            names += [count, it] if order else [it, count]
        yield '\n'.join(declared([x for x in out if x is not None], ['    u64 %s;' % ', '.join(names)]))


def factor(lines, i, name, depth=0):
    """(factor, variable, line of the first step) of the value that line i sees in `name`; None if it is no product"""
    for k in range(i - 1, -1, -1):
        x = plain(lines[k]).strip()
        if x.endswith(':;') or x.startswith('goto '):
            return None
        m = re.fullmatch(r'%s = (.*);' % name, x)
        if m:
            break
    else:
        return None

    def base(b):
        return factor(lines, k, b, depth + 1) or (1, b, k)
    if depth > 4:
        return None
    e = m[1]
    if m := re.fullmatch(r'\(u64\)(x\d+) << (\d+)', e):
        f, v, at = base(m[1])
        return f << int(m[2]), v, at
    m = re.fullmatch(r'\(u64\)\(\(u8\*\)&\(\(u8 \(\*\)\[(\d+)\]\)(x\d+)\)\[\(s64\)\(\(u64\)\((x\d+)\) << (\d+)\)\]\)', e)
    if m and m[2] == m[3]:
        f, v, at = base(m[2])
        return f * (1 + (int(m[1]) << int(m[4]))), v, at
    if m := re.fullmatch(r'(x\d+) - \(\(u64\)\((x\d+)\) << (\d+)\)', e):
        (f, v, at), (g, w, there) = base(m[1]), base(m[2])
        return (f - (g << int(m[3])), v, min(at, there)) if v == w else None
    return None


def loops(t):
    """typed pointers for the loops that end at a pointer or count bytes down"""
    seen = set()
    for form in (0, 1, 2, 3, 4):
        lines, done = t.split('\n'), set()
        while True:
            for a, b, cond, label in back_jumps(lines):
                got = label not in done and (typed_loop(lines, a, b, cond, label, form) if form < 3 else
                                             two_ends(lines, a, b, cond, label, form == 4))
                if got:
                    break
            else:
                break
            done.add(label)
            lines = got
            v = '\n'.join(lines)
            if v not in seen:
                seen.add(v)
                yield v
                if '// ' not in t and '[[' not in t:            # -Os folds a shift that is used twice
                    yield '[[gnu::cold]] ' + v
    if seen and 'Opaque(' in t:  # helper of an earlier search, in the way now
        for v in sorted(seen, key=len):
            yield v.replace('Opaque(', '(')


def two_ends(lines, a, b, cond, label, swap):
    """`for (it = p + i, end = p + n; it != end; ++it)`: the bytes between them are n * size - i * size, never (n - i) * size"""
    m = re.fullmatch(r'\(\(u64\)(t\d+) != \(u64\)\(u64\)(\d+)LL\)', cond)
    body = [plain(x).strip() for x in lines[a + 1:b]]
    copy = [q[1] for y in body if m and (q := re.fullmatch(r'%s = (x\d+);' % m[1], y))]
    if len(copy) != 1:
        return None
    count, size = copy[0], int(m[2])
    first = a
    while not plain(lines[first - 1]).endswith((':;', '{')) and not re.match(r'    (goto|return|if)\b', lines[first - 1]):
        first -= 1

    def before(pattern, stop=a):
        for i in range(stop - 1, first - 1, -1):
            if q := re.fullmatch(pattern, plain(lines[i]).strip()):
                return i, q
        return None, None
    less, c = before(r'%s = (x\d+) - \(\(u64\)\((x\d+)\) << (\d+)\);' % count)
    times, n = before(r'%s = \(u64\)(x\d+) << %s;' % (c[1], c[3]), less) if c else (None, None)
    at, v = before(r'(x\d+) = \(u64\)\(\(u8\*\)&\(\(u8 \(\*\)\[%d\]\)(x\d+)\)\[\(s64\)\(\(u64\)\(%s\) << 0\)\]\);' %
                   (size, c[2])) if n else (None, None)
    if not v or size != 1 << int(c[3]) or at < times:
        return None
    step = [(i, q[1]) for i, y in enumerate(body)
            if (q := re.fullmatch(r'(x\d+) = (?:\(u64\)\(\(u8\*\)\1 \+ %d\)|\1 \+ %d(?:ULL)?);' % (size, size), y))]
    for i, ptr in step:
        far, q = (at, re.match('()', '')) if ptr == v[1] else before(r'%s = \(u64\)\(\(u8\*\)%s \+ (\d+)\);' % (ptr, v[1]))
        if q:
            break
    else:
        return None
    k = sum(bool(re.match(r'    u8 \(\*it', x)) for x in lines)
    it, end, num, mk = 'it%d' % k, 'en%d' % k, 'cn%d' % k, mark(lines[at])
    follow = '    %s = (u64)' % ptr + ('((u8*)%s + %s);' % (it, q[1]) if q[1] else it + ';')
    sets = ['    %s = (u8 (*)[%d])%s + (s64)%s;%s' % (w, size, v[2], x, mk) for w, x in ((it, c[2]), (end, num))]
    out = list(lines)
    out[times] = '    %s = (s64)%s;%s\n%s' % (num, n[1], mark(lines[times]), lines[times])
    out[at] = '\n'.join(sets[::-1 if swap else 1] + [lines[at]])
    out[less] = None
    text = []
    for j, x in enumerate(lines[a + 1:b]):
        if j == i:
            text += ['    ++%s;%s' % (it, mark(x)), follow + mark(x)]
        elif not re.search(r'\b%s\b' % count, body[j]):
            text.append(x)
        elif not re.match(r'(%s|%s) = ' % (m[1], count), body[j]):
            return None                                          # the count is used
    tail = mark(lines[b])
    out[a:b + 1] = [lines[a], follow + mk] + text + ['    if (%s != %s) goto %s;%s' % (it, end, label, tail)]
    return '\n'.join(declared([x for x in out if x is not None], ['    u8 (*%s)[%d], (*%s)[%d];' % (it, size, end, size),
                                                                  '    s64 %s;' % num])).split('\n')


def typed_loop(lines, a, b, cond, label, form):
    body = [plain(x).strip() for x in lines[a + 1:b]]

    def before(pattern):
        hits = [(i, m) for i in range(a) if (m := re.fullmatch(pattern, plain(lines[i]).strip()))]
        return hits[0] if len(hits) == 1 else (None, None)
    ptr, size, drop, start = None, 0, set(), a
    if m := re.fullmatch(r'\(\(u64\)(x\d+) != \(u64\)(e\d+)\)', cond):
        ptr = m[1]
        start, m = before(r'%s = \(u64\)\(\(u8\*\)%s \+ (\w+)\);' % (m[2], ptr))
        if not m:
            return None
        count, gone = m[1], start
    elif m := re.fullmatch(r'\(\(u64\)(t\d+) != \(u64\)\(u64\)(\d+)LL\)', cond):
        size, temp = int(m[2]), m[1]
        copy = [(i, q[1]) for i, y in enumerate(body) if (q := re.fullmatch(r'%s = (x\d+);' % temp, y))]
        if len(copy) != 1:
            return None
        count, gone = copy[0][1], None
        uses = [i for i, y in enumerate(body) if re.search(r'\b%s\b' % count, y) and i != copy[0][0]]
        if len(uses) != 1 or not re.fullmatch(r'%s = (?:\(u64\)\(\(u8\*\)%s - %d\)|%s - %d(?:ULL)?);' %
                                              (count, count, size, count, size), body[uses[0]]):
            return None
        drop = {copy[0][0], uses[0]}
    else:
        return None
    steps = []
    for i, y in enumerate(body):
        q = re.fullmatch(r'(x\d+) = (?:\(u64\)\(\(u8\*\)\1 \+ (\d+)\)|\1 \+ (\d+|0x[0-9A-F]+)(?:ULL)?);', y)
        if q and ptr in (None, q[1]) and size in (0, int(q[2] or q[3], 0)) and \
                sum(x.startswith(q[1] + ' = ') for x in body) == 1:
            steps.append((i, q[1], int(q[2] or q[3], 0)))
    if not steps:
        return None
    step, ptr, size = steps[0]
    n = sum(bool(re.match(r'    u8 \(\*it', x)) for x in lines)
    it, end, c = 'it%d' % n, 'en%d' % n, mark(lines[b])
    product, decl, out = factor(lines, start, count), ['    u8 (*%s)[%d], (*%s)[%d];' % (it, size, end, size)], list(lines)
    first = '    %s = (u8 (*)[%d])%s;%s' % (it, size, ptr, c)
    if product and product[0] == size and form != 2:
        at = product[2]
        out[at] = '    cn%d = (s64)%s%s;%s\n' % (n, '(s32)' if form else '', product[1], c) + out[at]
        decl.append('    s64 cn%d;' % n)
        last = '    %s = %s + cn%d;%s' % (end, it, n, c)
    elif form == 2:
        last = '    %s = (u8 (*)[%d])((u8*)%s + %s);%s' % (end, size, it, count, c)
    else:
        return None
    follow = '    %s = (u64)%s;' % (ptr, it)                    # every way out of the loop sees the pointer
    text = [follow + c]
    for i, x in enumerate(lines[a + 1:b]):
        if i == step:
            text += ['    ++%s;%s' % (it, mark(x)), follow + mark(x)]
        elif i not in drop:
            text.append(x)
    out[a:b + 1] = [first, last, lines[a]] + text + ['    if (%s != %s) goto %s;%s' % (it, end, label, c), follow + c]
    if gone is not None:
        out[gone] = None
    return '\n'.join(declared([x for x in out if x is not None], decl)).split('\n')


# ---- operand order, rare ifs ---------------------------------------------------------------------------------------

def bits(t):
    lines, wide = t.split('\n'), []
    for i, x in enumerate(lines):
        m = re.match(r'(    (x\d+) = )\(u32\)\(\*\((u8|u16)\*\)(\(.*\))\);(.*)$', x)
        if m and any(re.search(r'\b%s\b.* [|&+^-] |[|&+^-] .*\b%s\b' % (m[2], m[2]), y) for y in lines[i + 1:i + 14]):
            to, ones = {'u8': ('u16', '0xFF'), 'u16': ('u32', '0xFFFF')}[m[3]]
            wide.append((i, '%s(u32)(*(%s*)%s & %s);%s' % (m[1], to, m[4], ones, m[5])))
    wide = wide[:14]
    for some in [[w] for w in wide] + list(itertools.combinations(wide[:8], 2)) + ([wide] if len(wide) > 2 else []):
        out = list(lines)
        for i, y in some:
            out[i] = y
        yield '\n'.join(out)


def first(t):
    """Opaque() around one operand of | & + ^: it has the rank of any other value then, and the order stays as written"""
    lines = t.split('\n')
    n = 0
    for i, x in enumerate(lines):
        m = re.match(r'(    x\d+ = )(\(u32\)\()?(\(u32\)\(\(u32\)x\d+\)|x\d+) ([|&+^]) (\(u32\)\(\(u32\)x\d+\)|x\d+)(\)?;.*)$', x)
        if m and n < 16:
            n += 1
            a, b = m[3], m[5]
            for l, r in ('Opaque(%s)' % a, b), (a, 'Opaque(%s)' % b), ('Opaque(%s)' % b, a), (b, 'Opaque(%s)' % a), (b, a):
                yield '\n'.join(lines[:i] + [m[1] + (m[2] or '') + '%s %s %s' % (l, m[4], r) + m[6]] + lines[i + 1:])


def ternary(e):
    """condition, value, other value of `c ? a : b`"""
    depth, q = 0, None
    for k, c in enumerate(e):
        depth += (c in '([') - (c in ')]')
        if not depth and c == '?' and q is None:
            q = k
        elif not depth and c == ':' and q is not None:
            return e[:q].strip(), e[q + 1:k].strip(), e[k + 1:].strip()
    return None


def counted(text, counts):
    """`// count` markers that fall from block to block (code without markers only)"""
    out, k = [], 0
    for x in text.split('\n'):
        k += x.startswith('    L_')
        if x[:1] != ' ':
            x += '' if x == '}' or '//' in x else '  // hot 100000'
        elif '//' not in x and not DECL.match(x):
            x += '  // count %d' % counts[min(k, len(counts) - 1)]
        out.append(x)
    return '\n'.join(out)


def rare(t):
    lines, sites, marked = t.split('\n'), [], '// ' in t
    for i, x in enumerate(lines[:-1]):
        m = re.match(r'    (\w+) = (?:\((u32|u64)\)\()?(.* \? .*);$', plain(x))
        parts = m and ternary(m[3][:-1] if m[2] else m[3])
        kind = m and (m[2] or {'x': 'u64', 's': 'f32', 'd': 'f64'}.get(m[1][0]))
        if not parts or not kind:
            continue
        (c, a, b), v, w, forms = parts, m[1], kind, []
        back = plain(lines[i + 1]).strip() in ('return %s;' % v, 'return (u32)%s;' % v)
        for cond, yes, no in ((c, a, b), ('!(%s)' % c, b, a)):
            test, yes, no = '    if (%s)' % cond, '(%s)%s;' % (w, yes), '(%s)%s;' % (w, no)
            if back:
                forms.append(([test, '        return %s  // cold' % yes, '    return ' + no], 2))
            if re.search(r'\b%s\b' % v, cond + yes):
                forms.append((['    { %s v_ = %s' % (w, no), test, '        v_ = %s  // cold' % yes, '    %s = v_; }' % v], 1))
            else:
                forms.append((['    %s = %s' % (v, no), test, '        %s = %s  // cold' % (v, yes)], 1))
            forms.append(([test, '        %s = %s  // cold' % (v, yes), '    else', '        %s = %s' % (v, no)], 1))
        sites.append((i, forms))
    falls = [100000], [100000, 50000], [100000, 50000, 25000, 12000, 6000, 3000]
    for i, forms in sites[:10]:
        for f, n in forms:
            v = '\n'.join(lines[:i] + f + lines[i + n:])
            yield v
            if not marked:
                yield from (counted(v, c) for c in falls)
            elif mark(lines[i]):
                yield '\n'.join(lines[:i] + [y if '//' in y else y + mark(lines[i]) for y in f] + lines[i + n:])
    for k in range(3 if len(sites) > 1 else 0):
        out = list(lines)
        for i, forms in reversed(sites):
            f, n = forms[min(k, len(forms) - 1)]
            out[i:i + n] = f
        yield '\n'.join(out)
        if not marked:
            yield from (counted('\n'.join(out), c) for c in falls[:2])


# ---- blocks behind the function --------------------------------------------------------------------------------------

def inline(t):
    """the block that `if (c) goto L;` jumps to, written inside the if"""
    lines = t.split('\n')
    bare = [plain(x) for x in lines]
    label = {m[1]: i for i, x in enumerate(bare) if (m := re.match(r'    (L_\w+):;$', x))}
    uses = re.findall(r'goto (\w+);', '\n'.join(bare))
    leaves = re.compile(r'    goto \w+;$|    return\b.*;$|.*; return;$')
    found = []
    for i, x in enumerate(bare):
        m = re.fullmatch(r'    if \((.*)\) goto (L_\w+);', x)
        a = label.get(m[2], -1) if m else -1
        if a <= i + 1 or not leaves.match(bare[a - 1]):        # not behind the if, or also reached from above
            continue
        b = next((k for k in range(a, len(bare)) if leaves.match(bare[k])), None)
        if b is None:
            continue
        after = re.match(r'    (L_\w+):;$', bare[i + 1])
        home = '    goto %s;' % after[1] if after else None
        ends = [b]
        if home and bare[b] != home:                          # several blocks up to the jump back behind the if
            ends += [k for k in range(b + 1, len(bare)) if bare[k] == home and '}' not in bare[b:k]][:1]
        for e in ends:
            if e - a <= 120 and not any(y.endswith('{') for y in bare[a:e + 1]):
                body = lines[a:e] if bare[e] == home else lines[a:e + 1]
                body = body[1:] if uses.count(m[2]) == 1 else body
                text = ['    if (%s) {%s' % (m[1], mark(lines[i]))] + \
                    [y if y.startswith('    L_') else '    ' + y for y in body] + ['    }']
                found.append((i, a, e, text))

    def put(some):
        out = list(lines)
        for i, a, e, text in some:
            out[a:e + 1] = [None] * (e + 1 - a)
            out[i] = '\n'.join(text)
        return '\n'.join(x for x in out if x is not None)
    for f in found[:16]:
        yield put([f])
    apart = []
    for f in sorted(found, key=lambda f: -f[0]):
        if all((f[2] < g[1] or f[1] > g[2]) and not g[1] <= f[0] <= g[2] and not f[1] <= g[0] <= f[2] for g in apart):
            apart.append(f)
    if len(apart) > 1:
        yield put(apart)


def blocks(lines):
    """(first line, end) of the blocks: a label or the line after a jump starts one"""
    a = next(i for i, x in enumerate(lines) if x[:1] != ' ' and plain(x).rstrip().endswith('{')) + 1
    while DECL.match(lines[a]) or re.match(r'    u64 x\d = \(u64\)p\d;', lines[a]):
        a += 1
    out = []
    for i in range(a, len(lines)):
        x = plain(lines[i])
        if (x == '}' or x.startswith('    L_')) and i > a:
            out.append((a, i))
            a = i
        if x == '}':
            break
        if re.search(r'\bgoto \w+;$|^    return\b.*;$', x):
            out.append((a, i + 1))
            a = i + 1
    return out


def zero(t):
    full = t
    for m in re.finditer(r'\n    (L_\w+):;(.*)\n    goto ', t):            # `if (!x) goto L;` to an empty block: x = 0 there
        came = re.findall(r'\n    (.*)goto %s;' % m[1], t)
        regs = {q[1] if (q := re.match(r'if \(!\((x\d+)\)\) $', c)) else None for c in came}
        if len(regs) == 1 and None not in regs:
            full = full.replace(m[0], '\n    %s:;%s\n    %s = 0;%s\n    goto ' % (m[1], m[2], *regs, m[2]))
    if full != t:
        yield full.replace(' = 0;', ' = Opaque((u64)0);')
        yield from zero(full)
    lines = [plain(x) for x in t.split('\n')]
    parts = blocks(lines)
    if '#pragma' in t or len(parts) > 40:
        return
    label = {m[1]: k for k, (a, _b) in enumerate(parts) if (m := re.match(r'    (L_\w+):;', lines[a]))}
    const = re.compile(r'    ([xsdt]\d+) = (\(u32\)\((?:0|0x[0-9A-F]+ULL)\)|0|0x[0-9A-F]+ULL|x\d+|0\.0f);$')
    sets, back = [], []
    for k, (a, b) in enumerate(parts):
        body = [x for x in lines[a:b] if not x.endswith(':;') and not re.match(r'    (goto|return)\b', x)]
        if body and all(map(const.match, body)):
            sets.append(k)
            m = re.fullmatch(r'    goto (\w+);', lines[b - 1])
            if m and label.get(m[1], len(parts)) <= k:
                back.append(k)
    if not sets or len(sets) > 12:
        return
    other = [k for k in sets if k not in back]
    marked, was = '// ' in t, {}
    for k, (a, b) in enumerate(parts):
        for x in t.split('\n')[a:b]:
            m = re.search(r'// (cold|count (\d+))', x)
            if m:
                was[k] = int(m[2] or 0)
    head = next(i for i, x in enumerate(lines) if x[:1] != ' ' and x.rstrip().endswith('{'))
    leave = next((k for k, (_a, b) in enumerate(parts) if lines[b - 1].startswith('    return')), len(parts))
    fall = {k: max(300 - 20 * i, 20) for i, k in enumerate(range(leave + 1, len(parts)))}
    counts = [{**was, **more, **dict.fromkeys(back, n), **dict.fromkeys(other, m)}
              for n in (0, 1) for m in (500, 5, 0) for more in ({}, fall)] + [{**was, k: 0} for k in sets] + [was]

    def opaque(m):
        ty = 'f32' if m[1][0] == 's' else 'f64' if m[1][0] == 'd' else 'u32' if m[2].startswith('(u32)') else 'u64'
        return '    %s = Opaque((%s)%s);' % (m[1], ty, m[2])
    for warm in (False, True) if lines[head].startswith('[[gnu::cold]] ') else (False,):
        for some in (sets, back, other):
            for entry in (('hot 100000',) if marked else ('hot', 'hot 100000')) if some else ():
                for count in counts:
                    out = list(lines)
                    out[head] = lines[head][14 if warm else 0:] + '  // ' + entry
                    for k, (a, b) in enumerate(parts):
                        for i in range(a, b):
                            if k in some:
                                out[i] = const.sub(opaque, out[i])
                            if k in count:
                                out[i] += '  // count %d' % count[k] if count[k] else '  // cold'
                    yield '\n'.join(out)


def select(t):
    """`x = c ? a : b;` right behind the values of the comparison: the constant of the select is loaded early"""
    lines = t.split('\n')
    for i, x in enumerate(lines):
        m = re.fullmatch(r'    (\w+) = (\(?\(.*\) \? .* : .*);', plain(x))
        names = set(re.findall(r'\b[xsdt]\d+\b', m[2])) if m else ()
        for j in range(i - 1, 0, -1) if m else ():
            y = plain(lines[j])
            d = re.match(r'    (\w+) = ', y)
            if y.endswith((':;', '{', '}')) or re.match(r'    (goto|if|return|u\d+|f\d+)\b', y) or d and d[1] in names \
                    or re.search(r'\b%s\b' % m[1], y):
                if i - j > 1:
                    yield '\n'.join(lines[:j + 1] + [x] + lines[j + 1:i] + lines[i + 1:])
                    if re.match(r'    \*\(\w+\*\)', lines[i + 1]) and m[1] in lines[i + 1]:
                        yield '\n'.join(lines[:j + 1] + lines[i:i + 2] + lines[j + 1:i] + lines[i + 2:])
                break


def tail(t):
    """the last call is a jump although a local's address escaped: TAIL_NEXT() (include/prefix.h)"""
    lines, leave = t.split('\n'), set()
    bare = [plain(x) for x in lines]
    end = re.compile(r'    return(?: (?:\(u32\))?[xs]0)?;$|\}$')
    for i in range(len(bare) - 1, -1, -1):                      # labels right before a return
        if m := re.match(r'    (L_\w+):;', bare[i]):
            if end.match(bare[i + 1]) or re.sub(r'\W', '', bare[i + 1]) in leave:
                leave.add(m[1])
    at = []
    for i, x in enumerate(bare[:-1]):
        if 'TAIL_NEXT' in x or not re.match(r'    (?:return |[xs]0 = )?\((?:\(|u64\)\(|u32\)\(\()', x) or not CALL.search(x):
            continue
        n = bare[i + 1]
        m = re.fullmatch(r'    (?:goto )?(L_\w+):?;', n)
        if x.endswith('; return;') or x.startswith('    return') or end.match(n) or m and m[1] in leave:
            at.append(i)
    for some in [[i] for i in at[:12]] + ([at] if len(at) > 1 else []):
        yield '\n'.join('    TAIL_NEXT();%s\n%s' % (mark(x), x) if i in some else x for i, x in enumerate(lines))


# ---- runner -----------------------------------------------------------------------------------------------------------

COPY = re.compile(r'(\s+x\d+ = )(x\d+)(;.*)$')
CONSTANT = re.compile(r'(\s+x\d+ = )\(u32\)\((0x[0-9A-F]+ULL|0)\)(;.*)$')
SIGNED = re.compile(r'(\s+x\d+ = )(\(u64\)\(s64\)\*\(s32\*\)\(\(u8\*\)x\d+(?: \+ \d+)?\))(;.*)$')   # `ldrsw`, not `ldr`
CALLS = re.compile(r'C_71|__atomic|operator new|\)\)\w+\)\(')


def copies(t):
    """a copy or a constant that keeps its register: Opaque() around it, also around two in a row"""
    lines, found = t.split('\n'), []
    for i, x in enumerate(lines):
        if m := COPY.match(x):
            found.append((i, '%sOpaque(%s)%s' % m.groups()))
        elif m := CONSTANT.match(x):
            found.append((i, '%sOpaque((u32)%s)%s' % m.groups()))
        elif m := SIGNED.match(x):
            found.append((i, '%sOpaque(%s)%s' % m.groups()))
        elif m := re.match(r'(    return )(\(u32\)x0|x0)(;.*)$', x):        # else its `ret` is copied into other blocks
            found.append((i, '%sOpaque(%s)%s' % m.groups()))
    found = found[-1:] + found[:40] if len(found) > 40 else found
    for some in [[c] for c in found] + list(zip(found, found[1:])):
        out = list(lines)
        for i, y in some:
            out[i] = y
        yield '\n'.join(out)


def statement(x):
    """(register written, registers read, is it a call) of a statement that may move"""
    c = plain(x)
    if (not c.startswith('    ') or not c.endswith(';') or DECL.match(c) or
            re.search(r'goto |return|:;|\bif\b|alignas|extern', c)):
        return None
    m = re.match(r'\s+([a-z]\w*) = (.*)$', c)
    return m and m[1], set(re.findall(r'\b[a-z]+\d+\b', m[2] if m else c)), bool(CALLS.search(c))


def order(t):
    """statements up to nine lines further up or down; memory is not looked at, so only a match proves the place"""
    yield from copies(t)
    yield from first(t)
    lines = t.split('\n')
    what = [statement(x) for x in lines]
    for i, a in enumerate(what):
        if not a or a[2]:
            continue
        for d in (-1, 1):
            for j in range(i + d, i + 10 * d, d):
                b = what[j] if 0 <= j < len(lines) else None
                if (not b or a[0] and (a[0] in b[1] or a[0] == b[0]) or b[0] and b[0] in a[1] or
                        b[2] and not a[0]):
                    break
                out = lines[:i] + lines[i + 1:]
                out.insert(j, plain(lines[i]) + mark(lines[j]))
                yield '\n'.join(out)


BUFFER = re.compile(r'alignas\((?:4|8)\) u8 (\w+)\[(\d+)\]')
ADDRESS = re.compile(r'( *x\d+ = )(\(u64\)\(L_\w+ \+ \d+\))(;.*)$')


def halves(t):
    """8 byte accesses of buffers with an alignment of 4 as two of 4 bytes; the compiler joins them again"""
    names = set(re.findall(r'alignas\(4\) u8 (\w+)\[', t))
    if not names:
        return t
    place = r'\((%s)(?: \+ (\d+))?\)' % '|'.join(names)

    def at(name, off):
        return '*(u32*)(%s + %d)' % (name, off)

    def store(m):
        n = int(m[3] or 0)
        return '%s{ u64 v_ = (u64)(%s); %s = (u32)v_; %s = (u32)(v_ >> 32); }%s' % (
            m[1], m[4], at(m[2], n), at(m[2], n + 4), m[5])

    def load(m):
        n = int(m[3] or 0)
        return '(%s)((u64)%s | ((u64)%s << 32))' % (m[1], at(m[2], n), at(m[2], n + 4))
    t = re.sub(r'^( *)\*\((?:u64|u8\*)\*\)' + place + r' = (.*?);((?:  //.*)?)$', store, t, flags=re.M)
    return re.sub(r'\*\((u64|u8\*)\*\)' + place, load, t)


def narrow(t, name):
    """only the first four bytes of a buffer are used, and only as such: its address does not leave the function"""
    uses = re.findall(r'(\*\((?:u32|s32|f32)\*\)\()?\b%s\b( \+ 0)?\)?' % name, t)
    return len(uses) == 1 + sum(bool(u[0]) for u in uses) and not re.search(r'\b%s \+ [1-9]' % name, t)


def stack(t):
    """buffers on the stack with an alignment of 4 (eight bytes also as four), and their addresses in Opaque()"""
    lines, seen = t.split('\n'), {t}
    for i, x in enumerate(lines):
        if m := ADDRESS.match(x):
            yield '\n'.join(lines[:i] + ['%sOpaque(%s)%s' % m.groups()] + lines[i + 1:])
    found = list(BUFFER.finditer(t))[:7]
    ways = [[None, 'alignas(4) u8 %s[%s]' % m.groups()] + ['alignas(4) u8 %s[4]' % m[1]] * (m[2] == '8' and narrow(t, m[1]))
            for m in found]
    for some in sorted(itertools.product(*ways), key=lambda c: sum(x is not None for x in c))[:140]:
        out = t
        for m, x in zip(reversed(found), reversed(some)):
            if x:
                out = out[:m.start()] + x + out[m.end():]
        for v in (halves(out), out):
            if v not in seen:
                seen.add(v)
                yield v


def nothing(t):
    """see _without_value(): the declaration changes with it"""
    return ()


KINDS = {'typed': lifttype.typed, 'turned': lifttype.turned, 'lookup': liftcfg.lookup, 'missed': nothing, 'heap': liftmem.heap,
         'aside': liftmem.aside, 'args': args, 'new': new,
         'search': search, 'loops': loops, 'bits': bits,
         'rare': rare, 'inline': inline, 'behind': liftcfg.behind, 'zero': zero, 'select': select, 'tail': tail,
         'first': first, 'stack': stack, 'stores': liftmem.stores, 'joined': liftmem.joined, 'late': liftmem.late,
         'eager': liftmem.eager, 'pairs': liftmem.pairs, 'twins': liftmem.twins, 'field': liftloop.field,
         'whole': liftloop.whole, 'once': liftloop.once, 'order': order, 'widths': liftbits.widths, 'zeros': liftbits.zeros,
         'stays': liftbits.stays, 'sides': liftbits.sides, 'truths': liftbits.truths, 'apart': liftbits.apart,
         'down': liftbits.down, 'nothing': nothing, 'aim': nothing,
         'placed': liftplace.placed, 'level': liftplace.level, 'climb': nothing,
         'literal': liftconst.literal, 'bare': liftconst.bare, 'vectors': nothing, 'thin': nothing,
         **dict.fromkeys(('seldom', 'counted', 'asked', 'flags', 'asflag', 'short', 'natural', 'profile'), nothing),
         'pointed': liftforms.pointed, 'units': liftforms.units, 'outer': liftforms.outer,
         'narrow': liftforms.narrow, 'held': liftforms.held, 'given': liftforms.given,
         'slots': liftforms.slots, 'equals': liftforms.equals, 'anchored': liftforms.anchored,
         'direct': direct, 'bias': liftbias.bias, 'entry': liftbias.entry, **liftmore.KINDS}
OWN = ('missed', 'aim', 'climb', 'null', 'gives', 'nothing', 'vectors', 'thin', 'seldom', 'counted', 'asked', 'flags',
       'asflag', 'short', 'natural', 'profile')     # these search by themselves
AIMED = ('around', 'lanes', 'swapped', 'known', 'formed', 'first', 'stores', 'order', 'late', 'twins', 'bits',
         'widths', 'eager', 'select')


def signatures(names):
    """{address: argument registers} from the mangled names"""
    tool = next(iter(glob.glob(os.path.join(ROOT, 'toolchains', '*', 'bin', 'llvm-cxxfilt*'))), None)
    if tool:
        asked = sorted(set(names.values()))
        out = subprocess.run([tool], input='\n'.join(asked), capture_output=True, text=True).stdout.split('\n')
        gen_ctor._DEMANGLED.update(zip(asked, out))             # one run for all of them
    return {a: r for a, n in names.items() if (r := gen_ctor.demangled_args(n)) is not None}


def _without_value(t, texts, until):
    """(body, changed lines outside) that matches once the function returns nothing, or None; variants tried"""
    n = 0
    for text in texts:
        v = liftmem.nothing(text, t.lines[t.start - 1])
        if not v:
            continue
        base, outer = v[0], ((t.start - 1, v[1]),)
        score = t.score((tuple(base.split('\n')), outer))
        for f in liftmem.stores, liftcfg.behind, liftmem.aside, order:
            if not score or f is order and score > 12:
                break
            for x in f(base):
                if time.time() > until:
                    return None, n
                n += 1
                s = t.score((tuple(x.split('\n')), outer))
                if s < score:
                    score, base = s, x
                    if not s:
                        break
        if not score:
            return (base.split('\n'), [(t.lines[i], x) for i, x in outer]), n
    return None, n


def _work(path, start, addr, kinds, needs, seconds):
    until = time.time() + seconds
    t = rewrite.opened(blockfit.Blocks, path, start, addr)
    via = t._via = builder.uses_nocapture([path] + (builder.deps(builder.obj_for(path)) or []))
    f = refit._W['by'][addr]
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    orig = states(md, bytes(open_orig().image[addr - BASE:addr - BASE + f.size]), addr)
    old = best = t.lines[t.start:t.end + 1]
    n = 0
    try:
        first = score = t.score((tuple(old), ()))
        for kind in kinds:
            better, start = True, '\n'.join(best)
            before = score, best
            while better and score and kind not in OWN:
                better, base = False, '\n'.join(best)
                for v in KINDS[kind](base):
                    if time.time() > until:
                        break
                    n += 1
                    t._via = via or 'TAIL_NEXT' in v
                    s = t.score((tuple(v.split('\n')), ()))
                    if s < score and (
                            kind not in ('args', 'new', 'tail', 'more') or kind in ('tail', 'more') and s == 0 or  # else: a local may be gone
                            kind not in ('tail', 'more') and lost(start, v, orig, needs) <= (s == 0)):
                        score, best, better = s, v.split('\n'), True
                        if not s:
                            break
                # several of them, one per round
                better = better and kind in ('args', 'inline', 'tail', 'bits', 'first', 'stack', 'stores', 'late', 'eager', 'twins',
                                             'order', 'widths', 'zeros', 'stays',
                                             'sides', 'truths', 'apart', 'down', 'placed', 'bare', 'pointed', 'units', 'outer', 'narrow', 'held', 'given', 'slots', 'equals', 'anchored', 'direct', *liftmore.KINDS)
            if kind == 'order' and score:
                score, best = before
            if kind == 'aim' and score:
                image = bytes(open_orig().image[addr - BASE:addr - BASE + f.size])
                score, best, k = liftaim.search(
                    t, best, score, image, f.name, until, [KINDS[x] for x in AIMED],
                    lambda v, s: lost('\n'.join(best), '\n'.join(v), orig, needs) <= (s == 0))
                n += k
            if kind == 'climb' and score:
                score, text, k = liftplace.climb(
                    lambda v: t.score((tuple(v.split('\n')), ())), '\n'.join(best), score, until)
                n, best = n + k, text.split('\n')
            if kind in ('missed', 'seldom', 'counted', 'asked') and score:
                rate = lambda v: t.score((tuple(v.split('\n')), ()))
                forms = []
                for v in (liftcfg.missed if kind == 'missed' else getattr(liftforms, kind))('\n'.join(best)):
                    if time.time() > until - seconds / 2:
                        break
                    n += 1
                    forms.append((rate(v), len(forms), v))
                # a form with the old score kept the choice as it was: last
                forms = [v for s, _, v in sorted(forms, key=lambda x: (x[0] == score, *x[:2]))[:4] if s < 1 << 20]
                if forms:
                    s = rate(forms[0])
                    if s < score:
                        score, best = s, forms[0].split('\n')
                    if score:
                        score, text, k = liftplace.climb(rate, '\n'.join(best), score, until, more=forms)
                        n, best = n + k, text.split('\n')
            if kind == 'null' and score:
                for v, d in liftmore.null('\n'.join(best), t.lines[t.start - 1]):
                    n += 1
                    if not t.score((tuple(v.split('\n')), ((t.start - 1, d),))):
                        return first, 0, old, v.split('\n'), n, [(t.lines[t.start - 1], d)]
            if kind == 'vectors' and score:
                for v, d in liftconst.vectors('\n'.join(best), t.lines[t.start - 1]):
                    outer = ((t.start - 1, d),)
                    for w in itertools.chain([v], liftconst.literal(v), liftmore.swapped(v), liftbits.sides(v)):
                        if time.time() > until:
                            break
                        n += 1
                        if not t.score((tuple(w.split('\n')), outer)):
                            return first, 0, old, w.split('\n'), n, [(t.lines[t.start - 1], d)]
            if kind == 'thin' and score:
                for v, d in liftconst.thin('\n'.join(best), t.lines[t.start - 1]):
                    for w in itertools.chain([v], args(v), liftconst.bare(v)):
                        if time.time() > until:
                            break
                        n += 1
                        if not t.score((tuple(w.split('\n')), ((t.start - 1, d),))) and lost(start, w, orig, needs) < 2:
                            return first, 0, old, w.split('\n'), n, [(t.lines[t.start - 1], d)] * (d != t.lines[t.start - 1])
            if kind == 'profile' and score:
                def rate(v):
                    return t.score((tuple(v.split('\n')), ()))
                s, w, k = liftcount.search(rate, '\n'.join(best), score, until)
                n += k
                if s < score:
                    score, best = s, w.split('\n')
            if kind == 'natural' and score:
                s, w, k = from_natural(t, '\n'.join(best), score, until, lambda v, s: lost(start, v, orig, needs) <= (s == 0))
                n += k
                if s < score:
                    score, best = s, w.split('\n')
            if kind in ('flags', 'asflag', 'short') and score:
                forms, whole = [], None

                def rated(w, d):
                    return t.score((tuple(w.split('\n')), ((t.start - 1, d),)))
                for v, d in getattr(liftforms, kind)('\n'.join(best), t.lines[t.start - 1]):
                    for w in itertools.chain([v], liftplace.placed(v) if kind == 'flags' else ()):
                        if time.time() > until or whole:
                            break
                        n += 1
                        s = rated(w, d)
                        forms.append((s, len(forms), w, d))
                        if not s:
                            whole = w, d
                for s, _, w, d in [] if whole else [x for x in sorted(forms)[:3] if x[0] < score + 4]:
                    better = kind != 'flags'
                    while better and s and time.time() < until:     # statements moved for the new widths
                        better = False
                        for v in order(w):
                            if time.time() > until:
                                break
                            n += 1
                            if (k := rated(v, d)) < s:
                                s, w, better = k, v, True
                                break
                    if s:
                        s, w, k = liftplace.climb(lambda v: rated(v, d), w, s, until)
                        n += k
                    if not s:
                        whole = w, d
                        break
                if whole and lost(start, whole[0], orig, needs) < 2:
                    d = whole[1]
                    return first, 0, old, whole[0].split('\n'), n, [(t.lines[t.start - 1], d)] * (d != t.lines[t.start - 1])
            if kind == 'gives' and score:
                for v, d in liftmore.gives('\n'.join(best), t.lines[t.start - 1]):
                    outer = ((t.start - 1, d),)
                    for w in itertools.chain([v], args(v), liftmem.stores(v), order(v)):
                        if time.time() > until:
                            break
                        n += 1
                        if not t.score((tuple(w.split('\n')), outer)) and lost(start, w, orig, needs) < 2:
                            return first, 0, old, w.split('\n'), n, [(t.lines[t.start - 1], d)]
            if kind == 'nothing' and score:
                found, more = _without_value(t, dict.fromkeys(('\n'.join(best), '\n'.join(old))), until)
                n += more
                if found:
                    return first, 0, old, found[0], n, found[1]
        return first, score, old, best, n, []
    finally:
        for ext in ('.cpp', '.s', '.o', '.prof', '.o.d', '.o.ll'):
            try:
                os.remove(t.base + ext)
            except OSError:
                pass


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--list', help='file with one address per line')
    ap.add_argument('--only', default=','.join(KINDS), help='which rewrites, in this order (default: all)')
    ap.add_argument('--where', default='lifted',
                    help='folders of src/ (default: lifted); outside of it only --only aim, order')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--closer', action='store_true')
    ap.add_argument('--seconds', type=float, default=120, help='limit for each function')
    ap.add_argument('--jobs', type=int, default=builder.jobs())
    a = ap.parse_args()
    asked = {x.lower() for x in a.functions}
    if a.list:
        with open(a.list, encoding='utf-8') as f:
            asked |= {x.split()[0].lower() for x in f if x.strip()}
    if not asked or not set(a.only.split(',')) <= set(KINDS):
        ap.error('name functions or give --list; --only takes ' + ', '.join(KINDS))
    if a.where != 'lifted' and (a.closer or not set(a.only.split(',')) <= {'aim', 'order'}):
        ap.error('--where: only `--only aim,order`, and without --closer')
    os.makedirs(refit.OUT, exist_ok=True)
    want = {f.addr: f for f in load_functions() if f.name and f.status in 'mM' and
            (f.name.lower() in asked or '0x%010x' % f.addr in asked)}
    top = os.path.join(ROOT, 'src')
    todo = sorted((t for t in rewrite.sources(want) if os.path.relpath(t[0], top).split(os.sep)[0] in a.where.split(',')),
                  key=lambda t: want[t[2]].size)
    info, body = intarg.analyse()
    needs = {addr: v[1] for addr, v in info.items()}
    names = {f.addr: f.name for f in load_functions() if f.status == 'O' and f.name.startswith('_Z') and f.addr in needs}
    for p, n in open_orig().plt_stubs().items():
        if n in C_ARGS:
            needs[BASE + p] = (1 << C_ARGS[n]) - 1
    imports = {BASE + p: n for p, n in open_orig().plt_stubs().items() if n.startswith('_Z')}
    for addr, regs in signatures({**names, **imports}).items():  # what a matching source or an import says it takes
        needs[addr] = needs.get(addr, 0xFF) & sum(1 << int(r[1:]) for r in regs if r[0] == 'x')
    for addr, v in lostargs.handed_on(info, body).items():       # only read behind a virtual call: x86 passes garbage
        needs[addr] = needs.get(addr, 0) | v
    print('%d functions' % len(todo), flush=True)
    done = closer = 0
    with ProcessPoolExecutor(a.jobs, initializer=refit._init) as pool:
        futs = {pool.submit(_work, *t, a.only.split(','), needs, a.seconds): t for t in todo}
        for k, fu in enumerate(as_completed(futs)):
            path, _start, addr = futs[fu]
            try:
                first, best, old, new_text, n, outer = fu.result()
            except Exception as e:
                print('%s 0x%X: %s %s' % (os.path.basename(path), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            note = ''
            if best < first and (best == 0 or a.closer):
                if a.write and not rewrite.apply(path, old, new_text, outer, 'Opaque(' in ' '.join(new_text)):
                    note = ' NOT WRITTEN'
                else:
                    done += best == 0
                    closer += best != 0
            print('%4d/%d 0x%X %s: %d -> %s (%d)%s' % (k + 1, len(todo), addr, want[addr].name, first,
                                                       best or 'MATCH', n, note), flush=True)
    print('%d of %d match now, %d come closer' % (done, len(todo), closer))


if __name__ == '__main__':
    main()
