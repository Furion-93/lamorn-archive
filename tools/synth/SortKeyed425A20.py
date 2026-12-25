# Entry states for SortKeyed425A20 / 43E500 (0x7100425A20, 0x710043E500, the same sort), hand-made: disjoint
# key (u32) and value (0x20 bytes) arrays of 0 to 64 elements (insertion sort up to 20, partitions above),
# keys from small ranges (many equal keys), sorted, reversed or random; values with or without the tag that
# makes a copy point at itself.
#   tools/synthsnap.py 0x7100425A20 tools/synth/SortKeyed425A20.py   (and 0x710043E500)
#   tools/equiv.py 0x7100425A20 --real --no-step-in --max-insns 2000000
import random
import struct

A = 0x7700000000
rnd = random.Random(42)
STATES = []
for case, (n, kind, rng) in enumerate([(0, 'r', 9), (1, 'r', 9), (2, 'v', 9), (5, 'r', 3), (20, 'r', 50), (21, 'r', 50),
                                        (24, 's', 100), (30, 'v', 100), (40, 'r', 4), (64, 'r', 1000), (33, 'r', 2),
                                        (50, 'r', 30)]):
    base = A + case * 0x1000000
    keys, vals = base, base + 0x100000
    ks = [rnd.randrange(rng) for _ in range(n)]
    if kind == 's':
        ks.sort()
    elif kind == 'v':
        ks.sort(reverse=True)
    kb = struct.pack('<%dI' % n, *ks) + bytes(16)
    vb = bytearray(0x20 * n + 0x40)
    for i in range(n):
        tag = 0x50 + i if rnd.random() < 0.4 else 0
        struct.pack_into('<QQQQ', vb, 0x20 * i, 0x7800000000 + 0x100 * i, 0x1000 + i, 0x2000 + case, tag)
    STATES.append(({0: keys, 1: vals, 2: keys + 4 * n, 3: vals + 0x20 * n}, [(keys, kb), (vals, bytes(vb))]))
