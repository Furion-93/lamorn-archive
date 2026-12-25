# Entry states for fn_710031D24C (GrowBranches31D24C): parameter properties present or not (int / float
# getters stubbed, their out parameter written), a path of 2-8 points, level lists with points arrays, depths
# below and at the maximum. Every stubbed callee that gets a frame address is described (size 0), so a
# difference after such a call stays strong.
#   tools/synthsnap.py 0x710031D24C tools/synth/GrowBranches31D24C.py
#   tools/equiv.py fn_710031D24C --real --no-step-in
import random
import struct

BASE = 0x7700000000
GETINT, GETFLOAT = 0x71002EFC10, 0x710006D674
LOOKAT = 0x710012CDEC
FRAME_CALLEES = (GETINT, GETFLOAT, LOOKAT, 0x71001FC7D0, 0x7100438AC4, 0x7100490DAC, 0x710019CB74, 0x710031CE94,
                 0x7100E1C3A4, 0x7100E1C41C, 0x7100E20200, 0x7100E1C468, 0x71008458A8, 0x7100002A38,
                 0x71003191CC, 0x710031D24C)


def f(v):
    return struct.pack('<f', v)


def fbits(v):
    return struct.unpack('<I', f(v))[0]


STATES = []
rnd = random.Random(3)
for case in range(40):
    self_, ctx, params, path, pts = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000, BASE + 0x4000000
    vt, props, levels, lvl = BASE + 0x5000000, BASE + 0x6000000, BASE + 0x7000000, BASE + 0x8000000
    n = rnd.randrange(2, 9)
    chunks = [(self_ + 0x28, struct.pack('<II', rnd.getrandbits(32), rnd.getrandbits(16))),
              (self_ + 0x1A0, struct.pack('<Q', params)), (self_ + 0x1BC, struct.pack('<i', rnd.randrange(2, 6))),
              (path, struct.pack('<iiQ', n, n, pts)),
              (pts, b''.join(f(rnd.uniform(-20, 20)) for _ in range(3 * n))),
              (vt + 0x20, struct.pack('<QQ', GETINT, GETFLOAT))]
    for k in range(5):  # start, step, length, falloff, angle
        p = 0 if rnd.random() < 0.25 else props + k * 0x100
        chunks.append((params + 0x1A0 + k * 8, struct.pack('<Q', p)))
        if p:
            chunks.append((p, struct.pack('<Q', vt)))
    depth = rnd.randrange(1, 4)
    nlev = depth if rnd.random() < 0.7 else depth - 1
    chunks.append((self_ + 0x548, struct.pack('<iiQ', nlev, nlev + 2, levels)))
    for k in range(4):
        chunks.append((levels + k * 0x10, struct.pack('<iiQ', 2, 4, lvl + k * 0x1000)))
        for j in range(2):
            chunks.append((lvl + k * 0x1000 + j * 0x10, struct.pack('<iiQ', 3, 3, BASE + 0x9000000 + k * 0x1000 + j * 0x100)))
    calls = {'ret': [], 'stack': []}
    for i in range(16):
        calls['stack'].append((GETINT, i, 3, 0, 4, rnd.randrange(-2, 10)))
        calls['stack'].append((GETFLOAT, i, 3, 0, 4, fbits(rnd.uniform(0.2, 1.5) if i % 2 else rnd.uniform(-30, 30))))
        for c in range(12):
            calls['stack'].append((LOOKAT, i, 8, c * 4, 4, fbits(rnd.uniform(-1, 1))))
    for callee in FRAME_CALLEES:
        for i in range(24):
            for reg in (0, 1, 2, 3, 4, 5, 6, 7, 8, 100, 101, 102):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: self_, 1: ctx, 2: rnd.randrange(1, 4), 3: depth, 4: path}
    vregs = {0: fbits(rnd.uniform(0.1, 2)), 1: fbits(rnd.uniform(0.3, 0.9)), 2: fbits(rnd.uniform(0.5, 2))}
    STATES.append((regs, chunks, calls, vregs))
