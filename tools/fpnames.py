r"""Find which float values of a function had a name in the original source.

    .venv\Scripts\python tools\fpnames.py --list <file> [--write]    the functions of a list (addresses, one per line)
    .venv\Scripts\python tools\fpnames.py <addr>... [--write]        only these

The original was built with -g. A named variable that lies in a register leaves a DBG_VALUE behind, and LLVM's
cortex-a57 pass that spreads multiplications over even and odd registers (aarch64-a57-fp-load-balancing) ends a chain
there without knowing where its register dies, so it keeps that register: `f32 a = x * y; return a * z;` gives
`fmul s0, s0, s1`, `return x * y * z;` gives `fmul s3, s0, s1`. The registers of the original therefore tell which
results were named. Drafts name every one: this tool marks those the original did not have with `[[gnu::nodebug]]` (no debug
information for this variable, the same code otherwise), and takes products out of longer expressions into a variable
where the original had one. It keeps the version closest to the original with the fewest marks.
"""
import argparse
import collections
import difflib
import glob
import os
import re
import subprocess
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT  # noqa: E402
import build as builder  # noqa: E402
import liftorder  # noqa: E402

MARK = '[[gnu::nodebug]] '
TYPES = r'(?:f32|f64|v4f|v2f|float32x\w+|float64x\w+|V128|v128)'
DECL = re.compile(r'^(\s+)(\[\[gnu::nodebug\]\] )?((?:const )?%s) (\w+(?:, \w+)*)( = .*)?;(\s*//.*)?$' % TYPES)


def units(lines):
    """[(line, name)] of the float variables, those that hold a product first"""
    found = []
    text = '\n'.join(lines)
    for i, x in enumerate(lines):
        m = DECL.match(x)
        if not m:
            continue
        for name in m.group(4).split(', '):
            given = m.group(5) or ''
            if not given:
                given = ' '.join(re.findall(r'(?m)^\s*%s [-+*]?= (.*);' % name, text))
            weight = 0 if re.search(r' \* |fma|vmul|vml|vfm', given) else 1 if not m.group(5) else 2
            found.append((weight, i, name))
    return [(i, n) for w, i, n in sorted(found) if w < 2]


def render(lines, off):
    """the function with exactly the variables `off` marked as nodebug"""
    out = []
    for i, x in enumerate(lines):
        m = DECL.match(x)
        if not m:
            out.append(x)
            continue
        names = m.group(4).split(', ')
        no = [n for n in names if (i, n) in off]
        yes = [n for n in names if (i, n) not in off]
        rest = (m.group(5) or '') + ';' + (m.group(6) or '')
        if yes:
            out.append(m.group(1) + m.group(3) + ' ' + ', '.join(yes) + rest)
        if no:
            out.append(m.group(1) + MARK + m.group(3) + ' ' + ', '.join(no) + rest)
    return tuple(out)


def _operand(s, i, step):
    """the end of the operand that begins at s[i], read to the right (step 1) or to the left (step -1)"""
    opening, closing = ('([{', ')]}') if step > 0 else (')]}', '([{')
    depth = 0
    while 0 <= i < len(s):
        c = s[i]
        if c in opening:
            depth += 1
        elif c in closing:
            if not depth:
                break
            depth -= 1
        elif not depth and not (c.isalnum() or c in '_.'):
            if c == '>' and s[i - 1:i + 1] == '->' or c == '-' and s[i:i + 2] == '->' or c == '-' and step > 0 and s[i - 1] == ' ':
                i += step
                continue
            break
        i += step
    return i


def products(code):
    """[(start, end)] of the products in a line of code and of the bracketed or argument sums that hold one"""
    found = set()
    for m in re.finditer(r' [*] ', code):
        start = _operand(code, m.start() - 1, -1) + 1
        while code[max(0, start - 3):start] == ' * ':
            start = _operand(code, start - 4, -1) + 1
        end = _operand(code, m.end(), 1)
        found.add((start, end))
        depth, i = 0, start - 1    # what stands around it up to a bracket or comma
        while i >= 0 and not (depth == 0 and code[i] in '([{,' or code[max(0, i - 1):i + 2] == ' = '):
            depth += (code[i] in ')]}') - (code[i] in '([{')
            i -= 1
        a = i + 1
        depth, i = 0, end
        while i < len(code) and not (depth == 0 and code[i] in ')]},;'):
            depth += (code[i] in '([{') - (code[i] in ')]}')
            i += 1
        while a < i and code[a] == ' ':
            a += 1
        found.add((a, i))
    return sorted((a, b) for a, b in found if ' * ' in code[a:b] and not code[a:b].startswith('return '))


