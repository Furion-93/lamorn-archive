r"""Small rewrites for tools/liftfix.py: signs, widths and comparisons of single values.

    widths   one value at a time behind Opaque() or in its real width: `ldrsw` where clang loads 32 bits because it
             knows the sign, `mov w1, w1` instead of `and x1, x1, #0xffffffff`, `csel w9, w9, w3, lt`
    zeros    `x < 1` as `!(x > 0)`: `cmp w8, #0; b.le` instead of `cmp w8, #1; b.lt`
    stays    a copy back into the register it came from (`x1 = x19;` after `x19 = x1;`) goes
    sides    operands the other way round, one or both behind Opaque(), also of floats and comparisons
    truths   `(a | b) != 0` as `(a != 0) | (b != 0)`; apart: one test of two values as two jumps
    down     a count of bytes that runs to 0 behind Opaque(): `subs` where it is written

Not a tool of its own. docs/compiler.md, "Vorzeichen, Breiten und Vergleiche".
"""
import re

END = r'(;(?:\s*//.*)?)$'
SIGNED = re.compile(r'^(\s+\w+ = )(\(u64\)\(s64\)\*\(s32\*\)\(.*\))' + END)
INDEX = re.compile(r'\(s64\)\(s32\)(\(\(u32\)(?:x|t)\d+\))')
NARROW = re.compile(r'^(\s+(x\d+) = \(u32\))(\(\(u32\)x\d+\))' + END)
PICKED = re.compile(r' \? \(u32\)(\(\(u32\)\w+\)|\(0\)) : \(u32\)(\(\(u32\)\w+\)|\(0\))\)')
LESS = re.compile(r'\(s(32|64)\)(\w+) (<|>=) \(s\1\)\(u\1\)1LL')
TEST = re.compile(r'^(\s+)if \((.*)\) goto (L_\w+);((?:\s*//.*)?)$')
COPY = re.compile(r'^\s+(x\d+) = (x\d+);')


def mark(line):
    return line[line.index('  //'):] if '  //' in line else ''


def once(lines, i, new):
    out = list(lines)
    out[i:i + 1] = new if isinstance(new, list) else [new]
    return '\n'.join(out)


def widths(text):
    lines = text.split('\n')
    for i, x in enumerate(lines):
        if (m := SIGNED.match(x)):
            yield once(lines, i, '%sOpaque(%s)%s' % m.groups())
        if (m := NARROW.match(x)):
            yield once(lines, i, '%sOpaque(%s)%s' % (m[1], m[3], m[4]))
        if INDEX.search(x):
            yield once(lines, i, INDEX.sub(r'(s64)(s32)Opaque(\1)', x, count=1))
        if (m := PICKED.search(x)):
            a, b = m[1], m[2]
            for c, d in (('Opaque(%s)' % a, b), (a, 'Opaque(%s)' % b), ('Opaque(%s)' % a, 'Opaque(%s)' % b)):
                if 'Opaque((0))' not in c + d:
                    yield once(lines, i, x[:m.start()] + ' ? (u32)%s : (u32)%s)' % (c, d) + x[m.end():])


def zeros(text):
    lines = text.split('\n')
    every = list(lines)
    for i in range(len(lines) - 1, -1, -1):
        m = TEST.match(lines[i])
        if m and LESS.search(m[2]) and not re.search(r'&&|\|\|', m[2]):
            other = LESS.sub(lambda e: '(s%s)%s %s 0' % (e[1], e[2], '>' if e[3] == '<' else '<='), m[2])
            new = '%sif (%s) {} else goto %s;%s' % (m[1], other, m[3], m[4])
            plain = '%sif (%s) goto %s;%s' % (m[1], LESS.sub(
                lambda e: '(s%s)%s %s 0' % (e[1], e[2], '<=' if e[3] == '<' else '>'), m[2]), m[3], m[4])
            yield once(lines, i, new)
            yield once(lines, i, plain)
            every[i] = new
    if every != lines:
        yield '\n'.join(every)


