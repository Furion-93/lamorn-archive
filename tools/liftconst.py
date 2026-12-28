r"""Rewrites for tools/liftfix.py: values and parameters that lift.py shows as the machine sees them.

    literal  `s1 = *(f32*)(G_71013BEF24);` is a number that clang put into the constant pool. Written as a number it may
             change places in a product and is loaded where it is used
    vectors  neighbouring float parameters as one F2, F3 or F4 by value: the first operand of `fmul s16, s1, s4`
    thin     a parameter or an argument of a call that is 32 bits wide: `mov w4, w5` instead of `and x4, x5, #0xffffffff`
    bare     without the barriers and Opaque() that an earlier step needed: all, each kind, one at a time

Not a tool of its own. docs/compiler.md, "Konstanten und Vektoren als Parameter".
"""
import re
import struct

from common import BASE, open_orig
from liftbits import mark

POOL = re.compile(r'\*\((?:const )?(f32|f64)\*\)\((?:\(u8\*\))?G_(71[0-9A-F]{8})\)')
OPAQUE = re.compile(r'Opaque\((-?[\w.+]+f?)\)')


def number(kind, addr):
    """the constant at this address of the read-only part, shortest form that gives the same bits, or None"""
    orig = open_orig()
    n = 4 if kind == 'f32' else 8
    if not orig.rodata.off <= addr - BASE < orig.rodata.end:
        return None
    form = '<f' if n == 4 else '<d'
    raw = bytes(orig.image[addr - BASE:addr - BASE + n])
    v = struct.unpack(form, raw)[0]
    if v != v or v in (float('inf'), float('-inf')):
        return None
    for digits in range(1, 18):
        text = '%.*g' % (digits, v)
        if struct.pack(form, float(text)) == raw:
            break
    if not re.search(r'[.e]', text):
        text += '.0'
    return text + 'f' * (n == 4)


def literal(text):
    lines = text.split('\n')
    at = [(i, m, v) for i, x in enumerate(lines) for m in [POOL.search(x)]
          if m and (v := number(m[1], int(m[2], 16)))]
    if not at:
        return

    def put(some):
        out = list(lines)
        for i, m, v in some:
            out[i] = OPAQUE.sub(r'\1', POOL.sub(v, lines[i], count=1))
        return out

    def used(out, some):
        """the numbers where they are used, for registers that are set once more before anything else reads them"""
        out, n = list(out), 0
        for i, m, v in some:
            s = re.fullmatch(r'\s+(s\d+|d\d+) = %s;(?:\s*//.*)?' % re.escape(v), out[i])
            if not s:
                continue
            word = re.compile(r'\b%s\b' % s[1])
            hits = []
            for k in range(i + 1, len(out)):
                if re.match(r'\s+(?:L_\w+:|goto|if \(.*goto|\}|return)', out[k]):
                    break
                left = re.match(r'\s+%s = (.*)' % s[1], out[k])
                if word.search(left[1] if left else out[k]):
                    hits.append(k)
                if left:
                    break
            for k in hits:
                if 'asm' in out[k]:
                    break
                head = re.match(r'\s+\w+ = ', out[k])
                p = head.end() if head else 0
                out[k] = out[k][:p] + word.sub(v, out[k][p:])
                n += 1
        return out if n else None
    for some in [at] + ([[a] for a in at] if len(at) > 1 else []):
        v = put(some)
        yield '\n'.join(v)
        if w := used(v, some):
            yield '\n'.join(w)


def vectors(text, declaration):
    """(body, declaration)"""
    lines = text.split('\n')
    head = next((i for i, x in enumerate(lines) if ' F_71' in x), None)
    if head is None:
        return
    m = re.search(r'f32 s0((?:, f32 s\d+)+)', lines[head])
    if not m or m[0] not in declaration:
        return
    n = m[0].count('f32')
    for sizes in {1: (), 2: ((2,),), 3: ((3,), (2, 1), (1, 2)), 4: ((4,), (3, 1), (2, 2)), 5: ((3, 2), (4, 1), (2, 3)),
                  6: ((3, 3), (2, 2, 2), (4, 2)), 7: ((3, 3, 1), (3, 4), (4, 3)), 8: ((4, 4), (3, 3, 2))}.get(n, ()):
        params, body, k = [], [], 0
        for j, size in enumerate(sizes):
            if size == 1:
                params.append('f32 s%d' % k)
            else:
                params.append('F%d v%d_' % (size, j))
                body.append('    f32 ' + ', '.join('s%d = v%d_.%s' % (k + q, j, 'abcd'[q]) for q in range(size)) + ';' +
                            mark(lines[head + 1]))
            k += size
        new = lines[head].replace(m[0], ', '.join(params))
        yield '\n'.join(lines[:head] + [new] + body + lines[head + 1:]), declaration.replace(m[0], ', '.join(params))


