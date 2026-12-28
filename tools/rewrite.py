r"""Search small rewritings of hand-written M/m functions that are a few instructions away (CPU only).

refit.py takes workarounds out and moves markers and statements; liftorder.py --forms knows the statements of
lift.py. This tool rewrites ordinary C++ inside one function, one change at a time, and keeps the change that
brings the code closer to the original:

    a * b -> b * a (also + | & ^ and compares), a + b + c -> a + (b + c)
    c ? a : b -> !(c) ? b : a, or a rare `if` (`// cold`)
    t = e; ... c ? a : t -> the rare value made inside its `if`, byte swaps written out
    u32/s32/u64/s64 turned into each other: in the function, in the fields and asm-named prototypes it uses
    // count 100000 on the statements of the loops
    Opaque(x) on one use of a variable, `this` or a call argument (a second copy of a register)
    sides and condition of a `?:`, or one argument, read into variables first; `?:` and `return a && b` as branches with
        one side that is nearly never taken
    other counts for the function itself (liftbias.py)
    both operands of an operator read into variables first, in either order
    [[gnu::nodebug]] on a float variable (docs/compiler.md, "Debug-Informationen")
    for (...) -> if (...) do ... while (...)
    and all steps of refit.py

    .venv\Scripts\python tools\rewrite.py <name|0x71...>... [--write] [--seconds 90] [--jobs 3]
    .venv\Scripts\python tools\rewrite.py --list <file> --write     addresses from a file (first word of a line)

Only a function that equals the original byte for byte afterwards is written, and only if the other matching
functions of its file still match. A changed field or prototype counts for the whole file: read the diff.
"""
import argparse
import difflib
import glob
import itertools
import os
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, load_functions  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import liftbias
import liftcount
import propfit  # noqa: E402
import refit  # noqa: E402

COMMUTES = {'*': '*', '+': '+', '|': '|', '&': '&', '^': '^', '==': '==', '!=': '!=',
            '<': '>', '>': '<', '<=': '>=', '>=': '<='}
BINARY = re.compile(r' (\*|\+|\||&|\^|==|!=|<=|>=|<|>) ')
INTEGER = re.compile(r'\b([us])(32|64)\b')
NAME = re.compile(r'(?<![\w.>:"\']) ?\b([a-z]\w*)\b(?!\s*[(<:]|\s+[\w*&]|\*+ ?\w|\w)')
MEMBER = re.compile(r'(?<![\w.>])(m[A-Z]\w*)\b(?!\()')
KEYWORDS = set('return if else for while do break continue goto switch case default const auto true false nullptr '
               'this new delete sizeof static inline struct u8 u16 u32 u64 s8 s16 s32 s64 f32 f64 bool void char int '
               'float double unsigned size_t asm volatile template class typename'.split())
FLOAT_DECL = re.compile(r'^(\s+)((?:const )?f(?:32|64) \w+ = .*;.*)$')
INCLUDE = '#include "util/Opaque.h"'


def code_of(line):
    """the line without its comment"""
    i = line.find('//')
    return line if i < 0 else line[:i]


def right_end(s, i):
    """end of the operand that starts at s[i] (casts and unary operators belong to it)"""
    n = len(s)
    while i < n and s[i] in '-!~*&':
        i += 1
    while i < n:
        c = s[i]
        if c in '([':
            depth, i = 1, i + 1
            while i < n and depth:
                depth += (s[i] in '([') - (s[i] in ')]')
                i += 1
            if i < n and s[i] in '*&-' and s[i:i + 2] != '->':  # a cast before a unary operator
                i += 1
        elif c.isalnum() or c in '_.:':
            i += 1
        elif s[i:i + 2] == '->':
            i += 2
        else:
            break
    return i


def left_start(s, i):
    """start of the operand that ends before s[i]"""
    while i > 0:
        c = s[i - 1]
        if c in ')]':
            depth, i = 1, i - 1
            while i > 0 and depth:
                i -= 1
                depth += (s[i] in ')]') - (s[i] in '([')
        elif c.isalnum() or c in '_.:':
            i -= 1
        elif s[i - 2:i] == '->':
            i -= 2
        elif c in '*&!~' and (i < 2 or s[i - 2] in '( ='):
            i -= 1
        else:
            break
    return i


def split_args(s):
    out, depth, cur = [], 0, ''
    for c in s:
        depth += (c in '([{') - (c in ')]}')
        if c == ',' and not depth:
            out.append(cur)
            cur = ''
        else:
            cur += c
    return out + [cur]


