"""Search for the spelling of a readable function that matches: the same steps written another way.

    .venv\\Scripts\\python tools\\rephrase.py 0x7100E551BC ...            print the best variants
    .venv\\Scripts\\python tools\\rephrase.py --list FILE --keep OUT      many functions, results into OUT
    .venv\\Scripts\\python tools\\permute.py --apply OUT --write          put the matches into src/

permute.py does this for lifted code (one operation per line). Hand-written code differs from the original in other
ways: a value has a name or not, a condition is one expression or two early returns, `&&` or `&`, a loop counts bytes
or runs to an end pointer, a buffer is declared before another one, a branch is rare, an old trick against LLVM 19 is still there.
Each change here is one of those that made functions match by hand. A variant only counts when its code is equal, and
permute.Walk rejects one that reads a value before it is set. Read a hit before you keep it: names like `value1` need
a better one."""
import argparse
import contextlib
import io
import json
import multiprocessing
import os
import re
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import check  # noqa: E402
import permute  # noqa: E402
import quickscore  # noqa: E402
import refit  # noqa: E402

DECL = re.compile(r'^(\s*)((?:\[\[gnu::nodebug\]\] )?)((?:const )?[A-Za-z_][\w:]*(?:<[^;=()]*>)?(?: \w+)?[ *&]+?)(\w+) = ([^;]+);(.*)$')
BARE = re.compile(r'^(\s*)([A-Za-z_][\w:]*(?:<[^;=()]*>)?[ *]+)(\w+)((?:\[\w+\])?);(.*)$')
TERM = r'(?:\(\w+\*?\))?[*&!~-]?\w+(?:(?:->|\.|::)\w+|\[[^\[\]]*\]|\((?:[^()]|\([^()]*\))*\))*'
COMMUTE = re.compile(r'(?<![\w.>*/%%-] )(?<![\w.>])(%s) (\+|\*|\||&|\^|==|!=|&&|\|\|) (%s)(?![\w(\[.]|->)' % (TERM, TERM))
COMPARE = re.compile(r'(?<![\w.>])(%s) (<|>|<=|>=) (%s)(?![\w(\[.]|->)' % (TERM, TERM))
TEST = r'(?:%s (?:==|!=|<|>|<=|>=) (?:%s)|!?%s)' % (TERM, TERM, TERM)
BOTH = re.compile(r'(?<![\w.>])(\(%s\)|%s) (&&|\|\||&|\|) (\(%s\)|%s)(?=[;)]| \?| &&| \|\|)' % ((TEST,) * 4))
MEMBER = re.compile(r'(?<![\w.>&])\*?\w+(?:->|\.)\w+(?:(?:->|\.)\w+)*(?![\w(\[]|->|\.| [-+*/|&^]?= )')
CHOICE = re.compile(r'^(\s*)(.*?)((?:return)|(?:[^;?]*?[\w\])]) =) ([^;?]+) \? ([^;:?]+) : ([^;:?]+);(.*)$')
MIRROR = {'<': '>', '>': '<', '<=': '>=', '>=': '<='}
OPPOSITE = {'<': '>=', '>': '<=', '<=': '>', '>=': '<', '==': '!=', '!=': '=='}
WIDTHS = {'u32': ('s32', 'u64', 's64'), 's32': ('u32', 's64'), 'u64': ('s64',), 's64': ('u64', 's32'), 'bool': ('u8',),
          'u8': ('bool', 'u32'), 'u16': ('u32',), 'size_t': ('s64',)}
KEYWORD = re.compile(r'\s*(?:return|if|else|for|while|do|switch|case|default|break|continue|goto|delete|using|typedef|#)\b')


def code(line):
    return line.split('//')[0].rstrip()


def indent(line):
    return len(line) - len(line.lstrip())


def simple(line):
    """a statement of one line that can change places"""
    c = code(line)
    return c.endswith(';') and not KEYWORD.match(c) and not c.lstrip().startswith('#')


