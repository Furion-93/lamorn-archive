r"""Try small source changes on every hand-written function that does not match yet (CPU only).

    .venv\Scripts\python tools\refit.py                     all `m` and `M` functions, report only
    .venv\Scripts\python tools\refit.py --write             keep every change that makes a function match
    .venv\Scripts\python tools\refit.py <name|addr>...      only these
    .venv\Scripts\python tools\refit.py --status m --seconds 60 --max-size 0x400
    .venv\Scripts\python tools\refit.py --status M --skip 157 --write   continue a run after its 157th function

Meant for a new project compiler or a changed flag: source tricks that only worked around the old
compiler are taken out again. The changes of one step, applied greedily while they help:
- drop an empty asm barrier (`asm("" : "+r"(x));`), an `Opaque(x)` (include/util/Opaque.h) or a `volatile`
- `// hot <n>` on the definition, or none; `[[gnu::cold]]` on or off
- `// cold`, `// warm 1`, `// warm 100` or no marker on a line
- swap two neighbouring statements
- one `u32`/`s32` as `u64`/`s64` or back (a value the original keeps in a w or x register)
- insert an empty asm memory barrier (`asm volatile("" ::: "memory");`) between two statements: it keeps
  the stores before it ahead of the address forming and stores after it (make_shared result vs. the
  empty object, MakeSharedU32.h)
Every variant is compiled on its own in build/refit/ (nothing in src/ changes before a match), the score is
the number of instructions that differ after an alignment. A variant that breaks another matching
function of the same file never counts. Functions far away from the original (--max-score) are skipped.

    .venv\Scripts\python tools\refit.py --shapes [Name...]  the same steps on the template body of every
                                                         src/shapes/<Name>.h with `keep: mismatch`

--shapes edits the header itself (one variant at a time, restored unless it helps), builds only the
generated files and scores the first member of every `shape:` line; it runs alone (a single-file build
rewrites build/pgo.prof). With --write a matching header loses `keep: mismatch` and gen_shapes.py
regenerates its group.
"""
import argparse
import difflib
import os
import re
import subprocess  # noqa: F401  (errors of the build helpers)
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, load_functions, open_orig  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import coldsearch  # noqa: E402
import pgo  # noqa: E402
import propfit  # noqa: E402

OUT = os.path.join(BUILD, 'refit')
OPAQUE = re.compile(r'\bOpaque(?:<[^<>()]*>)?\(')
SIMPLE = re.compile(r'^[\w\->.\[\]&*]+$')


def unwrap_opaque(line):
    """the line with its first Opaque(e) replaced by e (in parentheses unless simple); unchanged without one"""
    mo = OPAQUE.search(line)
    if not mo:
        return line
    depth, j = 1, mo.end()
    while j < len(line) and depth:
        depth += {'(': 1, ')': -1}.get(line[j], 0)
        j += 1
    if depth:
        return line
    inner = line[mo.end():j - 1].strip()
    return line[:mo.start()] + (inner if SIMPLE.match(inner) else '(%s)' % inner) + line[j:]


MEMORY_BARRIER = 'asm volatile("" ::: "memory");'
WIDTH = re.compile(r'\b([us])(32|64)\b')

BARRIER = re.compile(r'^\s*(?:__)?asm(?:__)?(?: volatile)?\s*\(\s*""[^;]*\);\s*(?://.*)?$')
LINE_MARK = re.compile(r'(?:\s*// (?:cold|warm(?: \d+)?))+\s*$')
HOT_MARK = re.compile(r'\s*// hot(?: \d+)?\s*$')
STATEMENT = re.compile(r'^(\s+)(?!return\b|break\b|continue\b|goto\b|case\b|else\b|if\b|for\b|while\b|do\b)[^{}]*;\s*(?://.*)?$')
HOTS = (None, 1, 1000, 10000, 100000, 1000000)
WORST = 1 << 20


