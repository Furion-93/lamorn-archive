# Entry states for RibbonMesh70BB50 (0x710070BB50, src/world/RibbonMesh70BB50.cpp), hand-made: a mover with a
# path length (zero or not), step / width / drop, the path's directions and positions (stubs with set
# results, some directions too short to normalize or not finite) and the end normal. The reserve stubs give
# the vertex, quad, part and material arrays a buffer and a capacity (enough, or 1 so the pushes grow):
#   tools/synthsnap.py 0x710070BB50 tools/synth/RibbonMesh70BB50.py
#   tools/equiv.py 0x710070BB50 --real --no-step-in
import math
import random
import struct

A = 0x7900000000
POS, DIR, END = 0x710009BEF8, 0x710020AA48, 0x710070C4F0
RES_V, RES_Q, RES_P, RES_M = 0x710069FA00, 0x710070D3FC, 0x710070D360, 0x710070C604
GROW = [RES_V, RES_Q]
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(64):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    mover, bufs = base, base + 0x100000
    length = rnd.choice([0.0, 1.0, 2.5, 4.0, 7.3]) if case % 8 else 0.0
    step = rnd.choice([0.0, 0.5, 1.0, 1.7]) if case % 9 else 0.0
    chunks = [(mover, bytes(0xA8) + struct.pack('<f', length))]
    calls = {'ret': [], 'stack': []}
    small = case % 3 == 2
    for k, fn in enumerate((RES_V, RES_Q, RES_P, RES_M)):
        cap = 1 if small and fn in GROW else 256
        calls['stack'] += [(fn, 0, 0, 4, 4, cap), (fn, 0, 0, 8, 8, bufs + 0x10000 * k)]
    # the grow calls (later reserve calls) move the arrays to fresh buffers with room
    for fn in GROW:
        for n in range(1, 40):
            calls['stack'] += [(fn, n, 0, 4, 4, 512), (fn, n, 0, 8, 8, bufs + 0x80000 + 0x4000 * n + (0x2000 if fn == RES_Q else 0))]
    for n in range(40):
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        r = rnd.random()
        if r < 0.1:
            d = [0.0, 1.0, 0.0]         # parallel to up: the side is zero
        elif r < 0.15:
            d = [math.inf, 0.0, 0.0]
        p = [rnd.uniform(-5, 5) for _ in range(3)]
        calls['ret'] += [(DIR, n, 32 + i, fbits(d[i])) for i in range(3)]
        calls['ret'] += [(POS, n, 32 + i, fbits(p[i])) for i in range(3)]
    for n in range(2):
        calls['ret'] += [(END, n, 32 + i, fbits(rnd.uniform(-1, 1))) for i in range(3)]
    vregs = {0: fbits(step), 1: fbits(rnd.uniform(0.1, 2)), 2: fbits(rnd.uniform(0, 1))}
    STATES.append(({0: mover, 1: base + 0x900000, 2: base + 0x910000, 3: base + 0x920000}, chunks, calls, vregs))
