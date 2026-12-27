r"""Rewrites for tools/liftfix.py: rare blocks in loops, the inlined HeapFree, the order of stores, no return value.

    aside    a rare block inside a loop: the loop's own path gets a high count, the block none or a low one
    heap     the lookup of a block's owner in HeapFree (include/util/Heap.h) as one expression instead of six steps
    stores   neighbouring stores to one object the other way round; the scheduler has turned them, and which value
             lives longer decides about x19/x20
    joined   `x8 = x8 | x9; x0 = x8 != 0` in one expression
    late     `sxtw` where the value is used; eager: a loaded value goes to its buffer at once
    pairs    a loop that copies {u32, u32} into an array on the stack
    nothing  `return x0` of a function that returns nothing keeps a leftover alive

Not a tool of its own. docs/compiler.md, "Reihenfolge der Speicherbefehle, HeapFree und seltene Blöcke in Schleifen".
"""
import re

from liftcfg import COLD, counted, head_of, plain

LABEL = re.compile(r'\s+(L_\w+):;$')
LEAVES = re.compile(r'\s+(L_\w+:|goto\b|if\b|return\b|\}|\{)')
SET = re.compile(r'\s+(\w+) = (.*)$')


# ---- aside

def labels(lines):
    return {m[1]: i for i, x in enumerate(lines) if (m := LABEL.match(x))}


def innermost(lines):
    """(first line, last line) of the loops that hold no other one"""
    at, ends = labels(lines), {}
    for i, x in enumerate(lines):
        for g in re.findall(r'goto (L_\w+);', x):
            if at.get(g, i) < i:
                ends[at[g]] = i
    found = sorted(ends.items())
    return [(a, z) for a, z in found if not any(p < a <= q < z for p, q in found)]


def parts(lines, a, z):
    """lines of the loop's own path, lines of the blocks beside it (also those that lie behind the loop)"""
    beside, i = set(), a
    while i <= z:
        if re.match(r'\s+if \(.*\) \{$', lines[i]):
            depth, j = 1, i + 1
            while j < len(lines) and depth:
                y = lines[j].strip()
                depth += y.endswith('{') and not y.startswith('}')
                depth -= y.startswith('}') and not y.endswith('{')
                j += 1
            beside |= set(range(i + 1, j - 1))
            i = j
        else:
            i += 1
    at = labels(lines)
    for i in range(a, z + 1):
        m = re.match(r'\s+if \((.*)\) goto (L_\w+);$', lines[i])
        to = at.get(m[2], -1) if m else -1
        if to <= i:
            continue
        j = to + 1
        while j < len(lines) and not re.match(r'\s+(goto L_\w+|return)', lines[j]) and not LABEL.match(lines[j]):
            j += 1
        back = re.match(r'\s+goto (L_\w+);$', lines[j]) if j < len(lines) else None
        if back and a <= at.get(back[1], -1) < to:
            beside |= set(range(to + 1, j + 1))
        if a < to <= z:                                 # if (not) goto NEXT; call; NEXT: step
            beside |= set(range(i + 1, to))
    return [i for i in range(a, z + 1) if i not in beside], sorted(beside)


def aside(t):
    raw = t.split('\n')
    lines = [plain(x) for x in raw]
    try:
        head = head_of(lines)
    except StopIteration:
        return
    found = [parts(lines, a, z) for a, z in innermost(lines)]
    if not found:
        return
    name = lines[head].replace(COLD, '')
    hot = '  // hot', '  // hot 100000', '  // hot 1000'
    ways = [(raw, e, 10000, n, COLD) for e in hot for n in (None, 500, 1)] + [(raw, e, 10000, None, '') for e in hot]
    ways += [(lines, e, 10000, n, COLD) for e in hot[:2] for n in (None, 500, 1)]
    ways += [(raw, hot[0], 1000000, None, c) for c in ('', COLD)]
    seen = {t}
    for source, entry, often, seldom, attr in ways:
        out = list(source)
        out[head] = attr + name + entry
        for own, beside in found:
            for some, n in (own, often), (beside, seldom):
                for i in some:
                    out[i] = lines[i] if n is None or lines[i].strip() in ('{', '}') else counted(lines[i], n)
        v = '\n'.join(out)
        if v not in seen:
            seen.add(v)
            yield v


# ---- heap