def opposite(cond):
    """the condition the other way round"""
    m = re.fullmatch(r'(%s) (==|!=) (%s)' % (TERM, TERM), cond) or re.fullmatch(r'(\w[\w.>-]*) (<|>|<=|>=) (\w[\w.>-]*)', cond)
    if m:
        return '%s %s %s' % (m[1], OPPOSITE[m[2]], m[3])
    if re.fullmatch(r'!%s' % TERM, cond):
        return cond[1:]
    return '!%s' % cond if re.fullmatch(TERM, cond) else '!(%s)' % cond


def at(body, k, new, drop=1):
    return body[:k] + tuple(new) + body[k + drop:]


def single(body, k, m):
    """the ways to write `T name = value;`"""
    space, tag, kind, name, value, mark = m.groups()
    rest = '\n'.join(code(x) for x in body[k + 1:])
    uses = list(re.finditer(r'\b%s\b' % name, rest))
    if len(uses) == 1 and '&' + name not in rest:
        whole = value if re.fullmatch(TERM, value) else '(%s)' % value
        for j in range(k + 1, len(body)):
            c = code(body[j])
            if re.search(r'\b%s\b' % name, c):
                yield at(body[:j] + (re.sub(r'\b%s\b' % name, lambda _: whole, c) + body[j][len(c):],) + body[j + 1:], k, ())
                break
    if not kind.startswith('const') and '&' not in kind and kind.strip() != 'auto':
        now = at(body, k, (space + name + ' = ' + value + ';' + mark,))
        yield at(now, 1, ('    ' + kind + name + ';',), 0)
    yield at(body, k, (space + ('' if tag else '[[gnu::nodebug]] ') + kind + name + ' = ' + value + ';' + mark,))
    for new in WIDTHS.get(kind.strip(), ()):
        yield at(body, k, (space + tag + new + ' ' + name + ' = ' + value + ';' + mark,))
    if kind.strip() in ('u8*', 'const u8*') and (p := re.fullmatch(r'(\w+) \+ (\w+)', value)):
        yield at(body, k, (space + tag + kind + name + ' = (%s)((size_t)%s + %s);' % (kind.strip(), p[1], p[2]) + mark,))