def hoisted(x):
    """operands of one operator read into variables before the statement, in both orders"""
    code = code_of(x)
    if not re.match(r'^\s+(?!for\b|while\b|else\b|case\b|\}|#)\S.*[;{)]\s*$', code) or '&&' in code or '||' in code or '?' in code:
        return
    ind = code[:len(code) - len(code.lstrip())]
    for m in BINARY.finditer(code):
        a, b = left_start(code, m.start()), right_end(code, m.end())
        left, right, op = code[a:m.start()], code[m.end():b], m.group(1)
        plain = [bool(re.match(r"^(?!m[A-Z])(?:\w+|0x\w+|[\d.]+f?)$", v)) for v in (left, right)]
        if not left.strip() or not right.strip() or all(plain) or op in ('<', '>') and '<' in code and '>' in code:
            continue
        one, two = ind + 'auto lhs = %s;' % left, ind + 'auto rhs = %s;' % right
        for expr in ('lhs %s rhs' % op, 'rhs %s lhs' % COMMUTES[op]):
            line = code[:a] + expr + code[b:] + x[len(code):]
            yield (one, two, line)
            yield (two, one, line)


def negate(c):
    m = re.match(r'^(.*) (==|!=) (.*)$', c)
    if m and m.group(1).count('(') == m.group(1).count(')') and '&&' not in c and '||' not in c:
        return '%s %s %s' % (m.group(1), {'==': '!=', '!=': '=='}[m.group(2)], m.group(3))
    m = re.match(r'^!([\w.\->]+)$', c)
    if m:
        return m.group(1)
    return '!%s' % c if re.match(r'^[\w.\->]+$', c) else '!(%s)' % c


def line_forms(x):
    """-> [lines] that may stand for this one"""
    code = code_of(x)
    tail = x[len(code):]
    if not code.strip() or code.lstrip().startswith('#'):
        return
    for m in BINARY.finditer(code):
        a, b = left_start(code, m.start()), right_end(code, m.end())
        left, right, op = code[a:m.start()], code[m.end():b], m.group(1)
        if not left.strip() or not right.strip():
            continue
        yield (code[:a] + right + ' ' + COMMUTES[op] + ' ' + left + code[b:] + tail,)
        if op in '*+|&^' and code[b:b + 3] == ' %s ' % op:
            c = right_end(code, b + 3)
            yield (code[:a] + left + ' %s (' % op + code[m.end():c] + ')' + code[c:] + tail,)
            yield (code[:a] + '(' + left + ' %s ' % op + code[b + 3:c] + ') %s ' % op + right + code[c:] + tail,)
            yield (code[:a] + code[b + 3:c] + ' %s (' % op + code[a:b] + ')' + code[c:] + tail,)
    m = re.match(r'^(\s+)((?:[\w:<>*&]+ )*[\w.\->\[\]*]+ = |return )(.+?) \? (.+?) : (.+);\s*$', code)
    if m and code.count('?') == 1:
        ind, left, c, yes, no = m.groups()
        if c.count('(') == c.count(')') and yes.count('(') == yes.count(')'):
            yield ('%s%s%s ? %s : %s;%s' % (ind, left, negate(c), no, yes, '  ' + tail if tail else ''),)
            name = left[:-3].split()[-1].lstrip('*&') if left != 'return ' else None
            for cond, usual, rare in ((c, no, yes), (negate(c), yes, no)):
                if name:
                    yield ('%s%s%s;' % (ind, left, usual), '%sif (%s)' % (ind, cond), '%s    %s = %s;  // cold' % (ind, name, rare))
                    yield ('%s%s%s;' % (ind, left, usual), '%sif (%s)' % (ind, cond), '%s    %s = %s;' % (ind, name, rare))
                else:
                    yield ('%sif (%s)' % (ind, cond), '%s    return %s;  // cold' % (ind, rare), '%sreturn %s;' % (ind, usual))
    for m in INTEGER.finditer(code):
        s, w = m.groups()
        for t in ({'u': 's', 's': 'u'}[s] + w, s + {'32': '64', '64': '32'}[w]):
            yield (code[:m.start()] + t + code[m.end():] + tail,)
    m = FLOAT_DECL.match(x)
    if m:
        yield ('%s[[gnu::nodebug]] %s' % m.groups(),)
    elif '[[gnu::nodebug]] ' in x:
        yield (x.replace('[[gnu::nodebug]] ', ''),)


