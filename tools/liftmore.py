r"""More rewrites for tools/liftfix.py, each for one kind of difference that is left in nearly matching functions.

    inside   a block goes into the `if` that jumps to it, outside: behind the function. Where a block stands decides
             whether clang turns the comparison round
    flip     `if (n <= 0) goto L;` as `if (n > 0) {} else goto L;`: `cmp w8, #0; b.le` instead of `cmp w8, #1; b.lt`
    formed   an address behind Opaque(): `add x0, x19, #8; ldr x8, [x0]` instead of `mov x0, x19; ldr x8, [x0, #8]!`
    null     a function that returns u32 and its 0: `mov w0, wzr` instead of `mov w8, wzr; mov w0, w8` or `mov x0, xzr`
    more     a call with one argument more: a 0 that lift.py took for a leftover
    around   operands of integer + | & ^ and of comparisons the other way round or behind a barrier
    swapped  `native ? raw : swap(raw)` and other `?:` with one value behind a barrier: `csel ..., ne`
    known    a sign extension (`ldrsw`) read by a barrier, pin: any value
    gives    a function returns what it leaves in x0
    lanes    operands of float + and * the other way round or behind a barrier

Not a tool of its own. docs/compiler.md, "Einzelne Befehle".
"""
import re

from liftbits import TEST, mark, once

ORDER = re.compile(r'\(\((s32|s64|u32|u64)\)(\(.*\)|\w+) (<=|<|>=|>) \(\1\)(.*)\)$')
OTHER = {'<=': '>', '>': '<=', '<': '>=', '>=': '<'}
ADDRESS = re.compile(r'^(\s+(x\d+) = )(\(u64\)\(\(u8\*\)x\d+ \+ \d+\)|x\d+ \+ 0x[0-9A-F]+ULL)(;(?:\s*//.*)?)$')
ZERO = re.compile(r'\s+x0 = (?:Opaque\()?(?:\((?:u32|u64)\))*(?:\(0\)|0)\)*;')
SUM = re.compile(r'^(\s+[sd]\d+ = )([sdt]\d+) ([+*-]) ([sdt]\d+)(;(?:\s*//.*)?)$')


def flip(text):
    lines = text.split('\n')
    every, n = list(lines), 0
    for i, x in enumerate(lines):
        m = TEST.match(x)
        c = m and ORDER.match(m[2])
        if not c or '||' in m[2] or '&&' in m[2]:
            continue
        new = '%sif ((%s)%s %s (%s)%s) {} else goto %s;%s' % (m[1], c[1], c[2], OTHER[c[3]], c[1], c[4], m[3], m[4])
        every[i], n = new, n + 1
        yield once(lines, i, new)
    if n > 1:
        yield '\n'.join(every)


def formed(text):
    lines = text.split('\n')
    every, n = list(lines), 0
    for i, x in enumerate(lines):
        m = ADDRESS.match(x)
        if m:
            every[i], n = '%sOpaque(%s)%s' % (m[1], m[3], m[4]), n + 1
            yield once(lines, i, every[i])
    if n > 1:
        yield '\n'.join(every)


def null(text, declaration):
    """(body, declaration) with u32 instead of u64 and the 0 it returns in several forms"""
    lines = text.split('\n')
    zero = [i for i, x in enumerate(lines) if ZERO.match(x)]
    head = next((i for i, x in enumerate(lines) if ' F_71' in x), None)
    if not zero or head is None or not re.match(r'u(?:32|64) F_71', declaration):
        return
    lines[head] = re.sub(r'\bu64 (F_)', r'u32 \1', lines[head], count=1)
    for value in '0', 'Opaque((u32)0)':
        for form in '    x0 = (u32)%s;%s', '    return (u32)%s;%s':
            out = list(lines)
            for i in zero:
                out[i] = form % (value, mark(lines[i]))
            yield '\n'.join(out).replace('return x0;', 'return (u32)x0;'), 'u32' + declaration[3:]


def closed(line):
    return re.match(r'\s+(?:goto L_\w+|return\b[^;]*|\(\(void .*\); return);', line)


def inside(text):
    """a block that stands elsewhere and is reached by one `if (...) goto L;` goes into that `if`"""
    lines = text.split('\n')
    done, tried = lines, []
    for turn in range(12):
        new = next((v for i in range(len(done)) if (v := _inside(done, i))), None)
        if not new:
            break
        done = new
    if done is not lines:
        yield '\n'.join(done)
    for i in range(len(lines)):
        v = _inside(lines, i)
        if v:
            tried.append(v)
    if len(tried) > 1:
        yield from ('\n'.join(v) for v in tried[:14])


