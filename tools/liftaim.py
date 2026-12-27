r"""Aimed search for tools/liftfix.py: the line table says which source lines the differing instructions come from, and
only those lines are varied.

    aim      values of those lines read by a barrier (before, behind, also with the value taken as changed), Opaque(),
             statements moved, stores kept in order, the rewrites of the other kinds that touch these lines. When nothing
             comes closer, variants that give other code with as many differences are taken one step further

Not a tool of its own. docs/compiler.md, "Gezielt suchen".
"""
import difflib
import os
import re
import time

import build as builder
import rewrite
from liftbits import mark, once

NAME = re.compile(r'\b(?!s(?:32|64|8|16)\b)(?:[xsdqt]|it|en|cn|len|e)\d+\b')
WRITTEN = re.compile(r'\s+(?:(?:const )?[\w:<>]+(?: const)?(?: \*?|\*+ ?&?|& ?))?([a-z]\w*) = (.*)$')
DECLARED = re.compile(r'(?:^\s+|[(,;] ?)(?:const )?([A-Za-z_][\w:<>]*)(?: const)?((?:\*+|&)? |\*+)(\w+)(?= = |;|,|\)|\[)')
STILL = re.compile(r'\s*(?://|\}|L_\w+:|goto |return;|alignas|bool |[su](?:8|16|32|64) |f(?:32|64) |F\d |asm|\[\[)')


class Names:
    """the values of a function that a barrier can hold: registers in lifted code, else its parameters and locals"""

    def __init__(self, t, body):
        self.any, self.floats = NAME, None
        if '/lifted/' not in t.path.replace('\\', '/'):
            found = [m for x in body for m in DECLARED.finditer(x.split('//')[0]) if m[1] not in (
                'return', 'goto', 'else', 'new', 'delete', 'struct', 'case')]
            self.floats = {m[3] for m in found if m[1] in ('f32', 'f64', 'float', 'double') and not m[2].strip()}
            self.any = re.compile(r'(?<![.>\w])(?:%s)\b(?!\()' % '|'.join({m[3] for m in found} or {'no_name_'}))

    def kind(self, v):
        return 'w' if (v in self.floats if self.floats is not None else v[0] in 'sdq') else 'r'


def table(t, state, name):
    """[line of the body or None] for each instruction of the function"""
    text = '\n'.join(t.text_of(state))
    src, out = t.base + '.cpp', t.base + '.s'
    with open(src, 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)
    with open(t.base + '.prof', 'w', encoding='utf-8', newline='\n') as f:
        f.write(t.prof + t.entry(list(state[0])))
    cmd = t.w['flags'] + builder.file_flags(src) + [
        '-fprofile-sample-use=' + t.base + '.prof', '-I', os.path.dirname(t.path), '-S', src, '-o', out]
    if '-gline-tables-only' not in cmd:
        cmd.insert(1, '-gline-tables-only')
    if builder.compile_direct(cmd, out)[0]:
        return []
    with open(out, encoding='utf-8') as f:
        asm = f.read()
    m = re.search(r'\n%s:.*?\n\.Lfunc_end' % re.escape(name), asm, re.S)
    files = {int(x[1]) for x in re.finditer(r'\n\t\.file\t(\d+) .*?"[^"\n]*%s"' % re.escape(src.rsplit('/', 1)[-1]), asm)}
    if not m:
        return []
    begin = text[:text.index('\n'.join(state[0]))].count('\n') + 1
    rows, now = [], None
    for x in m[0].split('\n')[2:]:
        if q := re.match(r'\t\.loc\t(\d+) (\d+)', x):
            now = int(q[2]) - begin if (not files or int(q[1]) in files) and int(q[2]) else None
        elif re.match(r'\t[a-z]', x):
            rows.append(now)
    return rows


def places(t, state, orig, code, relocs, name, names):
    """lines of the body behind the differing instructions, the nearest first, then where their operands are set"""
    rows = table(t, state, name)
    body = state[0]
    if len(rows) != len(code) // 4:
        return []
    a, b = rewrite.masked(orig, relocs), rewrite.masked(code, relocs)
    near, wide = [], []
    for op, _i, _j, j1, j2 in difflib.SequenceMatcher(a=a, b=b, autojunk=False).get_opcodes():
        if op != 'equal':
            near += rows[j1:j2] or rows[max(j1 - 1, 0):j1 + 1]
            wide += rows[max(j1 - 2, 0):j1] + rows[j2:j2 + 2]
    found = list(dict.fromkeys(x for x in near + wide if x is not None and 0 < x < len(body)))
    for i in found[:6]:                                         # what stands beside them in the source
        found += [k for k in (i + 1, i - 1, i + 2, i - 2)
                  if 0 < k < len(body) and k not in found and not STILL.match(body[k])]
    for i in found[:12]:
        for v in dict.fromkeys(names.any.findall(body[i])):
            for k in range(i - 1, 0, -1):
                m = WRITTEN.match(body[k])
                if m and m[1] == v:
                    if k not in found:
                        found.append(k)
                    break
    return found[:32]