REGIONS = 'G_710182C348'
FIELD = r'(?:\*\(u64\*\)|\(u64\)\*\(u8\*\*\))\((?:\(u8\*\)(x\d+)|%s) \+ 16\)' % REGIONS
START = r'(?:\*\(u64\*\)|\(u64\)\*\(u8\*\*\))\((?:\(u8\*\)(x\d+)|%s)(?: \+ 0)?\)' % REGIONS


def owners(lines):
    """[(lines that go, line of the load, its register, pointer, base register, table register)] of the lookups"""
    text, found = [plain(x).rstrip() for x in lines], []
    sets = [SET.match(x) for x in text]

    def back(i, reg, pattern):
        for j in range(i - 1, max(-1, i - 14), -1):
            if LEAVES.match(text[j]):
                return None
            if sets[j] and sets[j][1] == reg:
                m = re.fullmatch(pattern + ';', sets[j][2])
                return (j, m) if m else None
        return None

    def load(i, off):
        for j in range(i + 1, min(len(text), i + 10)):
            m = re.match(r'\s+(x\d+) = (?:\(u64\))?\*\((?:u64\*|u8\*\*)\)\(\(u8\*\)(x\d+) \+ (?:\(s64\)\()?(x\d+)\)?\);$',
                         text[j])
            if m and off in (m[2], m[3]):
                return j, m
            if LEAVES.match(text[j]):
                return None
        return None

    def still_needed(reg, goes, at):
        for k in list(range(min(goes), at)) + list(range(at + 1, min(len(text), at + 60))):
            if k in goes:
                continue
            m = sets[k]
            if re.search(r'\b%s\b' % reg, m[2] if m else text[k]):
                return True
            if m and m[1] == reg:
                return False
        return False

    for i, x in enumerate(text):
        m = re.match(r'\s+(x\d+) = (?:\(u64\)\(?)?(x\d+) & 0x7FFFFFFFFFF8ULL\)?;$', x)
        shift = m and back(i, m[2], r'\(u64\)(x\d+) >> 17')
        minus = shift and back(shift[0], shift[1][1], r'(x\d+) - (x\d+)')
        base = minus and back(minus[0], minus[1][2], START)
        entry = base and load(i, m[1])
        if not entry:
            continue
        at, e = entry
        table = back(at, e[2] if e[3] == m[1] else e[3], FIELD)
        if not table:
            continue
        goes, ptr = {base[0], minus[0], shift[0], i, table[0]}, minus[1][1]
        if any(sets[k] and sets[k][1] == ptr for k in range(minus[0] + 1, at) if k not in goes):
            continue
        regs = {sets[k][1] for k in goes}
        if ptr in regs or any(still_needed(r, goes, at) for r in regs - {e[1]}):
            continue
        given = [r if r and not any(sets[k] and sets[k][1] == r for k in range(min(goes), at)) else None
                 for r in (base[1][1], table[1][1])]
        found.append((goes, at, e[1], ptr, *given))
    return found


def heap(t):
    if REGIONS not in t:
        return
    lines = t.split('\n')
    found = owners(lines)

    def written(some, registers):
        goes, put = set(), {}
        for away, at, out, ptr, base, table in some:
            goes |= away
            base, table = ('((u8*)%s%s)' % (r, add) if r and registers else '(%s%s)' % (REGIONS, add)
                           for r, add in ((base, ''), (table, ' + 16')))
            put[at] = '%s%s = ((u64*)*(u64*)%s)[(%s - *(u64*)%s) >> 20];%s' % (
                re.match(r'\s*', lines[at])[0], out, table, ptr, base, lines[at][len(plain(lines[at])):])
        return '\n'.join(put.get(i, x) for i, x in enumerate(lines) if i not in goes)
    if found:
        yield written(found, True)
        yield written(found, False)
        if 1 < len(found) < 9:
            for one in found:
                yield written([one], True)


# ---- stores, joined, nothing

SIZE = {'u8': 1, 'u16': 2, 'u32': 4, 's32': 4, 'f32': 4, 'u64': 8, 'u8*': 8}
STORE = re.compile(r'\s+\*\((u8\*|u8|u16|u32|u64|s32|f32)\*\)\(\(u8\*\)(x\d+)(?: \+ (\d+))?\) = (.*?);$')
OR = re.compile(r'^( +)(x\d+) = (x\d+) \| (x\d+);[^\n]*\n +(t\d+) = \2;[^\n]*\n( +x\d+ = )'
                r'\(u32\)\(\(u32\)\(\(u64\)\5 != \(u64\)\(u64\)0LL\)\);', re.M)


