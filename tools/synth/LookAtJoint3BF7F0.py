# Entry states for LookAtJoint3BF7F0 (0x71003BF7F0): an owner whose model holds a node (relative offsets
# +0x16, +0x28, +0x2C) with a scaled matrix and, or not, a local transform, and a point table for the target
# handle; a joint record after its parent (rotations and matrices random rigid transforms); parameters with
# two frame rotations, weight 1 or not, and the near / far / cone / rate / yaw / pitch checks on or off with
# limits that pass or fail, the self's hysteresis flags either way. InvertMatrix34 and the nlerp run as code,
# Fn_71003C0878 is a stub, acosf returns a value.
#   tools/synthsnap.py 0x71003BF7F0 tools/synth/LookAtJoint3BF7F0.py
#   tools/equiv.py 0x71003BF7F0 --real --no-step-in --native 0x71000BFA54,0x710088304C
import math
import random
import struct

A = 0x7700000000
UPDATE = 0x71003C0878
STATES = []
rng = random.Random(0x3BF7F0)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def quat():
    q = [rng.gauss(0, 1) for _ in range(4)]
    n = math.sqrt(sum(x * x for x in q))
    return [x / n for x in q]


def matrix(q=None, t=None, s=(1, 1, 1)):
    w, x, y, z = q or quat()
    r = [[1 - 2 * (y * y + z * z), 2 * (x * y - w * z), 2 * (x * z + w * y)],
         [2 * (x * y + w * z), 1 - 2 * (x * x + z * z), 2 * (y * z - w * x)],
         [2 * (x * z - w * y), 2 * (y * z + w * x), 1 - 2 * (x * x + y * y)]]
    t = t or [rng.uniform(-5, 5) for _ in range(3)]
    return sum(([r[i][0] * s[0], r[i][1] * s[1], r[i][2] * s[2], t[i]] for i in range(3)), [])


for case in range(120):
    base = A + case * 0x1000000
    self_, owner, model, mtx, tab, pts, joints, defs, params = (base + 0x10000 * k for k in range(1, 10))
    chunks, ret, stack = [], [], []
    # the model: node at +0x100, info at node+0x80, local transform at node+0x200
    mb = bytearray(0x400)
    struct.pack_into('<H', mb, 0x16, 0x100)
    node = 0x100
    struct.pack_into('<h', mb, node + 0x28, 0x80)
    mb[node + 0x25] = int(rng.random() < 0.6)
    struct.pack_into('<Q', mb, node + 0x80 + 0x10, mtx)
    struct.pack_into('<h', mb, node + 0x80 + 0x2C, 0x200)
    lq = quat()
    struct.pack_into('<4f3f3f', mb, node + 0x200, *lq, *[rng.uniform(0.5, 2) for _ in range(3)],
                     *[rng.uniform(-2, 2) for _ in range(3)])
    tsel, idx, elem = 1, 2, 3
    struct.pack_into('<Q', mb, node + 0x30 + 8 * tsel, tab)
    chunks.append((model, bytes(mb)))
    chunks.append((mtx, struct.pack('<12f3f', *matrix(), *[rng.uniform(0.5, 2) for _ in range(3)])))
    chunks.append((tab, struct.pack('<4Q', 0, 0, pts, 0)))
    chunks.append((pts + 4 + 4 * elem, struct.pack('<3f', *[rng.uniform(-20, 20) for _ in range(3)])))
    chunks.append((owner, bytes(0x40) + struct.pack('<Q', model)))
    h = (tsel << 21) | (7 << 16) | (elem << 6) | idx
    # joints: the parent (record 0) and the joint (record 1)
    jb = bytearray(0x68 * 2)
    for k in range(2):
        o = 0x68 * k
        struct.pack_into('<Q', jb, o, defs)
        struct.pack_into('<12f', jb, o + 8, *matrix())
        struct.pack_into('<4f', jb, o + 0x38, *quat())
        struct.pack_into('<3f', jb, o + 0x54, *[rng.uniform(-1, 1) for _ in range(3)])
    chunks.append((joints, bytes(jb)))
    chunks.append((defs, bytes(0x18) + struct.pack('<hh', 1, 0)))
    # parameters
    pb = bytearray(0x78)
    struct.pack_into('<I', pb, 0x14, h)
    struct.pack_into('<4f', pb, 0x18, *(quat() if rng.random() < 0.7 else [1, 0, 0, 0]))
    struct.pack_into('<4f', pb, 0x28, *(quat() if rng.random() < 0.7 else [1, 0, 0, 0]))
    struct.pack_into('<f', pb, 0x38, rng.choice([1.0, 1.0, 0.5, 0.25]))
    for off in (0x3C, 0x3D, 0x3E, 0x40, 0x41, 0x42):
        pb[off] = int(rng.random() < 0.4)
    struct.pack_into('<2f', pb, 0x44, *sorted([rng.uniform(0, 30), rng.uniform(0, 30)]))
    struct.pack_into('<2f', pb, 0x4C, *sorted([rng.uniform(5, 60), rng.uniform(5, 60)]))
    struct.pack_into('<2f', pb, 0x54, rng.uniform(0, 1), rng.uniform(0, 1))
    struct.pack_into('<2f', pb, 0x60, rng.uniform(-0.6, 0), rng.uniform(0, 0.6))
    struct.pack_into('<2f', pb, 0x68, rng.uniform(-0.6, 0), rng.uniform(0, 0.6))
    struct.pack_into('<f', pb, 0x70, rng.uniform(10, 400))
    chunks.append((params, bytes(pb)))
    sb = bytearray(0x48)
    struct.pack_into('<QQ', sb, 8, params, joints + 0x68)
    d = quat()[1:]
    n = math.sqrt(sum(x * x for x in d))
    struct.pack_into('<3f', sb, 0x18, *[x / n for x in d])
    for off in range(0x40, 0x45):
        sb[off] = int(rng.random() < 0.5)
    chunks.append((self_, bytes(sb)))
    ret.append(('acosf', 0, 32, fb(rng.uniform(0, 3))))
    stack += [(UPDATE, i, r, 0, 0, 0) for i in range(2) for r in range(9)]
    STATES.append(({0: self_, 1: owner}, chunks, {'ret': ret, 'stack': stack},
                   {0: fb(rng.choice([0.016, 0.1, 1.0]))}))