def choices(body, k):
    """one expression <-> branches"""
    line = body[k]
    if m := CHOICE.match(line):
        space, decl, left, cond, yes, no, mark = m.groups()
        head = decl + left
        cond = cond.strip()
        if head == 'return':
            yield at(body, k, (space + 'if (%s)' % cond + mark, space + '    return %s;' % yes, space + 'return %s;' % no))
            yield at(body, k, (space + 'if (%s)' % opposite(cond) + mark, space + '    return %s;' % no, space + 'return %s;' % yes))
        elif d := re.fullmatch(r'((?:const )?[\w:]+[ *]+)(\w+) =', head):
            kind = d[1].replace('const ', '')
            yield at(body, k, (space + kind + d[2] + ' = %s;' % no + mark, space + 'if (%s)' % cond, space + '    %s = %s;' % (d[2], yes)))
            yield at(body, k, (space + kind + d[2] + ' = %s;' % yes + mark, space + 'if (%s)' % opposite(cond),
                               space + '    %s = %s;' % (d[2], no)))
            yield at(body, k, (space + kind + d[2] + ';', space + 'if (%s)' % cond + mark, space + '    %s = %s;' % (d[2], yes),
                               space + 'else', space + '    %s = %s;' % (d[2], no)))
        elif re.fullmatch(r'\S+ =', head):
            yield at(body, k, (space + 'if (%s)' % cond + mark, space + '    %s %s;' % (head, yes), space + 'else',
                               space + '    %s %s;' % (head, no)))
        yield at(body, k, (space + head + ' %s ? %s : %s;' % (opposite(cond), no, yes) + mark,))
    m = re.match(r'^(\s*)if \((.*)\)$', code(line))
    if m and k + 2 < len(body):
        a, b = code(body[k + 1]), code(body[k + 2])
        ra, rb = (re.fullmatch(r'\s*return ([^;]+);', x) for x in (a, b))
        if ra and rb and indent(b) == indent(line):
            yield at(body, k, (m[1] + 'return %s ? %s : %s;' % (m[2], ra[1], rb[1]),), 3)
            yield at(body, k, (m[1] + 'if (%s)' % opposite(m[2]), body[k + 2].replace('return', '    return', 1), body[k + 1][4:]), 3)
            if {ra[1], rb[1]} == {'true', 'false'}:
                yield at(body, k, (m[1] + 'return %s;' % (m[2] if ra[1] == 'true' else opposite(m[2])),), 3)
        parts = re.split(r' \|\| ', m[2])
        if len(parts) == 2 and all(x.count('(') == x.count(')') for x in parts) and re.match(r'\s*(?:return|continue|break)', a):
            yield at(body, k, (m[1] + 'if (%s)' % parts[0], body[k + 1], m[1] + 'if (%s)' % parts[1], body[k + 1]), 2)
        parts = re.split(r' && ', m[2], maxsplit=1)
        if len(parts) == 2 and all(x.count('(') == x.count(')') for x in parts) and re.match(r'\s*return\b', a) is None and \
                k == len(body) - 3:
            yield at(body, k, (m[1] + 'if (%s)' % opposite(parts[0]), m[1] + '    return;', m[1] + 'if (%s)' % parts[1]))
    m = re.fullmatch(r'(\s*)return ([^;?]+ (?:==|!=|<|>|<=|>=|&&|\|\|) [^;?]+);', code(line))
    if m:
        yield at(body, k, (m[1] + 'if (%s)' % m[2], m[1] + '    return true;', m[1] + 'return false;'))
        yield at(body, k, (m[1] + 'if (%s)' % opposite(m[2]), m[1] + '    return false;', m[1] + 'return true;'))


def loops(body, k):
    """`for (s64 n = count * size; n != 0; n -= size)` -> up to an end pointer"""
    m = re.match(r'^(\s*)for \(([^;]*, )?(?:s64|u64|s32|u32|size_t) (\w+) = ([^;,]+); \3 (?:!=|>) 0; (.*)\)(.*)$', body[k])
    if not m:
        return
    space, init, n, count, step, tail = m.groups()
    steps = [x.strip() for x in step.split(',')]
    down = [x for x in steps if re.match(r'(?:%s -= |--%s$|%s--$)' % (n, n, n), x)]
    size = re.match(r'\w+ -= (.*)', down[0]) if down else None
    if init or len(down) != 1:
        return
    steps.remove(down[0])
    if size:
        q = re.fullmatch(r'(.*?) \* (?:\(\w+\))?\(?%s\)?' % re.escape(size[1]), count) or re.fullmatch(r'(.*?) << \d+', count)
        if not q:
            return
        count = q[1]
    near = '\n'.join(steps) + '\n' + '\n'.join(code(x) for x in body[k + 1:k + 6])
    for name in sorted({x or y for x, y in re.findall(r'\+\+(\w+)|(\w+)\+\+', near)}):
        yield at(body, k, (space + 'for (auto* last = %s + %s; %s != last; %s)' % (name, count, name, ', '.join(steps)) + tail,))


def marks(body, k):
    """the profile of the block behind an `if` or `else`: rare, or as frequent as the function"""
    c = code(body[k])
    if not re.match(r'\s*(?:\} )?(?:if|else)\b', c):
        return
    j = k + 1
    while j < len(body) - 1 and (indent(body[j]) > indent(body[k]) or not body[j].strip()):
        j += 1
    lines = body[k + 1:j]
    for mark in ('  // cold', '', '  // warm 1'):
        new = tuple(code(x) + mark if code(x).strip() else x for x in lines)
        if new != lines:
            yield body[:k + 1] + new + body[j:]


