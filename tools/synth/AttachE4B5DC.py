# Entry states for AttachE4B5DC (0x7100E4B5DC), hand-made: a world with four bodies (shape -> owner info ->
# owner body index) and a point table; the joint pinned or not, with a given inverse matrix or none (then
# InvertMatrix34 of the owner's world matrix), and the next constraint missing, failing or succeeding.
#   tools/synthsnap.py 0x7100E4B5DC tools/synth/AttachE4B5DC.py
#   tools/equiv.py 0x7100E4B5DC --real
import math
import struct

A = 0x7700000000
APPLY = 0x71001D9918   # a big function with four pointer parameters as vcall target: stubbed


def matrix(k):
    a = 0.3 + 0.4 * k
    c, s = math.cos(a), math.sin(a)
    sc = 1.0 + 0.25 * k
    return [c * sc, -s * sc, 0.0, 1.5 + k, s * sc, c * sc, 0.0, -2.0 * k, 0.0, 0.0, sc, 0.75 * k + 0.5]


STATES = []
CASES = [  # body, owner, point, pin, inv given, next (None / ret)
    (1, 3, 2, True, False, None),
    (2, 0, 5, True, True, 1),
    (0, 2, 1, False, False, 0),
    (3, 1, 4, True, False, 0),
    (1, 2, 0, False, True, None),
]
for case, (bi, owner, pi, pin, inv_given, nxt) in enumerate(CASES):
    base = A + case * 0x10000000
    world, bodies, points, joint, inv, shape, oinfo, cons, vt, ctx = (base + k * 0x100000 for k in range(10))
    w = bytearray(0x480)
    struct.pack_into('<Q', w, 0x20, bodies)
    struct.pack_into('<Q', w, 0x478, points)
    b = bytearray(0x88 * 4)
    for k in range(4):
        o = 0x88 * k
        struct.pack_into('<Q', b, o, shape + 0x100 * k)
        struct.pack_into('<12f', b, o + 8, *matrix(k))
        struct.pack_into('<10f', b, o + 0x38, *[100.0 + 10 * k + j for j in range(10)])
        struct.pack_into('<10f', b, o + 0x60, *[-50.0 - 10 * k - j * 0.5 for j in range(10)])
    chunks = [(world, bytes(w)), (bodies, bytes(b)),
              (points, struct.pack('<18f', *[0.5 * j - 3.0 + case for j in range(18)])),
              (joint, struct.pack('<8xiiB7xQ', bi, pi, 1 if pin else 0, cons if nxt is not None else 0)),
              (inv, struct.pack('<12f', *matrix(7))), (cons, struct.pack('<Q', vt)),
              (vt, struct.pack('<3Q', APPLY, APPLY, APPLY))]
    for k in range(4):
        chunks.append((shape + 0x100 * k, struct.pack('<16xQ', oinfo + 0x100 * k)))
        chunks.append((oinfo + 0x100 * k, struct.pack('<8xi', owner if k == bi else (k + 1) % 4)))
    ret = [] if nxt is None else [(APPLY, 0, 0, 0x200 | nxt)]
    STATES.append(({0: joint, 1: ctx, 2: world, 3: inv if inv_given else 0}, chunks, {'ret': ret}))
