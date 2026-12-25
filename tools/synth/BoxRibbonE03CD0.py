# Entry states for BuildBoxRibbonE03CD0 (0x7100E03CD0, src/world/BoxRibbonE03CD0.cpp), hand-made: a mover with
# a path length (zero or not), an up vector, step / width / height / thickness (some zero), the path's
# positions and directions (stubs with set results, some directions along up or not finite so the side is not
# normalized), the normalized side and the end normal. The reserve stubs give the vertex, quad, part and
# material arrays a buffer and a capacity (enough, or small so the pushes grow):
#   tools/synthsnap.py 0x7100E03CD0 tools/synth/BoxRibbonE03CD0.py
#   MP4_EQUIV_POINTEE_AT=0x710066BAEC=12,0x710070C4F0=12,0x71001C6F2C=12,0x710070C780=0x24,0x710070C6F0=16,0x710070C40C=16 \
#   tools/equiv.py 0x7100E03CD0 --real --no-step-in --max-insns 60000 --max-calls 800 --native=0x710070C40C,0x71001C6F2C
# (the pointee sizes: the vectors and arrays these stubs get; the frames differ, so more bytes reach other locals.
# PushQuad / PushVert run natively, so the quads and vertices they push are compared in the buffers)
import math
import os
import random
import struct

A = 0x7900000000
POS, DIR, END, NORM = 0x710009BEF8, 0x710020AA48, 0x710070C4F0, 0x710066BAEC
NEW = 0x710001B840
RES_V, RES_Q, RES_P, RES_M = 0x710069FA00, 0x710070D3FC, 0x710070D360, 0x710070C604
PUSH_M, PUSH_V, PUSH_Q, PARTS, CTOR = 0x710070C474, 0x710069F8F8, 0x710070C40C, 0x710070C780, 0x710070C6F0
GROW = [RES_V, RES_Q]
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(64):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    mover, bufs, upv = base, base + 0x100000, base + 0x800000
    length = rnd.choice([1.0, 2.5, 4.2]) if case % 16 != 1 else 0.0
    step = rnd.choice([0.7, 1.0, 1.3]) if case % 16 != 3 else 0.0
    width = rnd.choice([0.5, 1.0]) if case % 16 != 7 else 0.0
    height = rnd.choice([0.6, 1.1]) if case % 16 != 11 else 0.0
    thickness = [0.0, -0.1, 0.25, 0.4][case % 4]
    if case % 13 == 5:
        step = math.nan                     # a NaN passes the checks
    if case % 13 == 9:
        thickness = math.nan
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
            cap = 4096 if n > 6 or not small else rnd.randrange(2 * n, 14 * n)
            calls['stack'] += [(fn, n, 0, 4, 4, cap), (fn, n, 0, 8, 8, bufs + 0x10000 + 0x4000 * n + (0x2000 if fn == RES_Q else 0))]
    for n in range(24):
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        r = rnd.random()
        if r < 0.12:
            d = list(up) if n % 7 == 0 else [0.0, 1.0, 0.0]     # along up: the side is zero
        elif r < 0.17:
            d = [math.inf, 0.0, 0.0]
        p = [rnd.uniform(-5, 5) for _ in range(3)]
        calls['ret'] += [(DIR, n, 32 + i, fbits(d[i])) for i in range(3)]
        calls['ret'] += [(POS, n, 32 + i, fbits(p[i])) for i in range(3)]
        s = [rnd.uniform(-1, 1) for _ in range(3)]
        calls['stack'] += [(NORM, n, 0, 4 * i, 4, fbits(s[i])) for i in range(3)]
    for n in range(2):
        calls['ret'] += [(END, n, 32 + i, fbits(rnd.uniform(-1, 1))) for i in range(3)]
    calls['ret'].append((NEW, 0, 0, base + 0x900000))
    if step != step:
        # no segment: only the end vertices, pushed by the stub, which counts them here
        calls['stack'] += [(PUSH_V, k, 0, 0, 4, k + 1) for k in range(8)]
    # the other stubs that get a pointer into the frame write nothing there
    for fn, cnt, regs in ((PUSH_M, 1, 2), (PUSH_V, 8, 2), (PUSH_Q, 300, 2), (PARTS, 1, 4), (CTOR, 1, 5),
                          (END, 2, 3), (NORM, 24, 1), (RES_P, 1, 1), (RES_M, 1, 1), (RES_V, 13, 1), (RES_Q, 13, 1)):
        calls['stack'] += [(fn, n, r, 0, 0, 0) for n in range(cnt) for r in range(regs)]
    vregs = {0: fbits(step), 1: fbits(width), 2: fbits(height), 3: fbits(thickness)}
    STATES.append(({0: mover, 1: upv, 2: base + 0x910000}, chunks, calls, vregs))

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