def _inside(lines, i):
    m = TEST.match(lines[i])
    if not m or any(k != i and 'goto %s;' % m[3] in x for k, x in enumerate(lines)):
        return None
    at = next((k for k, x in enumerate(lines) if re.match(r'\s+%s:;' % m[3], x)), None)
    if at is None or at < i or not closed(lines[at - 1]):
        return None
    end, depth = at + 1, 0
    while end < len(lines):
        depth += lines[end].count('{') - lines[end].count('}')
        if depth < 0:
            return None
        if not depth and closed(lines[end]):
            break
        end += 1
    if end >= len(lines) - 1 or end == at + 1 or i + 1 == at:
        return None
    block = lines[at + 1:end + 1]
    k = i + 1
    while (n := re.match(r'\s+(L_\w+):;', lines[k])):
        if re.match(r'\s+goto %s;' % n[1], block[-1]):
            block.pop()
            break
        k += 1
    return lines[:i] + ['%sif (%s) {' % (m[1], m[2])] + block + ['    }'] + lines[i + 1:at] + lines[end + 1:]


def outside(text):
    """the other way: the block of an `if` goes behind the function's last line"""
    lines = text.split('\n')
    tried, n = [], 0
    for i, x in enumerate(lines):
        m = re.match(r'(\s+)if \((.*)\) \{((?:\s*//.*)?)$', x)
        if not m or n > 14:
            continue
        end, depth = i + 1, 1
        while depth:
            depth += lines[end].count('{') - lines[end].count('}')
            end += 1
        block = lines[i + 1:end - 1]
        if not block or 'else' in lines[end - 1] or any('{' in y for y in block):
            continue
        n += 1
        note = mark(block[-1])
        back = [] if closed(block[-1]) else ['    goto Y_%d;%s' % (i, note)]
        tried.append((i, end, ['%sif (%s) goto X_%d;' % (m[1], m[2], i)] + (['    Y_%d:;' % i] if back else []),
                      ['    X_%d:;%s' % (i, note)] + block + back))
    last = len(lines) - 1
    while last and lines[last] != '}':
        last -= 1
    for some in ([tried] if len(tried) > 1 else []) + [[t] for t in tried]:
        out, tail = lines[:last], []
        for i, end, test, block in reversed(some):
            out[i:end] = test
            tail = block + tail
        if not closed(out[-1]):
            out.append('    return;')
        yield '\n'.join(out + tail + lines[last:])


def more(text):
    import liftfix
    lines = text.split('\n')
    for i, x in enumerate(lines):
        for start, end, result, types, target, values in liftfix.calls(x):
            whole = [y for y in types if not liftfix.FLOAT.match(y)]
            if len(whole) != len(types) or len(whole) > 6:
                continue
            for extra in ('u64', 'u32'):
                call = '((%s (*)(%s))%s)(%s)' % (result, ', '.join(types + [extra]), target, ', '.join(values + ['0']))
                yield once(lines, i, x[:start] + call + x[end:])


def lanes(text):
    lines = text.split('\n')
    n = 0
    for i, x in enumerate(lines):
        m = SUM.match(x)
        if not m or n > 24:
            continue
        n += 1
        a, op, b = m[2], m[3], m[4]
        pairs = [(a, b)] if op == '-' else [(b, a), (a, b)]
        for l, r in pairs:
            new = '%s%s %s %s%s' % (m[1], l, op, r, m[5])
            if (l, r) != (a, b):
                yield once(lines, i, new)
            for held in ((l,), (r,), (l, r)):
                yield once(lines, i, ['    asm("" : %s);%s' % (', '.join('"+w"(%s)' % y for y in held), mark(x)), new])


WHOLE = re.compile(r'^(\s+x\d+ = )(.*?)\b(x\d+)(\)?\)? [+|&^] (?:\(u32\)\(\(u32\)|\(u8\*\))?)(x\d+)\b'
                   r'(.*;(?:\s*//.*)?)$')
PAIR = re.compile(r'\((?:u32|s32|u64|s64|u8\*)\)(\w+) (==|!=|<=|<|>=|>) \((?:u32|s32|u64|s64|u8\*)\)(\w+)\)')
TURNED = {'==': '==', '!=': '!=', '<': '>', '>': '<', '<=': '>=', '>=': '<='}


def around(text):
    """operands of + | & ^ and of comparisons between two registers the other way round or behind a barrier"""
    lines = text.split('\n')
    n = 0
    for i, x in enumerate(lines):
        if n > 24:
            break
        m = WHOLE.match(x)
        c = None if m else PAIR.search(x)
        if m:
            a, b, turned = m[3], m[5], '%s%s%s%s%s%s' % (m[1], m[2], m[5], m[4], m[3], m[6])
        elif c and re.fullmatch(r'[xt]\d+', c[1]) and re.fullmatch(r'[xt]\d+', c[3]):
            a, b = c[1], c[3]
            turned = x[:c.start(1)] + b + ' ' + TURNED[c[2]] + ' ' + c[0][c[0].index(c[2]) + len(c[2]) + 1:].replace(
                b, a) + x[c.end():]
        else:
            continue
        if a == b or re.match(r'\s+(?:\}|else)', x):
            continue
        n += 1
        for new in (turned, x):
            if new is not x:
                yield once(lines, i, new)
            for held in ((a,), (b,), (a, b)):
                yield once(lines, i, ['    asm("" : %s);%s' % (', '.join('"+r"(%s)' % y for y in held), mark(x)), new])


