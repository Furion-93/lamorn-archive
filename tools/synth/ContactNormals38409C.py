# Entry states for FlattestContact38409C (0x710038409C), hand-made: manifolds with 0 to 30 contacts (more
# than 20 make the small buffer spill into the heap first), normals on both sides of the contacts, parallel
# walkable ones (scaled copies of one direction, so they are all collected), steep ones, nearly parallel ones
# (cross product squared 0.025 / 0.034), and the second flag set on entry. operator new[] returns fixed heap blocks; the heap push and
# its grow run natively.
#   tools/synthsnap.py 0x710038409C tools/synth/ContactNormals38409C.py
#   tools/equiv.py 0x710038409C --real --no-step-in --native 0x7100385B2C,0x7101234708
import struct

A = 0x7700000000
NEWA = 0x71000227C0  # operator new[]
BODY = 0x4D2

DIR = (0.48, 0.6, -0.64)


def scaled(k):
    return tuple(c * k for c in DIR)


# (normals [(x, y, z), mine side?], second flag on entry)
SCEN = [
    ([(scaled(1.0 - 0.02 * i), i % 2 == 0) for i in range(21)], 0),
    ([(scaled(1.2 - 0.03 * i), i % 3 != 0) for i in range(25)], 0),
    ([(scaled(0.5 + 0.01 * i), True) for i in range(30)], 0),
    ([(scaled(1.0), True), ((0.0, 1.0, 0.0), False), ((0.6, -0.8, 0.0), True), (scaled(0.7), True),
      ((0.0, 0.3, 0.95), True)], 0),
    ([(scaled(0.9 - 0.01 * i), True) for i in range(22)] + [((0.8, 0.6, 0.0), True), (scaled(0.3), False)], 0),
    ([(scaled(1.0), True), (scaled(0.8), False)], 1),
    ([], 0),
    ([((0.1 * i, -0.9, 0.2), i % 2 == 1) for i in range(23)], 0),
    ([(scaled(1.0), True), ((0.48, 0.6, -0.4), True), (scaled(0.5), True)], 0),
    ([((0.3, 0.6, -0.64), False)], 0),
    ([(scaled(1.0), True), ((0.3, 0.6, -0.64), True)], 0),
]

STATES = []
for case, (normals, second) in enumerate(SCEN):
    base = A + case * 0x10000000
    body, man, contacts, points, outs, heap = (base, base + 0x100000, base + 0x200000, base + 0x300000,
                                              base + 0x400000, base + 0x500000)
    chunks = [(body, struct.pack('<II', 0x1111, BODY))]
    m = bytearray(0xBD8)
    struct.pack_into('<i', m, 0x48, len(normals))
    struct.pack_into('<Q', m, 0x968, contacts)
    struct.pack_into('<Q', m, 0xBD0, points)
    chunks.append((man, bytes(m)))
    c = bytearray(0x90 * max(1, len(normals)))
    for i, (n, mine) in enumerate(normals):
        for side in range(2):
            o = 0x90 * i + 0x48 * side
            own = (side == 0) == mine
            nn = n if own else (-n[0], -n[1], -n[2])
            struct.pack_into('<h', c, o + 4, (2 * i + side) % 64)
            struct.pack_into('<3f', c, o + 8, *nn)
            struct.pack_into('<I', c, o + 0x34, 0x7000 + i if own else BODY)
    chunks.append((contacts, bytes(c)))
    chunks.append((points, b''.join(struct.pack('<3f', 1.5 * k, -2.0 - k, 0.25 * k) for k in range(64))))
    chunks.append((outs, bytes(0x40) + struct.pack('<B', second)))
    chunks.append((heap, bytes(0x2000)))
    rets = [(NEWA, k, 0, heap + 0x400 * k) for k in range(4)]
    STATES.append(({0: 0x99, 1: body, 2: man, 3: outs, 4: outs + 0x10, 5: outs + 0x20, 6: outs + 0x40},
                   chunks, {'ret': rets}))
