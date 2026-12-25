# Entry states for CollectF1E754 (0x7100F1E754), hand-made: x0 the object (edge list +0x428 inline or on the
# heap with 0-6 edges whose ids may match the polygons' edges either way round, point +0xC50 engaged or not),
# x1 the world, x2 the point, s0 / s1 radius and half height. Fn_7100466160 answers a grid or none; the stub
# Fn_71001BA59C fills the polygon list through x1 (0-3 polygons, inline or on the heap). Polygons have 2-5
# vertices (own or alternative ones), masks, near / far / degenerate edges. The mask getters, IsMissing,
# Fn_7100BAD7CC, Fn_7100E73660, the edge pushers and Free are stubs.
#   tools/synthsnap.py 0x7100F1E754 tools/synth/FnF1E754.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100F1E754 --real --no-step-in --no-build
import random
import struct

GRID, LIST, MA, MB = 0x7100466160, 0x71001BA59C, 0x7100B18510, 0x71003C5C9C
MISS, VOK, NEIGH = 0x71001A0474, 0x7100BAD7CC, 0x7100E73660
PUSH = 0x7100F1ED8C


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xF1E754)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    px, py, pz = [rnd.uniform(-5, 5) for _ in range(3)]
    rad = rnd.choice([0.5, 1.0, 2.0])
    ids = list(range(0x500, 0x504))

    def vert(near):
        b = bytearray(0x28)
        if near:
            pos = [px + rnd.uniform(-rad, rad), py + rnd.uniform(-1, 1), pz + rnd.uniform(-rad, rad)]
        else:
            pos = [px + rnd.choice([-1, 1]) * rnd.uniform(5, 9), py, pz + rnd.uniform(5, 9)]
        struct.pack_into('<3f', b, 0, *pos)
        struct.pack_into('<I', b, 0x18, rnd.choice(ids[:8]))
        return bytes(b)

    def verts(n):
        a = alloc(0x28 * n)
        vs = [vert(r(0.7)) for _ in range(n)]
        if n >= 2 and r(0.1):
            vs[1] = vs[0]
        chunks.append((a, b''.join(vs)))
        return a

    npoly = rnd.choice([0, 1, 2, 3, 3])
    polys = []
    nedge_calls = 0
    for _ in range(npoly):
        n = rnd.randint(2, 5)
        p = alloc(0x50)
        b = bytearray(0x50)
        struct.pack_into('<i4xQ', b, 0, n, verts(n))
        if r(0.3):
            alt = alloc(0x210)
            an = rnd.choice([0, 3, 4])
            chunks.append((alt, struct.pack('<i', an) + bytes(0x1FC) + struct.pack('<Q', verts(max(an, 1)))))
            struct.pack_into('<Q', b, 0x20, alt)
        struct.pack_into('<HH', b, 0x40, rnd.choice([0, 1, 3]), rnd.choice([0, 2, 3]))
        chunks.append((p, bytes(b)))
        polys.append(p)
    onheap = r(0.4)
    plist = alloc(8 * max(npoly, 1))
    chunks.append((plist, struct.pack('<%dQ' % max(npoly, 1), *(polys or [0]))))
    mems += [(LIST, 0, 1, 0, 4, npoly), (LIST, 0, 1, 0x218, 8, plist if onheap else 0)]
    mems.append((LIST, 0, 1, 0x220, 8, plist))
    rets.append((GRID, 0, 0, alloc(0x10) if r(0.92) else 0))
    for i in range(npoly):
        rets += [(MA, i, 0, rnd.choice([0, 1, 0xFFFF])), (MB, i, 0, rnd.choice([0, 2, 0xFFFF])),
                 (MISS, i, 0, rnd.choice([0, 0, 1]))]
    for i in range(40):
        rets.append((VOK, i, 0, rnd.choice([0, 1, 1, 1])))
        rets.append((NEIGH, i, 0, 0 if r(0.7) else 0x7799000000))

    # the object and its edge list
    s = bytearray(0xC60)
    ne = rnd.randint(0, 6)
    ebytes = b''
    for _ in range(ne):
        ebytes += struct.pack('<6f', *[rnd.uniform(-9, 9) for _ in range(6)]) + \
            struct.pack('<II', rnd.choice(ids[:8]), rnd.choice(ids[:8]))
    self = alloc(0xC60)
    eh = onheap_e = r(0.4)
    hd = alloc(0x20 * 8)
    if eh:
        chunks.append((hd, ebytes + bytes(0x20 * 8 - len(ebytes))))
        struct.pack_into('<iB3xi', s, 0x428, ne, 1, rnd.randrange(3))
        struct.pack_into('<iiQQ', s, 0xC38, ne, 8, hd, hd)
    else:
        s[0x434:0x434 + len(ebytes)] = ebytes
        struct.pack_into('<iB3xi', s, 0x428, ne, 0, ne)
        struct.pack_into('<iiQQ', s, 0xC38, rnd.randrange(3), 0, 0, self + 0x434)
    struct.pack_into('<3f', s, 0xC50, 1.0, 2.0, 3.0)
    s[0xC5C] = rnd.randrange(2)
    chunks.append((self, bytes(s)))
    # each push makes one more of the prepared edges visible
    for i in range(20):
        c = min(i + 1, max(ne, 1))
        mems += [(PUSH, i, 0, 0, 4, c), (PUSH, i, 0, 8 if not eh else 0x810, 4, c)]
    pt = alloc(0x10)
    chunks.append((pt, struct.pack('<3f', px, py, pz)))
    world = alloc(0xC00)
    chunks.append((world, bytes(0xBF0) + bytes([1, 2, 3, 4]) + struct.pack('<II', 0x10, 0x20)))
    STATES.append(({0: self, 1: world, 2: pt}, chunks, {'ret': rets, 'mem': mems},
                   {0: fb(rad), 1: fb(rnd.choice([0.5, 2.0]))}))
