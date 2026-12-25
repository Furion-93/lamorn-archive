# Entry states for ProbeFanE9551C (0x7100E9551C), hand-made: FindKind7AA90231 (stubbed) finds the target or
# not, its position (vtable +0x90, a stub) comes back in s0-s2; counts, spacings and phases give 1..4 casts
# with steps of 1..3, entries valid or not, the source point above or below its matrix position, the reach
# from the distance or the minimum; Fn_71002E2680 (stubbed) writes hit distances above and below 0, and the
# world's collision table may be missing (Fn_710017316C, stubbed, fills it in). Fn_7100E95850 is stubbed.
#   tools/synthsnap.py 0x7100E9551C tools/synth/ProbeFanE9551C.py
#   tools/equiv.py 0x7100E9551C --real --no-step-in --native 0x7100482E10,0x710092DBB0,0x71007E0684,
#     0x710052F448,0x71001230FC,0x71003B45D0
import struct

from synthsnap import fbits

A = 0x7700000000
FIND = 0x71004AE288
POS_FN = 0x710034F2A0  # a big function as GetPosition (vtable +0x90): a stub
CAST = 0x71002E2680
CREATE = 0x710017316C
STATES = []

# (found, count, spacing, phase, min, extra, point dy, valid mask, hit ts, collision missing)
CASES = [
    (1, 4, 1.0, 0, 2.0, 0.5, 3.0, 0b0000, [1.5, -1.0, 0.0, 2.5], 0),
    (1, 6, 2.0, 1, 1.0, 0.25, -2.0, 0b1010, [0.75, 3.0, -0.5], 0),
    (1, 5, 1.5, 2, 9.0, 1.0, 0.5, 0b11111, [4.0, 0.0], 1),
    (1, 3, 3.0, 0, 0.5, 0.0, 1.0, 0b001, [-2.0], 0),
    (1, 4, 4.0, 3, 1.0, 0.5, -0.25, 0b1000, [0.5], 0),
    (1, 4, 1.0, 4, 1.0, 0.5, 1.0, 0, [], 0),
    (0, 4, 1.0, 0, 1.0, 0.5, 1.0, 0, [], 0),
    (1, 8, 3.5, 1, 3.0, 2.0, 5.0, 0b01010101, [2.0, 6.5, 1.0], 1),
    (1, 2, 0.5, 1, 0.1, 0.1, -4.0, 0b10, [3.25], 0),
    (1, 7, 2.5, 6, 0.2, 0.3, 0.0, 0, [1.25], 0),
]
for case, (found, count, spacing, phase, mn, extra, dy, valid, ts, missing) in enumerate(CASES):
    base = A + case * 0x1000000
    self, world, params, entries, points, src, tgt, vt, coll = (
        base, base + 0x100000, base + 0x1000, base + 0x2000, base + 0x3000, base + 0x4000, base + 0x5000,
        base + 0x6000, base + 0x7000)
    s = bytearray(0x60)
    struct.pack_into('<Qi', s, 0x10, params, count)
    struct.pack_into('<Q', s, 0x20, entries)
    struct.pack_into('<QiB', s, 0x40, points, phase, case & 1)
    struct.pack_into('<I', s, 0x50, 0x1234 + case)
    p = bytearray(0x20)
    struct.pack_into('<ff', p, 8, mn, spacing)
    struct.pack_into('<f', p, 0x14, extra)
    e = bytearray(0x68 * count)
    for i in range(count):
        for k in range(0, 0x64, 4):
            struct.pack_into('<I', e, 0x68 * i + k, 0x40000000 + 0x10 * i + k)
        e[0x68 * i + 0x64] = (valid >> i) & 1
    pts = bytearray(8 * count)
    for i in range(count):
        struct.pack_into('<ff', pts, 8 * i, -7.0 - i, 7.0 + i)
    sr = bytearray(0x80)
    struct.pack_into('<I', sr, 0, 0x20000 + case)
    struct.pack_into('<3f', sr, 0x28, 1.0 + case, 2.0 + dy, -3.0 + 0.5 * case)
    for r in range(3):
        row = [1.0 if r == c else 0.0 for c in range(3)] + [(0.5 - 0.25 * case, 2.0, -1.0)[r]]
        struct.pack_into('<4f', sr, 0x48 + 0x10 * r, *row)
    chunks = [(self, bytes(s)), (params, bytes(p)), (entries, bytes(e)), (points, bytes(pts)), (src, bytes(sr)),
              (tgt, struct.pack('<Q', vt)), (vt, struct.pack('<20Q', *([POS_FN] * 20))),
              (world + 0x6F02B8, struct.pack('<Q', 0 if missing else coll)), (coll, bytes(0x40))]
    rets = [(FIND, 0, 0, tgt if found else 0)]
    rets += [(POS_FN, 0, 32, fbits(3.0 + case)), (POS_FN, 0, 33, fbits(-1.5)), (POS_FN, 0, 34, fbits(0.25 * case))]
    stack = []
    for n, t in enumerate(ts):
        stack.append((CAST, n, 3, 0xC, 4, fbits(t)))
        stack.append((CAST, n, 3, 0x0, 4, 1 if t > 0 else 0))
    mem = [(CREATE, 0, None, world + 0x6F02B8, 8, coll)] if missing else []
    STATES.append(({0: self, 1: world, 2: 0x5555, 3: src}, chunks, {'ret': rets, 'stack': stack, 'mem': mem}))
