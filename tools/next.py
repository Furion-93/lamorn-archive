r"""Suggest what to decompile next: open functions whose callees are all done already (bottom-up).

    .venv\Scripts\python tools\next.py                    ready functions, smallest first
    .venv\Scripts\python tools\next.py --sort callers     ready functions with the most callers first
    .venv\Scripts\python tools\next.py --max-size 0x200 --limit 100
    .venv\Scripts\python tools\next.py --sort gain      most bytes first, exact duplicates included

A function is ready when every function it calls (bl, or b to outside its own body) is done (`O`, `m`,
`M`), library code (`L`) or an SDK import. Such a function needs no guesses about its callees, and
finishing it can make its callers ready. `callers` counts the call sites in the whole binary; `unlocks`
counts the open callers for which this function is the last open callee.
"""
import argparse
import bisect
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, DONE, load_functions, open_orig  # noqa: E402

FINISHED = DONE + ('L',)


def callees(code, addr):
    """targets of bl and of b to outside [addr, addr + len(code))"""
    out = set()
    n = len(code) // 4
    for i, w in enumerate(struct.unpack_from('<%dI' % n, code)):
        if (w & 0x7C000000) != 0x14000000:
            continue
        imm = w & 0x03FFFFFF
        if imm & 0x02000000:
            imm -= 0x04000000
        t = addr + i * 4 + imm * 4
        if not (addr <= t < addr + len(code)):
            out.add(t)
    return out


def analyse(funcs, image, plt):
    """-> ({addr: set of callee function addresses}, {addr: call sites}) over every function"""
    starts = [f.addr for f in funcs]
    calls, callers = {}, {}
    for f in funcs:
        if f.size < 4:
            calls[f.addr] = set()
            continue
        code = bytes(image[f.addr - BASE:f.addr - BASE + f.size])
        out = set()
        for t in callees(code, f.addr):
            if t in plt:
                continue
            k = bisect.bisect_right(starts, t) - 1
            if k >= 0 and funcs[k].addr <= t < funcs[k].addr + max(funcs[k].size, 1):
                out.add(funcs[k].addr)
                callers[funcs[k].addr] = callers.get(funcs[k].addr, 0) + 1
        calls[f.addr] = out
    return calls, callers


def ready(funcs, calls, min_size, max_size):
    status = {f.addr: f.status for f in funcs}
    out = []
    for f in funcs:
        if f.status != 'U' or not (min_size <= f.size <= max_size):
            continue
        if all(status.get(c) in FINISHED or c == f.addr for c in calls[f.addr]):
            out.append(f)
    return out


def unlocks(funcs, calls):
    """{addr: open functions whose only open callee is addr}"""
    status = {f.addr: f.status for f in funcs}
    out = {}
    for f in funcs:
        if f.status != 'U':
            continue
        pending = [c for c in calls[f.addr] if status.get(c) not in FINISHED and c != f.addr]
        if len(pending) == 1:
            out[pending[0]] = out.get(pending[0], 0) + 1
    return out


def gains(funcs):
    """{addr: bytes that decompiling addr finishes: its size times the open members of its exact group}"""
    status = {f.addr: f.status for f in funcs}
    size = {f.addr: f.size for f in funcs}
    canon, groups = {}, {}
    path = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'data', 'dupes.csv')
    if os.path.exists(path):
        with open(path) as fp:
            next(fp)
            for line in fp:
                a, c, kind = line.strip().split(',')[:3]
                if kind != 'exact':
                    continue
                a, c = int(a, 16), int(c, 16)
                canon[a] = c
                groups.setdefault(c, {c}).add(a)
    out = {}
    for f in funcs:
        members = groups.get(canon.get(f.addr, f.addr), {f.addr})
        out[f.addr] = sum(size[m] for m in members if status.get(m) == 'U')
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--min-size', type=lambda v: int(v, 0), default=20,
                    help='smallest function in bytes (default 20; smaller ones are gen_trivial.py territory)')
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=0x400)
    ap.add_argument('--sort', choices=('size', 'callers', 'unlocks', 'gain'), default='size')
    ap.add_argument('--limit', type=int, default=50)
    a = ap.parse_args()

    m = open_orig()
    funcs = load_functions()
    plt = {BASE + p for p in m.plt_stubs()}
    calls, callers = analyse(funcs, m.image, plt)
    r = ready(funcs, calls, a.min_size, a.max_size)
    unl = unlocks(funcs, calls)
    gain = gains(funcs)
    key = {'size': lambda f: (f.size, f.addr),
           'callers': lambda f: (-callers.get(f.addr, 0), f.size),
           'unlocks': lambda f: (-unl.get(f.addr, 0), f.size),
           'gain': lambda f: (-gain[f.addr], f.size)}[a.sort]
    r.sort(key=key)
    print('%d open functions of 0x%X-0x%X bytes have only done callees\n' % (len(r), a.min_size, a.max_size))
    print('%-12s %6s %7s %7s %6s %7s  %s' % ('address', 'size', 'callees', 'callers', 'unlocks', 'gain', 'name'))
    for f in r[:a.limit]:
        print('0x%010X %6d %7d %7d %6d %7d  %s' % (f.addr, f.size, len(calls[f.addr]), callers.get(f.addr, 0),
                                                   unl.get(f.addr, 0), gain[f.addr], f.name))


if __name__ == '__main__':
    main()
