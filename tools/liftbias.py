r"""Rewrites for tools/liftfix.py: a choice or a truth value that was a branch with one side that is nearly never taken.

    bias     `x = c ? a : b` and `x = a != b` as `if (c) x = a;  // count 100000  else x = b;  // cold` (and the other way
             round), one by one and all at once, without the barriers that held the same values. The original has such
             branches wherever its profile says always or never: clang keeps them until the machine code and makes
             `cset` before a call, `csel ..., ne` and `cmp; cset; cmp; csel` of them, where `a && b` gives `ccmp`
    entry    how often the function itself is called: between the program's thresholds for cold and hot clang copies fewer
             blocks (`b` to the last `ret` instead of a second `ret`) and lays them out in another way

Not a tool of its own. docs/compiler.md, "Fast immer, fast nie" and "Wie oft die Funktion selbst läuft".
"""
import itertools
import re

CAST = re.compile(r'\((?:u|s)(?:8|16|32|64)\)(\(.*\))$')
SET = re.compile(r'(\s*)(\w+) = (.*);(\s*//.*)?$')
TRUTH = re.compile(r'\(((?:\(\w+\))*\(*\w+\)* (?:[!=<>]=|<|>) .*)\)')
PLAIN = re.compile(r'\s*(?:u64|u32|f32|f64|s32|bool|alignas|Big) [^()=]*;$')


def closed(e):
    """does the first parenthesis end at the end?"""
    deep = 0
    for i, c in enumerate(e):
        deep += (c == '(') - (c == ')')
        if not deep:
            return i == len(e) - 1
    return False


def peeled(e):
    """without casts and parentheses round the whole"""
    e = e.strip()
    while True:
        m = CAST.match(e)
        if m and closed(m[1]):
            e = m[1]
            continue
        inside = e[1:-1]
        n = CAST.match(inside)
        if e[:1] == '(' and closed(e) and (inside[:1] == '(' and closed(inside) or n and closed(n[1]) or '?' in inside):
            e = inside.strip()
            continue
        return e


def choice(e):
    """(condition, a, b) of `c ? a : b`"""
    deep, q = 0, None
    for i, c in enumerate(e):
        deep += (c in '([{') - (c in ')]}')
        if not deep and c == '?':
            q = i
        if not deep and c == ':' and q and ':' not in (e[i - 1], e[i + 1:i + 2]):
            return e[:q].strip(), e[q + 1:i].strip(), e[i + 1:].strip()
    return None


def sites(lines):
    """[(line, variable, condition, a, b, marker)]"""
    found = []
    for i, x in enumerate(lines):
        m = SET.match(x)
        if not m or 'asm' in x:
            continue
        e = peeled(m[3])
        c = choice(e) if '?' in e else None
        if not c and (t := TRUTH.fullmatch(e)) and closed(e):
            c = t[1], '1', '0'
        if c:
            found.append((i, m[2], *c, m[4] or ''))
    return found


def formed(lines, i, x):
    """the plain arithmetic that made the variable x a few lines above line i"""
    m = re.match(r'(?:\(\w+\))*\(?(?:\(\w+\))*(x\d+)\)?$', x)
    for j in range(i - 1, max(0, i - 40), -1) if m else ():
        if re.match(r'\s*L_\w+:;', lines[j]):
            return x
        n = re.match(r'\s*%s = (.*?);(?:\s*//.*)?$' % m[1], lines[j])
        if n:
            return x if re.search(r'\(\*\)|atomic|\*\(', n[1]) else n[1].replace('Opaque', '')
    return x


def branched(lines, chosen, inside, full):
    """chosen: {line: (site, is a the usual side?)}; inside: the values are formed in their branch;
    full: every line gets the marker `// count full`"""
    out = []
    for i, x in enumerate(lines):
        if i not in chosen:
            out.append(x)
            continue
        (_, var, c, a, b, note), usual = chosen[i]
        if inside:
            a, b = formed(lines, i, a), formed(lines, i, b)
        note = '  // count %d' % full if full else note
        n = re.search(r'count (\d+)', note)
        often = 'count ' + (n[1] if n else '100000')
        ways = (often, 'cold') if usual else ('cold', often)
        out += ['    if (%s)%s' % (c, note), '        %s = %s;  // %s' % (var, a, ways[0]), '    else' + note,
                '        %s = %s;  // %s' % (var, b, ways[1])]
    if full:
        out = out[:1] + [x if '//' in x or x.strip() in ('', '}') or PLAIN.match(x) else x + '  // count %d' % full
                         for x in out[1:]]
    return out


