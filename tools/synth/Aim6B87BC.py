# States for Aim6B87BC (0x71006B87BC, aim transform of a linked camera): the camera's params (+0x20: key
# 0x9007569F -> the user entity, +0x38 the default transform), the user's record (FindLinkedRecord, stubbed:
# a record or null), the handle argument -> a 0x3F341A94 entity whose +0x90 names a 0xF0240D23 target (radius
# +0x168). The target's shape (Fn_710032A650, stubbed) moves the position and sets the direction (some
# offsets zero or not finite); the ray cast (Fn_7100122EA0, stubbed) hits or not and writes t / normal into
# its hit record; the world's records (+0x6F02B8) are sometimes missing (EnsureRecords stubbed, sets them).
# LookAt and SafeNormalized run natively.
#   tools/synthsnap.py 0x71006B87BC tools/synth/Aim6B87BC.py
#   MP4_EQUIV_POINTEE_AT=0x7100122EA0=0x30 tools/equiv.py 0x71006B87BC --real --no-step-in --native 0x710012CDEC,0x710034ACF4,0x710123442C,0x710128B898,0x7100FF0B78
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
FINDREC, SHAPE, CAST, ENSURE = 0x71001A9FD0, 0x710032A650, 0x7100122EA0, 0x710017316C
T90, T3F, TF0, OTHER = 0x710123442C, 0x710128B898, 0x7100FF0B78, 0x710122CFE4
ew.TYPE_FNS.update({0x9007569F: T90, 0x3F341A94: T3F, 0xF0240D23: TF0, 1: OTHER})
KUSER = 0x9007569F


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(200):
    rnd = random.Random(8787 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, pos, hnd, rec, dflt, recs = (b.alloc() for _ in range(6))
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    uh = handle() if rnd.random() < 0.93 else 0xFFFFFFFF
    pairs = [(rnd.randrange(1 << 32), handle()) for _ in range(rnd.randrange(0, 3))]
    if rnd.random() < 0.93:
        pairs.insert(rnd.randrange(len(pairs) + 1), (KUSER, uh))
    params = b.params(pairs)
    b.put(params + 0x38, struct.pack('<Q', dflt))
    b.put(dflt, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(12)))
    if uh != 0xFFFFFFFF and rnd.random() < 0.93:
        b.entity(uh, {0x10: KUSER if rnd.random() < 0.92 else 1})
    hh = handle() if rnd.random() < 0.95 else 0xFFFFFFFF
    b.put(hnd, struct.pack('<I', hh))
    if hh != 0xFFFFFFFF and rnd.random() < 0.93:
        holder = b.entity(hh, {0x10: 0x3F341A94 if rnd.random() < 0.92 else 1})
        th = handle() if rnd.random() < 0.95 else 0xFFFFFFFF
        b.put(holder + 0x90, struct.pack('<I', th))
        if th != 0xFFFFFFFF and rnd.random() < 0.93:
            t = b.entity(th, {0x10: 0xF0240D23 if rnd.random() < 0.92 else 1})
            b.put(t + 0x168, struct.pack('<f', rnd.choice([rnd.uniform(0.0, 4.0), 0.015, 0.5])))
    s = bytearray(0x28)
    struct.pack_into('<Q', s, 0x20, params)
    b.put(self_, s)
    p0 = [rnd.uniform(-10, 10) for _ in range(3)]
    b.put(pos, struct.pack('<fff', *p0))
    rb = bytearray(0x1B0)
    struct.pack_into('<I', rb, 0, rnd.randrange(1 << 32))
    struct.pack_into('<Q', rb, 0x198, rnd.randrange(1 << 64))
    struct.pack_into('<Q', rb, 0x1A8, rnd.randrange(1 << 64))
    b.put(rec, rb)
    missing = rnd.random() < 0.15
    b.put(world + 0x6F02B8, struct.pack('<Q', 0 if missing else recs))
    ret = [(FINDREC, 0, 0, rec if rnd.random() < 0.9 else 0), (CAST, 0, 0, rnd.choice([0, 1, 1]))]
    # the shape: the moved position and the direction
    r = rnd.random()
    if r < 0.08:
        off = [0.0, 0.0, 0.0]
    elif r < 0.14:
        off = [rnd.uniform(-1, 1) for _ in range(3)]
        off[rnd.randrange(3)] = rnd.choice([float('inf'), float('-inf'), float('nan')])
    elif r < 0.3:
        off = [rnd.uniform(-0.4, 0.4) for _ in range(3)]
    else:
        off = [rnd.uniform(-3, 3) for _ in range(3)]
    q = [p0[k] + off[k] for k in range(3)]
    dr = rnd.random()
    if dr < 0.1:
        dv = [0.0, 1.0, 0.0]
    elif dr < 0.17:
        # no direction: the no-hit up falls back to -dir
        dv = [0.0, 0.0, 0.0]
    elif dr < 0.2:
        # along the offset: the no-hit up falls back to -dir
        dv = [o * 0.5 for o in off]
    else:
        dv = [rnd.uniform(-1, 1) for _ in range(3)]
    stack = [(SHAPE, 0, 1, 4 * k, 4, fb(q[k])) for k in range(3)]
    stack += [(SHAPE, 0, 2, 4 * k, 4, fb(dv[k])) for k in range(3)]
    stack.append((CAST, 0, 5, 0xC, 4, fb(rnd.uniform(0, 5))))
    nv = [rnd.uniform(-1, 1) for _ in range(3)]
    stack += [(CAST, 0, 5, 0x10 + 4 * k, 4, fb(nv[k])) for k in range(3)]
    mem = [(ENSURE, 0, None, world + 0x6F02B8, 8, recs)]
    out = b.alloc()
    b.put(out, bytes(0x30))
    regs = {0: self_, 1: world, 2: pos, 3: hnd, 8: out}
    dist = rnd.choice([rnd.uniform(0.0, 5.0), 0.0, 0.01, rnd.uniform(0, 0.02)])
    STATES.append((regs, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fb(dist)}))
