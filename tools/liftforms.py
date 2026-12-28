r"""Rewrites for tools/liftfix.py: choices, sums and stores in the form the source had.

    seldom   `x = c == 0 ? a : b` as a jump to a rare block that sets x. Late in the compiler clang turns such a branch back
             into a `csel`, but then the comparison keeps the direction of the branch: `csel w8, w8, w10, ne`, where a
             plain choice gives `eq`. Values only the rare side needs are computed in the block
    held     a value one side of a choice needs, kept as computed: clang makes `c ? a + b : a` into `a + (c ? b : -0)`
    given    an argument register that is set before a call and read by nobody passed to it
    flags    a function whose result is a flag returning bool, with the results it hands on as bool: `and w0, w0, #1` where
             the ways meet
    asflag   a parameter of which only the lowest bit is read declared bool: clang sorts the sides of `==` by what they are,
             and `zext` of a bool stands behind an `and`
    short    a parameter read only as 32 bits declared u32: `mov w8, w0`, where a masked u64 gives `and x8, x0, #0xffffffff`;
             the same for what a call returns
    equals   the sides of a comparison swapped, compared as bytes or half words where they were loaded as such, or one of
             them behind Opaque(): clang sorts them by what they are
    anchored an address formed before the values around it: a barrier that also names the memory there,
             `asm("" : "+r"(x8), "+m"(*(u32*)x8));`, keeps the `add` where a plain barrier lets it sink
    counted  a loop that counts down to 0 as one that counts up to its number: clang turned it round, and with a small count
             its end is `b.eq out; b again` instead of `b.ne again; b out`
    asked    the same for a loop with any other question at its end: asked before every round, and not once more before it
    slots    a local that only needs 4 bytes of alignment read and written as such (a u64 access raises it to 8 and moves the
             local in the frame), or a local aligned differently
    pointed  `a + b` of two numbers as a pointer and an offset: `add x8, x0, x8` keeps the base on the left, a sum of
             numbers is sorted by clang
    units    an address or value together with the one store that uses it at another place of its block, with or without
             the barriers there: one of the two alone changes the registers for the worse
    outer    Opaque() around the whole value instead of a part of it: `sxtw x9, w10` in one step, not `mov` and `sxtw`
    narrow   a variable that only ever holds 32 bits (or a flag) declared that way: `mov w22, wzr`, not `mov x22, xzr`

Not a tool of its own. docs/compiler.md, "Auswahl oder seltener Zweig".
"""
import re

from liftbits import mark

TARGET = re.compile(r'    (\w+) = (.*);$')
NOTE = re.compile(r'\s*// (?:hot|cold|warm|count|inline)\b[^/\n]*$')
TURN = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}
RARE = 1, 1000, 20000


def peeled(x):
    """x without brackets around the whole of it and without a cast in front of them: (inner, cast)"""
    x, cast = x.strip(), ''
    while True:
        m = re.match(r'\((?:u8|u16|u32|u64|s8|s16|s32|s64|f32|f64)\)(?=\()', x)
        body = x[m.end():] if m else x
        if not body.startswith('('):
            return x, cast
        depth = 0
        for i, c in enumerate(body):
            depth += (c == '(') - (c == ')')
            if not depth:
                break
        if i != len(body) - 1:
            return x, cast
        cast = cast or (m[0] if m else '')
        x = body[1:-1].strip()


def choice(x):
    """(cast, condition, value if so, value if not) of a line's right side, or None"""
    x, cast = peeled(x)
    depth, ask = 0, None
    for i, c in enumerate(x):
        depth += (c in '([') - (c in ')]')
        if depth == 0 and c == '?' and ask is None:
            ask = i
        elif depth == 0 and c == ':' and ask is not None:
            return cast, x[:ask].strip(), x[ask + 1:i].strip(), x[i + 1:].strip()
    return None


def turned(cond):
    """the opposite condition"""
    x = peeled(cond)[0]
    depth = 0
    for m in re.finditer(r'[()]|==|!=|<=|>=|<<|>>|<|>|&&|\|\|', x):
        depth += (m[0] == '(') - (m[0] == ')')
        if depth == 0 and m[0] in TURN:
            return '(%s %s %s)' % (x[:m.start()].rstrip(), TURN[m[0]], x[m.end():].lstrip())
    return '!(%s)' % cond