def stays(text):
    lines = text.split('\n')
    kept = {}
    gone = []
    for i, x in enumerate(lines):
        m = COPY.match(x)
        if m and kept.get(m[2]) == m[1]:
            gone.append(i)
            continue
        if (w := re.match(r'\s+(\w+) = ', x)):
            kept = {a: b for a, b in kept.items() if w[1] not in (a, b)}
        if m:
            kept[m[1]] = m[2]
        if '(*)(' in x:                         # a call: x0..x7 are others afterwards
            kept = {a: b for a, b in kept.items() if not re.fullmatch('x[0-7]', b)}
    for i in gone:
        yield once(lines, i, [])
    if len(gone) > 1:
        yield '\n'.join(x for i, x in enumerate(lines) if i not in gone)


FLOATS = re.compile(r'^(\s+[sd]\d+ = )([sd]\d+|t\d+) ([+*]) ([sd]\d+|t\d+)' + END)
VALUES = re.compile(r'^(\s+x\d+ = (?:\(u32\)\()?)(\(u32\)\(\(u32\)x\d+\)|x\d+) ([|&+^]) '
                    r'(\(u32\)\(\(u32\)x\d+\)|x\d+)(\)?;(?:\s*//.*)?)$')
EQUAL = re.compile(r'\(u(32|64)\)(\w+) ([=!]=) \(u\1\)(\w+)(?=\))')


def sides(text):
    """operands of + * | & ^ and of == != the other way round, one or both of them behind Opaque()"""
    lines = text.split('\n')
    n = 0
    for i, x in enumerate(lines):
        m = FLOATS.match(x) or VALUES.match(x)
        if m and n < 20:
            n += 1
            a, b = m[2], m[4]
            pairs = [('Opaque(%s)' % a, 'Opaque(%s)' % b), ('Opaque(%s)' % b, 'Opaque(%s)' % a)]
            if m.re is FLOATS:
                pairs = [(b, a), ('Opaque(%s)' % a, b), (a, 'Opaque(%s)' % b), ('Opaque(%s)' % b, a),
                         (b, 'Opaque(%s)' % a)] + pairs
            for l, r in pairs:
                yield once(lines, i, '%s%s %s %s%s' % (m[1], l, m[3], r, m[5]))
        elif (e := EQUAL.search(x)) and n < 20:
            n += 1
            for l, r in ((e[4], e[2]), ('Opaque(%s)' % e[4], e[2]), (e[4], 'Opaque(%s)' % e[2]),
                         ('Opaque(%s)' % e[2], e[4]), (e[2], 'Opaque(%s)' % e[4])):
                yield once(lines, i, x[:e.start()] + '(u%s)%s %s (u%s)%s' % (e[1], l, e[3], e[1], r) + x[e.end():])


JOINED = re.compile(r'^\s+(x\d+) = \(u32\)\(\(u32\)\(\(u32\)(\w+)\) ([|&]) \(u32\)\(\(u32\)(\w+)\)\)' + END)


def truths(text):
    """`(a | b) != 0` as `(a != 0) | (b != 0)`: the comparisons are joined later, in the order as written"""
    lines = text.split('\n')
    for i, x in enumerate(lines):
        m = JOINED.match(x)
        if not m or m[3] != '|':
            continue
        name = m[1]
        for k in range(i + 1, min(i + 8, len(lines))):
            if (t := re.match(r'\s+(t\d+) = \(u32\)\(\(u32\)%s\)' % m[1], lines[k])):
                name = t[1]
                continue
            c = re.search(r'\(\(u32\)%s ([=!]=) \(u32\)(?:\(u32\))?0(?:LL)?\)|(!?)\(\(u32\)%s\)' % (name, m[1]),
                          lines[k])
            if not c:
                continue
            if c[2] is not None and not re.search(r'\bif \($', lines[k][:c.start()]):
                break                       # a value, not a test
            sign = c[1] or ('==' if c[2] else '!=')
            for a, b in ((m[2], m[4]), (m[4], m[2])):
                for op in (('|', '||') if sign == '!=' else ('&', '&&')):
                    test = '(((u32)%s %s 0) %s ((u32)%s %s 0))' % (a, sign, op, b, sign)
                    out = list(lines)
                    out[k] = lines[k][:c.start()] + test + lines[k][c.end():]
                    del out[i]
                    yield '\n'.join(out)
                    # the same with the comparisons where the values were joined
                    out[k - 1] = lines[k][:c.start()] + '(a_ %s b_)' % op + lines[k][c.end():]
                    out[i:i] = ['    bool a_, b_;', '    a_ = (u32)%s %s 0;%s' % (a, sign, mark(x)),
                                '    b_ = (u32)%s %s 0;%s' % (b, sign, mark(x))]
                    yield '\n'.join(out)
            break