SIGNED = re.compile(r'^\s+(x\d+) = \(u64\)\(s64\)')
PLAIN = re.compile(r'^\s+(x\d+|e\d+) = (?!.*\(\*\)\()(.*);(?:\s*//.*)?$')


def pinned(name, line, volatile=False):
    return '    asm%s("" : : "r"(%s));%s' % (' volatile' if volatile else '', name, mark(line))


def known(text):
    """a sign extension read by a barrier: clang keeps `ldrsw` although it knows later that the value is positive"""
    lines = text.split('\n')
    at = [i for i, x in enumerate(lines) if SIGNED.match(x)]
    for i in at[:16]:
        yield once(lines, i, [lines[i], pinned(SIGNED.match(lines[i])[1], lines[i])])
    if len(at) > 1:
        for i in at[::-1]:
            lines[i:i + 1] = [lines[i], pinned(SIGNED.match(lines[i])[1], lines[i])]
        yield '\n'.join(lines)


def pin(text):
    """one value read by a barrier right after it is computed: its instruction stays there"""
    lines = text.split('\n')
    n = 0
    for i, x in enumerate(lines):
        m = PLAIN.match(x)
        if m and n < 60:
            n += 1
            yield once(lines, i, [x, pinned(m[1], x, True)])


def gives(text, declaration):
    """(body, declaration) of a function that returns what it leaves in x0, here written as void"""
    if not re.match(r'void F_71', declaration) or not re.search(r'\n\s+return;', text):
        return
    lines = text.split('\n')
    head = next((i for i, x in enumerate(lines) if ' F_71' in x), None)
    if head is None or 'TAIL' in text or re.search(r'; return;', text):
        return
    lines[head] = re.sub(r'\bvoid (F_)', r'u64 \1', lines[head], count=1)
    body = re.sub(r'(\n\s+)return;', r'\1return x0;', '\n'.join(lines))
    yield body, 'u64' + declaration[4:]


ARM = r'((?:\((?:u32|u64|s32|s64|u8\*)\))*(?:\(\(u32\)\w+\)|\(0\)|\w+))'
TERNARY = re.compile(r'^(\s+x\d+ = .*\)) \? %s : %s(\)?;(?:\s*//.*)?)$' % (ARM, ARM))
SWAP = re.compile(r'^\s+(x\d+) = \(u32\)\(__builtin_bswap32\(\(u32\)\(\(u32\)(x\d+)\)\)\);')


def swapped(text):
    """`value = native ? raw : swap(raw)` with the swapped value behind a barrier: `csel w9, w9, w10, ne`"""
    lines = text.split('\n')
    done, n = list(lines), 0
    for i in range(len(lines)):
        x = done[i]
        if x is None:
            continue
        if (t := TERNARY.match(x)):
            for a, b in ((t[2], 'Opaque(%s)' % t[3]), ('Opaque(%s)' % t[2], t[3]),
                         ('Opaque(%s)' % t[2], 'Opaque(%s)' % t[3])):
                new = '%s ? %s : %s%s' % (t[1], a, b, t[4])
                if a == t[2]:
                    done[i], n = new, n + 1
                yield once(lines, i, new)
            continue
        m = SWAP.match(x)
        if not m:
            continue
        for k in range(i + 1, min(i + 10, len(lines) - 2)):
            c = re.match(r'(\s+)if \(!\((t\d+)\)\) \{', lines[k])
            v = c and re.match(r'\s+(x\d+) = ', lines[k + 1])
            if c and v and '>> 24' in lines[k + 1] and lines[k + 2].strip().startswith('}'):
                done[k:k + 3] = ['%s%s = (u32)(%s ? (u32)%s : Opaque((u32)%s));%s' % (
                    c[1], v[1], c[2], v[1], m[1], mark(lines[k]))] + [None] * 2
                yield '\n'.join(lines[:k] + done[k:k + 1] + lines[k + 3:])
                n += 1
                break
    if n > 1:
        yield '\n'.join(x for x in done if x is not None)


KINDS = {'swapped': swapped, 'known': known, 'gives': lambda text: (), 'pin': pin, 'around': around,
         'inside': inside, 'outside': outside, 'flip': flip, 'formed': formed,
         'null': lambda text: (), 'more': more, 'lanes': lanes}
