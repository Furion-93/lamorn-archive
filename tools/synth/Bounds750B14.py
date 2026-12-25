# Entry states for Fn_7100750B14 (bounds of a point source): the source (+0x20, or null) reports a point
# count (vtable +0x18) and fills self's point vector (+0x28 count, +0x2C capacity, +0x30 data, 12-byte
# points) through vtable +0x20; both vtable slots are stubs with a signature (Fn_7100ACFF38, the heap Free
# 0x71001AE04C), so their arguments are compared. The vector grows (new[] at a fixed block, the old block
# freed) when the capacity is too small; the 0x30-byte vector at +0x68 grows to the point count (old
# entries copied by memcpy, the old block freed through the heap table). The box (+0x78..+0x8C) is the
# points' min / max widened by 1, or the old box widened when there are no points.
#   tools/synthsnap.py 0x7100750B14 tools/synth/Bounds750B14.py
#   tools/equiv.py 0x7100750B14 --real --no-step-in
import random
import struct

A = 0x7700000000
HEAPS, FREE = 0x710182C348, 0x71001AE04C
COUNT = 0x7100ACFF38
NEWA = 0x71000227C0
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(60):
    rnd = random.Random(45 + case)
    self_, src, vt, pts, newp, v2, newv2, alloc = (A, A + 0x100000, A + 0x200000, A + 0x300000,
                                                    A + 0x1000000, A + 0x400000, A + 0x2000000, A + 0x3000000)
    n = 0 if case % 8 == 7 else rnd.randrange(1, 7)
    cap = rnd.choice([n, n + 2, max(n - 1, 0), 0])
    grow = cap < n
    cap2 = rnd.choice([n, n + 1, 0, max(n - 2, 0)])
    cnt2 = rnd.randrange(0, cap2 + 1) if cap2 else 0
    s = bytearray(0x90)
    struct.pack_into('<QIIQ', s, 0x20, 0 if case % 15 == 14 else src, rnd.randrange(1 << 16), cap, pts)
    struct.pack_into('<IIQ', s, 0x68, cnt2, cap2, v2)
    for i in range(6):
        struct.pack_into('<f', s, 0x78 + 4 * i, rnd.uniform(-20, 20))
    chunks = [(self_, bytes(s)), (src, struct.pack('<Q', vt)), (vt + 0x18, struct.pack('<QQ', COUNT, FREE)),
              (pts, bytes(12 * 8)), (newp, bytes(12 * 8)), (v2, bytes(rnd.randrange(256) for _ in range(0x30 * 8))),
              (newv2, bytes(0x30 * 8)),
              (HEAPS, struct.pack('<QQQ', A, 0, alloc)), (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
              (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    for b in (pts, v2):
        chunks.append((alloc + 8 * ((b - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    ret = [(COUNT, 0, 0, n)]
    if grow:
        ret.append((NEWA, 0, 0, newp))
        ret.append((NEWA, 1, 0, newv2))
    else:
        ret.append((NEWA, 0, 0, newv2))
    data = newp if grow else pts
    mem = [(FREE, 0, 1, 0, 4, n)]
    for i in range(n):
        for j in range(3):
            mem.append((FREE, 0, None, data + 12 * i + 4 * j, 4, fb(rnd.uniform(-30, 30))))
    STATES.append(({0: self_}, chunks, {'ret': ret, 'mem': mem}))
