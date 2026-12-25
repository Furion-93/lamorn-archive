# Entry states for PointMotion19C3D0 (0x710019C3D0), hand-made: x0 a body table (+0x10, 0x800 slots), x1 an object
# (pose: position +0x18, origin +0x110; body handle +0x128, shape +0x158 whose kind (vcall +0x20) is 4 or not,
# contact parameters +0x188). The body under the handle (or another one, or none) has a pose at +0xDD8 with current /
# previous positions and rotations that are equal, a little apart (the double precision axis-angle path) or far
# apart (the quaternion path). The contact query (Fn_710078F0F0) succeeds or not and leaves 0-3 contact points; acos
# and the axis-angle matrices (Init19C9F8, into x8) give fixed values.
#   tools/synthsnap.py 0x710019C3D0 tools/synth/PointMotion19C3D0.py
#   tools/equiv.py 0x710019C3D0 --real --no-step-in --no-build --native 0x710019CB74,0x7100277CE4,0x710078F038
import math
import random
import struct

COLLIDE, KINDFN, AXIS = 0x710078F0F0, 0x7100F6CF14, 0x710019C9F8   # KINDFN: a big function as the shape's vcall
STATES = []
rnd = random.Random(0x19C3D0)


def quat(axis_angle):
    x, y, z = axis_angle
    a = math.sqrt(x * x + y * y + z * z)
    if a == 0:
        return (1.0, 0.0, 0.0, 0.0)
    s = math.sin(a / 2) / a
    return (math.cos(a / 2), x * s, y * s, z * s)


for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    table, obj, body, shape, vt, pts, oshape = (base + j * 0x100000 for j in range(7))
    h = 0x10000 + k * 0x101
    chunks = [(vt, struct.pack('<8Q', *([KINDFN] * 8))), (shape, struct.pack('<Q', vt)),
              (oshape, struct.pack('<Q', vt))]
    which = k % 8
    dbits = lambda v: struct.unpack('<Q', struct.pack('<d', v))[0]
    o = bytearray(0x190)
    struct.pack_into('<3d', o, 0x18, *(rnd.uniform(-50, 50) for _ in range(3)))
    struct.pack_into('<3d', o, 0x110, *(rnd.uniform(-5, 5) for _ in range(3)))
    struct.pack_into('<I', o, 0x128, 0xFFFFFFFF if which == 7 else h)
    struct.pack_into('<Q', o, 0x158, shape)
    struct.pack_into('<Q', o, 0x188, base + 0x700000)
    chunks.append((obj, bytes(o)))
    b = bytearray(0xF38)
    struct.pack_into('<I', b, 0, h if which != 6 else h + 1)
    p = 0xDD8
    org = [rnd.uniform(-5, 5) for _ in range(3)]
    cur = [rnd.uniform(-50, 50) for _ in range(3)]
    prev = [c + rnd.uniform(-1, 1) for c in cur]
    r0 = [rnd.uniform(-2, 2) for _ in range(3)]
    mode = k % 3          # 0: equal rotations, 1: a little apart, 2: far apart
    if mode == 0:
        r1 = r0
    elif mode == 1:
        r1 = [c + rnd.uniform(-1e-4, 1e-4) for c in r0]
    else:
        r1 = [c + rnd.uniform(-1, 1) for c in r0]
    qp, qc = quat(r0), quat(r1)
    if mode == 0:
        qc = qp
    struct.pack_into('<3d', b, p + 0x18, *cur)
    struct.pack_into('<4f', b, p + 0x30, *qc)
    struct.pack_into('<3d', b, p + 0x40, *prev)
    struct.pack_into('<4f', b, p + 0x58, *qp)
    struct.pack_into('<3d', b, p + 0x110, *org)
    struct.pack_into('<Q', b, 0xF30, oshape)
    chunks.append((body, bytes(b)))
    if which != 5:
        chunks.append((table + 0x10 + (h & 0x7FF) * 8, struct.pack('<Q', body)))
    else:
        chunks.append((table + 0x10 + (h & 0x7FF) * 8, struct.pack('<Q', 0)))
    n = rnd.choice((0, 1, 2, 3))
    chunks.append((pts, b''.join(struct.pack('<3f', *(rnd.uniform(-60, 60) for _ in range(3))) for _ in range(max(n, 1)))))
    stack = [(COLLIDE, 0, 5, 0x970, 4, n), (COLLIDE, 0, 5, 0xBD0, 8, pts)]
    # the two axis-angle matrices (Init19C9F8, stubbed): nine doubles into the result (x8)
    for occ in range(2):
        for j in range(9):
            stack.append((AXIS, occ, 8, 8 * j, 8, dbits(rnd.uniform(-1, 1))))
    kind = 4 if k % 2 else rnd.choice((1, 3))
    ret = [(KINDFN, 0, 0, kind), (COLLIDE, 0, 0, 0 if k % 7 == 3 else 1),
           ('acos', 0, 32, dbits(rnd.uniform(0.1, 3.0))), ('acos', 1, 32, dbits(rnd.uniform(0.1, 3.0)))]
    STATES.append(({0: table, 1: obj}, chunks, {'stack': stack, 'ret': ret}))
