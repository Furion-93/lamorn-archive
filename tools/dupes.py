r"""Find functions whose code is the same as another function's.

Two kinds of duplicates:

  exact   same instructions AND the same absolute targets (calls, adrp pages, loaded addresses).
          The same source compiled twice (an inline function or a static helper emitted in several
          translation units). Decompiling one of them decompiles all of them: check.py and
          progress.py count an exact duplicate like its decompiled sibling (data/dupes.csv).
  shape   same instructions once call targets and addresses are masked, different targets: the
          same template or helper instantiated for other types. Reported, not counted.

    .venv\Scripts\python tools\dupes.py               write data/dupes.csv and print a summary
    .venv\Scripts\python tools\dupes.py --show 7100..  the group of one function
    .venv\Scripts\python tools\dupes.py --todo [N]     shape groups worth decompiling (most bytes first)

data/dupes.csv: Address,Canonical,Kind - one line per function that has an exact twin; Canonical
is the group's member with the lowest address. Functions shorter than MIN_SIZE are skipped (the
trivial generator covers them).
"""
import argparse
import csv
import hashlib
import os
import struct
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig, save_functions  # noqa: E402

DUPES_CSV = os.path.join(ROOT, 'data', 'dupes.csv')
MIN_SIZE = 16
DONE = 'mMO'


