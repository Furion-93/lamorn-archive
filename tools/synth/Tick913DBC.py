# States for Tick913DBC (0x7100913DBC, per-frame update of a push effect): self (+0x1C kind, +0x20 params with
# the keys 0x91E6BDC4 / 0x21C57D2B and the facing matrix at +0x38, +0x78 the pushes {count, data} of 0x18 bytes,
# +0xCC state, +0xD0 direction, +0xE0 the effect {curve +0x18 with out mode +0x42 / range +0x38, strength +0x68,
# duration +0x6C}, +0xE8/+0xEC optional strength, +0xF0 time, +0x104, +0x108, +0x10C hold, +0x114/+0x115);
# the 0x91E6BDC4 entity's +0x88 object whose vtable +0x78 (stub Get47BB30, returns a float) may be zero; the
# 0x21C57D2B target (+0x30 -> +0x200 scale, +0x140 link) and its record in the world's table (+0x6F02B8).
# EvaluateCurveRaw and acosf are stubbed with float results; EraseElem24 runs natively.
#   tools/synthsnap.py 0x7100913DBC tools/synth/Tick913DBC.py
#   tools/equiv.py 0x7100913DBC --real --no-step-in --native 0x71009145C0,0x7100F3BC24,0x7100FCFE10,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
VALUE, CURVE, ACOS = 0x710047BB30, 0x7100018C20, 0x710138DE20
KSRC, KTGT = 0x91E6BDC4, 0x21C57D2B
ew.TYPE_FNS.update({KSRC: 0x7100F3BC24, KTGT: 0x7100FCFE10, 1: 0x710122CFE4})


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(240):
    rnd = random.Random(9130 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, mtx, pushes, fx, recs, rec, vobj, vvt, sc = (b.alloc() for _ in range(9))
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    sh, th = handle(), handle()
    pairs = []
    if rnd.random() < 0.7:
        pairs.append((KSRC, sh))
    if rnd.random() < 0.92:
        pairs.append((KTGT, th))
    rnd.shuffle(pairs)
    params = b.params(pairs)
    b.put(params + 0x38, struct.pack('<Q', mtx))
    m = [rnd.uniform(-1, 1) for _ in range(12)]
    axis = None
    if rnd.random() < 0.08:
        m[2] = m[6] = m[10] = 0.0
    elif rnd.random() < 0.25:
        # the facing along x or z: pushes along it give cos -1 / 1 exactly
        axis = rnd.choice([(1.0, 0.0, 0.0), (0.0, 0.0, 1.0), (-1.0, 0.0, 0.0), (0.0, 0.0, 2.0)])
        m[2], m[6], m[10] = axis
    b.put(mtx, struct.pack('<12f', *m))
    if rnd.random() < 0.9:
        e = b.entity(sh, {0x10: KSRC if rnd.random() < 0.9 else 1})
        b.put(e + 0x88, struct.pack('<Q', vobj))
        b.put(vobj, struct.pack('<Q', vvt))
        b.put(vvt + 0x78, struct.pack('<Q', VALUE))
    if rnd.random() < 0.92:
        t = b.entity(th, {0x10: KTGT if rnd.random() < 0.92 else 1})
        b.put(t + 0x30, struct.pack('<Q', sc))
        b.put(sc + 0x200, struct.pack('<f', rnd.uniform(0.2, 3)))
        lh = handle() if rnd.random() < 0.95 else 0xFFFFFFFF
        b.put(t + 0x140, struct.pack('<I', lh))
        if lh != 0xFFFFFFFF:
            b.put(recs + 0x10 + (lh & 0x7FF) * 8, struct.pack('<Q', rec if rnd.random() < 0.92 else 0))
            rb = bytearray(0xC0)
            struct.pack_into('<I', rb, 0, lh if rnd.random() < 0.92 else lh ^ 0x20000)
            struct.pack_into('<Q', rb, 0x18, rnd.randrange(1 << 64))
            struct.pack_into('<3f', rb, 0xB4, *[rnd.uniform(-5, 5) for _ in range(3)])
            b.put(rec, rb)
    b.put(world + 0x6F02B8, struct.pack('<Q', recs if rnd.random() < 0.94 else 0))
    dt = rnd.choice([rnd.uniform(0.001, 0.1), 0.0, 0.5])
    # the pushes
    n = rnd.choice([0, 0, 1, 2, 3, 4])
    pb = bytearray(0x18 * 6)
    for i in range(n):
        r = rnd.random()
        if axis is not None and r < 0.5:
            k = rnd.choice([2.0, -2.0, 1.0, -4.0])
            v = [axis[0] * k, rnd.uniform(-1, 1), axis[2] * k]
        elif r < 0.08:
            v = [0.0, rnd.uniform(-1, 1), 0.0]
        elif r < 0.14:
            v = [float('inf'), 0.0, 1.0] if rnd.random() < 0.5 else [1.0, 0.0, float('nan')]
        else:
            v = [rnd.uniform(-3, 3) for _ in range(3)]
        struct.pack_into('<3f', pb, 0x18 * i, *v)
        struct.pack_into('<f', pb, 0x18 * i + 0xC, rnd.uniform(-1, 1))
        struct.pack_into('<f', pb, 0x18 * i + 0x10, rnd.choice([rnd.uniform(0, 2), dt, 0.0]))
    b.put(pushes, pb)
    # the effect
    fb_ = bytearray(0x70)
    struct.pack_into('<ff', fb_, 0x38, rnd.uniform(-1, 0.5), rnd.uniform(0.4, 2))
    fb_[0x42] = rnd.choice([0, 1, 2, 2])
    struct.pack_into('<ff', fb_, 0x68, rnd.uniform(0.1, 3), rnd.choice([rnd.uniform(0.2, 3), 0.0]))
    b.put(fx, fb_)
    s = bytearray(0x118)
    s[0x1C] = rnd.choice([0xD8, 0xDA, 0xDF, 0xD8, 0x10])
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<iIQ', s, 0x78, n, 0, pushes)
    struct.pack_into('<i', s, 0xCC, rnd.choice([0, 0, 0, 1, 2, 3, -1]))
    dv = [0.0, 0.0, 0.0] if rnd.random() < 0.1 else [rnd.uniform(-2, 2) for _ in range(3)]
    struct.pack_into('<3f', s, 0xD0, *dv)
    struct.pack_into('<Q', s, 0xE0, fx)
    struct.pack_into('<f', s, 0xE8, rnd.uniform(0.1, 2))
    s[0xEC] = int(rnd.random() < 0.5)
    struct.pack_into('<f', s, 0xF0, rnd.choice([rnd.uniform(0, 2), dt * 0.5]))
    struct.pack_into('<i', s, 0x104, rnd.choice([0, 0, 0, 1, -1]))
    struct.pack_into('<ff', s, 0x108, rnd.uniform(0, 3), rnd.choice([0.0, rnd.uniform(0, 1), dt * 0.5, 1e-6]))
    struct.pack_into('<I', s, 0x110, rnd.randrange(1 << 32))
    s[0x114] = int(rnd.random() < 0.3)
    s[0x115] = int(rnd.random() < 0.3)
    b.put(self_, s)
    ret = [(VALUE, 0, 32, fb(rnd.choice([0.0, 1.0, -2.0, 3e-6])))]
    ret += [(CURVE, k, 32, fb(rnd.choice([rnd.uniform(-1, 3), rnd.uniform(-1, 3), 0.0]))) for k in range(2)]
    ret += [(ACOS, k, 32, fb(rnd.uniform(0, 3.1))) for k in range(6)]
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret}, {0: fb(dt)}))