CAST = re.compile(r'\(\((\w+(?: ?\*)?) \(\*\)\(([\w*, ]*)\)\)(\w+)\)\(([^()]*(?:\([^()]*\)[^()]*)*)\)')
WIDE = re.compile(r'\(u32\)\(\(u32\)(x\d+)\)')


def thin(text, declaration):
    """(body, declaration)"""
    lines = text.split('\n')
    head = next((i for i, x in enumerate(lines) if ' F_71' in x), None)
    if head is None:
        return
    calls = []
    for i, x in enumerate(lines):
        m = CAST.search(x)
        if not m:
            continue
        types, given = m[2].split(', '), re.split(r', (?![^()]*\))', m[4])
        if len(types) != len(given):
            continue
        hit = []
        for k, (a, g) in enumerate(zip(types, given)):
            r = re.fullmatch(r'(?:\(\w+\*?\))?(x\d)', g)
            if not r or a in ('u32', 'bool', 'f32', 'f64'):
                continue
            for y in reversed(lines[max(0, i - 14):i]):
                w = re.match(r'\s+%s = (.*)' % r[1], y)
                if w:
                    if re.match(r'\(u32\)|x\d+ & 0xFFFFFFFFULL', w[1]):
                        hit.append(k)
                    break
                if '(*)(' in y or re.match(r'\s+L_\w+:', y):
                    break
        if hit:
            calls.append((i, m, types, given, hit))

    def called(out, some):
        out = list(out)
        for i, m, types, given, hit in some:
            types, given = list(types), list(given)
            for k in hit:
                types[k] = 'u32'
                given[k] = '(u32)' + re.sub(r'^\(\w+\*?\)', '', given[k])
            x = lines[i]
            out[i] = x[:m.start()] + '((%s (*)(%s))%s)(%s)' % (m[1], ', '.join(types), m[3], ', '.join(given)) + x[m.end():]
        return out

    def params(out, regs):
        out, d = list(out), declaration
        for r in regs:
            out[head] = re.sub(r'\bu64 %s\b' % r, 'u32 p%s' % r[1:], out[head])
            d = re.sub(r'\bu64 %s\b' % r, 'u32 p%s' % r[1:], d)
        out[head + 1:head + 1] = ['    u64 %s = (u64)p%s;' % (r, r[1:]) + mark(lines[head + 1]) for r in regs]
        return out, d
    slim = [r for r in re.findall(r'\bu64 (x\d)\b', lines[head]) if any(m[1] == r for x in lines[head + 1:] for m in WIDE.finditer(x))]
    sets = ([slim] if slim else []) + ([[r] for r in slim] if len(slim) > 1 else [])
    if calls:
        yield '\n'.join(called(lines, calls)), declaration
        for c in calls if 1 < len(calls) < 9 else []:
            yield '\n'.join(called(lines, [c])), declaration
    for regs in sets:
        out, d = params(lines, regs)
        yield '\n'.join(out), d
        if calls:
            out, d = params(called(lines, calls), regs)
            yield '\n'.join(out), d


ASM = re.compile(r'\s+asm(?: volatile)?\("" : [^;]*\);(?:\s*//.*)?$')


def shown(line, start=0):
    """the line without its first Opaque() from `start` on, or None"""
    i = line.find('Opaque(', start)
    if i < 0:
        return None
    depth, k = 1, i + 7
    while k < len(line) and depth:
        depth += (line[k] == '(') - (line[k] == ')')
        k += 1
    return line[:i] + '(' + line[i + 7:k] + line[k:]


def bare(text):
    lines = text.split('\n')
    walls = [i for i, x in enumerate(lines) if ASM.match(x)]
    veils = [i for i, x in enumerate(lines) if 'Opaque(' in x]

    def without(a, b):
        out = list(lines)
        for i in b:
            while (y := shown(out[i])):
                out[i] = y
        return '\n'.join(x for i, x in enumerate(out) if i not in a)
    if walls and veils:
        yield without(set(walls), veils)
    if walls:
        yield without(set(walls), [])
    if veils:
        yield without(set(), veils)
    for i in walls[:40]:
        yield without({i}, [])
    for i in veils[:40]:
        yield without(set(), [i])
    both = [(i, 0) for i in walls] + [(i, 1) for i in veils]
    for (i, a), (j, b) in zip(both, both[1:]) if len(both) > 2 else []:
        yield without({k for k, c in ((i, a), (j, b)) if not c}, [k for k, c in ((i, a), (j, b)) if c])
