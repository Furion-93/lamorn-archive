r"""Search the source form and the block counts of a function together (CPU only).

refit.py and blockfit.py change one thing of a finished source at a time. For small generic functions (Reserve,
InsertElements, ...) the forms of the loops and tests and the counts only match together, so this tool climbs over
both at once. A template holds the body with the choices:

    [[a||b||c]]       one of the texts
    [[k:a||b]]        named: every `k` in the template takes the choice with the same index
    code; @m          ends in the count of group m: a share of the function's entry count, searched over a wide range
    $NAME             replaced by -D NAME=text ($S: the first template argument in the function's signature)

Entry count (`// hot n`) and `[[gnu::cold]]` are searched as well. A line whose chosen text is empty gives an
empty line. tools/forms/ holds templates; `--start` begins with the choices a similar function was found with
(`--keep` writes them).

    .venv\Scripts\python tools\formfit.py <src file> <template> 0x71... [0x71...] [--write] [--seconds 90]
        [--hot 1000,1000000] [-D T=u32] [--start file] [--keep file] [--seed 1] [--jobs 3]

Only a function that equals the original afterwards is written; build.py and check.py have the last word.
"""
import argparse
import contextlib
import io
import json
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import blockfit  # noqa: E402
import refit  # noqa: E402
from common import ROOT  # noqa: E402
from propcount import rare_reads  # noqa: E402

SHARES = [0, 0, 1e-6, 1e-5, 1e-4, 1e-3, .01, .1, .3, .45, .5, .55, .9, 1, 1, 1, 1.1, 2, 4, 30]
HOT = [1, 100, 1000, 100000, 1000000, 10**9]
BAD = 10**6  # does not compile


def includes(path, seen):
    with open(path, encoding='utf-8') as f:
        text = f.read()
    for m in re.finditer(r'^#include "(.+?)"', text, re.M):
        for d in (os.path.dirname(path), os.path.join(ROOT, 'include'), os.path.join(ROOT, 'src')):
            p = os.path.abspath(os.path.join(d, m[1]))
            if os.path.exists(p):
                if p not in seen:
                    seen.add(p)
                    includes(p, seen)
                break
    return seen


def definition(lines, addr):
    """-> (first, last line) of the function under the address comment"""
    i = next((k for k, x in enumerate(lines) if x.startswith('// 0x%X' % addr)), -1) + 1
    if not i:
        sys.exit('no `// 0x%X` above a definition' % addr)
    while re.sub(r'\s*//.*', '', lines[i]).endswith(';'):  # its prototype
        i += 1
    e = i
    while not re.sub(r'\s*//.*', '', lines[e]).endswith(('{', '}')):
        e += 1
    if re.sub(r'\s*//.*', '', lines[e]).endswith('{'):
        e = next(k for k in range(e, len(lines)) if lines[k].startswith('}'))
    return i, e


class Form:
    """the template with its choices; a point is {name: choice}"""

    def __init__(self, text, sig, hot):
        self.sig, self.values = sig, {'hot': hot, 'size': [False, True]}

        def choice(m):
            q = re.match(r'(\w+):(?!:)', m[1])
            name = q[1] if q else 'c%d' % len(self.values)
            texts = (m[1][q.end():] if q else m[1]).split('||')
            self.values.setdefault(name, list(range(len(texts))))
            return '\1%s\2%s\3' % (name, '\4'.join(texts))
        self.text = re.sub(r'\[\[(?!gnu)(.*?)\]\]', choice, text, flags=re.S)
        for x in re.findall(r' @(\w+)$', self.text, re.M):
            self.values.setdefault('@' + x, SHARES)

    def random(self):
        return {k: random.choice(v) for k, v in self.values.items()}

    def fitted(self, start, other):
        """a point of another run, as far as it fits this template"""
        p = {k: start.get(k, v) for k, v in other.items()}
        return {k: v if v in self.values[k] else self.values[k][0] for k, v in p.items()}

    def body(self, p):
        def count(m):
            n = int(p['hot'] * p['@' + m[1]])
            return '' if p['@' + m[1]] == 1 else '  // cold' if n == 0 else '  // count %d' % n
        t = re.sub('\1(\\w+)\2(.*?)\3', lambda m: m[2].split('\4')[p[m[1]]], self.text, flags=re.S)
        t = re.sub(r' @(\w+)$', count, t, flags=re.M)
        t = re.sub(r'^\s*(?://.*)?$', '', t, flags=re.M)
        head = ('[[gnu::cold]] ' if p['size'] else '') + self.sig + ('' if p['hot'] == 1 else '  // hot %d' % p['hot'])
        return (head,) + tuple(t.split('\n')) + ('}',)


def blocks(path, addr, tag):
    fn = refit._W['by'][addr]
    with open(path, encoding='utf-8') as f:
        line = definition(f.read().split('\n'), addr)[0]
    b = blockfit.Blocks(path, line, fn, refit._W)
    b.base += tag
    b._via = False
    b.prof = refit.pgo.reduced_profile([os.path.abspath(path)] + sorted(includes(path, set())), fn.name)
    b.prof += rare_reads(b.prof)
    return b


