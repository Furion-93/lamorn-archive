# Entry states for TurnLook4E7918 (fn_71004E7918), hand-made: object and target frames (random rotations,
# the target forward vertical, equal to the object's or opposite in some), the aligned flag, the angle
# blend flag with modes 0..3 (own angles or stored ones, yaw differences past half a turn), the stored
# angle, the roll speed zero or not, the reference direction zero or not. The math imports and callees are
# stubs with float results (acosf / asinf / sinf / cosf, the blend, RotationBetween1EE140), the angle
# readers write through x8, the frame buffers handed to the matrix builders are marked known.
#   tools/synthsnap.py 0x71004E7918 tools/synth/TurnLook4E7918.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x71004E7918 --real --no-step-in
import math
import os
import random
import struct

A = 0x7700000000
BLEND, BETWEEN, ANGLES, FROM, LOOK = 0x71004E7684, 0x71001EE140, 0x71001F3140, 0x71001F3570, 0x710012CDEC
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x4E7918)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]


def rot(a, b, c):
    ca, sa, cb, sb, cc, sc = math.cos(a), math.sin(a), math.cos(b), math.sin(b), math.cos(c), math.sin(c)
    return [[ca * cb, ca * sb * sc - sa * cc, ca * sb * cc + sa * sc],
            [sa * cb, sa * sb * sc + ca * cc, sa * sb * cc - ca * sc],
            [-sb, cb * sc, cb * cc]]


def mtx(r, p):
    out = []
    for i in range(3):
        out += r[i] + [p[i]]
    return out


for case in range(192):
    base = A + case * 0x1000000
    self_, misc, obj, tgt, out = base, base + 0x100000, base + 0x200000, base + 0x300000, base + 0x400000
    chunks, ret, stack = [], [], []
    ro = rot(rng.uniform(-3, 3), rng.uniform(-1, 1), rng.uniform(-1, 1))
    pos = [rng.uniform(-30, 30) for _ in range(3)]
    chunks.append((obj, bytes(0x48) + f(*mtx(ro, pos))))
    kind = rng.choice(['rand'] * 6 + ['vertical', 'same', 'opposite'])
    if kind == 'vertical':
        rt = [[1, 0, 0], [0, 0, rng.choice([1, -1])], [0, -1, 0]]
    elif kind == 'same':
        rt = ro
    elif kind == 'opposite':
        rt = [[-x for x in row] for row in ro]
    else:
        rt = rot(rng.uniform(-3, 3), rng.uniform(-1, 1), rng.uniform(-1, 1))
    chunks.append((tgt, f(*mtx(rt, [rng.uniform(-30, 30) for _ in range(3)]))))
    sb = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x350 // 4)]))
    sb[0x344] = 1 if rng.random() < 0.15 else 0
    sb[0xC8] = 1 if rng.random() < 0.3 else 0
    struct.pack_into('<f', sb, 0x160, rng.choice([0.0, 0.0, 1.0, 2.5, 1e-7]))
    if rng.random() < 0.2:
        struct.pack_into('<fff', sb, 0x168, 0.0, 0.0, 0.0)
    chunks.append((self_, bytes(sb)))
    chunks.append((out, bytes(0x30)))
    ret.append((BLEND, 0, 32, fb(rng.choice([0.0, 0.3, 0.7, 1.0]))))
    w = rng.uniform(-1, 1)
    ax = [rng.uniform(-1, 1) for _ in range(3)]
    if rng.random() < 0.1:
        ax = [0.0, 0.0, 0.0]
    for i, v in enumerate([w] + ax):
        ret.append((BETWEEN, 0, 32 + i, fb(v)))
    for n in range(6):
        ret.append(('acosf', n, 32, fb(rng.uniform(0, math.pi))))
    ret.append(('asinf', 0, 32, fb(rng.uniform(-1.6, 1.6))))
    ret.append(('sinf', 0, 32, fb(rng.uniform(-1, 1))))
    ret.append(('cosf', 0, 32, fb(rng.uniform(-1, 1))))
    for n in range(3):
        for k in range(3):
            stack.append((ANGLES, n, 8, 4 * k, 4, fb(rng.uniform(-4, 7))))
    stack += [(BETWEEN, 0, 0, 0, 0, 0), (BETWEEN, 0, 1, 0, 0, 0), (FROM, 0, 0, 0, 0, 0), (FROM, 0, 1, 0, 0, 0), (LOOK, 0, 0, 0, 0, 0), (LOOK, 0, 1, 0, 0, 0),
              (LOOK, 0, 2, 0, 0, 0)]
    regs = {0: self_, 1: obj, 2: tgt, 3: rng.randrange(4), 8: out}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
