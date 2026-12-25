# Entry states for Fn_71003B68B0, hand-made: every float input is a sensible value instead of a random bit
# pattern, so the rotation and length tests take both ways. self +0x38 and x1 point to rigid transforms
# (rotation from a random or identity quaternion, translation), x2 is a quaternion (identity in either order,
# the transform's in either order or slightly off, or random), x3 a vector (sometimes zero), x4 a vector, a scale (+0xC) and an out flag
# (+0x10), x5 a parameter block (vectors +0x00 / +0x18 / +0x24, scale +0x0C, out flag +0x10, switches +0x30 /
# +0x38; the two directions sometimes equal or opposite unit vectors), x6 bits 32..39 a switch.
# DecomposeTransform, RotationBetween and RotateTowardLimited run natively.
#   tools/synthsnap.py 0x71003B68B0 tools/synth/Orient3B68B0.py
#   tools/equiv.py 0x71003B68B0 --real --no-step-in --no-build \
#       --native 0x7100088CF0,0x71001B8A40,0x71001EDDCC
import math
import random
import struct

STATES = []
rnd = random.Random(0x3B68B0)


S2 = math.sqrt(0.5)
# quarter and half turns about one axis: their decomposition comes back exact, so equal-quaternion tests hit
SIMPLE = [(S2, 0.0, 0.0, S2), (0.0, S2, 0.0, S2), (0.0, 0.0, S2, S2), (0.0, 1.0, 0.0, 0.0), (0.5, 0.5, 0.5, 0.5)]


def quat():
    k = rnd.randrange(6)
    if k == 0:
        return (0.0, 0.0, 0.0, 1.0)
    if k == 1:
        return (1.0, 0.0, 0.0, 0.0)
    if k in (2, 3):
        return rnd.choice(SIMPLE)
    v = [rnd.gauss(0, 1) for _ in range(4)]
    n = math.sqrt(sum(x * x for x in v))
    return tuple(x / n for x in v)


def matrix(q):
    x, y, z, w = q
    r = [[1 - 2 * (y * y + z * z), 2 * (x * y - w * z), 2 * (x * z + w * y)],
         [2 * (x * y + w * z), 1 - 2 * (x * x + z * z), 2 * (y * z - w * x)],
         [2 * (x * z - w * y), 2 * (y * z + w * x), 1 - 2 * (x * x + y * y)]]
    return struct.pack('<12f', *(v for i in range(3) for v in (r[i] + [rnd.uniform(-10, 10)])))


def vec(zero=0.2):
    if rnd.random() < zero:
        return (0.0, 0.0, 0.0)
    return tuple(rnd.uniform(-3, 3) for _ in range(3))


for k in range(200):
    base = 0x7700000000 + k * 0x1000000
    self_, m0, m1, q, v3, p4, p5, flags = (base + j * 0x100000 for j in range(8))
    qa = quat()
    near = tuple(x + rnd.uniform(-2e-4, 2e-4) for x in qa)
    qb = rnd.choice((qa, qa, near, near, (qa[3], qa[0], qa[1], qa[2]), (0.0, 0.0, 0.0, 1.0), (1.0, 0.0, 0.0, 0.0), quat()))
    chunks = [(self_ + 0x38, struct.pack('<Q', m0)), (m0, matrix(quat())), (m1, matrix(qa)),
              (q, struct.pack('<4f', *qb)), (v3, struct.pack('<3f', *vec())),
              (p4, struct.pack('<4fQ', *vec(), rnd.uniform(0, 4), rnd.choice((0, flags)))),
              (flags, b'\0' * 16)]
    b = bytearray(0x40)
    struct.pack_into('<3ff', b, 0, *vec(), rnd.uniform(0, 4))
    struct.pack_into('<Q', b, 0x10, rnd.choice((0, flags + 8)))
    u = vec(0.1)
    if rnd.random() < 0.5:
        n = math.sqrt(sum(x * x for x in u)) or 1.0
        u = tuple(x / n for x in u)
    w = rnd.choice((u, tuple(-x for x in u), vec(0.1)))
    struct.pack_into('<3f3f', b, 0x18, *u, *w)
    b[0x30] = rnd.choice((0, 1))
    b[0x38] = rnd.choice((0, 1))
    chunks.append((p5, bytes(b)))
    a6 = (rnd.choice((0, 1)) << 32) | rnd.getrandbits(32)
    regs = {0: self_, 1: m1, 2: q, 3: v3, 4: p4, 5: p5, 6: a6, 8: base + 0xA00000}
    STATES.append((regs, chunks))