def extracted(lines):
    """versions with one product of a longer expression in a variable of its own"""
    text = '\n'.join(lines)
    kind = 'f64' if 'f64' in text and not re.search(r'\bf32 \w+ = ', text) else 'f32'
    n = 1
    while re.search(r'\bprod%d\b' % n, text):
        n += 1
    for i, x in enumerate(lines[1:], 1):
        code = x.split('//')[0].rstrip()
        if not re.match(r'^\s+\S', code) or not code.endswith(';') or re.search(r'\?|&&|\|\||^\s+(?:for|if|else|while|case|default|struct)\b', code):
            continue
        if not re.match(r'^\s*(?:$|//|.*[;{}:]\s*(?://.*)?$)', lines[i - 1]):
            continue    # the rest of a longer statement
        for a, b in products(code):
            if DECL.match(x) and code[:a].endswith(' = ') and code[b:] == ';':
                continue
            pad, tail = re.match(r'\s*', x).group(0), x[len(code):]
            yield tuple(lines[:i]) + (pad + '%s prod%d = %s;%s' % (kind, n, code[a:b], tail),
                                      code[:a] + 'prod%d' % n + code[b:] + tail) + tuple(lines[i + 1:])


PROD = re.compile(r'^(\s*)(f32|f64) (prod\d+) = (.*);(?:\s*//.*)?$')


def float_product(t, lines, old):
    """False if the new variable of extracted() has another type than its product. An address or a count in an f32
    loses its low bits, and the score cannot tell: the code can still come closer to the original. The compiler
    decides, with an assertion for this one build (the lifted files switch its warnings off)."""
    before = set(old)
    i, m = next((i, m) for i, m in enumerate(map(PROD.match, lines)) if m and lines[i] not in before)
    probe = '%sstatic_assert(__is_same(__typeof__((%s)), %s));' % (m.group(1), m.group(4), m.group(2))
    return t.score(lines[:i] + (probe,) + lines[i:]) != liftorder.WORST


def added(lines, old):
    """True if the new variable of extracted() holds a product that is added or subtracted. clang fuses only within one
    expression: `b - a * c` rounds once, `prod1 = a * c; b - prod1` twice, and in `a * b + c * d` the variable decides
    which product is the exact one. The result is another one then, so only a byte-equal function may have it."""
    before = set(old)
    m = next(m for x in lines if x not in before for m in [PROD.match(x)] if m)
    flat, n = m.group(4), 1
    while n:
        flat, n = re.subn(r'\([^()]*\)|\[[^][]*\]', '', flat)
    return not re.search(r' [-+] ', flat) and any(
        re.search(r'[-+]=? *%s\b|\b%s [-+] ' % (m.group(3), m.group(3)), x) for x in lines)


FLOAT_OP = re.compile(r'^\s*([0-9a-f]+):\s+(f\w+)\s+([sd]\d+),')


def suspects(t):
    """the source lines (0 = the function's first) of the float instructions of the last build whose result lies in
    another register than in the original"""
    dump = os.path.join(os.path.dirname(builder.find_clang()), 'llvm-objdump')
    text = subprocess.run([dump, '-d', '-l', '--no-show-raw-insn', '--disassemble-symbols=' + t.fn.name, t.base + '.o'],
                          capture_output=True, text=True).stdout
    line, at, first = 0, {}, t.head.count('\n') + 1
    for x in text.split('\n'):
        m = re.match(r'^; \S+?([^/]*):(\d+)', x)
        if m:
            line = int(m.group(2)) - first if x.split(':')[0].endswith(os.path.basename(t.base) + '.cpp') else -1
        m = FLOAT_OP.match(x)
        if m:
            at[int(m.group(1), 16)] = line
    if not at:
        return []
    start = int(re.search(r'(?m)^([0-9a-f]+) <', text).group(1), 16)
    out = []

    def kind(w):    # the instruction without its registers
        return w & (0xFFE0FC00 if w & 0x5F000000 == 0x1E000000 else 0xFF208000 if w & 0x5F000000 == 0x1F000000 else 0xFFC00000)
    a, b = [kind(w) for w in t.want], [kind(w) for w in t.words]
    for x, y, n in difflib.SequenceMatcher(None, a, b, False).get_matching_blocks():
        for k in range(n):
            pos = start + 4 * (y + k)
            if at.get(pos, -1) >= 0 and (t.want[x + k] ^ t.words[y + k]) & 31:
                out.append(at[pos])
    return out


def guided(t, plain, U, off, s):
    """turn the variables whose own instruction has the wrong register, all together, then by halves"""
    by_line = collections.defaultdict(set)
    for u in U:
        by_line[u[0]].add(u)
    for i, x in enumerate(plain):  # `x = a * b;` far from the declaration
        m = re.match(r'^\s*(\w+) = ', x)
        if m:
            by_line[i] |= {u for u in U if u[1] == m.group(1)}
    for _round in range(8):
        # (line numbers move when a declared list is split: only where render() adds no line)
        text = render(plain, off)
        t.seen.pop(text, None)
        if t.score(text) in (0, liftorder.WORST) or len(text) != len(plain):
            break
        L = suspects(t)
        turn = [u for q in dict.fromkeys(L) for u in sorted(by_line.get(q, ()))]
        n, better = len(turn), False
        while n:
            new = off ^ set(turn[:n])
            v = t.score(render(plain, new))
            if v < s:
                s, off, better = v, new, True
                break
            n //= 2
        for u in turn[1:12] if not better else ():
            v = t.score(render(plain, off ^ {u}))
            if v < s:
                s, off, better = v, off ^ {u}, True
        if not better:
            break
    return s, off


