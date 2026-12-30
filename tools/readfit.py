#!/usr/bin/env python3
"""Last step for property loaders that nearly match: which spelling of the inline reads (include/stream/ReadRare.h).

    .venv\\Scripts\\python tools\\readfit.py NEAR --keep FILE [--max 60] [--jobs 3]   NEAR: a --keep file of treefit.py or permute.py

The slow reads and the byte swaps stand behind the function in the order of their counts. Which of them is the rarest differs:
the id's swap often stands behind the slow read of the count (`ReadLongRareLast`). Tries every combination of the late swaps,
then the readers of the count and of the size (branch or csel, u16 to u64). Hits: permute.py --apply FILE --write.
"""
import argparse
import contextlib
import io
import itertools
import json
import os
import re
import sys
from multiprocessing import Pool

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import check  # noqa: E402
import permute  # noqa: E402
import quickscore  # noqa: E402
import refit  # noqa: E402

LATE = re.compile(r'\b(Read(?:LongRare2?|ShortRare|CountRare))Last\(')
SWAPS = 'ReadLongRare(', 'ReadLongRare2(', 'ReadShortRare(', 'ReadCountRare('
COUNT = re.compile(r'\bn = (Read\w+)\(in\)')
SIZE = re.compile(r'\b(?:u16|u32|u64) size = (?:\(u\d+\))?Read\w+\(in\)')
COUNTS = 'ReadCountRare', 'ReadCountRareLast', 'ReadCountRareSelect', 'ReadShortWide', 'ReadShortRare', 'ReadShortRareSelect'
SIZES = 'ReadShortRare', 'ReadShortRareLast', 'ReadShortRareSelect', 'ReadShortWide'


def swaps(text):
    """each choice of the byte swaps that come last"""
    text = LATE.sub(r'\1(', text)
    have = [x for x in SWAPS if x in text]
    for k in range(len(have) + 1):
        for some in itertools.combinations(have, k):
            new = text
            for x in some:
                new = new.replace(x, x[:-1] + 'Last(')
            yield new


def readers(text):
    """each pair of readers for the count and the size, with each type of the size"""
    for x in COUNTS if COUNT.search(text) else (None,):
        for y in SIZES if SIZE.search(text) else (None,):
            for kind in ('u16', 'u32', 'u64') if y else (None,):
                new = SIZE.sub('%s size = %s(in)' % (kind, y), text, count=1) if y else text
                yield COUNT.sub('n = %s(in)' % x, new, count=1) if x else new


def init():
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
    quickscore.summary(refit.pgo._filler())
    check.Addresses.of(refit._W['m'])


def one(job):
    path, (addr, old, score, text), close = job
    walk = permute.Walk(path, addr, 1)
    best, done = (score, text), {text}
    try:
        for step in swaps, readers:
            if step is readers and best[0] > close:
                break
            for new in step(best[1]):
                if new not in done and best[0]:
                    done.add(new)
                    best = min(best, (walk.cost(tuple(new.split('\n')))[0], new), key=lambda x: x[0])
    finally:
        walk.quick.clean()
    return addr, old, score, best


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('near')
    ap.add_argument('--keep', required=True)
    ap.add_argument('--max', type=int, default=60, help='only bodies with at most this score')
    ap.add_argument('--close', type=int, default=12, help='try the readers of the count and the size up to this score')
    ap.add_argument('--jobs', type=int, default=3)
    a = ap.parse_args()
    rows = {}
    with open(a.near, encoding='utf-8') as f:
        for r in map(json.loads, f):
            if r[3] and 'Rare' in r[3] and 0 < r[2] <= a.max and r[2] <= rows.get(r[0], r)[2]:
                rows[r[0]] = r
    where = permute.sources(set(rows))
    hits = 0
    with Pool(a.jobs, init) as pool, open(a.keep, 'a', encoding='utf-8') as out:
        for addr, old, score, (s, text) in pool.imap_unordered(one, [(where[x], r, a.close) for x, r in rows.items() if x in where]):
            hits += s == 0
            print('0x%X %d -> %d' % (addr, score, s), flush=True)
            if s < score:
                out.write(json.dumps([addr, old, s, text]) + '\n')
                out.flush()
    print('%d of %d match' % (hits, len(rows)))


if __name__ == '__main__':
    main()