def _taken(lines, i, value):
    """(lines, value): the temporary that `value` names, computed right before line i and read only there, put in its place"""
    name = peeled(value)[0]
    m = re.fullmatch(r'(?:\((?:u32|u64)\))*(\w+)', name)
    if not m or not re.fullmatch(r'[xts]\d+', m[1]):
        return lines, value, i
    word = re.compile(r'\b%s\b' % m[1])
    for k in range(i - 1, max(i - 12, 0), -1):
        x = NOTE.sub('', lines[k])
        if not re.match(r'    \w+ = .*;$', x):
            if re.search(r'goto|:;|[{}]|return', x) or word.search(x):
                break
            continue
        d = TARGET.match(x)
        if d[1] == m[1]:
            used = set(re.findall(r'\b[xts]\d+\b', d[2]))
            between = '\n'.join(lines[k + 1:i])
            if any(re.search(r'^    %s = ' % u, between, re.M) for u in used) or word.search(d[2]) or word.search(between) or '__atomic' in d[2]:
                break
            return lines[:k] + lines[k + 1:], '(%s)' % d[2], i - 1
        if word.search(x):
            break
    return lines, value, i


def seldom(text):
    """the choices one at a time: either side rare, three counts, the value of the rare side computed there or before"""
    lines = text.split('\n')
    for i, line in enumerate(lines):
        x = NOTE.sub('', line)
        if ' ? ' not in x or not (m := TARGET.match(x)) or not (c := choice(m[2])):
            continue
        cast, cond, yes, no = c
        for cond_, rare, usual in ((cond, yes, no), (turned(cond), no, yes)):
            for sink in (True, False):
                new, value, at = _taken(lines, i, rare) if sink else (lines, rare, i)
                if sink and new is lines:
                    continue
                last = len(new) - 1
                while last and new[last] != '}':
                    last -= 1
                for count in RARE:
                    note = '  // count %d' % count
                    body = ['    X_9%d:;%s' % (i, note)]
                    # a block with only llvm.bswap gets no count from the sample profile: written out
                    swap = re.search(r'__builtin_bswap32\(\(u32\)\((\(u32\)\w+)\)\)', value)
                    if swap:
                        v = swap[1]
                        value = value.replace(swap[0], '({0} >> 24 | ({0} >> 8 & 0xFF00) | ({0} << 8 & 0xFF0000) | {0} << 24)'.format(v))
                    body += ['    %s = %s(%s);%s' % (m[1], cast, value, note), '    goto Y_9%d;%s' % (i, note)]
                    here = mark(line)
                    asks = ['    if (%s) goto X_9%d;%s' % (cond_, i, here), '    Y_9%d:;%s' % (i, here)]
                    keeps = '    %s = %s(%s);%s' % (m[1], cast, usual, here)
                    # the usual value first, unless the condition or the rare value still needs the old one
                    if re.search(r'\b%s\b' % m[1], cond_ + value) and peeled(usual)[0].split(')')[-1] != m[1]:
                        body[1] = body[1].replace('    %s = ' % m[1], '    y%d_ = ' % i, 1)
                        kind = 'f32' if m[1][0] == 's' else 'u64'
                        out = new[:at] + ['    y%d_ = %s(%s);%s' % (i, cast, usual, here)] + asks + ['    %s = y%d_;%s' % (m[1], i, here)] + new[at + 1:last]
                        out.insert(1, '    %s y%d_;' % (kind, i))
                    else:
                        out = new[:at] + ([] if peeled(usual)[0].split(')')[-1] == m[1] else [keeps]) + asks + new[at + 1:last]
                    if not re.search(r'goto \w+;$|return\b.*;$', NOTE.sub('', out[-1])):
                        out.append('    return;' + mark(out[-1]))
                    yield '\n'.join(out + body + new[last:])


