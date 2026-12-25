# Entry states for LinkObjectsB1CF50 (0x7100B1CF50), hand-made: the other object's links hold the key or
# not, the distance along its axis lies inside or outside the curve's keys, the curve clamps, wraps or
# leaves the (stubbed) raw value, and each link vector is inline with room, inline and full (the cold
# move to the heap) or already on the heap. The sign bit of the first object's flags links both ways.
#   tools/synthsnap.py 0x7100B1CF50 tools/synth/LinkB1CF50.py
#   tools/equiv.py 0x7100B1CF50 --real --no-step-in
import struct

A = 0x7700000000
EVAL = 0x7100018C20


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def obj(base, flags, size, on_heap, key_at, pos, axis):
    o = bytearray(0x190)
    struct.pack_into('<i', o, 0x10, flags)
    struct.pack_into('<iB', o, 0x68, size, on_heap)
    inline = min(size, 6)
    struct.pack_into('<i', o, 0x70, 0 if on_heap else inline)
    for i in range(inline):
        k = 0x5150 + i if i != key_at else 0x4242
        struct.pack_into('<Iff', o, 0x74 + 12 * i, k, 0.25 * i, -1.5 * i)
    heap = base + 0x8000
    struct.pack_into('<iiQ', o, 0xC0, size if on_heap else 0, 16 if on_heap else 0, heap)
    struct.pack_into('<Q', o, 0xD0, heap if on_heap else base + 0x74)
    for i, row in enumerate(axis):          # 0x140, 0x150, 0x160: axis component, position
        struct.pack_into('<ff', o, 0x140 + 0x10 * i, *row)
    struct.pack_into('<fff', o, 0x180, *pos)
    hd = bytearray(16 * 12)
    for i in range(min(size, 16) if on_heap else 0):
        k = 0x6160 + i if i != key_at else 0x4242
        struct.pack_into('<Iff', hd, 12 * i, k, 0.5 * i, 2.5 * i)
    return [(base, bytes(o)), (heap, bytes(hd))]


STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, other, curve, keys = base, base + 0x100000, base + 0x200000, base + 0x300000
    flags = -0x7FFF0000 + case if case % 2 else 0x100 + case
    # self's vector: room, full inline, on the heap; other's likewise shifted
    s_size, s_heap = [(2, 0), (6, 0), (9, 1), (0, 0)][case % 4]
    o_size, o_heap = [(3, 0), (0, 0), (6, 0), (11, 1)][(case + 1) % 4]
    key_at = 1 if case == 0 else (4 if case == 10 else -1)   # the key is already linked
    pos = (3.0 + case, 7.25 - case, -2.0 + 0.5 * case)
    axis = [(0.5, 1.0), (-0.75, 2.5), (0.25, -4.0)]
    dot = 0.5 * (pos[0] - 1.0) - 0.75 * (pos[1] - 2.5) + 0.25 * (pos[2] + 4.0)
    dist = -dot if flags < 0 else abs(dot)
    lo, hi = (dist - 3.0, dist + 5.0)
    if case == 4:
        lo = dist + 1.0          # below the first key
    if case == 6:
        hi = dist - 2.0          # beyond the last key
    n = 3 + case % 3
    kd = bytearray(0x1C * n)
    for i in range(n):
        struct.pack_into('<ff', kd, 0x1C * i, lo + (hi - lo) * i / (n - 1), 10.0 * i)
    c = bytearray(0x30)
    struct.pack_into('<iiQff', c, 0x10, n, 0, keys, -1.0 - case, 4.0 + case)
    c[0x2A] = [0, 1, 2][case % 3]
    chunks = obj(self_, flags, s_size, s_heap, -1, pos, [(0, 0), (0, 0), (0, 0)])
    other_pos = (0.0, 9.0 + 3 * case, 0.0)
    chunks += obj(other, 0x200 + case, o_size, o_heap, key_at, other_pos, axis)
    chunks += [(curve, bytes(c)), (keys, bytes(kd))]
    raw = [(2.5, -0.5), (-30.0, 50.0), (17.0, -23.0), (6.5, 1.0)][case % 4]
    calls = {'ret': [(EVAL, 0, 32, fbits(raw[0])), (EVAL, 1, 32, fbits(raw[1]))]}
    STATES.append(({0: self_, 1: other, 2: curve, 3: 0x4242, 4: 0x9000 + 17 * case}, chunks, calls))
