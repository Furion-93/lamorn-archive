# Entry states for Fn_71006668E8 (an aim point, returned as a Vec3 in s0..s2): the target position a2, the
# source matrix a3 (translation at +0xC/+0x1C/+0x2C) and the aim matrix a4 (self's step +0x174 times s0 against the distance; column 1 scaled by a1+0x30 ->
# +0xDA8 and its translation) in plausible ranges, some with NaN / inf components, some with the target at
# the source (distances below the threshold), angles inside and outside the limit; SafeNormalized runs
# natively, Get667930 and Fn_7100666D70 are stubbed.
#   tools/synthsnap.py 0x71006668E8 tools/synth/Aim6668E8.py
#   tools/equiv.py 0x71006668E8 --real --no-step-in --native 0x710034ACF4
import math
import random
import struct

A = 0x7700000000
GET, AIM = 0x7100667930, 0x7100666D70
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(120):
    rnd = random.Random(175 + case)
    a1, ob, a2, a3, a4 = A, A + 0x100000, A + 0x200000, A + 0x300000, A + 0x400000
    src = [rnd.uniform(-10, 10) for _ in range(3)]
    k = case % 8
    tgt = [s + rnd.uniform(-8, 8) for s in src]
    if k == 1:
        tgt = [s + rnd.uniform(-1e-4, 1e-4) for s in src]
    m3 = [rnd.uniform(-1, 1) for _ in range(12)]
    m3[3], m3[7], m3[11] = src
    if k == 2:
        tgt[rnd.randrange(3)] = rnd.choice([math.inf, math.nan])
    m4 = [rnd.uniform(-1, 1) for _ in range(12)]
    m4[3], m4[7], m4[11] = [s + rnd.uniform(-2, 2) for s in src]
    if k == 3:          # the aim column points at the target: a small angle
        d = [t - m for t, m in zip(tgt, (m4[3], m4[7], m4[11]))]
        n = math.sqrt(sum(x * x for x in d)) or 1
        m4[1], m4[5], m4[9] = [x / n for x in d]
    if k == 4:
        m4[1] = m4[5] = m4[9] = 0.0
    scale = rnd.choice([0.0, 1.0, 5.0, rnd.uniform(0, 20)])
    ret = [(GET, 0, 32, fb(rnd.choice([0.0, -1.0, rnd.uniform(0.1, 30)]))),
           (AIM, 0, 32, fb(rnd.uniform(-9, 9))), (AIM, 0, 33, fb(rnd.uniform(-9, 9))), (AIM, 0, 34, fb(rnd.uniform(-9, 9)))]
    chunks = [(A + 0x500000 + 0x174, struct.pack('<f', rnd.choice([0.5, 2.0, 5.0, rnd.uniform(0, 8)]))),
              (a1 + 0x30, struct.pack('<Q', ob)), (ob + 0xDA8, struct.pack('<f', scale)),
              (a2, struct.pack('<3f', *tgt)), (a3, struct.pack('<12f', *m3)), (a4, struct.pack('<12f', *m4))]
    STATES.append(({0: A + 0x500000, 1: a1, 2: a2, 3: a3, 4: a4, 5: rnd.randrange(2)}, chunks, {'ret': ret},
                   {0: fb(rnd.uniform(0, 3))}))