def _sums(line):
    """the forms of a line's first sum of two 64 bit values, or nothing"""
    m = re.fullmatch(r'(    x\d+ = )(x\d+) \+ (x\d+|\(\(u64\)\(x\d+\) << [1-6]\));', NOTE.sub('', line))
    if not m:
        return
    note = mark(line)
    a, b = m[2], m[3]
    yield '%s(u64)((u8*)%s + %s);%s' % (m[1], a, b, note)
    shift = re.fullmatch(r'\(\(u64\)\((x\d+)\) << ([1-6])\)', b)
    if shift:
        yield '%s(u64)((Stride<%d>*)%s + %s);%s' % (m[1], 1 << int(shift[2]), a, shift[1], note)
    else:
        yield '%s(u64)((u8*)%s + %s);%s' % (m[1], b, a, note)


def pointed(text):
    lines = text.split('\n')
    forms = [(i, list(_sums(x))) for i, x in enumerate(lines) if ' + ' in x]
    forms = [(i, f) for i, f in forms if f]
    if len(forms) > 1:
        for pick in 0, -1:
            out = list(lines)
            for i, f in forms:
                out[i] = f[pick]
            yield '\n'.join(out)
    for i, f in forms:
        for v in f:
            yield '\n'.join(lines[:i] + [v] + lines[i + 1:])


BARRIER = re.compile(r'    asm volatile\("" : : "r"\(\w+\)\);$')
STORE = re.compile(r'    \*\((?:u8|u16|u32|u64|f32|f64|u8\*|V16)\*\)\(.*\) = (.*);$')


def units(text):
    lines = [x for x in text.split('\n')]
    bare = [NOTE.sub('', x) for x in lines]
    seen, n = {text}, 0
    for k, x in enumerate(bare):
        s = STORE.match(x)
        if not s:
            continue
        name = re.search(r'\b([xs]\d+)$', s[1])
        lo, hi = k, k
        inside = lambda i: re.match(r'    [*\w].*;$', bare[i]) and not re.search(r'\bgoto\b|\breturn\b|:;$|\(\*\)\(', bare[i])
        while lo > 1 and inside(lo - 1):
            lo -= 1
        while hi + 1 < len(bare) and inside(hi + 1):
            hi += 1
        at = None
        if name:
            for i in range(k - 1, lo - 1, -1):
                if bare[i].startswith('    %s = ' % name[1]):
                    at = i
                    break
        unit = ([at] if at is not None else []) + [k]
        rest = [i for i in range(lo, hi + 1) if i not in unit]
        for free in (True, False):
            keep = [i for i in rest if not (free and BARRIER.match(bare[i]))]
            if free and keep == rest:
                continue
            for to in sorted(range(len(keep) + 1), key=lambda j: abs(j - sum(i < unit[0] for i in keep))):
                order = keep[:to] + unit + keep[to:]
                v = '\n'.join(lines[:lo] + [lines[i] for i in order] + lines[hi + 1:])
                if v in seen or not _same(bare, sorted(order), order):
                    continue
                seen.add(v)
                n += 1
                if n > 400:
                    return
                yield v


def _same(bare, old, new):
    """whether every read of a variable still sees the assignment it saw (memory is up to the comparison of the codes)"""
    def reads(order):
        last, out = {}, {}
        for i in order:
            m = re.match(r'    (\w+) = (.*)', bare[i])
            out[i] = tuple((v, last.get(v)) for v in re.findall(r'\b[xst]\d+\b', m[2] if m else bare[i]))
            if m:
                last[m[1]] = i
        return out, last
    return reads(old) == reads(new)


def _whole(line):
    """`x = Opaque(whole value)` for a line with Opaque() somewhere inside, or None"""
    m = TARGET.match(NOTE.sub('', line))
    at = m[2].find('Opaque(') if m else -1
    if at < 0:
        return None
    x, depth = m[2], 0
    for i in range(at + 6, len(x)):
        depth += (x[i] == '(') - (x[i] == ')')
        if not depth:
            break
    if at == 0 and i == len(x) - 1:
        inner = x[at + 7:i]
        return None if re.fullmatch(r'\(u64\).*', inner) else '    %s = Opaque((u64)%s);%s' % (m[1], inner, mark(line))
    return '    %s = Opaque(%s(%s)%s);%s' % (m[1], x[:at], x[at + 7:i], x[i + 1:], mark(line))


def outer(text):
    lines = text.split('\n')
    for i, x in enumerate(lines):
        if 'Opaque(' in x and x.startswith('    x') and (v := _whole(x)):
            yield '\n'.join(lines[:i] + [v] + lines[i + 1:])


