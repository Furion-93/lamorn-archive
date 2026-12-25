# Entry states for SortKeyed451BA0 (0x7100451BA0), hand-made: disjoint key (16 bytes {a, b}) and record (0x18
# bytes: shared pointer {ptr, owner}, u32, u8) arrays of 0 to 64 elements (insertion sort up to 20, partitions
# above), keys from small ranges (many equal a or b), sorted, reversed or random; records point at a few
# owners with high reference counts (nothing is destroyed), the same pointer always with the same owner.
#   tools/synthsnap.py 0x7100451BA0 tools/synth/SortKeyed451BA0.py
#   tools/equiv.py 0x7100451BA0 --real --no-step-in --native 0x710008DDC0,0x7100452100 --max-insns 3000000
import random
import struct

A = 0x7700000000
OWNERS = 0x7900000000
rnd = random.Random(7)
STATES = []
for case, (n, kind, rng) in enumerate([(0, 'r', 9), (1, 'r', 9), (2, 'v', 9), (5, 'r', 3), (20, 'r', 50), (21, 'r', 50),
                                        (24, 's', 100), (30, 'v', 100), (40, 'r', 4), (64, 'r', 1000), (33, 'r', 2),
                                        (50, 'r', 30)]):
    base = A + case * 0x1000000
    keys, recs = base, base + 0x100000
    ks = [(rnd.randrange(rng), rnd.randrange(rng)) for _ in range(n)]
    if kind == 's':
        ks.sort()
    elif kind == 'v':
        ks.sort(reverse=True)
    kb = b''.join(struct.pack('<QQ', a, b) for a, b in ks) + bytes(32)
    owners = [OWNERS + case * 0x10000 + 0x100 * o for o in range(4)]
    rb = bytearray(0x18 * n + 0x30)
    for i in range(n):
        o = rnd.randrange(4)
        struct.pack_into('<QQIB', rb, 0x18 * i, 0x7A00000000 + 0x100 * o, owners[o], 0x1000 + i, i & 0xFF)
    chunks = [(keys, kb), (recs, bytes(rb))]
    for o in owners:
        chunks.append((o, struct.pack('<QI', OWNERS + 0x8000000, 1000)))
    STATES.append(({0: keys, 1: recs, 2: keys + 16 * n, 3: recs + 0x18 * n}, chunks))