class Target:
    def __init__(self, path, start, fn, w):
        with open(path, encoding='utf-8', newline='') as f:
            text = f.read()
        self.path, self.fn, self.w = path, fn, w
        self.nl = '\r\n' if '\r\n' in text else '\n'
        self.lines, self.start = text.replace('\r\n', '\n').split('\n'), start
        found = pgo.body_counts(self.lines, start)
        if found is None:
            raise ValueError('no body')
        self.end = pgo.body_end(found[0], start)
        self.brace = next(i for i in range(start, self.end + 1) if '{' in self.lines[i])
        m = w['m']
        self.want = propfit.words(bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size]), {})
        self.symbol = pgo.body_name(fn.name)
        self.prof = pgo.reduced_profile([path] + (builder.deps(builder.obj_for(path)) or []), self.symbol)
        self.base = os.path.join(OUT, '%010X' % fn.addr)
        self.others = None
        self.seen = {}
        self.inline = {}
        marked = {i + 1: pgo.inline_markers(self.lines[i]) for i in range(start, self.end + 1)
                  if pgo.inline_markers(self.lines[i])}
        if marked:
            ir = pgo._cached('index', path, pgo.IRIndex)
            sp = ir.sp_of(self.symbol) if ir else None
            if sp:
                for line, mk in marked.items():
                    self.inline[self._key(self.lines[line - 1])] = pgo.inline_entries(ir, self.symbol, sp[2], {line: mk})

    @staticmethod
    def _key(line):
        return re.sub(r'\s*// (?:cold|warm|hot|count)\b.*', '', line).strip() + str(pgo.inline_markers(line))

    def entry(self, body_lines):
        found = pgo.body_counts(body_lines, 0)
        if found is None:
            return ''
        body, marked = found
        nested = []
        for o in sorted(body):
            for total, text in self.inline.get(self._key(body_lines[o]), ()) if '// inline' in body_lines[o] else ():
                nested.append((total, [re.sub(r'^ \d+(\.\d+)?: (?=[_A-Za-z])',
                                              lambda m: ' %d%s: ' % (o, m.group(1) or ''), t) for t in text]))
        return pgo._entry(self.symbol, body, nested)[1] + '\n' if marked or nested else ''

    def score(self, body):
        """body: tuple of the function's lines"""
        if body in self.seen:
            return self.seen[body]
        src, obj = self.base + '.cpp', self.base + '.o'
        with open(src, 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(self.lines[:self.start] + list(body) + self.lines[self.end + 1:]))
        with open(self.base + '.prof', 'w', encoding='utf-8', newline='\n') as f:
            f.write(self.prof + self.entry(list(body)))
        cmd = self.w['flags'] + builder.file_flags(src) + [
            '-fprofile-sample-use=' + self.base + '.prof', '-I', os.path.dirname(self.path),
            '-MD', '-MF', obj + '.d', '-c', src, '-o', obj]
        rc, _out = (builder.compile_via_ir if self.via_ir else builder.compile_direct)(cmd, obj)
        s = WORST
        if rc == 0:
            s = self._compare({n: check.ObjFunc(n, c, r, obj) for n, c, r, _s, _o in check.parse_object(obj)})
        self.seen[body] = s
        return s

    def _compare(self, objs):
        by_name, m, names = self.w['by_name'], self.w['m'], self.w['names']
        mine = objs.get(self.fn.name)
        if mine is None:
            return WORST
        ok = {n for n, of in objs.items() if n in by_name and n != self.fn.name and by_name[n].status == 'O'
              and not check.compare(by_name[n], of, m, names)}
        if self.others is None:
            self.others = ok
        elif self.others - ok:
            return WORST
        words = propfit.words(mine.code, {})
        sm = difflib.SequenceMatcher(a=self.want, b=words, autojunk=False)
        s = max(len(self.want), len(words)) - sum(b.size for b in sm.get_matching_blocks())
        if s < 12:
            s = s + 1 if check.compare(self.fn, mine, m, names) else 0
        return s

    @property
    def via_ir(self):
        return self._via

    def moves(self, body, small):
        """variants one change away; small: without the per-line markers and swaps"""
        out = []

        def put(i, *new):
            out.append(body[:i] + new + body[i + 1:])

        b = self.brace - self.start
        head = HOT_MARK.sub('', body[b])
        for n in HOTS:
            put(b, head if n is None else head + '  // hot %d' % n)
        if '[[gnu::cold]]' in body[0]:
            put(0, body[0].replace('[[gnu::cold]] ', ''))
        elif not body[0].startswith(' '):
            put(0, '[[gnu::cold]] ' + body[0])
        for i, x in enumerate(body):
            if BARRIER.match(x):
                put(i)
            elif re.search(r'\bvolatile ', x):
                put(i, re.sub(r'\bvolatile ', '', x))
            if 'Opaque' in x:
                y = unwrap_opaque(x)
                if y != x:
                    put(i, y)
        if small:
            return out
        for i, x in enumerate(body[b + 1:], b + 1):
            if coldsearch.SKIP.match(x):
                continue
            plain = LINE_MARK.sub('', x)
            for mk in ('', '  // cold', '  // warm 1', '  // warm 100'):
                if plain + mk != x:
                    put(i, plain + mk)
        out.extend(swaps_and_barriers(body, b))
        n = int(os.environ.get('MP4_REFIT_PERMUTE', '0'))
        if n >= 3:
            out.extend(permutations(body, b, n))
        out.extend(widths(body))
        return out

    def run(self, seconds, max_score):
        t0 = time.time()
        self._via = builder.uses_nocapture([self.path] + (builder.deps(builder.obj_for(self.path)) or []))
        cur = tuple(self.lines[self.start:self.end + 1])
        first = best = self.score(cur)
        if best >= WORST:
            return first, best, cur
        small = True
        while best and time.time() - t0 < seconds:
            if not small and best > max_score:
                break
            top = (best, cur)
            for v in self.moves(cur, small):
                s = self.score(v)
                if s < top[0]:
                    top = (s, v)
                if s == 0 or time.time() - t0 > seconds:
                    break
            if top[0] < best:
                best, cur = top
            elif small:
                small = False
            else:
                break
        return first, best, cur


