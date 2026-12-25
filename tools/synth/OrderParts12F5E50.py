# Entry states for OrderParts12F5E50 (0x71012F5E50): a group component with 0..40 parts (live objects of type
# 0xB2BEEA9F or not, some without an object), a definition that keeps the order or not and has a second id or not,
# the owner's flag for the mode. The callees are stubs (the order ring's insert and reserve, Init9E7728,
# Fn_7100985770, Init83D380); new[] hands out buffers that the heap regions map to an allocator whose Free stays
# a stub. GetTypeId: plain-ret per type.
#   tools/synthsnap.py 0x71012F5E50 tools/synth/OrderParts12F5E50.py
#   tools/equiv.py 0x71012F5E50 --real --no-step-in --native 0x71012F676C --max-calls 3000
import random
import struct

A = 0x7700000000
NEW, ORDER = 0x71000227C0, 0x7100985770
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
FREE = 0x7100D4C614
STUBS = (0x71012613B4, 0x71009E7728, 0x710083D380, 0x7100886C5C, 0x71009E82A8, NEW, FREE, 0x710006D674, 0x71000FC970,
         0x710011E2D8)
T_PART, T_OTHER, T_OWNER = 0xB2BEEA9F, 0x5555, 0x6666
TYPE_FN = {T_PART: 0x710006D674, T_OTHER: 0x71000FC970, T_OWNER: 0x710011E2D8}
STATES = []
rng = random.Random(0x12F5E50)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, world, misc = base, base + 0x100000, base + 0xA00000
    ents = base + 0x800000
    chunks, ret, stack, mem = [], [], [], []
    for j, (t, fn) in enumerate(TYPE_FN.items()):
        chunks.append((misc + 0x800 + 0x100 * j, q(*[fn] * 8)))
        for i in range(80):
            ret.append((fn, i, 0, t))

    def entity(h, t, size=0x100):
        e = ents + 0x400 * (h - 0x100)
        eb = bytearray(size)
        tt = t if rng.random() < 0.9 else T_OTHER
        struct.pack_into('<Q', eb, 0, misc + 0x800 + 0x100 * list(TYPE_FN).index(tt))
        struct.pack_into('<I', eb, 0x18, h if rng.random() < 0.95 else h + 1)
        eb[0x1C] = 2
        chunks.append((world + 0x570160 + 16 * h, q(e)))
        return e, eb

    eo, ob = entity(0x100, T_OWNER)
    struct.pack_into('<Q', ob, 0x20, misc + 0x1000)
    chunks.append((eo, bytes(ob)))
    chunks.append((misc + 0x1000 + 0x90, q(misc + 0x2000)))
    chunks.append((misc + 0x2000 + 0x3E78, bytes([rng.randrange(2)])))
    n = rng.choice([0, 1, 5, 16, 17, 20, 40])
    parts = bytearray(0x2C * 90)
    for k in range(90 if n > 16 else n):
        h = 0x101 + k if rng.random() < 0.85 else 0xFFFFFFFF
        struct.pack_into('<II', parts, 0x2C * k, rng.getrandbits(32), h)
        if h != 0xFFFFFFFF:
            e, eb = entity(h, T_PART)
            chunks.append((e, bytes(eb)))
    chunks.append((misc + 0x3000, bytes(parts)))
    d = bytearray(0x218)
    d[0x1F8:0x20C] = bytes(rng.randrange(256) for _ in range(20))
    struct.pack_into('<I', d, 0x20C, rng.getrandbits(32))
    d[0x210] = int(rng.random() < 0.25)
    d[0x213] = rng.randrange(2)
    chunks.append((misc + 0x4000, bytes(d)))
    chunks.append((misc + 0x5000, bytes(rng.randrange(256) for _ in range(20))))
    s = bytearray(0x2A8)
    struct.pack_into('<Q', s, 8, misc + 0x4000)
    struct.pack_into('<Q', s, 0x18, misc + 0x5000)
    struct.pack_into('<i4xQI', s, 0x268, n, misc + 0x3000, 0x100)
    struct.pack_into('<Q', s, 0x280, misc + 0x6000)
    struct.pack_into('<ii', s, 0x298, 64, rng.choice([0, 3]))
    chunks.append((self_, bytes(s)))
    start, out = misc + 0x7000, misc + 0x7100
    chunks.append((start, struct.pack('<I', rng.getrandbits(16))))
    chunks.append((out, bytes(0x58)))
    # the key order Fn_7100985770 returns: a ring whose begin and end pointers the destructors only walk
    nring = rng.choice([0, 1, 3])
    ring = misc + 0x8000
    stack += [(ORDER, 0, 8, 4 * i, 4, rng.getrandbits(32)) for i in range(1, 17)]
    stack += [(ORDER, 0, 8, 0, 4, nring), (ORDER, 0, 8, 0x48, 8, ring), (ORDER, 0, 8, 0x50, 8, ring + 4 * nring),
              (ORDER, 0, 2, 0, 0, 0)]
    for i in range(6):
        ret.append((NEW, i, 0, misc + 0x10000 + 0x1000 * i))
    if n > 16 and rng.random() < 0.6:
        # the reserve's new[] sees more parts arrive: then the pushes outgrow the reserved block
        mem.append((NEW, 0, None, self_ + 0x268, 4, n + rng.choice([1, 5, 44])))
    stack.append((0x71009E82A8, 0, 0, 8, 8, misc + 0x16000 if rng.random() < 0.7 else 0))  # the reserved block
    chunks.append((misc + 0x10000, bytes(0x6000)))
    stack += [(fn, i, r, 0, 0, 0) for fn in STUBS for i in range(16) for r in range(9)]
    stack += [(0x71006B5060, i, r, 0, 0, 0) for i in range(100) for r in range(9)]
    alloc, owners = misc + 0x20000, misc + 0x21000
    chunks.append((REGIONS, q(A, 0, owners)))
    chunks.append((owners + ((misc - A) >> 20 << 3), q(alloc)))
    chunks.append((alloc, q(alloc + 0x100)))
    chunks.append((alloc + 0x100, q(*[FREE] * 8)))
    chunks.append((DEFAULT, q(alloc)))
    STATES.append(({0: self_, 1: world, 2: start, 3: out}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
