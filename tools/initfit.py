#!/usr/bin/env python3
"""Search the statement order of M static initializers (src/script/Init_*.cpp and the like).

These functions are straight runs of stores to globals. What differs from the original is mostly the order of
the statements, the order of the three stores of an asset id, or a constant hidden behind `Opaque`. The search
moves the statements around the differing instructions, tries every store order of an id and plain constants,
and keeps what lowers the score of permute.py. A match is then simplified (`Set` calls, plain constants,
ascending addresses) as far as it still matches.

  tools/initfit.py [--seconds 40] [--jobs 3] [--out build/initfit.out] <addr>...
  tools/permute.py --apply build/initfit.out --write      # writes the matches

Compiles with the clang of the project; don't run it beside build.py.
"""
import argparse
import contextlib
import io
import itertools
import json
import os
import random
import re
import time
from multiprocessing import Pool

import check
import permute
import quickscore
import refit

COMMENT = re.compile(r'\s*//.*')
SET = re.compile(r'\s*(\w+(?:\.mType)?)\.Set(?:IdFirst)?\((\w+)\);')
STORES = re.compile(r'\s*\{ (\S+)\.\w+ = .*?mHash = (\w+);')
GLOBAL = re.compile(r'\s*\{? ?(g_71[0-9A-F]+)(?:\.f_([0-9A-F]+))?')
FIELDS = {'mHash': None, 'mIdLo': 0, 'mIdHi': 0}
CANDIDATES = 12  # statements tried per round


def init_worker():
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
    quickscore.summary(refit.pgo._filler())
    check.Addresses.of(refit._W['m'])


def split(body):
    """-> (lines up to the opening brace, statements with the comment lines above them, closing brace)"""
    head = next(i for i, line in enumerate(body) if COMMENT.sub('', line).endswith('{'))
    units, cur = [], []
    for line in body[head + 1:-1]:
        cur.append(line)
        if COMMENT.sub('', line).rstrip().endswith((';', '}')):
            units.append('\n'.join(cur))
            cur = []
    return body[:head + 1], units, body[-1:]


def join(head, units, tail):
    return tuple('\n'.join([*head, *units, *tail]).split('\n'))


def id_store(unit):
    """-> (id object, hash) of a statement that stores an asset id"""
    m = SET.match(unit) or STORES.match(unit)
    return m and m.groups()


def variants(units, k):
    """the statement list with statement k moved or written differently"""
    out = []
    for d in (-4, -3, -2, -1, 1, 2, 3, 4):
        if 0 <= k + d < len(units):
            moved = list(units)
            moved.insert(k + d, moved.pop(k))
            out.append(moved)
    forms = []
    ident = id_store(units[k])
    if ident:
        obj, value = ident
        for order in itertools.permutations(FIELDS):
            stores = ' '.join('%s.%s = %s;' % (obj, f, value if FIELDS[f] is None else FIELDS[f]) for f in order)
            forms.append('    { %s }' % stores)
        forms += ['    %s.%s(%s);' % (obj, f, value) for f in ('Set', 'SetIdFirst')]
    if 'Opaque' in units[k]:
        forms.append(re.sub(r'Opaque<\w+>\((.*?)\)', r'\1', units[k]))
    out += [units[:k] + [f] + units[k + 1:] for f in forms]
    return [v for v in out if v != units]


def search(walk, seconds, rng):
    """-> (first score, best score, best statements)"""
    head, units, tail = split(list(walk.start))
    first = best = score = walk.cost(join(head, units, tail))
    cur = best_units = units
    end = time.time() + seconds
    while time.time() < end and best[0]:
        weights, pos, unit_weights = walk.weights(join(head, cur, tail)), len(head), []
        for u in cur:
            n = u.count('\n') + 1
            unit_weights.append(sum(weights[pos:pos + n]))
            pos += n
        order = sorted(range(len(cur)), key=lambda k: -unit_weights[k] * rng.random())[:CANDIDATES]
        tries = [v for k in order for v in variants(cur, k)]
        rng.shuffle(tries)
        equal, better = [], False
        for v in tries:
            if time.time() > end:
                break
            body = join(head, v, tail)
            new = body not in walk.seen
            s = walk.cost(body)
            if s < score:
                score, cur, better = s, v, True
                break
            if s[0] <= score[0] and new:
                equal.append((s, v))
        if score < best:
            best, best_units = score, cur
        if not better:
            score, cur = rng.choice(equal) if equal else (best, best_units)
    return first, best, best_units


def simplify(walk, units):
    """the plainest statements that still match"""
    head, _, tail = split(list(walk.start))

    def matches(v):
        return walk.cost(join(head, v, tail))[0] == 0

    for k, u in enumerate(units):  # a named constant
        m = re.search(r'(?:size_t|u64) (\w+) = (\w+);', u)
        if m:
            v = [re.sub(r'\b%s\b' % m[1], m[2], y) for i, y in enumerate(units) if i != k]
            if matches(v):
                units = v
                break
    for k, u in enumerate(units):
        ident = id_store(u)
        for form in ('Set', 'SetIdFirst') if ident else ():
            v = units[:k] + ['    %s.%s(%s);' % (ident[0], form, ident[1])] + units[k + 1:]
            if matches(v):
                units = v
                break

    def key(u):
        m = GLOBAL.match(u)
        return m and (m[1], int(m[2] or '0', 16))

    for _ in range(6):  # ascending addresses where the order does not matter
        changed = False
        for k in range(len(units) - 1):
            a, b = key(units[k]), key(units[k + 1])
            if a and b and a > b:
                v = units[:k] + [units[k + 1], units[k]] + units[k + 2:]
                if matches(v):
                    units, changed = v, True
        if not changed:
            break
    return units


def run(job):
    addr, path, seconds = job
    walk = None
    try:
        walk = permute.Walk(path, addr, 1)
        first, best, units = search(walk, seconds, random.Random(addr))
        if best[0] == 0 and first[0]:
            units = simplify(walk, units)
        head, _, tail = split(list(walk.start))
        return addr, first[0], best[0], '\n'.join(join(head, units, tail))
    except Exception as e:  # one odd function must not end the run
        return addr, -1, -1, repr(e)[:200]
    finally:
        if walk:
            walk.quick.clean()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addr', nargs='+', type=lambda x: int(x, 16))
    ap.add_argument('--seconds', type=float, default=40)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--out', default=os.path.join('build', 'initfit.out'))
    a = ap.parse_args()
    sources = permute.sources(set(a.addr))
    todo = [(x, sources[x], a.seconds) for x in a.addr if x in sources]
    for x in a.addr:
        if x not in sources:
            print('%#x: no source' % x)
    with Pool(a.jobs, init_worker) as pool, open(a.out, 'a') as out:
        for addr, first, best, text in pool.imap_unordered(run, todo):
            print('%#x %d -> %d%s' % (addr, first, best, '  ' + text if best < 0 else ''), flush=True)
            if best >= 0:
                out.write(json.dumps([addr, first, best, text]) + '\n')
                out.flush()


if __name__ == '__main__':
    main()
