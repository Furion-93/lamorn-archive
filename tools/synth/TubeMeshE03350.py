# Entry states for BuildTubeE03350 (0x7100E03350, src/world/TubeMeshE03350.cpp), hand-made: a mover with a
# path length (zero or not), an up vector, step / radius / arc step / thickness / start / sweep (some zero, a
# sweep about zero for the full circle), the path's positions and directions (stubs with set results, some
# directions along up or not finite so the side falls back or fails), the normalized side, the frame matrix
# and the ring points. The reserve stubs give the vertex, quad, part and material arrays a buffer and a
# capacity (enough, or 1 so the pushes grow):
#   tools/synthsnap.py 0x7100E03350 tools/synth/TubeMeshE03350.py
#   MP4_EQUIV_POINTEE_AT=0x710066BAEC=12,0x7100650EBC=12,0x710040C238=12,0x710070C780=16,0x710070C6F0=16,0x710070C40C=16 \
#   tools/equiv.py 0x7100E03350 --real --no-step-in --max-insns 60000 --max-calls 800
# (the pointee sizes: the vectors and arrays these stubs get; the frames differ, so more bytes reach other locals)
import math
import os
import random
import struct

A = 0x7900000000
POS, DIR = 0x710009BEF8, 0x710020AA48
NORM, MTX, MUL = 0x710066BAEC, 0x7100650EBC, 0x710040C238
COS, SIN, NEW = 0x710066BB40, 0x71006FEC20, 0x710001B840
RES_V, RES_Q, RES_P, RES_M = 0x710069FA00, 0x710070D3FC, 0x710070D360, 0x710070C604
PUSH_M, PUSH_Q, PARTS, CTOR = 0x710070C474, 0x710070C40C, 0x710070C780, 0x710070C6F0
GROW = [RES_V, RES_Q]
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(64):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    mover, bufs, upv = base, base + 0x100000, base + 0x800000
    length = rnd.choice([1.0, 2.5, 3.2]) if case % 16 != 1 else 0.0
    step = rnd.choice([1.0, 1.3]) if case % 16 != 3 else 0.0
    radius = rnd.choice([0.5, 1.0]) if case % 16 != 7 else 0.0
    arcStep = rnd.choice([0.6, 1.1]) if case % 16 != 11 else 0.0
    thickness = [0.0, 1e-9, 0.25, 0.4][case % 4]
    start = rnd.uniform(-3, 3)
    sweep = rnd.choice([0.0, 4e-6, -3e-6, 1.5, -2.0, 3.0])
    if case % 13 == 5:
        step, radius, arcStep = math.nan, 1.0, 1.1    # a NaN passes the checks
    up = rnd.choice([[0.0, 1.0, 0.0], [1.0, 0.0, 0.0], [rnd.uniform(-1, 1) for _ in range(3)]])
    chunks = [(mover, bytes(0xA8) + struct.pack('<f', length)), (upv, struct.pack('<3f', *up)), (bufs, bytes(0x44000))]
    calls = {'ret': [], 'stack': []}
    small = case % 3 != 0
    for k, fn in enumerate((RES_V, RES_Q, RES_P, RES_M)):
        cap = 1 if small and fn in GROW else 1024
        calls['stack'] += [(fn, 0, 0, 4, 4, cap), (fn, 0, 0, 8, 8, bufs + 0x2000 * k)]
    # the grow calls (later reserve calls) move the arrays to fresh buffers with room
    for fn in GROW:
        for n in range(1, 13):
            calls['stack'] += [(fn, n, 0, 4, 4, 4096 if n > 6 or not small else rnd.randrange(2 * n, 14 * n)), (fn, n, 0, 8, 8, bufs + 0x10000 + 0x4000 * n + (0x2000 if fn == RES_Q else 0))]
    for n in range(16):
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        r = rnd.random()
        if r < 0.12:
            d = list(up)                # along up: the side falls back
        elif r < 0.17:
            d = [math.inf, 0.0, 0.0]
        p = [rnd.uniform(-5, 5) for _ in range(3)]
        calls['ret'] += [(DIR, n, 32 + i, fbits(d[i])) for i in range(3)]
        calls['ret'] += [(POS, n, 32 + i, fbits(p[i])) for i in range(3)]
        s = [rnd.uniform(-1, 1) for _ in range(3)]
        calls['stack'] += [(NORM, n, 0, 4 * i, 4, fbits(s[i])) for i in range(3)]
        calls['stack'] += [(MTX, n, 8, 4 * i, 4, rnd.getrandbits(32)) for i in range(12)]
    for n in range(200):
        calls['ret'] += [(MUL, n, 32 + i, fbits(rnd.uniform(-9, 9))) for i in range(3)]
        calls['ret'] += [(COS, n, 32, fbits(rnd.uniform(-1, 1))), (SIN, n, 32, fbits(rnd.uniform(-1, 1)))]
    calls['ret'].append((NEW, 0, 0, base + 0x900000))
    # the other stubs that get a pointer into the frame write nothing there
    for fn, cnt, regs in ((PUSH_M, 1, 2), (PUSH_Q, 300, 2), (MUL, 200, 2), (PARTS, 1, 4), (CTOR, 1, 5), (MTX, 16, 4),
                          (NORM, 16, 1), (RES_P, 1, 1), (RES_M, 1, 1), (RES_V, 13, 1), (RES_Q, 13, 1)):
        calls['stack'] += [(fn, n, r, 0, 0, 0) for n in range(cnt) for r in range(regs)]
    vregs = {0: fbits(step), 1: fbits(radius), 2: fbits(arcStep), 3: fbits(thickness), 4: fbits(start),
             5: fbits(sweep)}
    STATES.append(({0: mover, 1: upv, 2: base + 0x910000}, chunks, calls, vregs))

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
