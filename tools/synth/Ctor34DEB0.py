# Entry states for the gen_ctor draft of 0x710034DEB0 (src/ctor/Ctor34DEB0.cpp), a flow node built from its
# definition: the node's four arena arrays (+0x38, +0x58, +0x78, +0x98: arena, data, count, capacity, heap
# buffer) start empty, inline or with a heap buffer to free; the arena (a3) has room or not (then operator
# new[] is used); the definition (a1) has 0 to 4 entries of each kind (+0x50, +0x70, +0x90, +0xB0) and child
# definitions (+0xB8, 0x80 bytes each, the child's definition through +0x58 -> +0x38 -> +0 -> +8); the child
# array (+0xE8 count, +0xEC capacity, +0xF0 data of 0x3E0-byte nodes) and the +0xC8 array have room or are
# full (the stubbed Init34EF40 / Init34F0B4 / Init34EDF4 then change nothing). The recursive call is a stub.
# The definition's handler records (+0x110 / +0x118) are looked up by name.
#   tools/synthsnap.py 0x710034DEB0 tools/synth/Ctor34DEB0.py
#   tools/equiv.py 0x710034DEB0 --real --no-step-in --max-insns 60000 --max-calls 800
import random
import struct

A = 0x7700000000
NEWA, SELF_FN = 0x71000227C0, 0x710034DEB0
STUBS = (NEWA, SELF_FN, 0x710034EDF4, 0x710034EF40, 0x710034F0B4, 0x7100339F50)
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x71001AE04C
HANDLERS = ((0x71013A0920, b'OnSubFlowEnter'), (0x71013B8749, b'OnSubFlowPreUpdate'),
            (0x71013A2A6E, b'OnSubFlowPostUpdate'), (0x71013B2F13, b'OnSubFlowExit'))
STATES = []
rng = random.Random(0x34DEB0)

for case in range(160):
    base = A + case * 0x1000000
    self_, defn, arena, abuf, kids, cdata, cc8, heap, alloc, avt, owners, kdefs = \
        [base + k * 0x40000 for k in range(12)]
    chunks, ret, stack, mem = [], [], [], []
    s = bytearray(0x260)
    for k, off in enumerate((0x38, 0x58, 0x78, 0x98)):
        kind = rng.choice(['empty', 'empty', 'inline', 'heap'])
        data = base + 0x800000 + k * 0x10000
        if kind == 'empty':
            struct.pack_into('<QQiiQ', s, off, 0, 0, 0, 0, 0)
        elif kind == 'inline':
            struct.pack_into('<QQiiQ', s, off, arena, data, rng.randrange(3), 4, data)
        else:
            struct.pack_into('<QQiiQ', s, off, arena, data, rng.randrange(3), 4, heap + k * 0x1000 + 0x40)
        chunks.append((data, bytes(0x400)))
    ncap = rng.choice([0, 2, 8])
    struct.pack_into('<iiQ', s, 0xC8, rng.randrange(2), ncap, cc8)
    struct.pack_into('<iiQ', s, 0xE8, rng.choice([0, 0, 1]), rng.choice([0, 4, 8]), cdata)
    s[0x250] = 0x55
    # the definition's handlers (+0x110 count, +0x118 records of 0x58 bytes: +8 name, +0x18 its length),
    # looked up by name (the same string, an equal copy, or another name of the same length)
    nr, recs = 0, 0
    if rng.random() < 0.8:
        recs, names = base + 0xD10000, base + 0xD20000
        nr = rng.choice([1, 2, 3, 4, 6])
        rb = bytearray(0x58 * nr)
        for j in range(nr):
            nm = rng.choice(HANDLERS)
            how = rng.choice(['same', 'copy', 'copy', 'other'])
            text = nm[1] if how != 'other' else nm[1][:-1] + b'X'
            at = nm[0] if how == 'same' else names + 0x40 * j
            if how != 'same':
                chunks.append((at, text + b'\0'))
            struct.pack_into('<QQQ', rb, 0x58 * j + 8, at, 0, len(text))
        chunks.append((recs, bytes(rb)))
    chunks.append((self_, bytes(s)))
    cb = bytearray(0x400)
    for j in range(0x20):
        struct.pack_into('<Q', cb, 0x20 * j + 0x18, cc8 + 0x800 + j * 0x20)
    chunks.append((cc8, bytes(cb)))
    rb = bytearray(0x400)
    for j in range(0x20):
        struct.pack_into('<QI', rb, 0x20 * j, avt, 5)
    chunks.append((cc8 + 0x800, bytes(rb)))
    chunks.append((cdata, bytes(0x3E0 * 8)))

    # the arena: {?, base, capacity, used}
    room = rng.choice([0x10000, 0x10000, 0x40, 0])
    chunks.append((arena, struct.pack('<QQQQ', 0, abuf, room, 0)))
    chunks.append((abuf, bytes(0x2000)))

    d = bytearray(0x120)
    struct.pack_into('<iiQ', d, 0x110, nr, nr, recs)
    for off in (0x50, 0x70, 0x90):
        struct.pack_into('<I', d, off, rng.choice([0, 1, 2, 4]))
    nk = rng.choice([0, 0, 1, 2, 3])
    struct.pack_into('<IxxxxQ', d, 0xB0, nk, kids)
    chunks.append((defn, bytes(d)))
    kb = bytearray(0x80 * max(nk, 1))
    for j in range(nk):
        h = kdefs + j * 0x100
        struct.pack_into('<Q', kb, 0x80 * j + 0x58, h)
        chunks.append((h, struct.pack('<8Q', 0, 0, 0, 0, 0, 0, 0, h + 0x40)))
        chunks.append((h + 0x40, struct.pack('<QQ', h + 0x60, 0)))
        chunks.append((h + 0x60, struct.pack('<QQ', 0, kdefs + 0x8000 + j * 0x100)))
        chunks.append((kdefs + 0x8000 + j * 0x100, bytes(0xC0)))
    chunks.append((kids, bytes(kb)))

    for i in range(10):
        ret.append((NEWA, i, 0, heap + 0x10000 + i * 0x1000))
    ow = bytearray(8 * 8)
    for k in range(4):
        if (k + case) % 2 == 0:
            struct.pack_into('<Q', ow, 8 * (k + 2), alloc)
    chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
               (REGIONS, struct.pack('<QQQ', heap - 0x200000, 0, owners)), (DEFAULT, struct.pack('<Q', alloc + 8)),
               (alloc + 8, struct.pack('<Q', avt)), (heap, bytes(0x20000))]
    # the reserve stubs give the array (x0: arena, data, count, capacity, buffer) room: a buffer and a capacity
    for fn, buf, cap in ((0x710034EF40, cdata, 8), (0x710034F0B4, cc8, 16), (0x710034EDF4, base + 0xC00000, 16)):
        for i in range(8):
            b_ = buf + (i * 0x8000 if fn == 0x710034EDF4 else 0)
            mem += [(fn, i, 0, 8, 8, b_), (fn, i, 0, 0x14, 4, cap), (fn, i, 0, 0x18, 8, b_)]
    chunks.append((base + 0xC00000, bytes(0x40000)))
    stack += [(t_, i, r_, 0, 0, 0) for t_ in STUBS for i in range(6) for r_ in range(9)
              if not (t_ in (0x710034EF40, 0x710034F0B4, 0x710034EDF4) and r_ == 0)]
    STATES.append(({0: self_, 1: defn, 2: rng.randrange(2), 3: arena}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
