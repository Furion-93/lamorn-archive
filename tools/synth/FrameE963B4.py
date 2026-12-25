# Entry states for FrameE963B4 (0x7100E963B4), hand-made: camera matrices (random rotation-like rows,
# position), the two settings flags, aspect / field of view / tangent from stubs, the anim lookups of
# kinds 3 (or 4 and 5) and 2, 1 present or not, the closest points and range ends (stubs, float results)
# near the camera so that the shifts go either way or not at all. MultiplyTransposed runs natively.
#   tools/synthsnap.py 0x7100E963B4 tools/synth/FrameE963B4.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100E963B4 --real --no-step-in --native 0x7100598838
import math
import os
import random
import struct

A = 0x7700000000
ASPECT, KEY, PHASE, SCALE, TAN = 0x710027EF54, 0x71005DD790, 0x710022F684, 0x710069F3D0, 0x7100587930
FIND, CLOSEST, POINT = 0x7100432B38, 0x71011EFEE0, 0x710041B0F0
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xE963B4)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(160):
    base = A + case * 0x1000000
    self_, misc, world, ctx, cam = base, base + 0x100000, base + 0x200000, base + 0x300000, base + 0x400000
    chunks, ret = [], []
    sett = misc
    chunks.append((sett, bytes(0xC) + bytes([rng.choice([0, 1, 1]), rng.choice([0, 1, 1])]) + bytes(2)))
    chunks.append((self_, bytes(0x10) + q(sett)))
    a, b = rng.uniform(-math.pi, math.pi), rng.uniform(-0.5, 0.5)
    ca, sa, cb, sb_ = math.cos(a), math.sin(a), math.cos(b), math.sin(b)
    rows = [[ca, -sa * cb, sa * sb_], [sa, ca * cb, -ca * sb_], [0.0, sb_, cb]]
    pos = [rng.uniform(-20, 20) for _ in range(3)]
    mb = []
    for r in range(3):
        mb += rows[r] + [pos[r]]
    chunks.append((cam, bytes(0x48) + f(*mb)))
    chunks.append((world + 0x6F0298, q(misc + 0x100)))
    ret.append((ASPECT, 0, 32, fb(rng.choice([1.777, 1.333, 2.0]))))
    ret.append((KEY, 0, 0, misc + 0x200))
    ret.append((PHASE, 0, 32, fb(rng.uniform(0.6, 1.4))))
    ret.append((SCALE, 0, 32, fb(rng.uniform(0.6, 1.4))))
    ret.append((TAN, 0, 32, fb(rng.uniform(0.3, 1.2))))
    for k in range(4):
        an = misc + 0x1000 + 0x400 * k
        chunks.append((an, bytes(0x168) + f(rng.uniform(0.5, 10))))
        ret.append((FIND, k, 0, an if rng.random() < 0.75 else 0))
    for k in range(6):
        pt = [pos[i] + rng.uniform(-15, 15) for i in range(3)]
        for i in range(3):
            ret.append((CLOSEST, k, 32 + i, fb(pt[i])))
    for k in range(4):
        pt = [pos[i] + rng.uniform(-15, 15) for i in range(3)]
        for i in range(3):
            ret.append((POINT, k, 32 + i, fb(pt[i])))
    regs = {0: self_, 1: world, 2: ctx, 3: cam}
    if not ONLY or case in ONLY:
        stack = [(SCALE, 0, 0, 0, 0, 0)] + [(CLOSEST, k, r, 0, 0, 0) for k in range(6) for r in (1, 2)]
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