def slim(t):
    """the declarations this function uses and one entry of the profile are enough: the code is the same, a third faster"""
    words = set(re.findall(r'\w+', '\n'.join(t.lines[t.start:t.end + 1])))
    t.prof = re.split(r'\n(?=\S)', t.prof, maxsplit=1)[0] + '\n'
    for i, x in enumerate(t.lines[:t.start]):
        m = re.match(r'(?:extern )?.*?\b(\w+)(?:\[\])?(?:\(.*\))?(?: __asm__\("[^"]*"\))?(?: \w+)?;\s*(?://.*)?$', x)
        if m and '__asm__(' in x and m[1] not in words:
            t.lines[i] = ''


def held(names, v, x, way):
    c = names.kind(v)
    form = {'read': 'asm volatile("" : : "%s"(%s));', 'changed': 'asm("" : "+%s"(%s));', 'seen': 'asm("" : : "%s"(%s));',
            'fixed': 'asm volatile("" : "+%s"(%s));'}
    return '    ' + form[way] % (c, v) + mark(x)


def barriers(lines, at, names):
    for way in ('read', 'fixed', 'changed', 'seen'):
        for i in at:
            x = lines[i]
            if STILL.match(x):
                continue
            m = WRITTEN.match(x)
            if m:
                yield once(lines, i, [x, held(names, m[1], x, way)])
            for v in dict.fromkeys(names.any.findall(m[2] if m else x)):
                yield once(lines, i, [held(names, v, x, way), x])
    for i in at:
        x = lines[i]
        if not STILL.match(x) and re.search(r'\*\([\w*]+\)|->|\[', x):
            yield once(lines, i, [x, '    asm volatile("" : : : "memory");' + mark(x)])
            yield once(lines, i, ['    asm volatile("" : : : "memory");' + mark(x), x])


def hidden(lines, at, names):
    for i in at:
        x = lines[i]
        m = re.match(r'(\s+(?:[\w:<>]+(?:\*+ ?| \*?))?[a-z]\w* = )(.*)(;(?:\s*//.*)?)$', x)
        if m and not m[2].startswith('Opaque(') and not re.match(r'[^;]*\(\*\)\(', m[2]):
            yield once(lines, i, '%sOpaque(%s)%s' % m.groups())
        for v in dict.fromkeys(names.any.findall(m[2] if m else '')):
            yield once(lines, i, m[1] + re.sub(r'\b%s\b' % v, 'Opaque(%s)' % v, m[2]) + m[3])


def touched(base, new):
    """first line that differs"""
    return next((i for i, (a, b) in enumerate(zip(base, new)) if a != b), len(base))


def search(t, best, score, orig, name, until, kinds, allowed):
    """(score, body, variants tried); `kinds`: generators over the text, `allowed(old, new)`: no argument lost"""
    n, codes = 0, set()
    last = {}
    inner = t._compare

    def compare(objs):
        o = objs.get(name)
        last['o'] = (bytes(o.code), o.relocs) if o else None
        return inner(objs)
    t._compare = compare
    whole, begin = (list(t.lines), t.prof), (score, best)
    names = Names(t, best)
    if names.floats is None:
        slim(t)
    t.seen.clear()

    def rate(lines):
        last.clear()
        s = t.score((tuple(lines), ()))
        return s, last.get('o')

    def singles(lines, o, limit):
        at = places(t, (tuple(lines), ()), orig, o[0], o[1], name, names)
        if not at:
            return
        near, text, k = {j for i in at for j in (i - 1, i, i + 1)}, '\n'.join(lines), 0
        some = set(at)

        def several():
            yield from barriers(lines, at[:12], names)
            yield from hidden(lines, at, names)
            for g in kinds:
                for v in g(text):
                    if touched(lines, v.split('\n')) in (some if k > limit // 2 else near):
                        yield v
            yield from barriers(lines, at[12:], names)
        for v in several():
            k += 1
            if k > limit:
                return
            yield v.split('\n')

    def full():
        """the result with the whole file"""
        t.lines, t.prof = whole
        t.seen.clear()
        s = t.score((tuple(best), ()))
        return (s, best) if s <= begin[0] else begin

    s, o = rate(best)
    if not o:
        t._compare = inner
        return (*full(), 1)
    front, depth = [(s, best, o)], 0
    try:
        while front and score and time.time() < until:
            level, front = front, []
            for _s, base, o in level:
                better = True
                while better and time.time() < until:
                    better = False
                    for v in singles(base, o, 420 if not depth else 150):
                        if time.time() > until:
                            break
                        n += 1
                        s, p = rate(v)
                        if s < score and allowed(v, s):
                            score, best, base, o, better = s, v, v, p, True
                            front, depth = [], 0
                            if not s:
                                return (*full(), n)
                            break
                        if s == score and p and p[0] not in codes and p[0] != o[0]:
                            codes.add(p[0])
                            front.append((s, v, p))
            depth += 1
            if depth > 3:
                break
            front = front[:10]
        return (*full(), n)
    finally:
        t._compare = inner


