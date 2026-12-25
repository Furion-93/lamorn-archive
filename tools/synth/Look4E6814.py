# Entry states for Init4E6814 (0x71004E6814), hand-made: the look controller (self) with plausible floats,
# its target handle (+0x10: alive entity with a matrix or not), its mode words (+0x18, +0x20, +0x78, +0x80,
# +0xE0, +0xE8: the values the code compares with and others) and its two blend objects (+0x68, +0xD0:
# vtables of functions that only return); the owner (a2) and the settings (a3) are plausible floats. All
# callees are stubs (their float results are generated).
#   tools/synthsnap.py 0x71004E6814 tools/synth/Look4E6814.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x71004E6814 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88,
        0x7100498C8C, 0x710049BE70, 0x710049E3D8, 0x71004E498C, 0x71004E4990, 0x71004ED4C8]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(6814)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(96):
    base = A + case * 0x1000000
    self_, world, ent, a2, a3, misc = [base + k * 0x100000 for k in range(6)]
    chunks = []
    ret = []
    pool = list(POOL)
    rng.shuffle(pool)

    def fn(value=None):
        a = pool.pop()
        if value is not None:
            ret.extend((a, n, 0, value) for n in range(40))
        return a

    floats = lambda n, lo=-3, hi=3: bytearray(f(*[rng.uniform(lo, hi) for _ in range(n // 4)]))
    sb = floats(0x360)
    idx = 0x123
    h = (rng.randrange(1, 0x7FFF) << 17) | idx
    struct.pack_into('<I', sb, 0x10, h if rng.random() < 0.9 else 0xFFFFFFFF)
    for off, ch in ((0x18, [0, 2, 4, 4, 8, 8, 9]), (0x20, [0, 1, 7, 7, 3]), (0x78, [0, 1, 2, 3, 4, 5, 6, 7, 8, 9]),
                    (0x80, [0, 1, 7, 7]), (0xE0, [0, 1, 1, 2]), (0xE8, [0, 1, 7, 7]), (0xB8, [0, 1, 2]),
                    (0x164, [0, 1, 2])):
        struct.pack_into('<i', sb, off, rng.choice(ch))
    vfns = [fn() for _ in range(12)]
    for off in (0x68, 0xD0):
        obj = misc + 0x100 * (off // 8)
        vt = obj + 0x80
        chunks += [(obj, q(vt) + bytes(0x40)), (vt, q(*vfns))]
        struct.pack_into('<Q', sb, off, obj)
    chunks.append((self_, bytes(sb)))
    eb = floats(0x400)
    same = rng.random() < 0.9
    struct.pack_into('<I', eb, 0x18, h if same else h ^ (1 << 20))
    eb[0x1C] = 2 if rng.random() < 0.9 else 4
    mtx = misc + 0x2000
    chunks.append((mtx, bytes(floats(0x60, -9, 9))))
    struct.pack_into('<Q', eb, 0x38, mtx)
    for off in (0x31C, 0x34C, 0x350, 0x394):
        struct.pack_into('<i', eb, off, rng.choice([0, 1, 2]))
    chunks += [(ent, bytes(eb)), (world + 0x570160 + 16 * idx, q(ent, 0))]
    ab = floats(0x400, -5, 5)
    for off in (0x34C, 0x350):
        struct.pack_into('<i', ab, off, rng.choice([0, 1, 2]))
    chunks.append((a2, bytes(ab)))
    sb3 = floats(0x100, 0.05, 2)
    sb3[0x84] = rng.choice([0, 1])
    chunks.append((a3, bytes(sb3)))
    # Fn_7100692718: null or an object whose vtable +0xC8 gives a vector holder
    hold = misc + 0x3000
    chunks.append((hold, bytes(floats(0x40, -4, 4))))
    vobj = misc + 0x3100
    chunks += [(vobj, q(vobj + 0x80)), (vobj + 0x80, bytes(0xC8) + q(fn(hold)))]
    ret += [(0x7100692718, n, 0, rng.choice([0, vobj, vobj])) for n in range(8)]
    fl = {k: fb(rng.uniform(0, 1)) for k in range(4)}
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: a2, 3: a3}, chunks, {'ret': ret}, fl))
