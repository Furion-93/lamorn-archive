# Entry states for Place12747F8 (0x71012747F8), hand-made: no request, another type, another count; the
# run search stub giving a start or -1 (three-slot rings then take order[1], which may be -1), offsets
# wrapping around the ring, the wanted slot in the order or not; the fallback over the order with slot
# objects dead / without parameters / without the body key, bodies dead, not in state 0xD8, blocked
# (+0xDBC bit 15), at the requested slot or not; the picked list with room or growing (new[] stub; the old
# buffer freed through a hand-made heap region table).
#   tools/synthsnap.py 0x71012747F8 tools/synth/Ring12747F8.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x71012747F8 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
FIND = 0x71012760B4
NEW = 0x71000227C0
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x12747F8)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(192):
    base = A + case * 0x1000000
    self_, misc, world = base, base + 0x100000, base + 0x200000
    chunks, ret = [], []
    used = set()

    def handle():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i, i | (rng.randrange(0x7FFF) << 17)

    size = rng.choice([3, 3, 4, 5, 6])
    n = rng.choice([0, size, size, size, 3, 2])
    slots = misc + 0x1000
    order = misc + 0x3000
    sb = bytearray(0xB00)
    struct.pack_into('<iiQiiQ', sb, 0xA98, size, 0, slots, n, 0, order)
    cap = rng.choice([0, 0, 2, 4, 1])
    data = misc + 0x4000 if cap > 0 or rng.random() < 0.5 else 0
    # the heap regions for the free of the old buffer: one region, owner with Free at +0x30
    chunks.append((0x710182C348, q(misc, 0, misc + 0x6000)))
    chunks.append((misc + 0x6000, q(misc + 0x6100)))
    chunks.append((misc + 0x6100, q(misc + 0x6200)))
    chunks.append((misc + 0x6200, q(0x71000FC970) * 8))
    struct.pack_into('<iiQ', sb, 0xAE8, rng.randrange(5), cap, data)
    if data:
        chunks.append((data, bytes(16)))
    ret.append((NEW, 0, 0, misc + 0x5000))
    chunks.append((misc + 0x5000, bytes(32)))
    chunks.append((self_, bytes(sb)))
    ords = rng.sample(range(size), min(n, size)) if n else []
    if n == 3 and rng.random() < 0.15:
        ords[1] = -1
    chunks.append((order, struct.pack('<%di' % (len(ords) + 1), *ords, 0)))
    slb = bytearray(0x8C * size)
    for k in range(size):
        i, h = handle()
        struct.pack_into('<I', slb, 0x8C * k + 0x7C, h if rng.random() < 0.9 else 0xFFFFFFFF)
        o = misc + 0x10000 + 0x2000 * k
        ob = bytearray(0x28)
        struct.pack_into('<QQQI', ob, 0, 0, 0, 0, h if rng.random() < 0.95 else h ^ 0x20000)
        ob[0x1C] = 2 | (rng.randrange(32) << 3)
        ps = 0 if rng.random() < 0.1 else o + 0x100
        struct.pack_into('<Q', ob, 0x20, ps)
        chunks.append((o, bytes(ob)))
        chunks.append((world + 0x570160 + i * 16, q(o, 0)))
        if not ps:
            continue
        ib, hb = handle()
        keys = [rng.randrange(1 << 32) for _ in range(rng.choice([0, 1, 2]))]
        vals = [rng.randrange(1 << 32) for _ in keys]
        if rng.random() < 0.85:
            p = rng.randrange(len(keys) + 1)
            keys.insert(p, 0x77E8FA5C)
            vals.insert(p, hb)
        pb = bytearray(0x100)
        struct.pack_into('<Q', pb, 0xB0, o + 0x400)
        struct.pack_into('<iIQ', pb, 0xE8, len(keys), 0, o + 0x500)
        chunks.append((ps, bytes(pb)))
        chunks.append((o + 0x400, struct.pack('<%dI' % (len(vals) + 1), *vals, 0)))
        chunks.append((o + 0x500, struct.pack('<%dI' % (len(keys) + 1), *keys, 0)))
        body = o + 0x1000
        bb = bytearray(0xDC0)
        struct.pack_into('<QQQI', bb, 0, 0, 0, 0, hb if rng.random() < 0.95 else hb ^ 0x20000)
        bb[0x1C] = rng.choice([0xD8, 0xD8, 0xD0]) | 2
        struct.pack_into('<i', bb, 0xD64, rng.randrange(size))
        struct.pack_into('<I', bb, 0xDBC, rng.choice([0, 0, 0x8000, 0x10]))
        chunks.append((body, bytes(bb)))
        chunks.append((world + 0x570160 + ib * 16, q(body, 0)))
    chunks.append((slots, bytes(slb)))
    ret.append((FIND, 0, 0, rng.choice([-1, -1, 0, 1, 2, size - 1]) & 0xFFFFFFFFFFFFFFFF))
    kind = rng.choice(['ok'] * 8 + ['null', 'type', 'count'])
    reqp = misc + 0x8000
    req = misc + 0x8100
    chunks.append((reqp, q(0 if kind == 'null' else req)))
    chunks.append((req, bytes(8) + struct.pack('<Iii', 0xE7C94C06 if kind != 'type' else 1,
                                                n if kind != 'count' else n + 1,
                                                rng.choice([0, 1, 2, -1, 7, rng.randrange(size)]))))
    regs = {0: self_, 1: world, 2: reqp}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret}, {}))