def changes(body):
    """all bodies one change away"""
    head = next(k for k, x in enumerate(body) if code(x).endswith('{')) + 1
    names = set(re.findall(r'\b\w+\b', '\n'.join(body)))
    fresh = next('value%d' % n for n in range(1, 99) if 'value%d' % n not in names)
    for k in range(head, len(body) - 1):
        line, c = body[k], code(body[k])
        if not c.strip() or c.lstrip().startswith('#'):
            if 'nounroll' in c:
                yield at(body, k, ())
            continue
        mark = line[len(c):]
        if re.match(r'\s*asm(?: volatile)?\s*\(\s*""', c) and c.endswith(';'):
            yield at(body, k, ())
        for m in re.finditer(r'\bOpaque\(((?:[^()]|\([^()]*\))*)\)', c):
            yield at(body, k, (c[:m.start()] + '(%s)' % m[1] + c[m.end():] + mark,))
        if m := DECL.match(line):
            if not KEYWORD.match(c):
                yield from single(body, k, m)
        if (m := BARE.match(line)) and not KEYWORD.match(c):
            for j in range(head, k):
                yield at(at(body, k, ()), j, ('    ' + m[2] + m[3] + m[4] + ';' + m[5],), 0)
            for j in range(k + 1, min(k + 4, len(body) - 1)):
                if BARE.match(body[j]):
                    yield at(at(body, k, ()), j, (line,), 0)
        yield from choices(body, k)
        yield from loops(body, k)
        yield from marks(body, k)
        if simple(line):
            for d in (1, 2, 3, 4):
                j = k + d
                if j >= len(body) - 1 or indent(body[j]) != indent(line) or not simple(body[j]):
                    break
                yield at(at(body, k, ()), j, (line,), 0)
                yield at(at(body, j, ()), k, (body[j],), 0)
        for m in COMMUTE.finditer(c):
            yield at(body, k, (c[:m.start()] + '%s %s %s' % (m[3], m[2], m[1]) + c[m.end():] + mark,))
        for m in BOTH.finditer(c):
            if m[1].count('(') == m[1].count(')') and m[3].count('(') == m[3].count(')'):
                yield at(body, k, (c[:m.start()] + '%s %s %s' % (m[3], m[2], m[1]) + c[m.end():] + mark,))
                bit = m[2][0] if len(m[2]) == 2 else m[2]
                one, two = (x if x[0] == '(' else '(%s)' % x for x in (m[1], m[3]))
                for x, y in ((one, two), (two, one)):
                    yield at(body, k, (c[:m.start()] + '%s %s %s' % (x, bit, y) + c[m.end():] + mark,))
        for m in COMPARE.finditer(c):
            if not re.match(r'\s*(?:for|template)\b', c) and '<' + m[3] + '>' not in c:
                yield at(body, k, (c[:m.start()] + '%s %s %s' % (m[3], MIRROR[m[2]], m[1]) + c[m.end():] + mark,))
        for a, b in ((' && ', ' & '), (' || ', ' | ')):
            for x, y in ((a, b), (b, a)):
                for m in re.finditer(re.escape(x), c):
                    if x == a or re.match(r'\s*(?:if|return|bool)\b', c):
                        yield at(body, k, (c[:m.start()] + y + c[m.end():] + mark,))
        if not re.match(r'\s*(?:for|while|do|else|case|\})', c):
            for m in {x[0]: x for x in MEMBER.finditer(c)}.values():
                if '%s = %s;' % (fresh, m[0]) in c or DECL.match(line) and code(line).endswith('= %s;' % m[0]):
                    continue
                new = re.sub(re.escape(m[0]) + r'(?![\w(\[]|->|\.| [-+*/|&^]?= )', fresh, c)
                deep = k
                while deep > head and indent(body[deep]) > indent(body[deep - 1]):  # the statement under an `if`
                    deep -= 1
                yield at(at(body, k, (new + mark,)), deep, (' ' * indent(body[deep]) + 'auto %s = %s;' % (fresh, m[0]) + (mark if deep == k else ''),), 0)


