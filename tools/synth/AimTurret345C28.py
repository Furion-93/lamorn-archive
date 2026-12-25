# Entry states for AimTurret345C28 (0x7100345C28): mode 1 or not; the target near the last position or far,
# along the wanted direction or turned away; the blend timer at 2 or below; dt 0 or a frame; the current facing
# level or pointing (almost) straight up; stick input in both input modes; speeds below, in and above the lean
# bands; the timer flag. Stubs return values: Fn_71003472D0 (filter), Fn_710069F440 (yaw), RotateToward26FD54
# (s0..s2) and the SDK functions.
#   tools/synthsnap.py 0x7100345C28 tools/synth/AimTurret345C28.py
#   tools/equiv.py 0x7100345C28 --real --no-step-in
import math
import random
import struct

A = 0x7700000000
FILT, YAW, TOWARD = 0x71003472D0, 0x710069F440, 0x710026FD54
STATES = []
rng = random.Random(0x345C28)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def unit(up=None):
    v = [rng.gauss(0, 1) for _ in range(3)]
    if up is not None:
        v[1] = up
    n = math.sqrt(sum(x * x for x in v))
    return [x / n for x in v]


for case in range(160):
    base = A + case * 0x1000000
    self_, target, out = base, base + 0x10000, base + 0x20000
    chunks, ret, stack = [], [], []
    s = bytearray(0x240)
    struct.pack_into('<i', s, 0, 1 if rng.random() < 0.8 else 0)
    struct.pack_into('<4f', s, 4, rng.uniform(0, 6.28), rng.uniform(0, 6.28), rng.uniform(-0.5, 0.5),
                     rng.uniform(-0.5, 0.5))
    struct.pack_into('<f', s, 0xD8, rng.uniform(-1, 1))
    struct.pack_into('<2f', s, 0x1A0, rng.uniform(0, 1), rng.uniform(0, 120))
    struct.pack_into('<ffif', s, 0x1B0, rng.uniform(-0.3, 0.3), rng.uniform(0, 120), rng.randrange(3), 0)
    s[0x1C0] = int(rng.random() < 0.4)
    struct.pack_into('<2f', s, 0x1C4, rng.uniform(0.5, 2), rng.uniform(0, 2))
    last = [rng.uniform(-10, 10) for _ in range(3)]
    want = unit()
    face = unit(rng.choice([None, None, 30.0]))
    cur = unit(rng.choice([None, None, None, 40.0]))
    prev = [x + rng.uniform(-0.5, 0.5) for x in last]
    struct.pack_into('<3f3f3f3f3f', s, 0x1CC, *last, *want, *face, *cur, *prev)
    s[0x208] = int(rng.random() < 0.3)
    s[0x209] = int(rng.random() < 0.5)
    struct.pack_into('<f', s, 0x20C, rng.choice([0.0, 0.5]))
    struct.pack_into('<2f', s, 0x21C, rng.uniform(0, 1), rng.uniform(0, 120))
    struct.pack_into('<f', s, 0x22C, rng.choice([2.0, 1.0, 1.7, 0.2]))
    chunks.append((self_, bytes(s)))
    kind = rng.choice(['near', 'along', 'away', 'far'])
    if kind == 'near':
        t = [x + rng.uniform(-0.05, 0.05) for x in last]
    elif kind == 'along':
        t = [last[k] + want[k] * rng.uniform(0.5, 3) for k in range(3)]
    else:
        d = unit()
        t = [last[k] + d[k] * rng.uniform(0.2, 4) for k in range(3)]
    chunks.append((target, struct.pack('<3f', *t)))
    chunks.append((out, struct.pack('<3f', *unit())))
    for i in range(3):
        ret.append((FILT, i, 32, fb(rng.uniform(-40, 40))))
    ret.append((YAW, 0, 32, fb(rng.uniform(-3, 3))))
    r = unit()
    ret += [(TOWARD, 0, 32 + k, fb(r[k])) for k in range(3)]
    for i in range(6):
        x = rng.uniform(-1, 1)
        ret += [('sinf', i, 32, fb(math.sin(x))), ('cosf', i, 32, fb(math.cos(x))),
                ('asinf', i, 32, fb(rng.uniform(-1.5, 1.5))), ('acosf', i, 32, fb(rng.uniform(0, 3)))]
    ret.append(('exp2f', 0, 32, fb(rng.uniform(0.3, 1.2))))
    stack += [(t_, i, r_, 0, 0, 0) for t_ in (FILT, YAW, TOWARD) for i in range(4) for r_ in range(9)]
    dt = rng.choice([0.0, 0.016, 0.033, 0.1])
    fl = {0: fb(rng.uniform(-1, 1)), 1: fb(rng.uniform(-1, 1)), 2: fb(rng.uniform(-150, 150)),
          3: fb(rng.uniform(-1, 1)), 4: fb(rng.uniform(-3, 3)), 5: fb(dt)}
    STATES.append(({0: self_, 1: target, 2: out, 3: rng.randrange(2), 4: rng.choice([0, 1, 1, 0x101])}, chunks,
                   {'ret': ret, 'stack': stack}, fl))
