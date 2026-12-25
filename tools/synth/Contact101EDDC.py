# Entry states for OnContact101EDDC (0x710101EDDC), hand-made: no message, a message of another type,
# boxes that overlap or miss on one axis (either side), a message with or without a child, the context's
# child set missing, empty, with front and back entries (counts 0..20) and an id or -2, the inverse
# transform written by the InvertMatrix34 stub.
#   tools/synthsnap.py 0x710101EDDC tools/synth/Contact101EDDC.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710101EDDC --real --no-step-in
import os
import random
import struct

A = 0x7700000000
TYPE = 0x71000FC970      # returns only
GETBOX = 0x710011E2D8    # returns only
GETMTX = 0x710014D92C    # returns only
INVERT = 0x71000BFA54
HANDLE = 0x7100128A08
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x1EDDC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(96):
    base = A + case * 0x1000000
    self_, misc = base, base + 0x100000
    chunks, ret, stack = [], [], []
    vt = misc
    chunks.append((vt, q(*([TYPE] * 21 + [GETBOX, GETMTX, TYPE, TYPE]))))
    sb = bytearray(f(*[rng.uniform(-2, 2) for _ in range(0xF0 // 4)]))
    struct.pack_into('<Q', sb, 0, vt)
    struct.pack_into('<Q', sb, 0xE8, misc + 0x9000)
    chunks.append((self_, bytes(sb)))
    own = [rng.uniform(-3, 0) for _ in range(3)] + [rng.uniform(0, 3) for _ in range(3)]
    obox = misc + 0x100
    chunks.append((obox, f(*own) + bytes(8)))
    ret.append((GETBOX, 0, 0, obox))
    mtx = misc + 0x200
    chunks.append((mtx, f(*[rng.uniform(-1, 1) for _ in range(12)])))
    ret.append((GETMTX, 0, 0, mtx))
    for k in range(12):
        stack.append((INVERT, 0, 8, 4 * k, 4, fb(rng.uniform(-2, 2))))
    # the message
    msg = misc + 0x1000
    mvt = misc + 0x1100
    chunks.append((mvt, q(TYPE) * 4))
    child = 0 if rng.random() < 0.15 else misc + 0x2000
    if child:
        chunks.append((child, q(mvt, rng.randrange(1 << 64), rng.randrange(1 << 64)) +
                       struct.pack('<II', rng.randrange(1 << 32), rng.randrange(1 << 32))))
    lo = [rng.uniform(-4, 1) for _ in range(3)]
    hi = [x + rng.uniform(0, 3) for x in lo]
    miss = rng.random() < 0.3
    if miss:
        ax = rng.randrange(3)
        if rng.random() < 0.5:
            lo[ax] = own[3 + ax] + 0.5
            hi[ax] = lo[ax] + 1
        else:
            hi[ax] = own[ax] - 0.5
            lo[ax] = hi[ax] - 1
    chunks.append((msg, q(mvt, child, 0) + f(*(lo + hi)) + bytes(8)))
    ret.append((TYPE, 0, 0, 0x0FFFFC01 if rng.random() < 0.85 else 0x0FFFFC02))
    # the context and its child set
    ctx = misc + 0x3000
    src = 0 if rng.random() < 0.15 else misc + 0x4000
    chunks.append((ctx, bytes(0x18) + q(src)))
    if src:
        low = rng.choice([0, 0, 1, 3, 7, 19])
        high = rng.choice([0, 0, 1, 2, 5])
        high = min(high, 19 - low)
        b = bytearray(0x200)
        struct.pack_into('<IIQQIHH', b, 0, rng.choice([0xFFFFFFFE, 0xFFFFFFFE, 77]), 0,
                         rng.randrange(1 << 64), rng.randrange(1 << 64), rng.randrange(1 << 32), low, high)
        for k in range(20):
            struct.pack_into('<QQ', b, 0x20 + 16 * k, rng.randrange(1 << 64), rng.randrange(1 << 64))
            struct.pack_into('<Q', b, 0x160 + 8 * k, misc + 0x6000 + 0x40 * k)
        chunks.append((src, bytes(b)))
    st = {'ret': ret, 'stack': stack + [(HANDLE, 0, 4, 0, 0, 0), (HANDLE, 0, 5, 0, 0, 0)]}
    regs = {0: self_, 1: 0x1234, 2: misc + 0x8000, 3: ctx, 4: msg if rng.random() < 0.95 else 0}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, st, {}))