def narrow(text):
    lines = text.split('\n')
    at = next((i for i, x in enumerate(lines) if x.startswith('    u64 x')), None)
    if at is None or ' = ' in lines[at]:
        return
    for name in re.findall(r'\bx\d+\b', lines[at]):
        sets = re.findall(r'^    %s = (.*?);' % name, text, re.M)
        if not sets or not all(re.match(r'\(u32\)|Opaque\(\(u32\)|0$', x) for x in sets) or '&%s' % name in text:
            continue
        rest = re.sub(r'\b%s, |, %s\b| %s(?=;)' % (name, name, name), '', lines[at], count=1)
        head = lines[:at] + ([rest] if re.search(r'u64 \w', rest) else [])
        flag = all(re.fullmatch(r'\(u32\)\((?:0|0x1ULL)\)|0', x) for x in sets)
        for kind in ('u32', 'bool') if flag else ('u32',):
            v = '\n'.join(head + ['    %s %s;' % (kind, name)] + lines[at + 1:])
            yield v
            free = re.sub(r'\n    asm volatile\("" : "\+r"\(%s\)\);[^\n]*' % name, '', v)
            if free != v:
                yield free


def held(text):
    lines = text.split('\n')
    for i, line in enumerate(lines):
        x = NOTE.sub('', line)
        if ' ? ' not in x or not (m := TARGET.match(x)) or not (c := choice(m[2])):
            continue
        for value in c[2:]:
            name = re.fullmatch(r'(?:\(\w+\))*([xs]\d+)', peeled(value)[0])
            if not name:
                continue
            for k in range(i - 1, max(i - 12, 0), -1):
                d = re.fullmatch(r'    %s = (.*);' % name[1], NOTE.sub('', lines[k]))
                if d:
                    keep = '    asm("" : "+%s"(%s));%s' % ('w' if name[1][0] == 's' else 'r', name[1], mark(lines[k]))
                    yield '\n'.join(lines[:k + 1] + [keep] + lines[k + 1:])
                    two = re.fullmatch(r'([xs]\d+) ([+*]) ([xs]\d+)', d[1])
                    if two:
                        new = '    %s = %s %s %s;%s' % (name[1], two[3], two[2], two[1], mark(lines[k]))
                        yield '\n'.join(lines[:k] + [new, keep] + lines[k + 1:])
                    break


CALL = re.compile(r'\(\((void|bool|[uf]\d+|u8\*|F\d|Big) \(\*\)\(([^()]*)\)\)(\w+)\)\(([^()]*(?:\([^()]*\)[^()]*)*)\)')


def given(text):
    lines = text.split('\n')
    for i, x in enumerate(lines):
        m = CALL.search(x)
        if not m:
            continue
        kinds = [k for k in m[2].split(', ') if k]
        n = sum(k[0] not in 'fF' for k in kinds)
        types, values, out = m[2], m[4], i
        while n < 8:
            name = 'x%d' % n
            at = next((k for k in range(i - 1, max(i - 16, 0), -1)
                       if lines[k].startswith('    %s = ' % name) or CALL.search(lines[k]) or ':;' in lines[k]), None)
            if at is None or not lines[at].startswith('    %s = ' % name):
                break
            wide = 'u32' if re.match(r'    x\d = \(u32\)', lines[at]) else 'u64'
            types += (', ' if types else '') + wide
            values += (', ' if values else '') + '(%s)%s' % (wide, name)
            y = '%s((%s (*)(%s))%s)(%s)%s' % (x[:m.start()], m[1], types, m[3], values, x[m.end():])
            yield '\n'.join(lines[:i] + [y] + lines[i + 1:])
            keep = [k for k in lines[at:i] if not re.match(r'    asm volatile\("" : : "r"\(%s\)\);' % name, k)]
            if len(keep) < i - at:
                yield '\n'.join(lines[:at] + keep + [y] + lines[i + 1:])
            n += 1


LOCAL = re.compile(r'    alignas\((\d+)\) u8 (L_\w+)\[(\d+)\];')


