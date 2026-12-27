r"""Mark everything behind an early or middle `ret` of lifted code as rare (CPU only).

`Reserve(v, n)` and its like return at once when there is room and keep the loops that move the old elements behind
the `ret`: blocks that were rare in the training run. The lines of src/lifted follow the original's block order, so the
counts can be read off: a hot entry, half of it for the main way, a small count behind the last block of the main way.
Loops that end at `start + count * size` are written with real pointers first (`ps0 != pe0`): with integers clang
counts the bytes down instead of comparing the pointers (docs/compiler.md, "Seltene Blöcke hinter dem `ret`").

    .venv\Scripts\python tools\rarefit.py <name|0x71...>... [--write] [--closer] [--jobs 3]
    .venv\Scripts\python tools\rarefit.py --list <file> --write --closer      addresses from a file

--closer also writes what only comes closer: run rewrite.py on those, it finishes many of them.
"""
import argparse
import os
import re
import sys
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import load_functions  # noqa: E402
import blockfit  # noqa: E402
import build as builder  # noqa: E402
import refit  # noqa: E402
import rewrite  # noqa: E402

MARK = re.compile(r'\s*// (hot|cold|warm|count)\b[^/\n]*$')
END = re.compile(r'\n    (x\d+) = (x\d+) \+ \(u64\)\(s64\)\(s32\)\(u32\)(x\d+) \* \(u64\)\(s64\)\(s32\)\(u32\)(x\d+);')
# (entry, main way) for a `ret` in the middle and for one in front; (rare count, factor in loops, less per block)
MIDDLE = ((100000, 50000), (1000, 300), (100000, 90000))
FRONT = ((1000, 300), (100000, 30000), (100000, 50000))
RARE = ((0, 1, 0), (5, 1, 0), (5, 20, 0), (100, 1, 0), (100, 1, 1), (100, 20, 1), (20, 0, 0), (1, 1, 0))


def pointer_loops(t):
    """loops that end at xE = xS + n * size, with u8 pointers for both; None without one"""
    n = pos = 0
    while True:
        m = END.search(t, pos)
        if not m:
            break
        pos = m.end()
        end, src, count, size = m.groups()
        size = re.findall(r'\n    %s = \(u32\)\((0x[0-9A-F]+)ULL\);' % size, t[:m.start()])
        head = re.compile(r'\n    (L_\w+):;').search(t, m.end())
        if not size or not head:
            continue
        back = re.compile(r'\n    if \([^\n]*\) goto %s;' % head[1]).search(t, head.end())
        if not back:
            continue
        body = t[head.start():back.end()]
        test = (re.search(r'\n    (t\d+) = %s;[^\n]*\n    (t\d+) = %s;[^\n]*\n    if \(\(\(u64\)\1 != \(u64\)\2\)\) '
                          r'goto %s;$' % (src, end, head[1]), body) or
                re.search(r'\n    if \(\(\(u64\)%s != \(u64\)%s\)\) goto %s;$' % (src, end, head[1]), body))
        if not test:
            continue
        old = body[:test.start()]
        if 'goto ' in old:                                      # another way out would miss the pointer
            continue
        new = re.sub(r'\n    %s = (?:\(u64\)\(\(u8\*\)%s \+ (\d+)\)|%s \+ (\d+));' % (src, src, src),
                     lambda k: '\n    ps%d = ps%d + %s;' % (n, n, k[1] or k[2]), old)
        if new == old or re.search(r'\b%s = ' % src, new) or re.search(r'\b%s\b' % end, new):
            continue
        new = re.sub(r'\b%s\b' % src, '(u64)ps%d' % n, new).replace('(u8*)(u64)ps', '(u8*)ps')
        new += '\n    if (ps%d != pe%d) goto %s;' % (n, n, head[1])
        init = '\n    ps%d = (u8*)%s; pe%d = ps%d + (s64)(s32)(u32)%s * %s;' % (n, src, n, n, count, size[-1])
        if not re.match(r'[^\n]*\n    %s = ' % src, t[back.end():]):
            new += '\n    %s = (u64)ps%d;' % (src, n)
        front = t[:m.start()] + init + t[m.end():head.start()] + new
        t, pos, n = front + t[back.end():], len(front), n + 1
    if not n:
        return None
    decl = '\n    u8 ' + ', '.join('*ps%d, *pe%d' % (k, k) for k in range(n)) + ';'
    return re.sub(r'(\n[^\n ][^\n]*\{[^\n]*)(?=\n    )', lambda k: k[1] + decl, '\n' + t, count=1)[1:]


