# Entry states for SnapPathToSegments5193B0 (0x71005193B0), hand-made: paths of 2-8 points (dirty
# flags, segment links, local points in frames of an item list or in none: id ~0 or not in the list)
# and six segments (crossing, short, parallel to a path line, with a non-finite end, ends in frames).
# The items' frames are rotations about y with a translation; only their matrix and id are given.
# Every sixth state keeps to exact numbers (identity frame, or a translation), so the parallel and
# end cases are met and their results stored.
#   tools/synthsnap.py 0x71005193B0 tools/synth/SnapPathToSegments5193B0.py
#   tools/equiv.py 0x71005193B0 --real --no-step-in --native 0x71002BAD3C
import math
import random
import struct

A = 0x7700000000
FRAME = 0x235F0


def point(lst, pid, local, seg=-1, dirty=0):
    b = bytearray(0x58)
    struct.pack_into('<QI3f', b, 0, lst, pid, *local)
    for k in range(0x18, 0x58, 4):
        struct.pack_into('<I', b, k, 0x0BAD0000 + k)
    struct.pack_into('<i', b, 0x38, seg)
    b[0x50] = dirty
    return bytes(b)


STATES = []
for case in range(36):
    rnd = random.Random(case * 13 + 1)
    base = A + case * 0x10000000
    self_, path, lst, items, ptrs = base, base + 0x100000, base + 0x200000, base + 0x1000000, base + 0x300000
    chunks = []
    ids = [100, 101, 102]
    ip = []
    for k, pid in enumerate(ids):
        it = items + k * 0x100000
        ang = rnd.uniform(-3, 3) if case % 6 != 5 else 0.0
        c, s = math.cos(ang), math.sin(ang)
        tx, ty, tz = rnd.uniform(-20, 20), rnd.uniform(-5, 5), rnd.uniform(-20, 20)
        if case % 6 == 5:
            tx, ty, tz = (0.0, 0.0, 0.0) if k == 0 else (1.0, 2.0, 4.0)
        m = [c, 0, s, tx, 0, 1, 0, ty, -s, 0, c, tz]
        chunks.append((it + FRAME, struct.pack('<12fII', *m, 0x77, pid)))
        ip.append(it)
    nl = [3, 1, 2, 0][case % 4] if case % 6 != 5 else 3
    chunks.append((ptrs, struct.pack('<3Q', *ip)))
    chunks.append((lst, struct.pack('<iiQ', nl, 0, ptrs)))
    simple = case % 6 == 5          # everything in world space: exact parallel and on-line cases

    def pid():
        if simple:
            return rnd.choice([0xFFFFFFFF, 100])
        return rnd.choice([100, 101, 102, 0xFFFFFFFF, 999])

    def v():
        return (rnd.uniform(-10, 10), rnd.uniform(-3, 3), rnd.uniform(-10, 10))

    n = [2, 3, 4, 5, 6, 8][case % 6]
    pts = [v() for _ in range(n)]
    if simple:
        pts = [(float(i * 2), float(i), 0.0) for i in range(n)]
    segs = []
    for k in range(6):
        s0, s1 = v(), v()
        if k == 1:
            s1 = s0
        if k == 2:
            s1 = (s0[0] + 1e-15, s0[1], s0[2])
        if k == 3:
            s1 = (float('inf'), s1[1], s1[2])
        if simple and k == 4:
            s0, s1 = (0.0, 5.0, 3.0), (6.0, 9.0, 3.0)         # parallel to the path line z = 0
        if simple and k == 5:
            s0, s1 = (3.0, 1.0, -4.0), (3.0, 7.0, 4.0)        # crosses it at x = 3
        if simple and k == 0:
            s0, s1 = (5.0, 0.0, -1.0), (5.0, 2.0, 1.0)
        segs.append((s0, s1))
    sb = bytearray(8)
    for s0, s1 in segs:
        sb += point(lst, pid(), s0) + point(lst, pid(), s1) + bytes(8)
    chunks.append((self_, bytes(sb)))
    pb = bytearray(8)
    struct.pack_into('<i', pb, 0, n if case != 7 else 1)
    for i in range(n):
        dirty = 1 if 0 < i < n - 1 and rnd.random() < 0.7 else 0
        if simple:
            dirty = 1 if 0 < i < n - 1 else 0
        seg = rnd.choice([-1, 0, 1, 2, 3, 4, 5, 5, 4, 0])
        if simple:
            seg = [0, 4, 5, 1, 2, 3][i % 6]
        pb += point(lst, 100 if simple else pid(), pts[i], seg, dirty)
    if case % 9 == 4:
        pb[8 + 0x58 * (n - 1) + 0x50] = 1      # the last clean point is missing
    chunks.append((path, bytes(pb)))
    STATES.append(({0: self_, 1: path}, chunks))