def swapped_bytes(e):
    """a byte swap written out: a block of only __builtin_bswap32 gets no count from the profile"""
    m = re.match(r'^(?:\(u(?:32|16)\))?__builtin_bswap(16|32)\((.*)\)$', e)
    if not m:
        return e
    v = m.group(2) if re.match(r'^\w+$', m.group(2)) else '(%s)' % m.group(2)
    if m.group(1) == '16':
        return '(u16)(%s >> 8 | %s << 8)' % (v, v)
    return '%s >> 24 | (%s >> 8 & 0xFF00) | (%s << 8 & 0xFF0000) | %s << 24' % (v, v, v, v)


def sunk_forms(body, b):
    """`T t = e; ... x = c ? a : t;` -> `x = a; if (!c) x = e;  // cold`: the value is made in the rare block"""
    for i in range(b + 1, len(body)):
        m = re.match(r'^(\s+)((?:[\w:<>*&]+ )?(\w+) = )(?:\(\w+\))?\(?(.+?) \? (\w+) : (\w+)\)?;\s*$', code_of(body[i]))
        if not m:
            continue
        ind, left, name, c, yes, no = m.groups()
        c = c + ')' * (c.count('(') - c.count(')'))
        c = c[1:-1] if re.match(r'^\([^()]*\)$', c) else c
        for cond, usual, rare in ((negate(c), yes, no), (c, no, yes)):
            made = [j for j in range(b + 1, i) if re.match(r'^\s+(?:const )?\w+ %s = .*;' % re.escape(rare), body[j])]
            uses = sum(len(re.findall(r'\b%s\b' % re.escape(rare), code_of(y))) for y in body)
            if len(made) != 1 or uses != 2:
                continue
            value = re.search(r' = (.*);', code_of(body[made[0]])).group(1)
            new = (ind + left + usual + ';', '%sif (%s)' % (ind, cond), '%s    %s = %s;  // cold' % (ind, name, swapped_bytes(value)))
            yield body[:made[0]] + body[made[0] + 1:i] + new + body[i + 1:]


def opaque_forms(x, method):
    code = code_of(x)
    tail = x[len(code):]
    if not code.strip() or code.lstrip().startswith(('#', 'asm', '__asm')) or 'Opaque' in code:
        return
    eq = code.find(' = ')
    names = {}
    for m in NAME.finditer(code):
        if m.group(1) not in KEYWORDS and not re.match(r'\s*(?:=[^=]|\+\+|--|[+\-*|&]=)', code[m.end(1):]):
            names.setdefault(m.group(1), []).append(m.span(1))
    for name, spans in names.items():
        for part in ([spans] if len(spans) == 1 else [spans] + [[s] for s in spans]):
            y = code
            for a, b in reversed(part):
                if y[a - 1:a] != '&' or y[a - 2:a - 1] == '&':
                    y = y[:a] + 'Opaque(%s)' % name + y[b:]
            if y != code:
                yield (y + tail,)
    if method:
        spans = [m.span(1) for m in MEMBER.finditer(code)]
        for part in ([spans] if len(spans) == 1 else [spans] + [[s] for s in spans] if spans else []):
            y = code
            for a, b in reversed(part):
                y = y[:a] + 'Opaque(this)->' + y[a:]
            yield (y + tail,)
    for m in re.finditer(r'\w\(', code):
        if m.start() and code[:m.start() + 1].split()[-1:] in (['if'], ['while'], ['for'], ['switch']):
            continue
        end = right_end(code, m.start() + 1)
        inner = code[m.end():end - 1]
        args = split_args(inner)
        for k, arg in enumerate(args):
            a = arg.strip()
            if a and not re.match(r'^(?:\w+|0x\w+|nullptr)$', a) or re.match(r'^-?\d|^0x', a or 'x'):
                lead = arg[:len(arg) - len(arg.lstrip())]
                yield (code[:m.end()] + ','.join(args[:k] + [lead + 'Opaque(%s)' % a] + args[k + 1:]) + code[end - 1:] + tail,)
    m = re.match(r'^(\s+.*? = )(?![{"])([^;?]+);\s*$', code) if eq > 0 else None
    if m:
        yield ('%sOpaque(%s);%s' % (m.group(1), m.group(2), '  ' + tail if tail else ''),)


def counted(body):
    """the body with `// count 100000` on every unmarked statement inside a loop"""
    out, inside = list(body), set()
    for i, x in enumerate(body):
        m = re.match(r'^(\s*)(?:for|while) \(.*?(\{)?\s*(?://.*)?$', x) or re.match(r'^(\s*)do (\{)', x)
        if not m:
            continue
        j = i + 1
        while j < len(body) and (len(body[j]) - len(body[j].lstrip()) > len(m.group(1)) or not body[j].strip()):
            inside.add(j)
            j += 1
    for i in inside:
        if body[i].rstrip().endswith((';', ')')) and '//' not in body[i] and not body[i].lstrip().startswith('#'):
            out[i] = body[i].rstrip() + '  // count 100000'
    return tuple(out)


