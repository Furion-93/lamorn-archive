# Entry states for Fn_71009A4650 (nearest cell of an owner): the world's grid (+0x6F0270 -> +0x70, or null)
# is w x h cells (+0xB6C/+0xB70, 0..6 each), each cell word (+0x80 array) names an entry (bits 1..6, 0: none)
# of the entry table (+0x8C, 0x14 bytes, the owner id first); the owner id a1 is -1, missing or held by
# some entries, so the search keeps the nearest one to the grid's centre; the cell position
# (Fn_71009A47C0, stubbed) returns three floats.
#   tools/synthsnap.py 0x71009A4650 tools/synth/Fn9A4650.py
#   tools/equiv.py 0x71009A4650 --real --no-step-in
import random
import struct

A = 0x7700000000
POS = 0x71009A47C0


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(80):
    rnd = random.Random(40 + case)
    world, holder, grid, cells = A, A + 0x1000000, A + 0x2000000, A + 0x3000000
    w, h = (rnd.randrange(1, 7), rnd.randrange(1, 7)) if case % 9 else rnd.choice([(0, 3), (4, 0), (0, 0)])
    owner = rnd.randrange(1, 1 << 20)
    a1 = 0xFFFFFFFF if case % 13 == 6 else owner
    g = bytearray(0xB78)
    struct.pack_into('<Q', g, 0x80, cells)
    struct.pack_into('<II', g, 0xB6C, w, h)
    for e in range(63):
        struct.pack_into('<I', g, 0x8C + e * 0x14, owner if rnd.random() < 0.3 else rnd.randrange(1, 1 << 20))
    cw = [(rnd.randrange(64) << 1 | rnd.randrange(2) | rnd.randrange(1 << 8) << 8) if rnd.random() < 0.6 else 0
          for _ in range(max(w * h, 1))]
    chunks = [(world + 0x6F0270, struct.pack('<Q', holder)),
              (holder + 0x70, struct.pack('<Q', 0 if case % 11 == 3 else grid)), (grid, bytes(g)),
              (cells, struct.pack('<%dI' % len(cw), *cw))]
    ret = [(POS, 0, 32, fb(rnd.uniform(-50, 50))), (POS, 0, 33, fb(rnd.uniform(-50, 50))),
           (POS, 0, 34, fb(rnd.uniform(-50, 50)))]
    chunks.append((A + 0x4000000, bytes(0x10)))
    STATES.append(({0: world, 1: a1 | rnd.randrange(1 << 16) << 32, 8: A + 0x4000000}, chunks, {'ret': ret}))