def rare_behind_ret(t):
    lines = t.split('\n')
    o = next((i for i, x in enumerate(lines) if x[:1] != ' ' and MARK.sub('', x).rstrip().endswith('{')), None)
    if o is None or lines[-1] != '}':
        return
    head = [MARK.sub('', x) for x in lines[:o + 1]]
    body = [MARK.sub('', x) for x in lines[o + 1:-1]]
    label = {x.strip()[:-2]: i for i, x in enumerate(body) if x.strip().endswith(':;')}
    ret = [i for i, x in enumerate(body) if x.strip().startswith('return')]
    first = next((i for i, x in enumerate(body) if re.match(r'\s*if \(', x)), None)
    if not ret or first is None:
        return
    front = all(x.strip().endswith(':;') for x in body[first + 1:ret[0]])
    last = ret[0]                                               # end of the main way
    if front:                                                   # it jumps back to the `ret` in front
        names = [x.strip()[:-2] for x in body[first + 1:ret[0]]]
        last = next((i for i in range(ret[0] + 1, len(body)) if names and body[i].strip() == 'goto %s;' % names[-1]),
                    ret[1] if len(ret) > 1 else len(body) - 1)
    loop, block, n = [False] * len(body), [0] * len(body), 0
    for i in range(last + 1, len(body)):
        m = re.search(r'if \(.*goto (\w+);$', body[i].strip())
        if m and last < label.get(m[1], 1 << 30) < i:
            loop[label[m[1]]:i + 1] = [True] * (i + 1 - label[m[1]])
        n += body[i].strip().endswith(':;') or 'goto' in body[i - 1]
        block[i] = n

    def text(entry, mark):
        return '\n'.join(head[:-1] + [head[-1] + '  // ' + entry] +
                         [x + '  // ' + c if (c := x.strip() and i > first and mark(i)) else x
                          for i, x in enumerate(body)] + ['}'])

    for entry, main_way in FRONT if front else MIDDLE:
        for rare, factor, less in RARE:
            def mark(i):
                if i <= last:
                    return '' if i == ret[0] or front and i < ret[0] else 'count %d' % main_way
                c = (max(2, rare - 8 * block[i]) if less else rare) * (factor if loop[i] else 1)
                return 'count %d' % c if c else 'cold'
            yield text('hot %d' % entry, mark)
    for rare in ('warm 50', 'cold', 'warm 300', 'count 100'):
        for entry in ('hot', 'hot 100000'):
            yield text(entry, lambda i: rare if i > last else
                       'cold' if body[i].strip().startswith('return') or front and i <= ret[0] else '')


def variants(t):
    p = pointer_loops(t)
    if p:
        yield p
        yield from rare_behind_ret(p)
    yield from rare_behind_ret(t)


def _work(path, start, addr):
    t = rewrite.opened(blockfit.Blocks, path, start, addr)
    t._via = builder.uses_nocapture([path] + (builder.deps(builder.obj_for(path)) or []))
    old = best = t.lines[t.start:t.end + 1]
    n = 0
    try:
        first = score = t.score((tuple(old), ()))
        for v in variants('\n'.join(old)) if first else ():
            v, n = v.split('\n'), n + 1
            s = t.score((tuple(v), ()))
            if s < score:
                score, best = s, v
            if s == 0:
                break
        return first, score, old, best, n
    finally:
        for ext in ('.cpp', '.o', '.prof', '.o.d', '.o.ll'):
            try:
                os.remove(t.base + ext)
            except OSError:
                pass


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--list', help='file with one address per line')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--closer', action='store_true')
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
    todo = sorted((t for t in refit.sources(want) if 'lifted' in t[0]), key=lambda t: want[t[2]].size)
    print('%d lifted functions' % len(todo), flush=True)
    done = closer = 0
    with ProcessPoolExecutor(a.jobs, initializer=refit._init) as pool:
        futs = {pool.submit(_work, *t): t for t in todo}
        for k, fu in enumerate(as_completed(futs)):
            path, _start, addr = futs[fu]
            try:
                first, best, old, new, n = fu.result()
            except Exception as e:
                print('%s 0x%X: %s %s' % (os.path.basename(path), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            note = ''
            if best < first and (best == 0 or a.closer):
                if a.write and not rewrite.apply(path, old, new, [], False):
                    note = ' NOT WRITTEN'
                else:
                    done += best == 0
                    closer += best != 0
            print('%4d/%d 0x%X %s: %d -> %s (%d)%s' % (k + 1, len(todo), addr, want[addr].name, first,
                                                       best or 'MATCH', n, note), flush=True)
    print('%d of %d match now, %d come closer' % (done, len(todo), closer))


if __name__ == '__main__':
    main()