GREATER = re.compile(r'(\n +(t\d+) = )(x\d+);([^\n]*\n +(t\d+) = (x\d+);[^\n]*\n +x\d+ = '
                     r'\(\((?:u64|s64)\)\2 [<>]=? \((?:u64|s64)\)\5\)) \? \3 : (?=\6;)')


def apart(a, b):
    """two stores to one object that do not touch each other and read no memory"""
    if not a or not b or a[2] != b[2] or '((u8*)' in a[4] + b[4]:
        return False
    x, y = int(a[3] or 0), int(b[3] or 0)
    return x + SIZE[a[1]] <= y or y + SIZE[b[1]] <= x


def stores(t):
    lines = t.split('\n')
    at = [STORE.match(plain(x)) for x in lines]
    pairs = [i for i in range(len(lines) - 1) if apart(at[i], at[i + 1])]

    def turned(*some):
        out = list(lines)
        for i, j in some:
            out[i], out[j] = out[j], out[i]
        return '\n'.join(out)
    every, last = [], -2
    for i in pairs:
        if i > last + 1:
            every.append((i, i + 1))
            last = i
    if every:
        yield turned(*every)
    if len(pairs) > 1:
        for i in pairs[:14]:
            yield turned((i, i + 1))
        for i, j in zip(pairs, pairs[1:]):
            if j == i + 1 and apart(at[i], at[i + 2]):
                yield turned((i, i + 2))


def joined(t):
    v = OR.sub(lambda m: '%s(u32)((%s | %s) ? 1 : 0);' % (m[6], m[3], m[4]), t)
    if v != t:
        yield v
    v = GREATER.sub(r'\1Opaque(\3);\4 ? \2 : ', t)             # `cmp x1, x9; csel x9, x1, x9, hi` keeps its order
    if v != t:
        yield v


def nothing(t, declaration):
    """(body, declaration) with `void` instead of an integer that is only what is left in x0"""
    m = re.match(r'((?:\[\[gnu::cold\]\] )?)(?:u32|u64)( F_71\w+\()', t)
    d = re.match(r'(?:u32|u64)( F_71)', declaration)
    values = re.findall(r'return ([^;]*);', t)
    if not m or not d or not values or not set(values) <= {'x0', '(u32)x0', 'Opaque(x0)'}:
        return None
    return m[1] + 'void' + m[2] + re.sub(r'return [^;]+;', 'return;', t[m.end():]), 'void' + declaration[d.start(1):]


# ---- late, eager, pairs

WIDER = re.compile(r'^(\s+x\d+ = \(u64\)\(s64\)\(s32\))\(u32\)(x\d+);')
LOCAL = re.compile(r'\s+\*\((?:u32|u8\*|u64)\*\)\((L_\w+)(?: \+ \d+)?\) = (?:\(\w+\*?\))*(x\d+);$')
CALLED = re.compile(r'C_71|__atomic|operator new|\)\)\w+\)\(')
ZERO = re.compile(r'(\s+x\d+ = )(\(u32\)\(0\)|\(u32\)\(\(u32\)\(0\)\)|0);$')


def late(t):
    """`mov w21, w0; ...; sxtw x2, w21`: the sign goes on where the value is used, not where it is made"""
    lines = t.split('\n')
    found = [i for i, x in enumerate(lines) if WIDER.match(x)]
    for some in ([found] if found else []) + ([[i] for i in found[:10]] if len(found) > 1 else []):
        yield '\n'.join(WIDER.sub(r'\1Opaque((u32)\2);', x) if i in some else x for i, x in enumerate(lines))


def eager(t):
    """a loaded value goes to its local buffer at once, its load in front of up to three earlier ones"""
    lines = t.split('\n')
    text = [plain(x) for x in lines]
    sets = [re.match(r'\s+(\w+) = (.*);$', x) for x in text]
    seen, tried = {t}, 0
    for i, x in enumerate(text):
        m = LOCAL.match(x)
        j = i - 1
        while m and j > max(0, i - 16) and not LEAVES.match(text[j]) and not (sets[j] and sets[j][1] == m[2]):
            j -= 1
        if not m or not sets[j] or sets[j][1] != m[2] or '*(' not in sets[j][2] or '(L_' in sets[j][2]:
            continue
        tried += 1
        if tried > 5:
            return
        base, reads = lines[:j] + lines[j + 1:i] + lines[i + 1:], set(re.findall(r'\b[xt]\d+\b', sets[j][2]))
        k, earlier = j, 0
        for wanted in range(4):
            while earlier < wanted and k > 1:
                k -= 1
                s = sets[k]
                if (not s or s[1] in reads or s[1] == m[2] or re.search(r'\b%s\b' % m[2], s[2]) or
                        CALLED.search(text[k])):
                    break
                earlier += '*(' in s[2]
            if earlier < wanted:
                break
            v = '\n'.join(base[:k] + [lines[j], lines[i]] + base[k:])
            for y in v.replace('alignas(8) u8 %s[' % m[1], 'alignas(4) u8 %s[' % m[1]), v:
                if y not in seen:
                    seen.add(y)
                    yield y