def widths(body):
    """body variants with one u32/s32 turned into u64/s64 or back (comments untouched)"""
    out = []
    for i, x in enumerate(body):
        code = x.split('//')[0]
        for mo in WIDTH.finditer(code):
            y = x[:mo.start()] + mo.group(1) + ('64' if mo.group(2) == '32' else '32') + x[mo.end():]
            out.append(body[:i] + (y,) + body[i + 1:])
    return out


def swaps_and_barriers(body, b):
    """body variants: two neighbouring statements swapped, or a memory barrier between them"""
    out = []
    for i in range(b + 1, len(body) - 2):
        p, q = STATEMENT.match(body[i]), STATEMENT.match(body[i + 1])
        if p and q and p.group(1) == q.group(1):
            out.append(body[:i] + (body[i + 1], body[i]) + body[i + 2:])
            if not BARRIER.match(body[i]) and not BARRIER.match(body[i + 1]):
                out.append(body[:i + 1] + (p.group(1) + MEMORY_BARRIER,) + body[i + 1:])
    return out


def permutations(body, b, n):
    """body variants: every order of a window of up to n neighbouring statements (store order, --permute)"""
    import itertools
    out = []
    i = b + 1
    while i < len(body):
        p = STATEMENT.match(body[i])
        j = i
        while p and j < len(body):
            q = STATEMENT.match(body[j])
            if not q or q.group(1) != p.group(1) or BARRIER.match(body[j]):
                break
            j += 1
        w = min(n, j - i)
        if w >= 3:
            for lo in range(i, j - w + 1):
                run = body[lo:lo + w]
                for perm in itertools.permutations(run):
                    if perm != run:
                        out.append(body[:lo] + perm + body[lo + w:])
        i = max(j, i + 1)
    return out


_W = {}


def _init():
    propfit._init()
    _W.update(propfit._W)
    _W['by_name'] = {f.name: f for f in _W['by'].values() if f.name}


def _work(path, start, addr, seconds, max_score):
    t = Target(path, start, _W['by'][addr], _W)
    try:
        first, best, body = t.run(seconds, max_score)
    finally:
        for ext in ('.cpp', '.o', '.prof', '.o.d', '.o.ll'):
            try:
                os.remove(t.base + ext)
            except OSError:
                pass
    return addr, first, best, t.lines[t.start:t.end + 1], list(body), len(t.seen)


def sources(wanted):
    """-> [(path, definition line, address)] of the hand-written definitions of these addresses"""
    out = []
    src = os.path.join(ROOT, 'src')
    for dp, _dn, fn in os.walk(src):
        if os.path.relpath(dp, src).split(os.sep)[0] == 'auto':
            continue
        for f in sorted(fn):
            if not f.endswith('.cpp') or f.startswith('gen_'):
                continue
            path = os.path.join(dp, f)
            with open(path, encoding='utf-8', errors='replace') as fh:
                lines = fh.read().split('\n')
            for i, x in enumerate(lines):
                mt = re.match(r'\s*//\s*0x(71[0-9A-Fa-f]{8})\b', x)
                if mt and int(mt.group(1), 16) in wanted:
                    j = i + 1
                    while j < len(lines) and not lines[j].strip():
                        j += 1
                    if j < len(lines) and pgo.body_counts(lines, j):
                        out.append((path, j, int(mt.group(1), 16)))
    return out


