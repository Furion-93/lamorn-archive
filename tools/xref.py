"""Find which functions use a string or an address (adrp + add/ldr pairs in .text).

    .venv\\Scripts\\python tools\\xref.py str "CPlayer"         regex over the strings in .rodata/.data
    .venv\\Scripts\\python tools\\xref.py addr 7101400123       who references this address
    .venv\\Scripts\\python tools\\xref.py calls 710097C6B0      who calls this function (bl / b)

The index is built once (~1 min) and cached in build/xref.pickle.
"""
import argparse
import bisect
import os
import pickle
import re
import struct
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ORIG_NSO, find_function, load_functions, open_orig  # noqa: E402

CACHE = os.path.join(BUILD, 'xref.pickle')


def build_index(m):
    refs = defaultdict(list)   # target address -> [instruction address]
    calls = defaultdict(list)
    t = m.text
    words = struct.unpack_from('<%dI' % (t.size // 4), m.image, t.off)
    page = {}
    for i, w in enumerate(words):
        p = t.off + i * 4
        if (w & 0x9F000000) == 0x90000000:  # adrp
            imm = ((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2)
            if imm & 0x100000:
                imm -= 0x200000
            page[w & 31] = ((p & ~0xFFF) + (imm << 12), i)
            continue
        if (w & 0x7C000000) == 0x14000000:  # b / bl
            imm = w & 0x03FFFFFF
            if imm & 0x02000000:
                imm -= 0x04000000
            calls[BASE + p + imm * 4].append(BASE + p)
            continue
        rn = (w >> 5) & 31
        if rn not in page:
            continue
        base, at = page[rn]
        if i - at > 16:
            continue
        if (w & 0xFFC00000) == 0x91000000:  # add x, x, #imm
            refs[BASE + base + ((w >> 10) & 0xFFF)].append(BASE + p)
        elif (w & 0x3B000000) == 0x39000000:  # ldr/str unsigned offset
            size = w >> 30
            if (w & 0x04000000) and ((w >> 23) & 1):
                size = 4  # 128-bit q register
            refs[BASE + base + (((w >> 10) & 0xFFF) << size)].append(BASE + p)
    return dict(refs), dict(calls)


def load_index(m):
    if os.path.isfile(CACHE) and os.path.getmtime(CACHE) >= os.path.getmtime(ORIG_NSO):
        with open(CACHE, 'rb') as f:
            return pickle.load(f)
    print('building xref index ...', file=sys.stderr)
    idx = build_index(m)
    os.makedirs(BUILD, exist_ok=True)
    with open(CACHE, 'wb') as f:
        pickle.dump(idx, f, protocol=pickle.HIGHEST_PROTOCOL)
    return idx


def owner(funcs, starts, a):
    i = bisect.bisect_right(starts, a) - 1
    return funcs[i].label if i >= 0 and a < funcs[i].addr + max(funcs[i].size, 1) else '?'


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('kind', choices=('str', 'addr', 'calls'))
    ap.add_argument('what')
    ap.add_argument('--limit', type=int, default=200)
    a = ap.parse_args()
    m = open_orig()
    funcs = load_functions()
    starts = [f.addr for f in funcs]
    refs, calls = load_index(m)

    if a.kind == 'str':
        rx = re.compile(a.what.encode())
        img = bytes(m.image)
        shown = 0
        for mt in re.finditer(rb'[\x20-\x7e\t\n]{3,}\0', img[m.rodata.off:m.data.end]):
            s = mt.group()[:-1]
            if not rx.search(s):
                continue
            addr = BASE + m.rodata.off + mt.start()
            users = sorted({owner(funcs, starts, x) for x in refs.get(addr, [])})
            print('0x%010X  "%s"' % (addr, s.decode()[:100]))
            for u in users:
                print('      used by', u)
            shown += 1
            if shown >= a.limit:
                print('... (--limit)')
                break
    elif a.kind == 'addr':
        t = int(a.what, 16)
        t = t + BASE if t < BASE else t
        for x in refs.get(t, []):
            print('0x%010X  in %s' % (x, owner(funcs, starts, x)))
    else:
        f = find_function(funcs, a.what)
        for x in sorted(calls.get(f.addr, [])):
            print('0x%010X  in %s' % (x, owner(funcs, starts, x)))
        # dynamic calls the port saw while the game ran (tools/calllog.py import)
        log = os.path.join(os.path.dirname(BUILD), 'data', 'calllog', 'calls.tsv')
        if os.path.exists(log):
            with open(log, encoding='utf-8') as fh:
                next(fh)
                for line in fh:
                    p = line.rstrip('\n').split('\t')
                    if int(p[2], 16) != f.addr:
                        continue
                    vt = '  vtable %s +0x%X' % (p[5], int(p[6])) if int(p[5], 16) else ''
                    where = '0x%s  in %s' % (p[0], p[1] or '?') if int(p[0], 16) else '(tail call, site unknown)'
                    print('%s  [indirect, %s calls%s]' % (where, p[4], vt))


if __name__ == '__main__':
    main()
