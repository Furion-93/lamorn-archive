# Entry states for PathRays136E178 (0x710136E178), hand-made: the mover's path points (Fn_710009BEF8, a stub:
# 7 points, the box pass asks for them first, then the segment pass) with some segments empty or shorter
# than 0.1; the casts (Fn_7100122EA0, a stub writing the hit through x5): hit or not, forward and backward hit
# distances that make the two points meet, lie close, or more than 0.3 apart; material ids equal to the two
# globals or not, flags with the blocking bits or not; the world's scene present or not:
#   tools/synthsnap.py 0x710136E178 tools/synth/PathRays136E178.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x710136E178 --real --no-step-in --max-insns 100000 --max-calls 200
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
POINT, TEST = 0x710009BEF8, 0x7100122EA0
MATA, MATB, BLOCK = 0x71019C343C, 0x71019C3464, 0x7101827650
STATES = []
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None

for case in range(60):
    if only is not None and case not in only:
        continue
    rnd = random.Random(0x136E178 + case)
    base = A + case * 0x1000000
    self, res = base, base + 0x10000
    world = base + 0x800000
    chunks, rets, mems = [], [], []
    # the globals (bss: given)
    chunks += [(MATA, struct.pack('<I', 0x111)), (MATB, struct.pack('<I', 0x222)), (BLOCK, struct.pack('<I', 0x30))]
    s = bytearray(0x110)
    struct.pack_into('<Q', s, 0x20, 0x5A5A0000 + case)
    struct.pack_into('<Q', s, 0x30, base + 0x20000)
    struct.pack_into('<f', s, 0x108, rnd.uniform(1, 6))
    chunks.append((self, bytes(s)))
    chunks.append((res, struct.pack('<I', 0xDEAD)))
    chunks.append((world + 0x6F02B8, struct.pack('<Q', 0 if case % 9 == 4 else base + 0x100000)))
    # the path points
    pts = [(0.0, 0.0, 0.0)]
    for k in range(6):
        r = rnd.random()
        if r < 0.12:
            d = (0.0, 0.0, 0.0)
        elif r < 0.2:
            d = (0.03, 0.0, 0.02)
        else:
            d = (rnd.uniform(-1, 1), rnd.uniform(-1, 1), rnd.uniform(-0.5, 0.5))
        p = pts[-1]
        pts.append((p[0] + d[0], p[1] + d[1], p[2] + d[2]))
    order = []
    for k in range(6):
        order += [pts[k], pts[k + 1]]
    for k in range(6):
        order += [pts[k], pts[k + 1]]
    for occ, p in enumerate(order):
        rets += [(POINT, occ, 32, fbits(p[0])), (POINT, occ, 33, fbits(p[1])), (POINT, occ, 34, fbits(p[2]))]
    # the casts: two per segment that is long enough
    occ = 0
    for k in range(6):
        p0, p1 = pts[k], pts[k + 1]
        L = math.sqrt(sum((p1[i] - p0[i]) ** 2 for i in range(3)))
        if L <= 0.1:
            continue
        hit = rnd.random() < 0.6
        t = rnd.uniform(0, L)
        mode = rnd.choice(['meet', 'near', 'far'])
        t2 = L - t if mode == 'meet' else (L - t + rnd.choice([0.05, -0.05, 0.2]) if mode == 'near' else
                                           max(0.0, L - t - rnd.uniform(0.4, 1.0)))
        for tt in (t, t2):
            mems += [(TEST, occ, 5, 0, 4, rnd.choice([1, 2]) if hit else 0), (TEST, occ, 5, 0xC, 4, fbits(tt)),
                     (TEST, occ, 5, 0x1C, 4, rnd.choice([0x111, 0x222, 0x333])),
                     (TEST, occ, 5, 0x28, 4, rnd.choice([0, 0x10, 0x01]))]
            occ += 1
    STATES.append(({0: self, 1: world, 2: res}, chunks, {'ret': rets, 'mem': mems}))