def slots(text):
    lines = text.split('\n')
    found = [(i, m) for i, x in enumerate(lines) if (m := LOCAL.match(x))]
    loose = []
    for i, m in found:
        if int(m[1]) < 8 and re.search(r'\*\((?:u64|u8\*|f64)\*\)\(%s\b' % m[2], text):
            loose.append(m[2])
    if loose:
        # a zero of 8 bytes was two of 4: together they would become a memset, which aligns the local to 8 as well
        half = re.compile(r'    \*\((?:u64|u8\*|f64)\*\)\((%s)(?: \+ (\d+))?\) = (?:\(\w+\*?\))?0;' % '|'.join(loose))
        text = '\n'.join(
            '    *(u32*)(%s + %d) = 0;%s\n    *(u32*)(%s + %d) = 0;%s' % (m[1], int(m[2] or 0), mark(x), m[1], int(m[2] or 0) + 4, mark(x))
            if (m := half.fullmatch(NOTE.sub('', x))) else x for x in lines)
        if text != '\n'.join(lines):
            yield text
        note = '    typedef u64 __attribute__((aligned(4))) U64_4;'
        out = re.sub(r'\*\((?:u64|f64)\*\)(?=\((?:%s)\b)' % '|'.join(loose), '*(U64_4*)', text).split('\n')
        if out != lines:
            yield '\n'.join(out[:1] + [note] + out[1:])
    for i, m in found:
        for size in (1, 2, 4, 8, 16):
            if size != int(m[1]):
                yield '\n'.join(lines[:i] + [lines[i].replace('alignas(%s)' % m[1], 'alignas(%d)' % size)] + lines[i + 1:])
    for a, b in zip(found, found[1:]):                  # order of the declarations: the order in the frame
        out = list(lines)
        out[a[0]], out[b[0]] = out[b[0]], out[a[0]]
        yield '\n'.join(out)


ONE = re.compile(r'    x0 = (?:Opaque\()?\(u32\)\(\(u32\)\(\(u32\)x0\) & 0x1ULL\)\)?;([^\n]*)\n    return (?:\(u32\))?x0;[^\n]*')
HANDS_ON = re.compile(r'x0 = (?:\(u32\))?\(*\((?:u64|u32|bool) \(\*\)(\([^\n]*\n(?:    L_\w+:;[^\n]*\n)*    (?:return b_|goto \w+);)')
NUMBER = re.compile(r'x0 = \(u32\)\((0|0x1ULL)\);([^\n]*\n(?:    L_\w+:;[^\n]*\n)*    (?:goto|return b_))')


def flags(text, declaration):
    """[(body, declaration)]"""
    if not re.match(r'(?:u32|u64|bool) F_71', declaration):
        return
    declared = re.sub(r'^u\d+ ', 'bool ', declaration)
    head = re.sub(r'\bu(?:32|64) (F_71)', r'bool \1', text, count=1)
    forms = []
    body = ONE.sub(r'    return b_;\1', head)
    if body != head:
        for k in range(2):
            v = HANDS_ON.sub(r'b_ = ((bool (*)\1', body)
            v = NUMBER.sub(lambda m: 'b_ = %s;%s' % ('true' if m[1] != '0' else 'false', m[2]), v)
            if k:
                v = re.sub(r'    return b_;', '    return b_ & 1;', v)
            top, _, rest = v.partition('\n')
            forms.append(top + '\n    bool b_%s;\n' % (' = false' if k else '') + rest)
    if head != text:
        forms.append(head)
    for v in forms:
        yield v, declared
    for v in forms:                     # small: the end of the function is not doubled
        yield '[[gnu::cold]] ' + v if '[[gnu::cold]]' not in v else v.replace('[[gnu::cold]] ', '', 1), declared


DOWN = re.compile(r'    (x\d+) = (?:\(u32\)\(\(u32\)\(\(u32\)(x\d+)\) - (0x[0-9A-F]+)ULL\)|(x\d+) - (0x[0-9A-F]+)ULL|\(u64\)\(\(u8\*\)(x\d+) - (\d+)\));')
ENDS = re.compile(r'    if \(\(\(u(?:32|64)\)(t\d+) ([!=])= \(u(?:32|64)\)\(u(?:32|64)\)(\d+)LL\)\) goto (\w+);')


GUARD = re.compile(r'    if \((.*)\) goto (\w+);')