def keep_forms(body, b, method):
    """a second copy of a pointer parameter: one line and everything behind a later line use it"""
    head = ' '.join(body[:b + 1])
    m = re.search(r'\(([^()]*)\)[^()]*\{', head)
    names = [n for n in re.findall(r'\* ?(\w+)(?:,|$)', m.group(1))] if m else []
    for name in names[:2] + (['this'] if method else []):
        use = MEMBER if name == 'this' else re.compile(r'\b%s\b' % name)
        lines = [i for i in range(b + 1, len(body)) if use.search(code_of(body[i]))]
        for k, i in enumerate(lines[:6]):
            for rest in range(k + 1, min(k + 4, len(lines) + 1)):
                swap = [i] + lines[rest:]
                out = [use.sub((lambda mo: 'keep->' + mo.group(1)) if name == 'this' else 'keep', code_of(x)) + x[len(code_of(x)):]
                       if j in swap else x for j, x in enumerate(body)]
                yield tuple(out[:b + 1] + ['    auto* keep = Opaque(%s);' % name] + out[b + 1:])


def loop_forms(body):
    for i, x in enumerate(body):
        m = re.match(r'^(\s+)for \((.*?); (.*?); (.*?)\)( \{)?\s*(//.*)?$', x)
        if not m:
            continue
        ind, a, c, inc, brace, mark = m.groups()
        mark = '  ' + mark if mark else ''
        if brace:
            j = next((j for j in range(i + 1, len(body)) if body[j].startswith(ind + '}')), None)
            inner = body[i + 1:j]
        else:
            j, inner = i + 1, body[i + 1:i + 2]
        if j is None or not c or any('continue' in y for y in inner):
            continue
        incs = tuple('%s    %s;%s' % (ind, y.strip(), mark) for y in split_args(inc) if y.strip())
        pragma = i - (body[i - 1].lstrip().startswith('#pragma'))
        first = ((ind + a + ';',) if a else ())
        loop = body[pragma:i] + (ind + 'do {',) + inner + incs + ('%s} while (%s);%s' % (ind, c, mark),)
        yield body[:pragma] + first + (ind + 'if (%s) {' % c,) + loop + (ind + '}',) + body[j + 1:]
        yield body[:pragma] + first + body[pragma:i] + (ind + 'while (%s) {' % c,) + inner + incs + (ind + '}',) + body[j + 1:]
        for flip in ((re.sub(r'^(\S+) != (\S+)$', r'\2 != \1', c)),):
            if flip != c:
                yield body[:i] + (x.replace('; %s; ' % c, '; %s; ' % flip),) + body[i + 1:]


def everywhere(body, b):
    """`// count 100000` on every statement without a marker: a rare side then stands alone"""
    return body[:b + 1] + tuple(x if not x.strip() or x.strip() in '{}};' or '//' in x or x.lstrip().startswith('#')
                                else x + '  // count 100000' for x in body[b + 1:-1]) + body[-1:]


SIDE = {'c': 'which', 'a': 'first', 'b': 'second'}
NAMED = re.compile(r'\b(auto|bool) (which|first|second|value|either)(?= = |;)')


def renamed(body):
    """the names that an earlier step of named_forms() gave get a number: the next step needs them again"""
    text = '\n'.join(body)
    for name in dict.fromkeys(m[2] for m in NAMED.finditer(text)):
        n = next(n for n in range(2, 99) if not re.search(r'\b%s%d\b' % (name, n), text))
        text = re.sub(r'\b%s\b' % name, '%s%d' % (name, n), text)
    return tuple(text.split('\n'))


