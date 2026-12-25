# Entry states for Fn_7100E02BD0 (tube mesh along a mover's path), hand-made: a mover with a path length (zero
# or not), the up vector, mode 0 / 1, step / radius / side (some zero), the path's directions and positions
# (stubs with set results, some directions parallel to the normal or not finite, a few making the fallback
# frame degenerate too). The reserve stubs give the vertex, quad, part and material arrays a buffer and a
# capacity (enough, or 1 so the pushes grow); the pushes, the frame math, sin / cos and the normalize run
# natively; the parts builder, the mesh constructor and new are stubs.
#   tools/synthsnap.py 0x7100E02BD0 tools/synth/FnE02BD0.py
#   MP4_EQUIV_POINTEE_AT=0x710070C780=0x24,0x710070C6F0=0x24 tools/equiv.py 0x7100E02BD0 --real --no-step-in --no-build \
#       --native 0x710066BAEC,0x710066BB40,0x71006FEC20,0x7100650EBC,0x710040C238,0x710069F8F8,0x710070C40C,0x710070C474
import math
import random
import struct

A = 0x7900000000
POS, DIR, NEW = 0x710009BEF8, 0x710020AA48, 0x710001B840
RES_V, RES_Q, RES_P, RES_M = 0x710069FA00, 0x710070D3FC, 0x710070D360, 0x710070C604
GROW = [RES_V, RES_Q]
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(300):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    mover, bufs = base, base + 0x100000
    length = rnd.choice([0.0, 1.0, 2.5, 4.0, 7.3]) if case % 8 else 0.0
    step = rnd.choice([0.0, 0.5, 1.0, 1.7]) if case % 9 else 0.0
    radius = rnd.choice([0.0, 0.2, 0.5, 1.0]) if case % 7 else 0.0
    side = rnd.choice([0.0, 0.3, 0.8, 2.0]) if case % 11 else 0.0
    up = alloc_up = base + 0x80000
    upv = rnd.choice([[0.0, 1.0, 0.0], [0.0, 0.0, 1.0], [rnd.uniform(-1, 1) for _ in range(3)]])
    chunks = [(mover, bytes(0xA8) + struct.pack('<f', length)), (up, struct.pack('<3f', *upv))]
    calls = {'ret': [], 'stack': []}
    small = case % 3 == 2
    for k, fn in enumerate((RES_V, RES_Q, RES_P, RES_M)):
        cap = 1 if small and fn in GROW else 0x1000
        calls['stack'] += [(fn, 0, 0, 4, 4, cap), (fn, 0, 0, 8, 8, bufs + 0x20000 * k)]
    for fn in GROW:
        for n in range(1, 40):
            calls['stack'] += [(fn, n, 0, 4, 4, 0x1000),
                               (fn, n, 0, 8, 8, bufs + 0x100000 + 0x20000 * n + (0x10000 if fn == RES_Q else 0))]
    for n in range(40):
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        r = rnd.random()
        if r < 0.1:
            d = list(upv)              # parallel to the normal: the binormal is zero
        elif r < 0.13:
            d = [math.inf, 0.0, 0.0]
        elif r < 0.15:
            d = [0.0, 0.0, 0.0]
        p = [rnd.uniform(-5, 5) for _ in range(3)]
        calls['ret'] += [(DIR, n, 32 + i, fbits(d[i])) for i in range(3)]
        calls['ret'] += [(POS, n, 32 + i, fbits(p[i])) for i in range(3)]
    calls['ret'].append((NEW, 0, 0, base + 0xA00000))
    vregs = {0: fbits(step), 1: fbits(radius), 2: fbits(side)}
    STATES.append(({0: mover, 1: up, 2: base + 0x910000, 3: rnd.choice([0, 1, 1, 2])}, chunks, calls, vregs))