def loose(lines, all_=False):
    """without the barriers that only hold values of the choices (all_: without any)"""
    found = sites(lines)
    held = {s[1] for s in found} | {v for s in found for e in s[2:5] for v in re.findall(r'\bx\d+\b', e)}
    out = []
    for x in lines:
        m = re.match(r'\s*asm(?: volatile)?\(""(.*)\);', x)
        names = re.findall(r'\((\w+)\)', m[1]) if m else ()
        if m and (all_ or names and held.issuperset(names)):
            continue
        m = re.match(r'\s*(\w+) = .*Opaque\(', x)
        out.append(re.sub(r'\bOpaque(?=\()', '', x) if m and (all_ or m[1] in held) else x)
    return out


def bias(text):
    lines, seen = text.split('\n'), set()
    for base in (loose(lines), loose(lines, True), lines):
        found = sites(base)
        if tuple(base) in seen or not found:
            continue
        seen.add(tuple(base))
        if base != lines:
            yield '\n'.join(base)
        n = len(found)
        together = list(itertools.product((1, 0), repeat=n)) if n < 4 else [
            (1,) * n, (0,) * n, tuple(int(s[3] != '1') for s in found)]
        for full in ((0,) if any('//' in x for x in base) else (100000, 0)):
            for inside, ways in itertools.product((0, 1), together if n > 1 else ()):
                yield '\n'.join(branched(base, {s[0]: (s, w) for s, w in zip(found, ways)}, inside, full))
            for s, usual, inside in itertools.product(found[:8], (1, 0), (1, 0)):
                yield '\n'.join(branched(base, {s[0]: (s, usual)}, inside, full))


ENTRY = (3000, 1000, 2000, 5000, 300, 7000, 10000, 100, 30000, 100000, 10, 1, 1000000)


def contrast(text):
    """the usual way through counted 100000 times with the rest of the markers kept (rare blocks are then far rarer than
    the entry: values are saved on the stack round their calls only), in a function that is itself called often or, built
    for size (memset and memcpy stay calls), nearly never"""
    lines = text.split('\n')
    first = next((i for i, x in enumerate(lines) if '{' in x), None)
    if first is None or not any('// cold' in x for x in lines[first + 1:]):
        return
    head = re.sub(r'\s*// (?:hot|cold|warm|count)\b.*', '', lines[first]).replace('[[gnu::cold]] ', '')
    small = [re.sub(r'  // (?:warm|count) (?:\d|\d\d|\d\d\d)$', '  // cold', x) for x in lines[first + 1:]]
    for body in ((lines[first + 1:], small) if small != lines[first + 1:] else (small,)):
        body = [x if '// ' in x or not x.strip() or x.strip() in '{}' or PLAIN.match(x) else x + '  // count 100000' for x in body]
        for n in (100000, 1):
            yield '\n'.join(lines[:first] + ['%s  // hot %d' % (head, n)] + body)


def entry(text):
    yield from contrast(text)
    lines = text.split('\n')
    first = next((i for i, x in enumerate(lines) if '{' in x), None)
    if first is None:
        return
    head = re.sub(r'\s*// (?:hot|cold|warm|count)\b.*', '', lines[first])
    for n in ENTRY:
        yield '\n'.join(lines[:first] + ['%s  // hot %d' % (head, n)] + lines[first + 1:])
    if any(re.search(r'// (?:cold|warm|count)', x) for x in lines[first + 1:]):
        return
    for n in ENTRY[:5]:         # without a profile so far: one for the whole body
        yield '\n'.join(lines[:first + 1] + [x if not x.strip() or x.strip() in '{}' or PLAIN.match(x) else x + '  // count %d' % n
                                             for x in lines[first + 1:]])