def _unguarded(lines, i, head, leave):
    """the loop without the question before it, which was its own first one; also with a count of 1 for the whole loop"""
    top = lines.index(next(x for x in lines if x.startswith('    X_8%d:;' % i)))
    stop = next(k for k, x in enumerate(lines) if x.startswith('    goto X_8%d;' % i))
    names = {head, leave}
    for k, x in enumerate(lines):           # a label at the way out that only stands before another one
        if x.startswith('    %s:;' % leave) and k + 1 < len(lines) and (m := re.match(r'    (\w+):;', lines[k + 1])):
            names.add(m[1])
    found = [k for k, x in enumerate(lines) if not top <= k <= stop and (m := GUARD.fullmatch(NOTE.sub('', x))) and
             (m[2] == head or m[2] in names and k < top and top - k < 40) and re.search(r'\(u(?:32|64)\)[01]LL|^!\(', m[1])]
    for k in found[-3:]:
        aim = GUARD.fullmatch(NOTE.sub('', lines[k]))[2]
        v = lines[:k] + (['    goto %s;%s' % (head, mark(lines[k]))] if aim == head else []) + lines[k + 1:]
        yield v
        a = next(j for j, x in enumerate(v) if x.startswith('    X_8%d:;' % i))
        b = next(j for j, x in enumerate(v) if x.startswith('    goto X_8%d;' % i))
        yield v[:a] + [NOTE.sub('', x) + '  // count 1' for x in v[a:b + 1]] + v[b + 1:]
    yield lines


def counted(text):
    lines = text.split('\n')
    bare = [NOTE.sub('', x) for x in lines]
    label = {x[4:-2]: i for i, x in enumerate(bare) if re.fullmatch(r'    \w+:;', x)}
    for i, x in enumerate(bare):
        d = DOWN.fullmatch(x)
        if not d:
            continue
        name, step = d[1], int(d[3] or d[5] or '0', 16) or int(d[7] or 0)
        if name not in (d[2], d[4], d[6]):
            continue
        end = next((k for k in range(i + 1, min(i + 8, len(bare))) if ENDS.fullmatch(bare[k])), None)
        e = end and ENDS.fullmatch(bare[end])
        copy = e and next((k for k in range(i - 1, max(i - 8, 0), -1)
                           if re.fullmatch(r'    %s = (?:\(u32\)\(\(u32\)%s\)|%s);' % (e[1], name, name), bare[k])), None)
        if not copy or int(e[3]) != step:
            continue
        if e[2] == '!':
            head, out = e[4], None
        else:
            g = re.fullmatch(r'    goto (\w+);', bare[end + 1])
            if not g:
                continue
            head, out = g[1], e[4]
        top = label.get(head)
        if top is None:
            continue
        rest = [k for k in range(top, end) if k not in (copy, i)] if top < copy else [k for k in range(top, len(bare))]
        if any(re.search(r'\b%s\b' % name, bare[k]) for k in rest if k not in (copy, i)):
            continue
        small = 'u32' in x.split('=', 1)[1]
        kinds = (('s32', '<'), ('u32', '!='), ('s32', '!='), ('u32', '<')) if small else (('u64', '!='), ('s64', '<'), ('u64', '<'))
        for (kind, test), above in ((t, a) for a in (True, False) for t in kinds):
            before, note = mark(lines[top - 1]), mark(lines[end])
            ask = 'i%d_ %s n%d_' % (i, test, i)
            leave = out or 'Y_8%d' % i
            start = ['    n%d_ = (%s)%s;%s' % (i, kind, name, before), '    i%d_ = 0;%s' % (i, before),
                     '    X_8%d:;%s' % (i, mark(lines[top]))]
            last = ['    i%d_ += %d;%s' % (i, step, note)]
            if above:                       # asked before every round, as `for` does
                start.append('    if (!(%s)) goto %s;%s' % (ask, leave, mark(lines[top])))
                last.append('    goto X_8%d;%s' % (i, note))
                if not out:
                    last.append('    %s:;' % leave)
            else:
                last.append('    if (%s) goto X_8%d;%s' % (ask, i, note))
                if out:
                    last.append('    goto %s;%s' % (out, note))
            new = []
            for k, y in enumerate(lines):
                if k in (copy, i) or (out and k == end + 1):
                    continue
                if k == end:
                    new += last
                    continue
                new.append(y)
                if k == top:
                    new += start
            new.insert(1, '    %s n%d_, i%d_;' % (kind, i, i))
            for v in (_unguarded(new, i, head, leave) if above else [new]):
                yield '\n'.join(v)