def named_forms(body, b):
    """sides and condition of a `?:`, or one argument, read into variables of their own before the statement (the original
    has debug information: a name keeps a value where it is made), and choices as branches with a side nearly never taken"""
    for i in range(b + 1, len(body)):
        x = body[i]
        code, before = code_of(x), code_of(body[i - 1]).rstrip()
        if not code.strip() or code.lstrip()[:1] in '#}{' or before.endswith((')', 'else', ',')) or not code.rstrip().endswith(';'):
            continue
        ind = code[:len(code) - len(code.lstrip())]
        m = re.match(r'^(\s+)((?:[\w:<>*&]+ )*[\w.\->\[\]*]+ = |return )(.+?) \? (.+?) : (.+);\s*$', code)
        if m and code.count('?') == 1 and all(e.count('(') == e.count(')') for e in m.groups()[2:]):
            left, parts = m[2], dict(zip('cab', m.groups()[2:]))
            for n in (1, 2, 3):
                for some in itertools.permutations('cab', n):
                    now = {k: SIDE[k] if k in some else v for k, v in parts.items()}
                    names = tuple('%sauto %s = %s;' % (ind, SIDE[k], parts[k]) for k in some)
                    yield body[:i] + names + ('%s%s%s ? %s : %s;' % (ind, left, now['c'], now['a'], now['b']),) + body[i + 1:]
                    yield body[:i] + names + ('%s%s%s ? %s : %s;' % (ind, left, negate(now['c']), now['b'], now['a']),) + body[i + 1:]
            target = 'return ' if left == 'return ' else left[:-3].split()[-1].lstrip('*&') + ' = '
            first = () if left == 'return ' or ' ' not in left[:-3] else (ind + left[:-3] + ';',)
            if 'const ' not in left or '*' in left:
                for c, a, d in ((parts['c'], parts['a'], parts['b']), (negate(parts['c']), parts['b'], parts['a'])):
                    for h, l in (('count 100000', 'cold'), ('cold', 'count 100000')):
                        yield everywhere(body[:i] + first + ('%sif (%s)' % (ind, c), '%s    %s%s;  // %s' % (ind, target, a, h),
                                                             ind + 'else', '%s    %s%s;  // %s' % (ind, target, d, l)) + body[i + 1:], b)
        m = re.match(r'^\s+return (.+);\s*$', code)
        both = re.split(r' &&? ', m[1]) if m and '?' not in code and '||' not in code else ()
        if len(both) == 2 and all(e.count('(') == e.count(')') for e in both):
            for one, two in (both, both[::-1]):
                for h, l in (('count 100000', 'cold'), ('cold', 'count 100000')):
                    for h2, l2 in (('count 100000', 'cold'), ('cold', 'count 100000')):
                        head = ('%sbool either;' % ind, '%sif (%s)' % (ind, one), '%s    either = true;  // %s' % (ind, h), ind + 'else',
                                '%s    either = false;  // %s' % (ind, l))
                        yield everywhere(body[:i] + head + ('%sif (%s)' % (ind, negate(two)), '%s    return false;  // %s' % (ind, l2),
                                                            '%sreturn either;  // %s' % (ind, h2)) + body[i + 1:], b)
                        yield everywhere(body[:i] + head + ('%sif (%s)' % (ind, two), '%s    return either;  // %s' % (ind, h2),
                                                            '%sreturn false;  // %s' % (ind, l2)) + body[i + 1:], b)
        if '&&' in code or '||' in code or '?' in code:
            continue
        for m in re.finditer(r'(?<=\w)\(', code):
            if re.search(r'\b(sizeof|if|for|while|switch)$', code[:m.start()]):
                continue
            end = right_end(code, m.start())
            args = split_args(code[m.end():end - 1])
            for k, a in enumerate(args):
                if re.match(r'^\s*(\w+|-?0x\w+|)\s*$', a) and not re.match(r'\s*m[A-Z]', a):
                    continue
                lead = a[:len(a) - len(a.lstrip())]
                yield body[:i] + ('%sauto value = %s;' % (ind, a.strip()),
                                  code[:m.end()] + ','.join(args[:k] + [lead + 'value'] + args[k + 1:]) + code[end - 1:] + x[len(code):]) + body[i + 1:]
        m = re.match(r'^(\s+)([\w.\->\[\]*()]+) = (.+);\s*$', code)
        if m and not re.match(r'^[-\w.]+$', m[3]):
            yield body[:i] + ('%sauto value = %s;' % (ind, m[3]), '%s%s = value;%s' % (ind, m[2], x[len(code):])) + body[i + 1:]
        if m := re.match(r'^\s+return (.+);\s*$', code):
            yield body[:i] + ('%sauto value = %s;' % (ind, m[1]), ind + 'return value;') + body[i + 1:]


def masked(code, relocs):
    """propfit.words() without the addresses in adrp, and in what our object has relocated"""
    out = propfit.words(code, {})
    for i, w in enumerate(out):
        if (w & 0x9F000000) == 0x90000000:
            out[i] = w & 0x9F00001F
        elif i * 4 in relocs and (w & 0x7C000000) != 0x14000000:
            out[i] = w & 0xFFC003FF
    return out