def signature(image, off, size):
    """-> (shape digest, exact digest) of the code at image offset off"""
    n = size // 4
    words = struct.unpack_from('<%dI' % n, image, off)
    masked = []
    targets = []
    page = {}
    for i, w in enumerate(words):
        p = off + i * 4
        if (w & 0x9F000000) == 0x90000000:  # adrp
            imm = ((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2)
            if imm & 0x100000:
                imm -= 0x200000
            base = (p & ~0xFFF) + (imm << 12)
            page[w & 31] = base
            masked.append(w & 0x9F00001F)
            targets.append(base)
            continue
        if (w & 0x9F000000) == 0x10000000:  # adr
            imm = ((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2)
            if imm & 0x100000:
                imm -= 0x200000
            masked.append(w & 0x9F00001F)
            targets.append(p + imm)
            continue
        if (w & 0x7C000000) == 0x14000000:  # b / bl
            imm = w & 0x03FFFFFF
            if imm & 0x02000000:
                imm -= 0x04000000
            t = p + imm * 4
            if off <= t < off + size:  # a branch inside the function: keep it as it is
                masked.append(w)
            else:
                masked.append(w & 0xFC000000)
                targets.append(t)
            continue
        if (w & 0x3B000000) == 0x18000000:  # ldr literal
            imm = (w >> 5) & 0x7FFFF
            if imm & 0x40000:
                imm -= 0x80000
            masked.append(w & 0xFF00001F)
            targets.append(p + imm * 4)
            continue
        rn = (w >> 5) & 31
        if rn in page and ((w & 0xFFC00000) == 0x91000000 or (w & 0x3B000000) == 0x39000000):
            # add #imm / ldr-str unsigned offset on an adrp page: the low 12 bits of the address
            masked.append(w & ~(0xFFF << 10))
            targets.append(page[rn] + ((w >> 10) & 0xFFF))
            if (w & 31) == rn:  # the register now holds the full address, not the page
                page.pop(rn, None)
            continue
        masked.append(w)
    raw = struct.pack('<%dI' % len(masked), *masked)
    shape = hashlib.blake2b(raw, digest_size=16).digest()
    exact = hashlib.blake2b(raw + struct.pack('<%dq' % len(targets), *targets), digest_size=16).digest()
    return shape, exact


def groups(funcs=None):
    """-> (exact groups, shape groups): lists of address lists with more than one member"""
    funcs = funcs or load_functions()
    m = open_orig()
    by_shape = defaultdict(list)
    by_exact = defaultdict(list)
    for f in funcs:
        if f.size < MIN_SIZE or f.size % 4:
            continue
        s, e = signature(m.image, f.addr - BASE, f.size)
        by_shape[(f.size, s)].append(f.addr)
        by_exact[(f.size, e)].append(f.addr)
    ex = [sorted(v) for v in by_exact.values() if len(v) > 1]
    sh = [sorted(v) for v in by_shape.values() if len(v) > 1]
    return ex, sh


def write_csv(ex):
    rows = []
    for g in ex:
        for a in g[1:]:
            rows.append((a, g[0]))
    rows.sort()
    with open(DUPES_CSV, 'w', newline='\n') as f:
        f.write('Address,Canonical,Kind\n')
        for a, c in rows:
            f.write('0x%X,0x%X,exact\n' % (a, c))
    return rows


def load_dupes():
    """-> {address: canonical address} of the exact duplicates in data/dupes.csv"""
    if not os.path.isfile(DUPES_CSV):
        return {}
    out = {}
    for r in csv.DictReader(open(DUPES_CSV)):
        out[int(r['Address'], 16)] = int(r['Canonical'], 16)
    return out


def apply(funcs):
    """Status D for every undecompiled function whose exact twin (data/dupes.csv) is decompiled,
    back to U when no twin is decompiled anymore. Returns True when a status changed."""
    canon = load_dupes()
    members = defaultdict(list)
    for a, c in canon.items():
        members[c].append(a)
    by = {f.addr: f for f in funcs}
    changed = False
    for c, ms in members.items():
        group = [by[a] for a in [c] + ms if a in by]
        done = any(f.status in DONE for f in group)
        for f in group:
            if done and f.status == 'U':
                f.status = 'D'; changed = True
            elif not done and f.status == 'D':
                f.status = 'U'; changed = True
    return changed


def summary(funcs, ex, sh):
    by = {f.addr: f for f in funcs}

    def stat(gs):
        n = sum(len(g) for g in gs)
        b = sum(by[a].size for g in gs for a in g)
        # members that become decompiled because a sibling is decompiled
        gain_n = gain_b = 0
        open_n = open_b = 0
        for g in gs:
            if any(by[a].status in DONE for a in g):
                for a in g:
                    if by[a].status == 'U':
                        gain_n += 1
                        gain_b += by[a].size
            else:
                rest = [a for a in g if by[a].status == 'U']
                if len(rest) > 1:
                    open_n += len(rest) - 1
                    open_b += sum(by[a].size for a in rest[1:])
        return len(gs), n, b, gain_n, gain_b, open_n, open_b

    total = sum(f.size for f in funcs if f.status != 'L')
    for name, gs in (('exact', ex), ('shape', sh)):
        g, n, b, gn, gb, on, ob = stat(gs)
        print('%-5s %6d groups, %6d functions, %8d bytes in groups' % (name, g, n, b))
        print('      now:  %5d open functions with a decompiled twin (%d bytes, %.3f%% of the code)'
              % (gn, gb, 100.0 * gb / total))
        print('      next: %5d more come for free once one member per open group is done (%d bytes, %.3f%%)'
              % (on, ob, 100.0 * ob / total))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--show', metavar='FUNC')
    ap.add_argument('--todo', nargs='?', const=40, type=int, metavar='N')
    a = ap.parse_args()
    funcs = load_functions()
    by = {f.addr: f for f in funcs}
    ex, sh = groups(funcs)
    if a.show:
        f = find_function(funcs, a.show)
        for name, gs in (('exact', ex), ('shape', sh)):
            for g in gs:
                if f.addr in g:
                    print('%s group (%d):' % (name, len(g)))
                    for x in g:
                        print('  0x%X %5d %s %s' % (x, by[x].size, by[x].status, by[x].name))
        return
    if a.todo:
        # shape groups without a decompiled member, most bytes first: one decompilation (plus a
        # template or renamed copies) covers the whole group
        rows = []
        for g in sh:
            if any(by[x].status in DONE for x in g):
                continue
            rows.append((sum(by[x].size for x in g), g))
        rows.sort(reverse=True)
        for b, g in rows[:a.todo]:
            print('%7d bytes  %3d x %5d  0x%X %s' % (b, len(g), by[g[0]].size, g[0], by[g[0]].name))
        return
    rows = write_csv(ex)
    print('data/dupes.csv: %d exact duplicates' % len(rows))
    summary(funcs, ex, sh)
    if apply(funcs):
        save_functions(funcs)
        print('functions.csv updated (status D)')


if __name__ == '__main__':
    main()
