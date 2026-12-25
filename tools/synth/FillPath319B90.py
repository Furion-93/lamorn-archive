# Entry states for FillPath319B90 (0x7100319B90): 3-8 points; no control points (straight line, or a cubic
# Bezier with one or both tangents) or 1-4 control points (Catmull-Rom) with or without the rotation; the
# length property on or off; jitter values small enough that every jittered t stays inside 0..1 (past 1 the
# original reads beyond its control point array, as does the decompilation, into stack slots that differ).
#   tools/synthsnap.py 0x7100319B90 tools/synth/FillPath319B90.py
#   tools/equiv.py 0x7100319B90 --real --no-step-in
import math
import random
import struct

BASE = 0x7700000000
NORMALIZED = 0x7100490DAC


def f(*v):
    return struct.pack('<%df' % len(v), *v)


STATES = []
rnd = random.Random(14)
for case in range(48):
    self_, props, params, p0, p1, t0, t1 = [BASE + k * 0x1000000 for k in range(7)]
    jit, out, rot, bank, ids, bank0, bank4 = [BASE + 0x7000000 + k * 0x1000000 for k in range(7)]
    n = rnd.randrange(3, 9)
    mode = case % 4  # 0 line, 1 bezier, 2 control points, 3 control points rotated
    cnt = 0 if mode < 2 else rnd.randrange(1, 5)
    lenon = rnd.random() < 0.4
    lenid = (1 << 30) | (1 << 26) | 5 if lenon else 0
    chunks = [(self_ + 0x18, struct.pack('<Q', bank0)), (self_ + 0x38, struct.pack('<Q', bank4)),
              (self_ + 0x1A0, struct.pack('<Q', params)), (self_ + 0x1BC, struct.pack('<i', n)),
              (params + 0x188, struct.pack('<I', lenid)), (params + 0x1D8, struct.pack('<iiQ', cnt, 0, ids)),
              (props + 0x18, struct.pack('<8Q', *([bank] * 8))),
              (bank, f(*[rnd.uniform(-2, 2) for _ in range(64)])),
              (bank + 5 * 4, f(rnd.uniform(0.5, 30))),
              (p0, f(*[rnd.uniform(-10, 10) for _ in range(3)])), (p1, f(*[rnd.uniform(-10, 10) for _ in range(3)])),
              (jit, struct.pack('<Q', BASE + 0xF000000)),
              (BASE + 0xF000000, f(*[rnd.uniform(-0.4, 0.4) for _ in range(16)])),
              (out, struct.pack('<QQ', 0, BASE + 0xE000000)),
              (bank0 + 0xBC, struct.pack('<I', 12))]
    q = [rnd.uniform(-1, 1) for _ in range(4)]
    s = math.sqrt(sum(c * c for c in q))
    chunks.append((rot, f(*[c / s for c in q]) + bytes([1 if mode == 3 else 0])))
    q = [rnd.uniform(-1, 1) for _ in range(4)]
    s = math.sqrt(sum(c * c for c in q))
    chunks.append((bank4 + 12 * 4, f(*[c / s for c in q])))
    zero = f(0, 0, 0)
    if mode == 1:
        which = rnd.randrange(3)
        chunks.append((t0, f(*[rnd.uniform(-3, 3) for _ in range(3)]) if which != 1 else zero))
        chunks.append((t1, f(*[rnd.uniform(-3, 3) for _ in range(3)]) if which != 0 else zero))
    else:
        chunks += [(t0, zero), (t1, zero)]
    for k in range(cnt):
        # bank 1, ids 8 + 3k: the control point's (x, y, t)
        chunks.append((ids + 4 * k, struct.pack('<I', (1 << 26) | (8 + 3 * k))))
    calls = {'ret': [], 'stack': [], 'args': [(0, 8, rot)]}
    for i in range(4):
        calls['stack'] += [(NORMALIZED, i, r, 0, 0, 0) for r in range(9)]
    regs = {0: self_, 1: props, 2: p0, 3: p1, 4: t0, 5: t1, 6: jit, 7: out}
    STATES.append((regs, chunks, calls))