class Rewriter(refit.Target):
    """states are (body lines, ((line number, text), ...) of changed lines before the function)"""

    def __init__(self, *a):
        super().__init__(*a)
        if os.sep + 'lifted' + os.sep in self.path:  # huge files: the declarations and this function are enough
            first = next(i for i, x in enumerate(self.lines) if x.startswith('// 0x'))
            head = next(i for i in range(self.start, -1, -1) if self.lines[i].startswith('// 0x'))
            n = self.end - self.start
            self.lines = self.lines[:first] + self.lines[head:self.end + 1]
            self.end = len(self.lines) - 1
            self.brace -= self.start - (self.end - n)
            self.start = self.end - n
        text = '\n'.join(self.lines[self.start:self.end + 1])
        self.method = '::' in self.lines[self.start].split('(')[0]
        words = set(re.findall(r'\w+', text))
        self.around = []
        for i, x in enumerate(self.lines[:self.start]):
            if x.lstrip().startswith(('//', '#')) or not INTEGER.search(code_of(x)):
                continue
            m = re.match(r'^    (?:const )?[us](?:32|64) (\w+)(?:\[|;)', x)
            f = re.search(r'\b(\w+)\(', x) if '__asm__(' in x else None
            if m and m.group(1) in words or f and f.group(1) in words:
                self.around.append(i)
        self.has_opaque = any('util/Opaque.h' in x for x in self.lines)
        self.first_include = next((i for i, x in enumerate(self.lines) if x.startswith('#include')), None)

    def text_of(self, state):
        body, outer = state
        lines = list(self.lines[:self.start])
        for i, x in outer:
            lines[i] = x
        if not self.has_opaque and self.first_include is not None and any('Opaque(' in x for x in body):
            lines[self.first_include] = INCLUDE + '\n' + lines[self.first_include]
        return lines + list(body) + self.lines[self.end + 1:]

    def score(self, state):
        if state in self.seen:
            return self.seen[state]
        keep = self.lines
        text = '\n'.join(self.text_of(state))
        src, obj = self.base + '.cpp', self.base + '.o'
        with open(src, 'w', encoding='utf-8', newline='\n') as f:
            f.write(text)
        with open(self.base + '.prof', 'w', encoding='utf-8', newline='\n') as f:
            f.write(self.prof + self.entry(list(state[0])))
        self.lines = keep
        cmd = self.w['flags'] + builder.file_flags(src) + [
            '-fprofile-sample-use=' + self.base + '.prof', '-I', os.path.dirname(self.path),
            '-MD', '-MF', obj + '.d', '-c', src, '-o', obj]
        rc, _out = (builder.compile_via_ir if self.via_ir else builder.compile_direct)(cmd, obj)
        s = refit.WORST
        if rc == 0:
            s = self._compare({n: check.ObjFunc(n, c, r, obj) for n, c, r, _s, _o in check.parse_object(obj)})
        self.seen[state] = s
        return s

    def _compare(self, objs):
        """as refit's, but addresses the linker fills in are no difference"""
        by_name, m, names = self.w['by_name'], self.w['m'], self.w['names']
        mine = objs.get(self.fn.name)
        if mine is None:
            return refit.WORST
        ok = {n for n, of in objs.items() if n in by_name and n != self.fn.name and by_name[n].status == 'O'
              and not check.compare(by_name[n], of, m, names)}
        if self.others is None:
            self.others = ok
        elif self.others - ok:
            return refit.WORST
        orig = bytes(m.image[self.fn.addr - BASE:self.fn.addr - BASE + self.fn.size])
        if not check.compare(self.fn, mine, m, names):
            return 0
        a, b = masked(orig, mine.relocs), masked(mine.code, mine.relocs)
        blocks = difflib.SequenceMatcher(a=a, b=b, autojunk=False).get_matching_blocks()
        return max(len(a), len(b)) - sum(x.size for x in blocks) + 1

    def steps(self, state):
        body, outer = state
        b = self.brace - self.start
        out = []
        out.extend((tuple(v.split('\n')), outer) for v in liftbias.entry('\n'.join(body)))
        if self.named != 'entry':
            out.extend((v, outer) for v in named_forms(renamed(body), b))
        if self.named:
            return out
        for i in range(b + 1, len(body)):
            for new in line_forms(body[i]):
                made = body[:i] + new + body[i + 1:]
                out.append((made, outer))
                if len(new) > 1 and '// cold' in ''.join(new) and counted(made) != made:  # the first marker makes a profile
                    out.append((counted(made), outer))
        for made in sunk_forms(body, b):
            # all of the function's at once, too: one marker alone gives the others no profile
            every = made
            for _ in range(20):
                more = next(iter(sunk_forms(every, b)), None)
                if more is None:
                    break
                every = more
            for v in dict.fromkeys((made, counted(made), every, counted(every))):
                out.append((v, outer))
                out.append((v[:b] + (v[b] + '  // hot',) + v[b + 1:], outer))
        for i in range(b + 1, len(body)):
            if 'auto lhs' not in ''.join(body):
                for new in hoisted(body[i]):
                    out.append((body[:i] + new + body[i + 1:], outer))
        now = dict(outer)
        for i in self.around:
            for new in line_forms(now.get(i, self.lines[i])):
                if len(new) == 1:
                    out.append((body, tuple(sorted({**now, i: new[0]}.items()))))
        # the signature: only with an asm name, and with the prototype before it
        for new in line_forms(body[0]) if b == 0 or '{' not in body[0] else ():
            proto = body[0].split('{')[0].rstrip()
            changed = new[0].split('{')[0].rstrip()
            hits = [i for i in range(self.start) if now.get(i, self.lines[i]).startswith(proto) and i not in self.around]
            change = {i: now.get(i, self.lines[i]).replace(proto, changed) for i in hits}
            out.append(((new[0],) + body[1:], tuple(sorted({**now, **change}.items()))))
        out.extend((v, outer) for v in loop_forms(body))
        if counted(body) != body:
            out.append((counted(body), outer))
        for i in range(b + 1, len(body)):
            for new in opaque_forms(body[i], self.method):
                out.append((body[:i] + new + body[i + 1:], outer))
        out.extend((v, outer) for v in self.moves(body, False))
        out.extend((v, outer) for v in keep_forms(body, b, self.method))
        return out

    def climbed(self, cur, first, max_score, t0, seconds):
        """the profile guessed from scratch (liftcount.search), from the best counts for the function itself"""
        def rate(text):
            return self.score((tuple(text.split('\n')), cur[1]))
        text = '\n'.join(cur[0])
        near = {text: first}
        for v in liftbias.entry(text):
            near[v] = rate(v)
        starts = sorted(near, key=near.get)[:2]
        best, now = near[starts[0]], starts[0]
        for i, v in enumerate(starts):
            if not best or near[v] > max_score:
                break
            left = t0 + seconds - time.time()
            s, v, _n = liftcount.search(rate, v, near[v], time.time() + left / (len(starts) - i))
            if s < best:
                best, now = s, v
        if not best:
            now = liftcount.thinned(rate, now)
        return best, (tuple(now.split('\n')), cur[1])

    def run(self, seconds, max_score):
        t0 = time.time()
        self._via = builder.uses_nocapture([self.path] + (builder.deps(builder.obj_for(self.path)) or []))
        cur = (tuple(self.lines[self.start:self.end + 1]), ())
        first = best = self.score(cur)
        if self.named == 'profile' and best:
            best, cur = self.climbed(cur, first, max_score, t0, seconds * 0.6)
            if not best or best > 8:
                return first, best, cur
            self.named = False  # a few instructions left: the rewritings on top of the new profile
        while best and best <= max_score and time.time() - t0 < seconds:
            top = (best, cur)
            for v in self.steps(cur):
                s = self.score(v)
                if s < top[0]:
                    top = (s, v)
                if s == 0 or time.time() - t0 > seconds:
                    break
            if top[0] >= best:
                break
            best, cur = top
        return first, best, cur


