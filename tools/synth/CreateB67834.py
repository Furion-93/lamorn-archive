# Entry states for CreateB67834 (0x7100B67834), hand-made: descriptions with 0..4 items (repeated keys),
# 0..3 sub-items each with or without a factory (the Make stub writes the owned flag and pointer), the
# description id default or not, the shared owner's count dropping to zero or not; the new / new[] stubs
# give fresh buffers, or the first ones find old elements in place (move, destroy, free; the growth stubs).
#   tools/synthsnap.py 0x7100B67834 tools/synth/CreateB67834.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100B67834 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
NEW, NEWA = 0x710001B840, 0x71000227C0
MAKE = 0x71000FC970
DESTROY = 0x710011E2D8
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xB67834)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(128):
    base = A + case * 0x1000000
    misc, out = base + 0x100000, base + 0x200000
    chunks, ret, stack, mem = [], [], [], []
    chunks.append((0x710182C348, q(misc, 0, misc + 0xE000)))
    chunks.append((misc + 0xE000, q(misc + 0xE100)))
    chunks.append((misc + 0xE100, q(misc + 0xE200)))
    chunks.append((misc + 0xE200, q(0x71000FC970) * 8))
    owner = misc + 0x100
    chunks.append((owner, q(misc + 0x140) + struct.pack('<iI', rng.choice([-1, 5, 1]), 0)))
    chunks.append((misc + 0x140, q(DESTROY) * 4))
    desc = misc + 0x200
    n = rng.choice([0, 1, 2, 3, 4])
    items = misc + 0x1000
    chunks.append((desc, bytes(0x18) + struct.pack('<iIQI', n, 0, items,
                                                  0x1344B4AA if rng.random() < 0.5 else 7) + bytes(4)))
    fac = misc + 0x300
    chunks.append((fac, q(misc + 0x340)))
    chunks.append((misc + 0x340, q(MAKE) * 8))
    ib = bytearray(0x38 * 4)
    keys = []
    nmake = 0
    for k in range(n):
        key = rng.choice(keys) if keys and rng.random() < 0.25 else rng.randrange(1 << 32)
        keys.append(key)
        m = rng.choice([0, 1, 2, 3])
        subs = misc + 0x2000 + 0x100 * k
        struct.pack_into('<I', ib, 0x38 * k, key)
        struct.pack_into('<iIQ', ib, 0x38 * k + 0x28, m, 0, subs)
        sb = b''
        for j in range(m):
            has = rng.random() < 0.75
            sb += q(fac if has else 0, rng.randrange(1 << 64), 0)
        chunks.append((subs, sb + bytes(8)))
    chunks.append((items, bytes(ib)))
    for j in range(16):
        stack += [(MAKE, j, 8, 0, 1, rng.randrange(2)), (MAKE, j, 8, 8, 8, misc + 0x8000 + 0x10 * j)]
    obj = misc + 0x4000
    chunks.append((obj, bytes(rng.randrange(256) for _ in range(0x30))))
    ret.append((NEW, 0, 0, obj))
    for j in range(8):
        buf = misc + 0x5000 + 0x200 * j
        chunks.append((buf, bytes(0x200)))
        ret.append((NEWA, j, 0, buf))
    # the first new[] (the entries) may find old entries in place: count 1..2 and an old buffer
    if n and rng.random() < 0.3:
        old = misc + 0xC000
        oc = rng.choice([1, 2])
        chunks.append((old, bytes(0x18 * 2)))
        mem += [(NEWA, 0, None, obj + 0x18, 4, oc), (NEWA, 0, None, obj + 0x20, 8, old)]
    # a later new[] (an entry's objects) may find old objects in place
    if n and rng.random() < 0.3:
        old = misc + 0xD000
        oc = rng.choice([1, 2])
        ob = b''
        for k in range(2):
            ob += bytes([rng.randrange(2)]) + bytes(7) + q(misc + 0xD800 + 0x40 * k)
            chunks.append((misc + 0xD800 + 0x40 * k, q(misc + 0xDC00)))
        chunks.append((misc + 0xDC00, q(0x71000FC970) * 4))
        chunks.append((old, ob))
        e0 = misc + 0x5000
        mem += [(NEWA, 1, None, e0 + 0x8, 4, oc), (NEWA, 1, None, e0 + 0x10, 8, old)]
    src = misc + 0x600
    chunks.append((src, q(desc, owner)))
    chunks.append((out, bytes(16)))
    regs = {0: misc + 0x700, 1: src, 8: out}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
