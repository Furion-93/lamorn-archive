# Entry states for BuildVertexLayout (0x71000DCDC4), hand-made: 1..7 attributes in one or two streams (every
# stream up to the highest used, so no stride comes from outside the offsets) with every kind (0 float,
# 1 int, 2 other: Fn_71000DD794 stubbed with chosen formats, 3), the special component types 0x14 / 0x15 /
# 0x17 and others, all component masks; 0..3 slots (found or not); output vectors with enough room, too
# little (AllocTagged gives a buffer, the old one is freed through gHeapRegions) or full (the grow
# functions, stubbed, give a bigger buffer); both u64 lists with 0..8 items.
#   tools/synthsnap.py 0x71000DCDC4 tools/synth/VertexLayoutDCDC4.py
#   tools/equiv.py 0x71000DCDC4 --real --no-step-in
import struct

A = 0x7700000000
ALLOC, OTHER, GROWS, GROWR = 0x71000223E4, 0x71000DD794, 0x71000DD808, 0x71000DD89C
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x71001AE04C     # stand-in for the allocator's Free: a stub
TYPES = [0x14, 0x15, 0x17, 0x17, 0x3, 0x9, 0x1F, 0x17]
STATES = []
for case in range(60):
    base = A + case * 0x1000000
    in_, out, slots, sdata, rdata, nbuf, nbuf2, gbuf, gbuf2, alloc, avt, owners = \
        [base + k * 0x40000 for k in range(12)]
    # no state without attributes: the original then reads the stride of stream -1 from its frame
    n = [7, 1, 2, 3, 4, 5, 6, 7][case % 8] if case < 56 else 3
    two = case % 3 != 0 and n >= 2
    attrs = []
    nother = 0
    for k in range(n):
        stream = (k + case) % 2 if two else 0
        if two and k < 2:
            stream = k
        typ = TYPES[(k * 3 + case) % len(TYPES)]
        mask = (k * 5 + case * 7) % 16
        kind = (k + case // 2) % 4
        if case >= 56:     # type 0x17 with each single component bit, as float and as int
            typ, mask, kind = 0x17, 1 << ((k + case) % 4), (case + k // 2) % 2
        attrs.append((stream, typ, mask, kind))
    inb = bytearray(0x360)
    struct.pack_into('<i', inb, 0, n)
    for k, (stream, typ, mask, kind) in enumerate(attrs):
        struct.pack_into('<iIB3xIiII', inb, 4 + 0x1C * k, stream, typ, mask, kind, 0x5A5A, 0x6B6B, 0x7C7C)
    nslots = case % 4
    struct.pack_into('<i', inb, 0x1C8, nslots)
    for k in range(nslots):
        t = attrs[k][1] if (k < n and k != 1) else 0x1E
        struct.pack_into('<QI', inb, 0x1D0 + 0x10 * k, slots + 0x10 * k, t)
    na, nb = case % 9, (case * 5) % 9
    struct.pack_into('<i', inb, 0x2D0, na)
    struct.pack_into('<i', inb, 0x318, nb)
    for k in range(8):
        struct.pack_into('<Q', inb, 0x2D8 + 8 * k, 0x1111000000 + k * 0x1001 + case)
        struct.pack_into('<Q', inb, 0x320 + 8 * k, 0x2222000000 + k * 0x2002 + case)
    nstreams = 2 if two else 1
    room = case % 5      # 0, 1: too little (reserve), 2: full (grow), 3, 4: enough
    scount = case % 2
    if room in (0, 1):
        scap = 0 if room == 0 else max(scount, 1) if nstreams > max(scount, 1) else 0
        rcount, rcap = 0, 0 if room == 0 else max(0, n - 1)
    elif room == 2:
        scap, rcount, rcap = scount, 1, 1
    else:
        scap, rcount, rcap = scount + nstreams + 2, 1, n + 3
    outb = bytearray(0xB8)
    struct.pack_into('<iiQIxxxxiiQ', outb, 0, scount, scap, sdata if (scap or scount) else 0, 0x80000001 * (case % 2),
                     rcount, rcap, rdata if (rcap or rcount) else 0)
    struct.pack_into('<i', outb, 0x28, 7)
    struct.pack_into('<i', outb, 0x70, 5)
    for k in range(8):
        struct.pack_into('<Q', outb, 0x30 + 8 * k, 0x3333000000 + k)
        struct.pack_into('<Q', outb, 0x78 + 8 * k, 0x4444000000 + k)
    ret, mem = [], []
    for k, a in enumerate(attrs):
        if a[3] == 2:
            ret.append((OTHER, nother, 0, [0x3, 0x10, 0x28, 0x29, 0x7][(nother + case) % 5]))
            nother += 1
    nalloc = 0
    if (scap & 0xFFFFFFFF) < nstreams:
        ret.append((ALLOC, nalloc, 0, nbuf))
        nalloc += 1
    if (rcap & 0xFFFFFFFF) < n:
        ret.append((ALLOC, nalloc, 0, nbuf2))
        nalloc += 1
    for g in range(4):
        mem += [(GROWS, g, None, out + 4, 4, 0x20 + g), (GROWS, g, None, out + 8, 8, gbuf)]
        mem += [(GROWR, g, None, out + 0x1C, 4, 0x20 + g), (GROWR, g, None, out + 0x20, 8, gbuf2)]
    ow = bytearray(8 * 0x10)
    for k in range(0x10):
        struct.pack_into('<Q', ow, 8 * k, alloc if case % 7 else 0)
    chunks = [(in_, bytes(inb)), (out, bytes(outb)), (slots, bytes(0x40)),
              (sdata, bytes(range(256)) * 2), (rdata, bytes(range(255, -1, -1)) * 2),
              (nbuf, bytes(0x200)), (nbuf2, bytes(0x200)), (gbuf, bytes(0x400)), (gbuf2, bytes(0x400)),
              (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
              (REGIONS, struct.pack('<QQQ', base, 0, owners)), (DEFAULT, struct.pack('<Q', alloc if case % 2 else 0))]
    STATES.append(({0: in_, 1: out}, chunks, {'ret': ret, 'mem': mem}))