def asked(text):
    lines = text.split('\n')
    bare = [NOTE.sub('', x) for x in lines]
    label = {x[4:-2]: i for i, x in enumerate(bare) if re.fullmatch(r'    \w+:;', x)}
    for e, x in enumerate(bare):
        m = GUARD.fullmatch(x)
        if not m or m[2] not in label:
            continue
        top, n = label[m[2]], e + 1
        follow = re.fullmatch(r'    goto (\w+);', bare[n]) if n < len(bare) else None
        if top < e:                         # if (again) goto head;
            head, stay, out = m[2], m[1], follow[1] if follow else None
        elif follow and label.get(follow[1], e) < e:
            head, stay, out = follow[1], turned(m[1]), m[2]     # if (done) goto out; goto head;
            top = label[head]
        else:
            continue
        # what the question reads, set right before it
        first = e
        while first > top + 1 and re.match(r'    [tx]\d+ = (?!.*\)\()', bare[first - 1]) and e - first < 5:
            first -= 1
        for size in sorted({e - first, sum(bare[k].startswith('    t') for k in range(first, e))}):
            at = e - size
            leave, note = out or 'Y_7%d' % e, mark(lines[e])
            asks = ['    X_7%d:;%s' % (e, note)] + lines[at:e] + ['    if (!(%s)) goto %s;%s' % (stay, leave, note)]
            stop = e + 1 + bool(follow and (out or top < e))
            end = ['    goto X_7%d;%s' % (e, note)] + ([] if out else ['    %s:;' % leave])
            new = lines[:top] + asks + lines[top:at] + end + lines[stop:]
            here = top + len(asks)
            new = [y if k == here else re.sub(r'\bgoto %s;' % head, 'goto X_7%d;' % e, y) for k, y in enumerate(new)]
            names = {'X_7%d' % e, leave}
            before = [k for k in range(max(top - 30, 0), top) if (g := GUARD.fullmatch(NOTE.sub('', new[k]))) and g[2] in names]
            for k in before[-2:] + [None]:
                if k is not None:
                    enters = GUARD.fullmatch(NOTE.sub('', new[k]))[2] != leave
                    v = new[:k] + (['    goto X_7%d;%s' % (e, mark(new[k]))] if enters else []) + new[k + 1:]
                else:
                    v = new
                yield '\n'.join(v)
                a = next(j for j, y in enumerate(v) if y.startswith('    X_7%d:;' % e))
                b = next((j for j in range(a, len(v)) if v[j].startswith('    goto X_7%d;' % e)), a)
                yield '\n'.join(v[:a] + [NOTE.sub('', y) + '  // count 1' for y in v[a:b + 1]] + v[b + 1:])


def short(text, declaration):
    """[(body, declaration)]"""
    yield from asflag(text, declaration, 'u32')
    lines = text.split('\n')
    calls = []
    for i, x in enumerate(lines):           # the same for what a call returns
        if re.match(r'\s+x0 = \(\(u64 \(\*\)\(', x):
            for y in lines[i + 1:i + 12]:
                if re.search(r'\(u32\)x0\b', y):
                    calls.append(i)
                if re.match(r'\s+x0 = ', y) or re.search(r'\bx0\b(?<!\(u32\)x0)', y):
                    break
    for chosen in [calls] + [[i] for i in calls if len(calls) > 1]:
        if chosen:
            v = [x.replace('((u64 (*)(', '((u32 (*)(', 1) if i in chosen else x for i, x in enumerate(lines)]
            yield '\n'.join(v), declaration
            for body, d in asflag('\n'.join(v), declaration, 'u32'):
                yield body, d


