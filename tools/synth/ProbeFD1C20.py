# Entry states for ProbeFD1C20 (0x7100FD1C20), hand-made: placements near / far from the body's moved
# position (the drop above or below the minimum), the gather and the sweep failing or not, the sweep stub
# filling its contact set (0..3 contacts of either side, values inline or flagged, normals along the axis
# with a zero +0x14, point ranges empty or 1..3, heights), the threshold stub passing or not, 0..2
# touched objects, the output already holding one.
#   tools/synthsnap.py 0x7100FD1C20 tools/synth/ProbeFD1C20.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100FD1C20 --real --no-step-in
#       --native 0x7100651600,0x710020DF60,0x71005712F8,0x7100088B58
import os
import random
import struct

A = 0x7700000000
GATHER = 0x7100C057F0
SWEEP = 0x71000FC970      # returns only
THRESH = 0x71008CDD40
POINT = 0x71005CA3D4
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xFD1C20)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
d = lambda *v: struct.pack('<%dd' % len(v), *v)

for case in range(192):
    base = A + case * 0x1000000
    cfg, misc, body, place, out, arg = [base + k * 0x100000 for k in range(6)]
    chunks, ret, stack = [], [], []
    chunks.append((cfg, bytes(0xC) + f(rng.choice([0.1, 0.5, 2.0]), 0, rng.choice([0.5, 1.0, 3.0]))))
    chunks.append((arg, f(rng.choice([1.0, 9.8, 0.5]))))
    myid = rng.randrange(1 << 32)
    shape = misc
    chunks.append((shape, q(misc + 0x40)))
    chunks.append((misc + 0x40, q(SWEEP) * 4))
    bb = bytearray(0xF88)
    struct.pack_into('<I', bb, 0, myid)
    x, z = rng.uniform(-50, 50), rng.uniform(-50, 50)
    struct.pack_into('<d', bb, 0xDF0, x)
    struct.pack_into('<d', bb, 0xE00, z)
    struct.pack_into('<d', bb, 0xEE8, x - rng.uniform(-1, 1))
    struct.pack_into('<d', bb, 0xEF8, z - rng.uniform(-1, 1))
    struct.pack_into('<Q', bb, 0xF80, shape)
    chunks.append((body, bytes(bb)))
    pm = [rng.uniform(-1, 1) for _ in range(12)]
    pm[3] = rng.uniform(-3, 3)
    pm[11] = rng.uniform(-3, 3)
    chunks.append((place, f(*pm)))
    chunks.append((out, struct.pack('<i', 0 if rng.random() < 0.75 else 1)))
    ret.append((GATHER, 0, 0, 1 if rng.random() < 0.9 else 0))
    ret.append((SWEEP, 0, 0, 1 if rng.random() < 0.9 else 0))
    # the sweep's contacts
    nc = rng.choice([0, 1, 2, 3, 3])
    items = misc + 0x1000
    cb = bytearray(0x90 * 4)
    npt = 0
    nthr = 0
    for k in range(nc):
        mine = rng.choice([0, 0x48])
        other = 0x48 - mine
        struct.pack_into('<I', cb, 0x90 * k + mine + 0x30, myid)
        struct.pack_into('<I', cb, 0x90 * k + other + 0x30, myid ^ 5)
        for side in (0, 0x48):
            o = 0x90 * k + side
            first = rng.randrange(3)
            last = first + rng.choice([-1, 0, 1, 2])
            struct.pack_into('<hh', cb, o + 4, first, last)
            nx = rng.choice([1.0, -1.0, 0.3, 0.3, 0.7, 1.0 + 1e-7])
            struct.pack_into('<4f', cb, o + 8, nx, rng.uniform(-1, 1), rng.uniform(-1, 1),
                             rng.choice([0.0, 0.0, 0.5]))
            struct.pack_into('<I', cb, o + 0x1C, rng.randrange(1 << 32))
            struct.pack_into('<QI', cb, o + 0x38, struct.unpack('<Q', f(rng.choice([1.0, 0.2]), 0.5))[0],
                             rng.randrange(1 << 32))
            cb[o + 0x44] = rng.choice([0, 0, 1])
    chunks.append((items, bytes(cb)))
    for k in range(12):
        ret.append((THRESH, k, 0, rng.choice([0, 1])))
    for k in range(24):
        pt = misc + 0x8000 + 0x10 * k
        chunks.append((pt, f(0, rng.choice([0.0, 0.001, 0.0015, 0.004, 1.0, -1.0]), 0, 0)))
        ret.append((POINT, k, 0, pt))
    na = rng.choice([0, 1, 2])
    objs = misc + 0x9000
    chunks.append((objs, q(*[misc + 0xA000 + 0x100 * k for k in range(3)])))
    stack += [(SWEEP, 0, 6, 0x48, 4, nc), (SWEEP, 0, 6, 0x968, 8, items), (SWEEP, 0, 6, 0, 4, na),
              (SWEEP, 0, 6, 0x40, 8, objs), (SWEEP, 0, 3, 0, 0, 0), (SWEEP, 0, 4, 0, 0, 0), (SWEEP, 0, 5, 0, 0, 0)]
    stack += [(GATHER, 0, 2, 0, 0, 0), (GATHER, 0, 3, 0, 0, 0)]
    regs = {0: cfg, 1: arg, 2: body, 3: place, 4: out}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