def body_line(lines, head):
    """the first line of the definition below the address comment, behind its declarations and one-line structs"""
    return next(j for j in range(head + 1, len(lines)) if re.match(r'\S', lines[j]) and re.search(r'\{(?:\s*//.*)?$', lines[j])
                and not re.match(r'(?:struct|union|namespace|extern "C") ', lines[j]))


def sources(want):
    """refit.sources() and the definitions in src/lifted (behind their prototype)"""
    out = refit.sources(want)
    for path in glob.glob(os.path.join(ROOT, 'src', 'lifted', '*.cpp')):
        with open(path, encoding='utf-8') as f:
            lines = f.read().split('\n')
        for i, x in enumerate(lines):
            m = re.match(r'// 0x(71[0-9A-F]{8})\b', x)
            if m and int(m.group(1), 16) in want:
                j = body_line(lines, i)
                out.append((path, j, int(m.group(1), 16)))
    return out


def line_now(path, start, addr):
    """the definition's line now: a match written before in the same file may have moved it"""
    with open(path, encoding='utf-8') as f:
        lines = f.read().split('\n')
    if 'lifted' in path.split(os.sep):
        heads = [i for i, x in enumerate(lines) if x.startswith('// 0x%X' % addr)]
        return body_line(lines, heads[0])
    heads = [i for i, x in enumerate(lines) if re.match(r'\s*//\s*0x%X\b' % addr, x, re.I)]
    for i in heads:
        j = i + 1
        while j < len(lines) and not lines[j].strip():
            j += 1
        if j < len(lines) and refit.pgo.body_counts(lines, j):
            return j
    return start