def replace(path, old, new):
    """swap the function's lines in the file as it is now (several functions of a file may change)"""
    with open(path, encoding='utf-8', newline='') as f:
        text = f.read()
    nl = '\r\n' if '\r\n' in text else '\n'
    a, b = nl.join(old), nl.join(new)
    if text.count(a) != 1:
        return False
    with open(path, 'w', encoding='utf-8', newline='') as f:
        f.write(text.replace(a, b))
    return True


def template_body(lines, name):
    """-> (index of the opening brace line, index of the closing line) of the pattern template Name"""
    for i, x in enumerate(lines):
        if 'inline' in x and re.search(r'\b%s\s*\(' % re.escape(name), x):
            j = i
            while '{' not in lines[j]:
                j += 1
            depth = 0
            for k in range(j, len(lines)):
                depth += lines[k].count('{') - lines[k].count('}')
                if depth == 0:
                    return j, k
    return None


def shape_moves(body):
    """body: the template's lines from its opening brace; the same steps as Target.moves"""
    out = []
    for i, x in enumerate(body):
        if BARRIER.match(x):
            out.append(body[:i] + body[i + 1:])
        elif re.search(r'\bvolatile ', x):
            out.append(body[:i] + (re.sub(r'\bvolatile ', '', x),) + body[i + 1:])
    for i, x in enumerate(body[1:], 1):
        if coldsearch.SKIP.match(x):
            continue
        plain = LINE_MARK.sub('', x)
        for mk in ('', '  // cold', '  // warm 1', '  // warm 100'):
            if plain + mk != x:
                out.append(body[:i] + (plain + mk,) + body[i + 1:])
    out.extend(swaps_and_barriers(body, 0))
    return out


def refit_shape(header, write):
    """greedy search on one pattern header; -> (first score, best score)"""
    import glob
    name = os.path.basename(header)[:-2]
    with open(header, encoding='utf-8', newline='') as f:
        text = f.read()
    lines = text.split('\n')
    gens = sorted(glob.glob(os.path.join(ROOT, 'src', 'shapes', 'gen_%s_[0-9][0-9].cpp' % name)))
    addrs = [int(x, 16) for x in re.findall(r'^// shape: 0x([0-9A-Fa-f]+)', text, re.M)]
    span = template_body(lines, name)
    if not gens or not addrs or not span:
        return None
    a, e = span
    seen = {}

    def score(body):
        if body in seen:
            return seen[body]
        with open(header, 'w', encoding='utf-8', newline='') as f:
            f.write('\n'.join(lines[:a] + list(body) + lines[e + 1:]))
        total = 0
        try:
            builder.build(only=gens, verbose=False)
            objs = {}
            for g in gens:
                obj = builder.obj_for(g)
                if os.path.exists(obj) and os.path.getmtime(obj) >= os.path.getmtime(header):
                    objs.update({n: check.ObjFunc(n, c, r, obj) for n, c, r, _s, _o in check.parse_object(obj)})
            for addr in addrs:
                fn = _W['by'][addr]
                mine = objs.get(fn.name)
                if mine is None:
                    total += WORST
                    continue
                want = propfit.words(bytes(_W['m'].image[addr - BASE:addr - BASE + fn.size]), {})
                words = propfit.words(mine.code, {})
                sm = difflib.SequenceMatcher(a=want, b=words, autojunk=False)
                d = max(len(want), len(words)) - sum(b.size for b in sm.get_matching_blocks())
                if d < 12:
                    d = d + 1 if check.compare(fn, mine, _W['m'], _W['names']) else 0
                total += d
        except Exception:  # a variant that does not compile
            total = WORST
        seen[body] = total
        return total

    cur = tuple(lines[a:e + 1])
    first = best = score(cur)
    try:
        while 0 < best < WORST:
            top = (best, cur)
            for v in shape_moves(cur):
                sc = score(v)
                if sc < top[0]:
                    top = (sc, v)
                if sc == 0:
                    break
            if top[0] >= best:
                break
            best, cur = top
            print('  %s: %d' % (name, best), flush=True)
    finally:
        new = lines[:a] + list(cur) + lines[e + 1:]
        if best == 0 and first and write:
            new = [x for x in new if x.strip() != '// keep: mismatch']
            with open(header, 'w', encoding='utf-8', newline='') as f:
                f.write('\n'.join(new))
            subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_shapes.py'), name])
        else:
            with open(header, 'w', encoding='utf-8', newline='') as f:
                f.write(text)
            builder.build(only=gens, verbose=False)
    if best == 0 and first:
        print('  ' + ' | '.join(x.strip() for x in difflib.ndiff(lines[a:e + 1], list(cur)) if x[0] in '+-'))
    return first, best