class Rephrase(permute.Walk):
    def climb(self, seconds):
        """-> (score of the source, best score, best body)"""
        first = self.cost(self.start)
        end = time.time() + seconds
        best = first, self.start
        if first[0] == 0 or first[0] >= refit.WORST:
            return first[0], first[0], self.start
        beam, known = [best], {self.start}
        while beam and time.time() < end and best[0][0]:
            found = []
            for _c, body in beam:
                near = [x for x in dict.fromkeys(changes(body)) if x not in known]
                self.rng.shuffle(near)
                for x in near:
                    if time.time() > end:
                        break
                    known.add(x)
                    c = self.cost(x)
                    if c[0] < refit.WORST:
                        found.append((c, x))
                    if c[0] == 0:
                        break
                if found and min(found)[0][0] == 0:
                    break
            if not found:
                break
            # one variant of each code: many spellings compile to the same
            seen, beam = set(), []
            for c, x in sorted(found, key=lambda t: (t[0], len(t[1]))):
                w = tuple(self.words.get(x, ()))
                if w not in seen:
                    seen.add(w)
                    beam.append((c, x))
                if len(beam) == 6:
                    break
            if beam and beam[0][0] < best[0]:
                best = beam[0]
        body = best[1]
        if best[0][0] == 0:
            self.b.seen.clear()
            return first[0], self.b.score((body, ())), body
        return first[0], best[0][0], body


def start():
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
        quickscore.summary(refit.pgo._filler())
        check.Addresses.of(refit._W['m'])


def job(work):
    addr, path, seconds, seed, near = work
    try:
        w = Rephrase(path, addr, seed)
    except Exception:  # a body on one line, a macro, a declaration it does not know
        return addr, None, None, None
    try:
        first = w.cost(w.start)[0]
        if near:
            w.start = tuple(near.split('\n'))
        _, after, body = w.climb(seconds)
        return addr, first, after, '\n'.join(body) if after < first else None
    finally:
        w.quick.clean()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addr', nargs='*')
    ap.add_argument('--list')
    ap.add_argument('--keep', help='add every result to this file and skip the functions in it')
    ap.add_argument('--near', metavar='FILE', nargs='+', help='start from the best variants of earlier runs')
    ap.add_argument('--seconds', type=float, default=30)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--seed', type=int, default=1)
    a = ap.parse_args()
    want = [int(x, 16) for x in a.addr]
    if a.list:
        with open(a.list, encoding='utf-8') as f:
            want += [int(x, 16) for x in f.read().split()]
    if a.keep and os.path.exists(a.keep):
        with open(a.keep, encoding='utf-8') as f:
            have = {json.loads(x)[0] for x in f}
        want = [x for x in want if x not in have]
    where = permute.sources(set(want))
    near = {}
    for name in a.near or ():
        with open(name, encoding='utf-8') as f:
            for addr, _first, after, body in map(json.loads, f):
                if body and after and after < near.get(addr, (1e9,))[0]:
                    near[addr] = after, body
    work = [(x, where[x], a.seconds, a.seed, near.get(x, (0, None))[1]) for x in want if x in where]
    hits = 0
    with multiprocessing.Pool(a.jobs, start) as pool:
        for n, (addr, before, after, body) in enumerate(pool.imap_unordered(job, work), 1):
            hits += after == 0
            print('%d/%d 0x%X %s -> %s' % (n, len(work), addr, before, after), flush=True)
            if a.keep:
                with open(a.keep, 'a', encoding='utf-8') as f:
                    f.write(json.dumps([addr, before, after, body]) + '\n')
            elif body:
                print(body)
    print('%d of %d match' % (hits, len(work)))


if __name__ == '__main__':
    main()