def opened(cls, path, start, addr):
    for again in range(4):  # another function of the file may be written between the two reads
        try:
            return cls(path, line_now(path, start, addr), refit._W['by'][addr], refit._W)
        except ValueError:
            if again == 3:
                raise
            time.sleep(0.2)


def _work(path, start, addr, seconds, max_score, named=False):
    t = opened(Rewriter, path, start, addr)
    t.named = named
    try:
        first, best, state = t.run(seconds, max_score)
    finally:
        for ext in ('.cpp', '.o', '.prof', '.o.d', '.o.ll'):
            try:
                os.remove(t.base + ext)
            except OSError:
                pass
    old = t.lines[t.start:t.end + 1]
    outer = [(t.lines[i], x) for i, x in state[1]]
    need = not t.has_opaque and any('Opaque(' in x for x in state[0])
    return addr, first, best, old, list(state[0]), outer, need, len(t.seen)


def apply(path, old, new, outer, need):
    with open(path, encoding='utf-8', newline='') as f:
        text = f.read()
    nl = '\r\n' if '\r\n' in text else '\n'
    a = nl.join(old)
    if text.count(a) != 1:
        return False
    for was, now in outer:
        if text.count(was + nl) != 1:
            return False
    text = text.replace(a, nl.join(new))
    for was, now in outer:
        text = text.replace(was + nl, now + nl)
    if need and 'util/Opaque.h' not in text:
        text = text.replace('#include', INCLUDE + nl + '#include', 1)
    with open(path + '.new', 'w', encoding='utf-8', newline='') as f:
        f.write(text)
    os.replace(path + '.new', path)  # the workers read the file meanwhile
    return True


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--list', help='file with one address per line')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--named', action='store_true', help='only values with names and rare sides (quick)')
    ap.add_argument('--entry', action='store_true', help='only other counts for the function itself (quicker)')
    ap.add_argument('--profile', action='store_true', help='the profile guessed from scratch first (liftcount.py)')
    ap.add_argument('--seconds', type=float, default=90)
    ap.add_argument('--max-score', type=int, default=12)
    ap.add_argument('--jobs', type=int, default=builder.jobs())
    a = ap.parse_args()
    asked = {x.lower() for x in a.functions}
    if a.list:
        with open(a.list, encoding='utf-8') as f:
            asked |= {x.split()[0].lower() for x in f if x.strip()}
    if not asked:
        ap.error('name functions or give --list')
    os.makedirs(refit.OUT, exist_ok=True)
    want = {f.addr: f for f in load_functions() if f.name and f.status in 'mM' and
            (f.name.lower() in asked or '0x%010x' % f.addr in asked)}
    todo = sorted(sources(want), key=lambda t: want[t[2]].size)
    print('%d functions' % len(todo), flush=True)
    done = 0
    with ProcessPoolExecutor(a.jobs, initializer=refit._init) as pool:
        futs = {pool.submit(_work, p, j, addr, a.seconds, a.max_score, 'profile' if a.profile else 'entry' if a.entry else a.named): (p, addr) for p, j, addr in todo}
        for k, fu in enumerate(as_completed(futs)):
            p, addr = futs[fu]
            try:
                _a, first, best, old, new, outer, need, n = fu.result()
            except Exception as e:
                print('%s 0x%X: %s %s' % (os.path.basename(p), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            note = ''
            if best == 0 and first:
                if a.write and not apply(p, old, new, outer, need):
                    note = ' NOT WRITTEN'
                else:
                    done += 1
            gone = [x.strip() for x in old if x not in new][:6] if best < first else []
            came = [x.strip() for x in new if x not in old][:6] if best < first else []
            print('%4d/%d %s 0x%X %s: %d -> %s (%d)%s  %s%s' % (
                k + 1, len(todo), want[addr].status, addr, want[addr].name, first, 'MATCH' if best == 0 else best, n, note,
                ' | '.join(['- ' + x for x in gone] + ['+ ' + x for x in came]),
                ''.join(' | outer: ' + x[1].strip() for x in outer) if best < first else ''), flush=True)
    print('%d of %d match now' % (done, len(todo)))


if __name__ == '__main__':
    main()
