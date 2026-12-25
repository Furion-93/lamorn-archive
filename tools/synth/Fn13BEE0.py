# Entry states for Fn_710013BEE0 (draw cluster tables of a range of parts), hand-made: x1 the output (vectors
# with small or large capacities, heap or no data), w2 / w3 the part range (empty or up to 4 parts), x4 the
# element ranges, x5 / x6 / x7 the visible, split and A-flag bit sets, on the stack the B-flag bit set, the
# element info (two LOD slots and a flag), the element groups (below the group count, 1 or 2; with no
# groups nothing is split), the parts (8 LOD slots with or without meshes) and the group count.
# AllocTagged and the four grow helpers are stubs (the vectors' buffers are large enough); HeapFree reads
# hand-made owner tables.
#   tools/synthsnap.py 0x710013BEE0 tools/synth/Fn13BEE0.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710013BEE0 --real --no-step-in --no-build --max-insns 60000
import random
import struct

ALLOC = 0x71000223E4
FREESTUB = 0x710003AD6C


STATES = []
rnd = random.Random(0x13BEE0)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets = [], []
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([FREESTUB] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    owners = alloc(0x80)
    chunks.append((owners, struct.pack('<16Q', *[aobj if r(0.5) else 0 for _ in range(16)])))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))

    ng = rnd.choice([0, 1, 2, 2])
    begin = rnd.randrange(3)
    end = begin + rnd.choice([0, 1, 1, 2, 4])
    ne = 48

    def bits(p):
        return bytes(sum((1 << b) for b in range(8) if r(p)) for _ in range(ne // 8 + 1))
    vis, split, fa, fb = bits(0.8), bits(0.5 if ng else 0.0), bits(0.5), bits(0.5)
    info = b''.join(bytes([rnd.randrange(8), rnd.randrange(8), rnd.choice([0, 0, 1]), 0]) for _ in range(ne))
    grp = bytes(rnd.randrange(ng) if ng else 0 for _ in range(ne))
    a_vis, a_split, a_fa, a_fb, a_info, a_grp = (alloc(0x100) for _ in range(6))
    for a, b in ((a_vis, vis), (a_split, split), (a_fa, fa), (a_fb, fb), (a_info, info), (a_grp, grp)):
        chunks.append((a, b))
    ranges = alloc(0x40)
    rb = b''
    for i in range(8):
        s = rnd.randrange(ne)
        rb += struct.pack('<II', s, min(ne, s + rnd.choice([0, 1, 5, 12, 30])))
    chunks.append((ranges, rb))
    parts = alloc(0x40)
    pl = []
    for i in range(8):
        p = alloc(0x20)
        lods = alloc(0x60 * 8)
        lb = bytearray(0x60 * 8)
        for s in range(8):
            if r(0.7):
                struct.pack_into('<Q', lb, 0x60 * s + 0x18, rnd.randrange(1, 200) | (r(0.3) << 40))
            if r(0.3):
                struct.pack_into('<Q', lb, 0x60 * s + 0x28, alloc(0x10))
        chunks.append((lods, bytes(lb)))
        chunks.append((p, bytes(0x18) + struct.pack('<Q', lods)))
        pl.append(p)
    chunks.append((parts, struct.pack('<8Q', *pl)))

    # the output
    out = alloc(0xE0)
    ob = bytearray(0xE0)
    struct.pack_into('<Q', ob, 0x08, alloc(0x40))
    struct.pack_into('<Q', ob, 0x18, alloc(0x40))
    for off in (0x40, 0x50, 0x60, 0x80, 0x90, 0xA0, 0xC0):
        buf = alloc(0x1000)
        cap = rnd.choice([0, 2, 8, 200])
        data = buf if (cap or r(0.5)) else 0
        if off == 0xC0 and not data and r(0.5):
            data = 0
        struct.pack_into('<iiQ', ob, off, rnd.randrange(4), cap, data if data else (buf if off not in (0x40, 0x80, 0xC0)
                                                                                     else 0))
    struct.pack_into('<Q', ob, 0x78, alloc(0x1000))
    struct.pack_into('<Q', ob, 0xB8, alloc(0x1000))
    chunks.append((out, bytes(ob)))
    for k in range(16):
        rets.append((ALLOC, k, 0, alloc(0x1000)))
    STATES.append(({0: alloc(0x10), 1: out, 2: begin, 3: end, 4: ranges, 5: a_vis, 6: a_split, 7: a_fa},
                   chunks, {'ret': rets, 'args': [(0, 8, a_fb), (8, 8, a_info), (0x10, 8, a_grp), (0x18, 8, parts),
                                                  (0x20, 4, ng)]}))
