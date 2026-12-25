# Entry states for RoughPath12C0638 (0x71012C0638), hand-made: generated points are never far enough apart for
# the step loop. The path has 2..4 points (the first unlinked, first and last the same id); the stubbed
# LocalPoint2BAD3C::WorldPoint returns positions (s0..s2) in call order: the last point, then per leg the
# leg start (pushed), the start again and the end, legs 3..9 long. The config gives steps of 1..2.5, the
# body's margin and filter come from stubbed casts, the collision query (x3) and cast (hit +0xC / +0x10 at
# x4) say whether and where the steps hit. The point list is built natively (push, reserve, the random
# numbers, the segment and vector math), so its contents are compared in the generated heap memory:
#   tools/synthsnap.py 0x71012C0638 tools/synth/RoughPath12C0638.py
#   tools/equiv.py 0x71012C0638 --real --no-step-in --max-insns 200000 --max-calls 2000 --native <NATIVE>
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000
WORLD_POINT = 0x71002BAD3C
RNG_OWNER = 0x71012C0FD4
PLACED = 0x71007C0A80
CAST_BODY = 0x71007C0AA8
RESOLVE = 0x7100172AB0
FILTER = 0x710058CB20
QUERY = 0x7100B92B40
CAST = 0x7100122E90
NATIVE = '0x710091B144,0x71005D1974,0x710069F8F8,0x710069FA00,0x71001E1950,0x71003B45D0,0x710034ACF4,0x7100482E10'


def f(v):
    return struct.pack('<f', v)


def state(case, rnd):
    (self_, cfg, world, path, out, rown, rng, placed, xform, body, owner, margin, flt, coll) = [
        BASE + k * 0x1000000 for k in range(14)]
    chunks = []
    n = 2 + case % 3
    pts = [(rnd.uniform(-20, 20), rnd.uniform(-2, 2), rnd.uniform(-20, 20))]
    for _ in range(n - 1):
        a = rnd.uniform(0, 2 * math.pi)
        d = rnd.uniform(3, 9)
        x, y, z = pts[-1]
        pts.append((x + d * math.cos(a), y + rnd.uniform(-1, 1), z + d * math.sin(a)))
    p = bytearray(8 + 0x58 * n)
    struct.pack_into('<i', p, 0, n)
    for k in range(n):
        struct.pack_into('<I', p, 8 + 0x58 * k + 8, 0x500 + (0 if k in (0, n - 1) else k))
        struct.pack_into('<i', p, 8 + 0x58 * k + 0x44, -1 if k == 0 else 0)
    if case == 7:
        struct.pack_into('<I', p, 8 + 0x58 * (n - 1) + 8, 0x777)   # not closed
    chunks.append((path, bytes(p)))
    c = bytearray(0x12C)
    struct.pack_into('<5f', c, 0x118, 1.0, rnd.choice([1.5, 2.5]), 0.3, 0.5, rnd.choice([0.0, 0.2]))
    chunks.append((cfg, bytes(c)))
    s = bytearray(0x120)
    struct.pack_into('<Q', s, 0x08, cfg)
    struct.pack_into('<I', s, 0x18, 0x10044)
    struct.pack_into('<i', s, 0x50, case % 2)
    struct.pack_into('<3f', s, 0x110, 1.0, 2.0, 3.0)
    chunks.append((self_, bytes(s)))
    chunks.append((rown + 0x90, struct.pack('<Q', rng)))
    chunks.append((rng, struct.pack('<I', rnd.randrange(1 << 28))))
    chunks.append((placed + 0x38, struct.pack('<Q', xform)))
    chunks.append((xform + 0x3C, f(pts[0][0]) + f(pts[0][1]) + f(pts[0][2])))
    chunks.append((body + 0x20, struct.pack('<Q', BASE + 0x20000000)))
    chunks.append((owner + 0xA8, struct.pack('<Q', margin)))
    chunks.append((margin + 0xBA8, f(rnd.choice([0.0, 0.25]))))
    fl = bytearray(0x1A0)
    struct.pack_into('<I', fl, 0, 0x42)
    struct.pack_into('<Q', fl, 0x198, BASE + 0x21000000)
    chunks.append((flt, bytes(fl)))
    chunks.append((world + 0x6F02B8, struct.pack('<Q', coll if case % 5 else 0)))
    chunks.append((out, bytes([0] * 8 + [case & 1] + [0] * 0xB0)))

    rets = []
    order = [pts[-1]]
    for k in range(n - 1):
        order += [pts[k], pts[k], pts[k + 1]]
    for k, v in enumerate(order):
        for r in range(3):
            rets.append((WORLD_POINT, k, 32 + r, fbits(v[r])))
    for k in range(4):
        rets.append((RNG_OWNER, k, 0, rown))
        rets.append((PLACED, k, 0, placed))
    for k in range(400):
        rets.append((CAST_BODY, k, 0, body))
        rets.append((RESOLVE, k, 0, owner))
        rets.append((FILTER, k, 0, flt if rnd.random() < 0.85 else 0))
        rets.append((CAST, k, 0, 1 if rnd.random() < 0.4 else 0))
    stack = []
    for k in range(400):
        stack.append((QUERY, k, 3, 0, 4, 1 if rnd.random() < 0.7 else 0))
        stack.append((CAST, k, 4, 0xC, 4, fbits(rnd.uniform(0.1, 0.9))))
        nx, ny, nz = rnd.uniform(-1, 1), rnd.uniform(0.2, 1), rnd.uniform(-1, 1)
        ln = math.sqrt(nx * nx + ny * ny + nz * nz)
        stack.append((CAST, k, 4, 0x10, 4, fbits(nx / ln)))
        stack.append((CAST, k, 4, 0x14, 4, fbits(ny / ln)))
        stack.append((CAST, k, 4, 0x18, 4, fbits(nz / ln)))
    return {0: self_, 1: world, 2: path, 3: out}, chunks, {'ret': rets, 'stack': stack}


rnd = random.Random(3)
STATES = [state(case, rnd) for case in range(16)]