def shapes_main(names, write, skip=0):
    _init()
    import glob
    heads = sorted(glob.glob(os.path.join(ROOT, 'src', 'shapes', '*.h')))
    todo = []
    for h in heads:
        n = os.path.basename(h)[:-2]
        if names and n not in names:
            continue
        with open(h, encoding='utf-8') as f:
            if '// keep: mismatch' in f.read():
                todo.append(h)
    todo = todo[skip:]
    print('%d patterns' % len(todo), flush=True)
    done = 0
    for k, h in enumerate(todo):
        r = refit_shape(h, write)
        if r is None:
            continue
        print('%3d/%d %s: %s -> %s' % (k + 1, len(todo), os.path.basename(h)[:-2], r[0],
                                         'MATCH' if r[1] == 0 else r[1]), flush=True)
        done += r[1] == 0 and r[0] > 0
    print('%d of %d match now' % (done, len(todo)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--write', action='store_true', help='keep the changes that make a function match')
    ap.add_argument('--status', default='mM')
    ap.add_argument('--seconds', type=float, default=60, help='per function (default 60)')
    ap.add_argument('--max-score', type=int, default=24, help='no line markers / swaps above this (default 24)')
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=0x800)
    ap.add_argument('--skip-props', action='store_true', help='leave src/props to tools/propfit.py')
    ap.add_argument('--skip', type=int, default=0, help='leave out the first N (to continue a run)')
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--permute', type=int, default=0,
                    help='also try every order of up to N neighbouring statements (store order; N <= 6)')
    ap.add_argument('--shapes', action='store_true', help='pattern headers with keep: mismatch (see above)')
    a = ap.parse_args()
    if a.permute:
        os.environ['MP4_REFIT_PERMUTE'] = str(a.permute)
    if a.shapes:
        return shapes_main(set(a.functions), a.write, a.skip)
    os.makedirs(OUT, exist_ok=True)
    funcs = load_functions()
    asked = {x.lower() for x in a.functions}
    want = {f.addr: f for f in funcs if f.name and (
        (f.name.lower() in asked or '0x%010x' % f.addr in asked) if asked else f.status in a.status and f.size <= a.max_size)}
    todo = sources(want)
    if a.skip_props:
        todo = [t for t in todo if os.sep + 'props' + os.sep not in t[0]]
    todo.sort(key=lambda t: (want[t[2]].status != 'm', want[t[2]].size))
    todo = todo[a.skip:]
    if a.limit:
        todo = todo[::max(1, len(todo) // a.limit)]
    print('%d functions' % len(todo), flush=True)
    done = 0
    with ProcessPoolExecutor(builder.jobs(), initializer=_init) as pool:
        futs = {pool.submit(_work, p, j, addr, a.seconds, a.max_score): (p, addr) for p, j, addr in todo}
        for k, fu in enumerate(as_completed(futs)):
            p, addr = futs[fu]
            try:
                _a, first, best, old, new, n = fu.result()
            except Exception as e:
                print('%s 0x%X: %s %s' % (os.path.basename(p), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            if best == 0 and first:
                done += 1
                if a.write and not replace(p, old, new):
                    print('  %s changed meanwhile' % p)
            changed = [x.strip() for x in difflib.ndiff(old, new) if x[0] in '+-'][:12] if best < first else []
            print('%4d/%d %s %s 0x%X: %d -> %s (%d)  %s' % (
                k + 1, len(todo), want[addr].status, want[addr].name, want[addr].size, first,
                'MATCH' if best == 0 else best, n, ' | '.join(changed)), flush=True)
    print('%d of %d match now' % (done, len(todo)))


if __name__ == '__main__':
    main()
