# Entry states for AimShot3CC730 (0x71003CC730): gravity none or real; without it the intercept (Fn_71003CD100,
# a stub writing the aim point) found or not, the frame limited or not, elevation limits and cone (also >= pi
# and past +-pi so they wrap) that pass or fail; with gravity 20 stubbed AimBallistic3CD290 calls that find a
# shot or not and write its velocity (speeds in and out of the range, directions in and out of the cone) and
# impact point into the caller's buffers. sinf / cosf / asinf return their real values.
#   tools/synthsnap.py 0x71003CC730 tools/synth/AimShot3CC730.py
#   tools/equiv.py 0x71003CC730 --real --no-step-in
import math
import random
import struct

A = 0x7700000000
AIM, ICPT = 0x71003CD290, 0x71003CD100
STATES = []
rng = random.Random(0x3CC730)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
f32 = lambda v: struct.unpack('<f', struct.pack('<f', v))[0]


def vec(s=10.0):
    return [rng.uniform(-s, s) for _ in range(3)]


def rot():
    y, p = rng.uniform(-3, 3), rng.uniform(-0.5, 0.5)
    cy, sy, cp, sp = math.cos(y), math.sin(y), math.cos(p), math.sin(p)
    return [cy, sy * sp, sy * cp, 0, 0, cp, -sp, 0, -sy, cy * sp, cy * cp, 0]


for case in range(96):
    base = A + case * 0x1000000
    m = base + 0x100000
    to, vel, acc, frm, frame, shot, ov, op = (m + 0x100 * k for k in range(8))
    chunks, ret, stack, mem = [], [], [], []
    for a, v in ((to, vec()), (vel, vec(3)), (acc, vec(1)), (frm, vec())):
        chunks.append((a, struct.pack('<3f', *v)))
    mtx = rot() if rng.random() < 0.8 else [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    chunks.append((frame, struct.pack('<12f', *mtx) + bytes([int(rng.random() < 0.75)])))
    low = rng.choice([-0.5, -1.2, 0.1, -7.0])
    high = low + rng.choice([0.3, 1.0, 2.0, 7.0])
    cone = rng.choice([0.5, 1.0, 3.5, 10.0, -8.0])
    smin, smax = rng.uniform(1, 10), rng.uniform(15, 40)
    speed = rng.uniform(5, 30)
    chunks.append((shot, struct.pack('<6f', smin, smax, low, high, cone, speed)))
    chunks.append((ov, bytes(12)))
    chunks.append((op, bytes(12)))
    grav = rng.choice([0.0, 0.0, -9.8, -20.0, 1e-6, -9.8, -9.8])
    # intercept: the aim point
    ret.append((ICPT, 0, 0, int(rng.random() < 0.85)))
    aim = vec(20)
    mem += [(ICPT, 0, None, op, 8, fb(aim[0]) | fb(aim[1]) << 32), (ICPT, 0, None, op + 8, 4, fb(aim[2]))]
    # the SDK functions on the limits
    for k, x in enumerate((low, high)):
        ret += [('sinf', k, 32, fb(math.sin(f32(x)))), ('cosf', k, 32, fb(math.cos(f32(x))))]
    for k in range(2):
        ret.append(('asinf', k, 32, fb(rng.uniform(-1.2, 1.2))))
    # the ballistic tries
    for i in range(20):
        ok = rng.random() < 0.6
        ret.append((AIM, i, 0, int(ok)))
        sp = rng.choice([speed, speed * 0.9, speed * 1.3, smin * 0.5, smax * 1.5, rng.uniform(1, 40)])
        d = vec(1)
        ln = math.sqrt(sum(x * x for x in d)) or 1
        v = [x / ln * sp for x in d]
        p = vec(20)
        stack += [(AIM, i, 4, 0, 8, fb(v[0]) | fb(v[1]) << 32), (AIM, i, 4, 8, 4, fb(v[2])),
                  (AIM, i, 5, 0, 8, fb(p[0]) | fb(p[1]) << 32), (AIM, i, 5, 8, 4, fb(p[2]))]
    stack += [(t, i, r, 0, 0, 0) for t in (AIM, ICPT) for i in range(24) for r in range(9)]
    STATES.append(({0: to, 1: vel, 2: acc, 3: frm, 4: frame, 5: shot, 6: ov, 7: op}, chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem}, {0: fb(grav)}))
