# Entry states for CtorE777F0 (0x7100E777F0), hand-made: heap index 0..12, count -1 or 0..5, the pool's
# counts and the free list of the heap's channel in gAppResources+0x68 (0..4 items linked both ways, the
# count field shorter or longer), delegates empty / plain / virtual / with the extra word set, a stack
# argument; the items' getters (+0x80, +0x88) return pointers to distinct floats that the delegate stub
# reads.
#   tools/synthsnap.py 0x7100E777F0 tools/synth/ChannelsE777F0.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100E777F0 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
APP = 0x7101874DD8
RESET = 0x71000FC970     # returns only
G80 = 0x710011E2D8
G88 = 0x710014D92C
DFN = 0x71012ABC28       # reads [x2]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xE777F0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, misc, pool = base, base + 0x100000, base + 0x200000
    chunks, ret = [], []
    chunks.append((self_, bytes(rng.randrange(256) for _ in range(0x180))))
    app = misc
    chunks.append((app, bytes(0x68) + q(pool)))
    chunks.append((APP, q(app)))
    heap = rng.choice([0, 1, 3, 5, 10, 10, 11, 12, 255]) if rng.random() < 0.3 else rng.randrange(11)
    pb = bytearray(0xD40)
    for k in range(11):
        struct.pack_into('<I', pb, 4 * k, rng.choice([0, 1, 2, 3, 5, 8]))
    nitems = rng.choice([0, 1, 2, 3, 4])
    ivt = misc + 0x100
    chunks.append((ivt, q(*([RESET] * 16 + [G80, G88, RESET, RESET]))))
    items = [misc + 0x1000 + 0x100 * k for k in range(nitems)]
    for k, it in enumerate(items):
        prev = items[k - 1] + 8 if k > 0 else (misc + 0x3000 if rng.random() < 0.2 and k == 0 else 0)
        nxt = items[k + 1] + 8 if k + 1 < nitems else 0
        chunks.append((it, q(ivt, prev, nxt) + bytes(0x18)))
    if items and struct.unpack_from('<Q', [c for c in chunks if c[0] == items[0]][0][1], 8)[0]:
        chunks.append((misc + 0x3000, q(0, items[0] + 8)))
    if heap <= 10:
        lo = 0xE0 + 0x68 * heap + 0x50
        tail = items[-1] + 8 if items else 0
        if items and rng.random() < 0.15:
            tail = items[0] + 8
        struct.pack_into('<QQQ', pb, lo, items[0] + 8 if items else 0, tail, nitems + rng.choice([0, 0, 2]))
    chunks.append((pool, bytes(pb)))
    for k in range(8):
        fv = misc + 0x5000 + 0x20 * k
        chunks.append((fv, f(rng.uniform(-9, 9), rng.uniform(-9, 9), rng.uniform(-9, 9), 0)))
        ret.append((G80, k, 0, fv))
        ret.append((G88, k, 0, misc + 0x6000 + 0x20 * k))

    def delegate(addr):
        kind = rng.choice(['none', 'fn', 'fn', 'virt', 'extra', 'adj'])
        dobj = addr + 0x100
        chunks.append((dobj, q(dobj + 0x40, dobj + 0x40)))
        chunks.append((dobj + 0x40, q(DFN) * 4))
        b = {'none': q(0, 0, 0, 0), 'fn': q(dobj, DFN, 0, 0), 'virt': q(dobj, 8, 1, 0),
             'extra': q(dobj, DFN, 0, 0x55), 'adj': q(dobj, DFN, 0x10, 0)}[kind]
        chunks.append((addr, b))
        return addr

    d1 = delegate(misc + 0x7000)
    d2 = delegate(misc + 0x7400)
    count = rng.choice([0xFFFFFFFF, 0xFFFFFFFF, 0, 1, 2, 5])
    regs = {0: self_, 1: heap & 0xFF, 2: count, 3: rng.randrange(1 << 48), 4: rng.randrange(1 << 16),
            5: rng.randrange(1 << 16), 6: d1, 7: d2}
    st = {'ret': ret, 'args': [(0, 8, rng.randrange(1 << 64))]}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, st, {}))