def search(t, seconds):
    t0 = time.time()
    lines = tuple(t.old.split('\n'))
    first = t.score(lines)
    if first in (0, liftorder.WORST):
        return first, first, lines
    best_text = lines
    best = first

    def marks(lines):
        """(score, version) with the best set of marks"""
        plain = tuple(x.replace(MARK, '') for x in lines)
        U = units(plain)
        off = set()
        for i, x in enumerate(lines):  # a list may have been split before: then its marks start afresh
            m = DECL.match(x)
            if m and m.group(2) and len(plain) == len(lines):
                off |= {(i, n) for n in m.group(4).split(', ')}
        off &= set(U)
        s = t.score(render(plain, off))
        for start in (set(), {u for u in U}):
            v = t.score(render(plain, start))
            if v < s:
                s, off = v, start
        if s and U:
            s, off = guided(t, plain, U, off, s)
        size = max(1, len(U) // 2)
        while s and U and time.time() - t0 < seconds:
            better = False
            for k in range(0, len(U), size):
                new = off ^ set(U[k:k + size])
                v = t.score(render(plain, new))
                if v < s:
                    s, off, better = v, new, True
                if not s or time.time() - t0 > seconds:
                    break
            if time.time() - t0 > seconds or size == 1 and not better:
                break
            size = size if better and size == 1 else max(1, size // 2)
        size = max(1, len(off))
        while off:  # marks that change nothing go again
            for part in [sorted(off)[k:k + size] for k in range(0, len(off), size)]:
                new = off - set(part)
                if new != off and t.score(render(plain, new)) <= s:
                    off = new
            if size == 1 or time.time() - t0 > seconds * 1.5:
                break
            size = max(1, size // 2)
        return s, render(plain, off)

    s, v = marks(lines)
    if s < best:
        best, best_text = s, v
    while best and time.time() - t0 < seconds:
        step = None
        for v in extracted(best_text):
            s = t.score(v)
            if s < best and not (s and added(v, best_text)) and float_product(t, v, best_text):
                step = s, v
                break
            if time.time() - t0 > seconds:
                break
        if not step:
            break
        best, best_text = step
        s, v = marks(best_text)
        if s < best:
            best, best_text = s, v
    return first, best, best_text


def _work(path, addr, seconds):
    t = liftorder.Lift(path, addr)
    try:
        first, best, text = search(t, seconds)
    finally:
        for ext in ('.cpp', '.o', '.o.d', '.o.ll', '.prof'):
            if os.path.exists(t.base + ext):
                os.remove(t.base + ext)
    return first, best, t.old, '\n'.join(text), len(t.seen)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addresses', nargs='*')
    ap.add_argument('--list', help='file with one address per line (the first word)')
    ap.add_argument('--write', action='store_true', help='keep every version that is closer')
    ap.add_argument('--seconds', type=float, default=40, help='per function (default 40)')
    a = ap.parse_args()
    want = [int(x, 16) for x in a.addresses]
    if a.list:
        want += [int(x.split()[0], 16) for x in open(a.list, encoding='utf-8') if x.strip()]
    rest, todo = set(want), {}
    # a lifted copy of a function that has a real name by now does not count
    for path in sorted(glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True), key=lambda p: os.sep + 'lifted' + os.sep in p):
        if os.sep + 'auto' + os.sep in path or os.path.basename(path).startswith('gen_'):
            continue
        for m in re.finditer(r'(?m)^// 0x(71[0-9A-F]{8})\b', open(path, encoding='utf-8').read()):
            if int(m.group(1), 16) in rest and not (os.sep + 'lifted' + os.sep in path and int(m.group(1), 16) in todo):
                todo[int(m.group(1), 16)] = path
    os.makedirs(os.path.join(liftorder.OUT, 'near'), exist_ok=True)
    count = collections.Counter()
    with ProcessPoolExecutor(builder.jobs(), initializer=liftorder._init, initargs=('',)) as pool:
        futs = {pool.submit(_work, todo[x], x, a.seconds): x for x in dict.fromkeys(want) if x in todo}
        for k, fu in enumerate(as_completed(futs)):
            addr = futs[fu]
            path = todo[addr]
            try:
                first, best, old, new, n = fu.result()
            except Exception as e:
                print('0x%X: %s %s' % (addr, type(e).__name__, str(e)[:120]), flush=True)
                continue
            count['match' if first and not best else 'closer' if best < first else 'same'] += 1
            print('%4d/%d 0x%X: %.2f -> %s (%d)' % (k + 1, len(futs), addr, first, '%.2f' % best if best else 'MATCH', n), flush=True)
            if a.write and best < first and new != old:
                with open(path, encoding='utf-8') as f:
                    text = f.read()
                if text.count(old) != 1:
                    print('  %s changed meanwhile' % os.path.relpath(path, ROOT))
                    continue
                with open(path + '.new', 'w', encoding='utf-8', newline='\n') as f:
                    f.write(text.replace(old, new))
                os.replace(path + '.new', path)
    print(dict(count))


if __name__ == '__main__':
    main()