def pairs(t):
    """a loop that copies {u32, u32}: the target is calculated after the loads, and the empty case is a cold block"""
    lines = t.split('\n')
    text, found = [plain(x) for x in lines], []
    for i, x in enumerate(text):
        m, j = LABEL.match(x), i + 1
        while m and j < min(len(text), i + 22) and not LEAVES.match(text[j]):
            j += 1
        if not m or j >= len(text) or not re.match(r'\s+if \(.*\) goto %s;$' % m[1], text[j]):
            continue
        body = text[i + 1:j]

        def those(pattern):
            return [y for y in body if re.match(pattern, y)]
        at = those(r'\s+x\d+ = \(u64\)\(\(u8\*\)x\d+ \+ x\d+\);$')
        loads, moved = those(r'\s+t\d+ = \*\(u32\*\)'), those(r'\s+x\d+ = \(u32\)\(t\d+\);$')
        kept, count = those(r'\s+\*\(u32\*\)'), those(r'\s+t\d+ = x\d+;$')
        if not len(at) == len(loads) == len(moved) == len(kept) == 2:
            continue
        source = re.search(r'\(\(u8\*\)(x\d+)\)', loads[0])
        first = [y for y in at if source and re.match(r'\s+%s = ' % source[1], y)]
        if len(first) == 1:
            used = at + loads + moved + kept + count
            found.append((i, j, count + first + loads + moved + [y for y in at if y not in first] +
                          [y for y in body if y not in used] + kept))
    if not found:
        return
    head = head_of(text)
    for entry in '', '  // hot':
        for attr in COLD, '':
            for rare in True, False:
                out = list(text)
                for i, j, body in found:
                    out[i + 1:j] = body
                out[head] = attr + text[head].replace(COLD, '') + entry
                for k in range(1, len(out) - 1) if rare else ():
                    m = ZERO.match(out[k])
                    if m and LABEL.match(out[k - 1]) and re.match(r'\s+goto L_', out[k + 1]):
                        out[k - 1:k + 2] = [y + '  // cold' for y in (
                            out[k - 1], '%sOpaque(%s);' % (m[1], '(u32)0' if '(' in m[2] else '(u64)0'), out[k + 1])]
                yield '\n'.join(out)


# ---- twins

WIDE = re.compile(r'(\s+x\d+ = )(x\d+) ([|&+^]) (x\d+)(;)$')
NARROW = re.compile(r'(\s+x\d+ = \(u32\)\(+)\(u32\)\(\(u32\)(x\d+)\) ([|&+^*]) \(u32\)\(\(u32\)(x\d+)\)(\)+;)$')
CONSTANT = re.compile(r'(\s+x\d+ = )\(u32\)\((0x[0-9A-F]+ULL|0)\);$')


def twins(t):
    """the operands of `|`, `&`, `+`, `^` and `*` hidden, in either order (`orr x8, x8, x9`); a constant hidden, so
    that it stays where it is set"""
    lines = t.split('\n')
    for i, x in enumerate(lines):
        code = plain(x)
        rest = x[len(code):]
        for shape, cast in (WIDE, ''), (NARROW, '(u32)'):
            m = shape.match(code)
            for a, b in ((m[4], m[2]), (m[2], m[4])) if m and m[2] != m[4] else ():
                yield '\n'.join(lines[:i] + ['%sOpaque(%s%s) %s Opaque(%s%s)%s%s' % (
                    m[1], cast, a, m[3], cast, b, m[5], rest)] + lines[i + 1:])
        m = CONSTANT.match(code)
        if m:
            yield '\n'.join(lines[:i] + ['%sOpaque((u32)%s);%s' % (m[1], m[2], rest)] + lines[i + 1:])