def halves(cond):
    """`(a || b)` or `(a && b)` in its outermost parentheses -> a, operator, b"""
    while cond.startswith('(') and cond.endswith(')'):
        depth = 0
        for k, c in enumerate(cond):
            depth += (c == '(') - (c == ')')
            if not depth:
                break
        if k < len(cond) - 1:
            break
        cond = cond[1:-1]
    depth = 0
    for k, c in enumerate(cond):
        depth += (c == '(') - (c == ')')
        if not depth and cond[k:k + 2] in ('||', '&&'):
            return cond[:k].strip(), cond[k:k + 2], cond[k + 2:].strip()
    return None


def apart(text):
    """one test of two values as two tests that jump: clang joins them itself (SimplifyCFG), in its own order"""
    lines = text.split('\n')
    every, n = list(lines), 0
    for i in range(len(lines) - 1, -1, -1):
        x = lines[i]
        if (m := TEST.match(x)) and (h := halves(m[2])):
            a, op, b = h
            n += 1
            for k, (p, q) in enumerate(((a, b), (b, a))):
                if op == '||':
                    new = ['%sif (%s) goto %s;%s' % (m[1], y, m[3], m[4]) for y in (p, q)]
                else:
                    new = ['%sif (!(%s)) goto Z_%d;%s' % (m[1], p, i, m[4]),
                           '%sif (%s) goto %s;%s' % (m[1], q, m[3], m[4]), '    Z_%d:;%s' % (i, m[4])]
                yield once(lines, i, new)
                if not k:
                    every[i:i + 1] = new
        elif (m := JOINED.match(x)) and m[3] == '|' and i + 1 < len(lines):
            t = re.match(r'^(\s+)if \((!?)\(\(u32\)%s\)\) goto (L_\w+);((?:\s*//.*)?)$' % m[1], lines[i + 1])
            if not t:
                continue
            for p, q in ((m[2], m[4]), (m[4], m[2])):
                if t[2]:
                    new = ['%sif ((u32)%s) goto Z_%d;%s' % (t[1], p, i, t[4]),
                           '%sif (!((u32)%s)) goto %s;%s' % (t[1], q, t[3], t[4]), '    Z_%d:;%s' % (i, t[4])]
                else:
                    new = ['%sif ((u32)%s) goto %s;%s' % (t[1], y, t[3], t[4]) for y in (p, q)]
                yield '\n'.join(lines[:i] + new + lines[i + 2:])
    if n > 1:
        yield '\n'.join(every)


DOWN = re.compile(r'^(\s+)(e\d+|x\d+) = (?:\(u64\)\(\(u8\*\))?\2 - (\w+?)\)?;((?:\s*//.*)?)$')


def down(text):
    """a count of bytes that runs to 0, kept from clang: `lsl; ...; subs` instead of `neg; ...; adds`, and the step where
    it is written"""
    lines = text.split('\n')
    at = [i for i, x in enumerate(lines) if DOWN.match(x) and
          any('if (' in y and 'goto' in y for y in lines[i + 1:i + 5])]
    forms = ('%s%s = Opaque(%s) - %s;%s', '%s%s = Opaque(%s - %s);%s')
    for some in ([at] if len(at) > 1 else []) + [[i] for i in at[:8]]:
        for form in forms:
            for higher in (0, 1, 2, 3):     # over the lines before it: the steps of the pointers
                out = list(lines)
                for i in some:
                    m = DOWN.match(lines[i])
                    new = form % (m[1], m[2], m[2], m[3], m[4])
                    j = i - higher
                    if higher and not all(re.match(r'\s+\w+ = ', y) and not re.search(r'\b%s\b' % m[2], y)
                                          for y in lines[j:i]):
                        break
                    out[j:i + 1] = [new] + lines[j:i]
                else:
                    yield '\n'.join(out)
