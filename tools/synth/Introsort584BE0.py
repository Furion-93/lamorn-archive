# Entry states for Introsort584BE0 (0x7100584BE0), hand-made: record arrays of 0 to 200 elements (keys:
# u32 at +0x34 with ties, float at +0x1C) with the depth 0 or not and leftmost or not (the record before
# the range orders before or equal to the first). The helpers (sort3/4/5, insertion sorts, partial sort,
# both partitions) are stubs: the partitions return pivots inside the range, the incomplete insertion
# sorts every combination of results, so each loop exit and the recursion (recorded call) are reached.
#   tools/synthsnap.py 0x7100584BE0 tools/synth/Introsort584BE0.py
#   tools/equiv.py 0x7100584BE0 --real --no-step-in
import struct

A = 0x7700000000
PL, PR, ISI = 0x7100F48930, 0x7100F48B30, 0x7100B486E0
STATES = []
# (len, depth, leftmost, before-first ordering: 0 less, 1 equal, 2 greater, partition script)
# script: list of ('R', pivot index, sorted, fs, rs) or ('L', new first index)
SCEN = [(0, 5, 1, 0, []), (1, 5, 1, 0, []), (2, 5, 1, 0, []), (2, 5, 1, 0, []), (3, 5, 1, 0, []),
        (3, 5, 0, 0, []), (4, 5, 1, 0, []), (5, 5, 0, 0, []), (10, 5, 1, 0, []), (10, 5, 0, 0, []),
        (30, 0, 1, 0, []), (30, 5, 1, 0, [('R', 20, 0, 0, 0)]),
        (30, 5, 0, 1, [('L', 25)]), (30, 5, 0, 0, [('R', 3, 1, 1, 1)]),
        (30, 5, 1, 0, [('R', 10, 1, 0, 1), ('R', 4, 0, 0, 0)]),
        (30, 5, 1, 0, [('R', 12, 1, 1, 0)]), (30, 5, 1, 0, [('R', 8, 1, 0, 0)]),
        (200, 5, 1, 0, [('R', 100, 0, 0, 0), ('R', 150, 0, 0, 0), ('R', 190, 0, 0, 0)]),
        (200, 1, 0, 2, [('R', 50, 0, 0, 0)]), (29, 5, 0, 2, [('L', 27)])]
SCEN += [(23, 5, 1, 0, []), (24, 5, 1, 0, [('R', 23, 0, 0, 0)]), (128, 5, 1, 0, [('R', 127, 0, 0, 0)]),
         (129, 5, 1, 0, [('R', 128, 0, 0, 0)])]
# three-element orders (majors of a, b, c): every branch of the inline sort3
ORDERS = [(2, 2, 2, 1.0, 0.5, 0.25), (3, 2, 1), (3, 1, 2), (2, 3, 1), (1, 3, 2), (1, 2, 3), (2, 1, 3), (2, 2, 2), (2, 3, 3)]
SCEN += [(3, 5, 1, 0, [], o) for o in ORDERS] + [(2, 5, 1, 0, [], (2, 1)), (2, 5, 1, 0, [], (1, 2))]
SCEN = [s if len(s) == 6 else s + (None,) for s in SCEN]
for case, (n, depth, left, before, script, order) in enumerate(SCEN):
    base = A + case * 0x1000000
    recs = bytearray(0x38 * (n + 2))
    for i in range(n + 2):
        o = 0x38 * i
        for w in range(0, 0x38, 8):
            struct.pack_into('<Q', recs, o + w, 0x5100000000 + case * 0x10000 + i * 0x100 + w)
        major = (i * 7919 + case * 13) % 5
        struct.pack_into('<fxxxx', recs, o + 0x1C, float((i * 37 + case) % 11) - 3.5)
        if order and 1 <= i <= n:
            major = order[i - 1]
        if order and len(order) == 6 and 1 <= i <= n:
            struct.pack_into('<f', recs, o + 0x1C, order[2 + i])
        struct.pack_into('<I', recs, o + 0x34, major)
    if before == 0:
        struct.pack_into('<I', recs, 0x34, 0)
        struct.pack_into('<I', recs, 0x38 + 0x34, 3)
    elif before == 1:
        recs[0x1C:0x20] = recs[0x38 + 0x1C:0x38 + 0x20]
        recs[0x34:0x38] = recs[0x38 + 0x34:0x38 + 0x38]
    else:
        struct.pack_into('<I', recs, 0x34, 9)
    first = base + 0x38
    ret = []
    nl = nr = ni = 0
    for s in script:
        if s[0] == 'L':
            ret.append((PL, nl, 0, first + 0x38 * s[1]))
            nl += 1
        else:
            ret.append((PR, nr, 0, first + 0x38 * s[1]))
            ret.append((PR, nr, 1, s[2]))
            nr += 1
            if s[2]:
                ret.append((ISI, ni, 0, s[3]))
                ret.append((ISI, ni + 1, 0, s[4]))
                ni += 2
    STATES.append(({0: first, 1: first + 0x38 * n, 2: depth, 3: left}, [(base, bytes(recs))], {'ret': ret}))