def asflag(text, declaration, kind='bool'):
    """[(body, declaration)]"""
    top, _, rest = text.partition('\n')
    m, d = re.search(r'F_71\w+\(([^()]*)\)', top), re.search(r'F_71\w+\(([^()]*)\)', declaration)
    if not m or not d or m[1] != d[1]:
        return
    params = [x.strip() for x in m[1].split(',')]
    found = []
    for i, x in enumerate(params):
        p = re.fullmatch(r'(u32|u64|u8\*) (([xp])(\d))', x)
        if p and p[1] == 'u8*' and re.search(r'\(u8\*\)x%s\b' % p[4], rest):
            continue
        if p and kind == 'bool' and re.search(r'\(u32\)x%s\)+ (?:& 0x1ULL|>> 0 & 1)' % p[4], rest):
            found.append(i)
        elif p and kind == 'u32' and p[1] != 'u32' and re.search(r'\(u32\)x%s\b|\bx%s & 0xF' % (p[4], p[4]), rest):
            found.append(i)
    for chosen in [found] + [[i] for i in found if len(found) > 1]:
        if not chosen:
            continue
        new, extra = list(params), ''
        for i in chosen:
            p = re.fullmatch(r'(u32|u64|u8\*) (([xp])(\d))', params[i])
            new[i] = '%s p%s' % (kind, p[4])
            if p[3] == 'x':
                extra += '    u64 x%s = (u64)p%s;\n' % (p[4], p[4])
        old, now = '(%s)' % m[1], '(%s)' % ', '.join(new)
        yield top.replace(old, now, 1) + '\n' + extra + rest, declaration.replace(old, now, 1)


COMPARED = re.compile(r'\(\((u32|u64|u8\*|s32|s64)\)(\w+|Opaque\(\w+\)) ([=!<>]=?) \(\1\)(\w+|Opaque\(\w+\))\)')
MIRROR = {'<': '>', '>': '<', '<=': '>=', '>=': '<=', '==': '==', '!=': '!='}


def equals(text):
    for m in COMPARED.finditer(text):
        kind, op = m[1], m[3]
        x, y = (re.sub(r'Opaque\((\w+)\)', r'\1', v) for v in (m[2], m[4]))
        if y.isdigit() or x.isdigit():
            continue
        kinds = [kind]
        if kind == 'u32' and op in ('==', '!='):
            where = text[max(0, m.start() - 1500):m.start()]
            if '*(u8*)' in where or '& 0x1ULL' in where or '& 0xFFULL' in where:
                kinds.append('u8')
            if '*(u16*)' in where or '& 0xFFFFULL' in where:
                kinds.append('u16')
        for k in kinds:
            for a, b, o in ((x, y, op), (y, x, MIRROR[op])):
                for form in ('%s', '%s'), ('Opaque(%s)', '%s'), ('%s', 'Opaque(%s)'):
                    new = '((%s)%s %s (%s)%s)' % (k, form[0] % a, o, k, form[1] % b)
                    if new != m[0]:
                        yield text[:m.start()] + new + text[m.end():]


FORMED = re.compile(r'    (x\d+) = (Opaque\()?(\(u64\)\(\(u8\*\)x\d+ \+ \w+\)|x\d+ \+ \w+)(?(2)\));')


def anchored(text):
    lines = text.split('\n')
    for i, x in enumerate(lines):
        m = FORMED.match(x)
        if not m:
            continue
        name, note = m[1], mark(x)
        plain = '    %s = %s;%s' % (name, m[3], note)
        for k in range(i + 1, min(i + 12, len(lines))):
            y = lines[k]
            u = re.search(r'\*\((u8|u16|u32|u64|s32|f32|f64|u8\*)\*\)\(\(u8\*\)%s(?: \+ (\d+))?\)' % name, y)
            if u:
                there = '*(%s*)((u8*)%s%s)' % (u[1], name, ' + ' + u[2] if u[2] else '')
                for bar in ('asm("" : "+r"(%s), "+m"(%s));' % (name, there), 'asm("" : "+r"(%s) : "m"(%s));' % (name, there),
                            'asm("" : "+m"(%s) : "r"(%s));' % (there, name)):
                    for at in sorted({i + 1, k}):
                        yield '\n'.join(lines[:i] + [plain] + lines[i + 1:at] + ['    %s%s' % (bar, note)] + lines[at:])
                break
            if re.match(r'\s+%s = |\s*\w+:;|\s+(?:goto|if)\b' % name, y):
                break