def climb(b, form, seconds, start):
    seen, end = {}, time.time() + seconds

    def score(p):
        t = form.body(p)
        if t not in seen:
            b.seen.clear()
            seen[t] = b.score((t, ()))
        return seen[t]

    now = min((form.random() for _ in range(13)), key=score)
    if score(now) >= BAD:
        return BAD, now
    if start:
        start = form.fitted(start, now)
        now = min(start, now, key=score)
    cost, best, still = score(now), now, 0
    while time.time() < end and score(best):
        p = dict(now)
        for k in random.sample(list(form.values), min(len(form.values), random.choice((1, 1, 1, 2, 2, 3)))):
            p[k] = random.choice(form.values[k])
        s = score(p)
        still = 0 if s < cost else still + 1
        if s <= cost:
            now, cost = p, s
        if s < score(best):
            best = p
        if still > 60:
            now, still = random.choice([x for x in (start, best, form.random()) if x]), 0
            cost = score(now)
    if score(best) == 0:  # as few counts and as plain forms as possible
        for k, v in form.values.items():
            plain = [1] if k[0] == '@' else [False] if k == 'size' else [1, 100, 1000] if k == 'hot' else range(best[k])
            for x in plain:
                if best[k] == x:
                    break
                if score(dict(best, **{k: x})) == 0:
                    best = dict(best, **{k: x})
                    break
    return score(best), best


def work(a, addr):
    random.seed(a.seed * 1000003 + addr)
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
    path, copy = a.source, None
    with open(path, encoding='utf-8') as f:
        lines = f.read().split('\n')
    i, e = definition(lines, addr)
    h = i
    while not re.sub(r'\s*//.*', '', lines[h]).endswith('{'):
        h += 1
    sig = ' '.join(re.sub(r'\s*//.*', '', x).strip() for x in lines[i:h + 1])
    sig = re.sub(r'\[\[gnu::cold\]\] ', '', sig)
    with open(a.template, encoding='utf-8') as f:
        text = f.read().rstrip('\n')
    first = re.search(r'<(\w+)', sig)
    for name, x in [d.split('=', 1) for d in a.define] + ([('S', first[1])] if first else []):
        text = re.sub(r'\$%s\b' % name, lambda m, x=x: x, text)
    form = Form(text, sig, [int(float(x)) for x in a.hot.split(',')] if a.hot else HOT)
    start = None
    if a.start:
        with open(a.start, encoding='utf-8') as f:
            start = json.load(f)
    b = blocks(path, addr, 'f%d' % os.getpid())
    try:
        s, p = climb(b, form, a.seconds, start)
        body = [x for k, x in enumerate(form.body(p)) if x.strip() or k == 0]
        if s == 0:
            # again from a file that holds the result: its own profile entry can act differently in the real build
            copy = os.path.join(os.path.dirname(os.path.abspath(path)), 'formfit_%d.cpp' % os.getpid())
            with open(copy, 'w', encoding='utf-8', newline='\n') as f:
                f.write('\n'.join(lines[:i] + body + lines[e + 1:]))
            refit.pgo.ENTRIES_BY_FILE[refit.pgo._norm(copy)] = refit.pgo.ENTRIES_BY_FILE.get(refit.pgo._norm(path), ())
            c = blocks(copy, addr, 'g%d' % os.getpid())
            s = c.score((tuple(body), ()))
        return addr, s, body, p
    finally:
        if copy and os.path.exists(copy):
            os.remove(copy)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('source')
    ap.add_argument('template')
    ap.add_argument('addr', nargs='+')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--seconds', type=float, default=90)
    ap.add_argument('--hot', help='entry counts to try')
    ap.add_argument('-D', dest='define', action='append', default=[], metavar='NAME=text')
    ap.add_argument('--start')
    ap.add_argument('--keep')
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--jobs', type=int, default=3)
    a = ap.parse_args()
    with ProcessPoolExecutor(a.jobs) as ex:
        for job in [ex.submit(work, a, int(x, 16)) for x in a.addr]:
            addr, s, body, p = job.result()
            print('0x%X %s' % (addr, 'MATCH' if s == 0 else 'does not compile' if s >= BAD else '%d words off' % s))
            print('\n'.join(body), flush=True)
            if s:
                continue
            if a.keep:
                with open(a.keep, 'w', encoding='utf-8') as f:
                    json.dump(p, f)
            if a.write:
                with open(a.source, encoding='utf-8') as f:
                    lines = f.read().split('\n')
                i, e = definition(lines, addr)
                lines[i:e + 1] = body
                with open(a.source, 'w', encoding='utf-8', newline='\n') as f:
                    f.write('\n'.join(lines))


if __name__ == '__main__':
    main()
