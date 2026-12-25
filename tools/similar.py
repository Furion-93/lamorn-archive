r"""Find functions with the same code (template instances for other types, copies of inline functions).

    .venv\Scripts\python tools\similar.py                 groups that hold a done function and undone ones
    .venv\Scripts\python tools\similar.py --all           every group, largest total size first
    .venv\Scripts\python tools\similar.py <name|addr>     the group of one function

Two functions count as the same when their instructions are equal once the address bits are masked:
call and jump targets (bl/b), adrp pages and the low 12 bits that an adrp-based add/ldr/str adds. A
group with a matching function (`O`) shows which source to copy: the undone ones usually differ only
in the types or callees, so one template (or a copy with other types) covers all of them.
The hashes are cached in build/similar.pickle.
"""
import argparse
import hashlib
import os
import pickle
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, BASE, DONE, ORIG_NSO, find_function, load_functions, open_orig  # noqa: E402

CACHE = os.path.join(BUILD, 'similar.pickle')
WINDOW = 16  # instructions an adrp result is followed (as in xref.py)


def mask_code(code):
    """the instruction words of one function with address bits cleared"""
    n = len(code) // 4
    words = list(struct.unpack_from('<%dI' % n, code))
    page = {}  # register -> index of the adrp that set it
    for i, w in enumerate(words):
        if (w & 0x9F000000) == 0x90000000:  # adrp
            words[i] = w & 0x9F00001F
            page[w & 31] = i
            continue
        if (w & 0x7C000000) == 0x14000000:  # b / bl
            words[i] = w & 0xFC000000
            continue
        rn = (w >> 5) & 31
        at = page.get(rn)
        if at is None or i - at > WINDOW:
            continue
        if (w & 0xFFC00000) == 0x91000000 or (w & 0x3B000000) == 0x39000000:  # add #imm / ldr/str [xN, #imm]
            words[i] = w & ~0x003FFC00
    return struct.pack('<%dI' % n, *words)


def hashes(m, funcs):
    """{address: hash} for every function, cached until orig/main.nso changes"""
    if os.path.isfile(CACHE) and os.path.getmtime(CACHE) >= os.path.getmtime(ORIG_NSO):
        with open(CACHE, 'rb') as f:
            cached = pickle.load(f)
        if len(cached) == sum(1 for f in funcs if f.size >= 8):
            return cached
    print('hashing %d functions ...' % len(funcs), file=sys.stderr)
    out = {}
    img = m.image
    for f in funcs:
        if f.size < 8:
            continue
        code = bytes(img[f.addr - BASE:f.addr - BASE + f.size])
        out[f.addr] = hashlib.sha1(mask_code(code)).digest()[:12]
    os.makedirs(BUILD, exist_ok=True)
    with open(CACHE, 'wb') as fh:
        pickle.dump(out, fh, protocol=pickle.HIGHEST_PROTOCOL)
    return out


def groups(funcs, h, min_size):
    by = {}
    for f in funcs:
        if f.size >= min_size and f.addr in h:
            by.setdefault(h[f.addr], []).append(f)
    return [g for g in by.values() if len(g) > 1]


def show(g, limit):
    done = [f for f in g if f.status in DONE]
    todo = [f for f in g if f.status not in DONE and f.status != 'L']
    print('%d x %d bytes, %d done, %d open' % (len(g), g[0].size, len(done), len(todo)))
    for f in (done + todo)[:limit]:
        print('   %s 0x%010X %s' % (f.status, f.addr, f.name))
    if len(g) > limit:
        print('   ... %d more' % (len(g) - limit))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function', nargs='?')
    ap.add_argument('--all', action='store_true', help='every group, not only those with a done function')
    ap.add_argument('--min-size', type=lambda v: int(v, 0), default=20,
                    help='smallest function in bytes (default 20; smaller ones are gen_trivial.py territory)')
    ap.add_argument('--limit', type=int, default=30, help='groups to show (default 30)')
    ap.add_argument('--members', type=int, default=8, help='functions to list per group (default 8)')
    a = ap.parse_args()

    m = open_orig()
    funcs = load_functions()
    h = hashes(m, funcs)
    if a.function:
        fn = find_function(funcs, a.function)
        g = [f for f in funcs if f.addr in h and h[f.addr] == h.get(fn.addr)]
        if len(g) < 2:
            print('no other function has the same code as %s' % fn.label)
            return
        show(g, max(a.members, len(g)))
        return

    gs = groups(funcs, h, a.min_size)
    if not a.all:
        gs = [g for g in gs if any(f.status in DONE for f in g) and any(f.status == 'U' for f in g)]
        key = lambda g: -sum(f.size for f in g if f.status == 'U')  # noqa: E731
        what = 'groups with a done function and open ones (most open bytes first)'
    else:
        key = lambda g: -sum(f.size for f in g)  # noqa: E731
        what = 'groups (largest total size first)'
    gs.sort(key=key)
    open_funcs = sum(1 for g in gs for f in g if f.status == 'U')
    print('%d %s, %d open functions in them\n' % (len(gs), what, open_funcs))
    for g in gs[:a.limit]:
        show(g, a.members)


if __name__ == '__main__':
    main()
