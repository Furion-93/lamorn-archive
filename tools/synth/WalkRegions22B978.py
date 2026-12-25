# Entry states for fn_710022B978 (WalkRegions22B978): a few regions (0x158 bytes each) with polygons,
# edges to each other (some of the kinds 1/2, some back, some through the region map), costs, flags and
# planes; extensions that ask for the nearest-neighbour step or carry their own edges; the stubbed edge
# tests (Init22C1D8, Init22C70C, IsMissing, Init22D244) answer at random and write crossing points; the
# span (Fn_710022C3D0) gives the edge's ends. Every stubbed callee that gets a frame address is described.
#   tools/synthsnap.py 0x710022B978 tools/synth/WalkRegions22B978.py
#   tools/equiv.py fn_710022B978 --real --no-step-in
import random
import struct

BASE = 0x7700000000
CROSS, ENTER, MISSING, SPAN, NEIGH, REACH, HIT = (0x710022C1D8, 0x710022C70C, 0x71001A0474, 0x710022C3D0,
                                                  0x71001A3080, 0x710022D244, 0x710022CC30)
CALLEES = (CROSS, ENTER, MISSING, SPAN, NEIGH, REACH, HIT, 0x71000227C0)


def f(*v):
    return struct.pack('<%df' % len(v), *v)


STATES = []
rnd = random.Random(18)
for case in range(48):
    self_ = BASE
    holder = self_ + 0x14AD8
    regions = BASE + 0x1000000
    nreg = 4
    from_, dirp = BASE + 0x2000000, BASE + 0x2100000
    chunks = [(holder, struct.pack('<Q', regions)), (holder + 0x5C, f(rnd.uniform(0, 1))),
              (holder + 0xAB4, struct.pack('<i', rnd.randrange(0, 4))),
              (from_, f(rnd.uniform(-5, 5), rnd.uniform(-1, 1), rnd.uniform(-5, 5))),
              (dirp, f(rnd.uniform(-1, 1), rnd.uniform(-1, 1)))]
    # a map with one key (-5) to region 2
    mapnode = BASE + 0x3000000
    chunks.append((holder + 0xAC8, struct.pack('<Q', mapnode)))
    chunks.append((mapnode, struct.pack('<QQ', 0, 0) + bytes(0xC) + struct.pack('<i', -5) + bytes(4) +
                   struct.pack('<Q', regions + 2 * 0x158)))
    for k in range(nreg):
        r = regions + k * 0x158
        nv = rnd.randrange(3, 6)
        verts = BASE + 0x4000000 + k * 0x10000
        edges = BASE + 0x5000000 + k * 0x10000
        ne = rnd.randrange(0, 4)
        ext = 0
        if rnd.random() < 0.5:
            ext = BASE + 0x6000000 + k * 0x10000
        reg = bytearray(0x158)
        struct.pack_into('<i', reg, 0, nv)
        struct.pack_into('<Q', reg, 8, verts)
        struct.pack_into('<Q', reg, 0x20, ext)
        struct.pack_into('<i', reg, 0x30, ne)
        struct.pack_into('<Q', reg, 0x38, edges)
        struct.pack_into('<I', reg, 0x40, rnd.choice([0x00010001, 0x00030003, 0x00010000, 0x2]))
        struct.pack_into('<f', reg, 0x44, rnd.uniform(-1, 3))
        struct.pack_into('<fff', reg, 0x4C, rnd.uniform(-1, 1), rnd.choice([0.0, rnd.uniform(0.2, 1)]),
                         rnd.uniform(-1, 1))
        struct.pack_into('<I', reg, 0x58, 100 + k)
        struct.pack_into('<fff', reg, 0x60, rnd.uniform(-5, 5), rnd.uniform(-1, 1), rnd.uniform(-5, 5))
        chunks.append((r, bytes(reg)))
        chunks.append((verts, b''.join(f(rnd.uniform(-6, 6), 0, rnd.uniform(-6, 6)) + bytes(0x1C)
                                       for _ in range(nv))))
        es = b''
        for j in range(ne):
            tgt = rnd.choice([0, 1, 2, 3, -5, 100 + (k + 3) % 4])
            if tgt >= 100:
                tgt = 0x7FFFFFFF  # never a previous region id
            if tgt == 0x7FFFFFFF:
                tgt = rnd.randrange(nreg)
            es += struct.pack('<Ii8si', rnd.randrange(8), tgt, bytes(8), rnd.choice([0, 0, 1, 2, 3]))
        chunks.append((edges, es + bytes(4)))
        if ext:
            e = bytearray(0x618)
            struct.pack_into('<i', e, 0, rnd.choice([0, nv]))
            struct.pack_into('<Q', e, 0x200, verts)
            struct.pack_into('<i', e, 0x4F8, rnd.choice([0, ne]))
            struct.pack_into('<Q', e, 0x608, edges)
            struct.pack_into('<i', e, 0x610, int(rnd.random() < 0.7))
            chunks.append((ext, bytes(e)))
    calls = {'ret': [], 'stack': []}
    for i in range(24):
        calls['ret'] += [(CROSS, i, 0, rnd.randrange(2)), (ENTER, i, 0, int(rnd.random() < 0.8)),
                         (MISSING, i, 0, int(rnd.random() < 0.2)), (REACH, i, 0, rnd.randrange(2))]
        t = rnd.uniform(-12, 12)  # on the span's diagonal (inside it for |t| < 10)
        calls['stack'].append((CROSS, i, 4, 0, 12, int.from_bytes(f(t, 0, t + rnd.uniform(-0.5, 0.5)), 'little')))
        calls['stack'].append((REACH, i, 4, 0, 12, int.from_bytes(f(rnd.uniform(-5, 5), 0, rnd.uniform(-5, 5)), 'little')))
        calls['stack'].append((SPAN, i, 2, 0, 12, int.from_bytes(f(-10, 0, -10), 'little')))
        calls['stack'].append((SPAN, i, 3, 0, 12, int.from_bytes(f(10, 0, 10), 'little')))
    for i in range(4):  # the neighbours: 0-3 shared regions
        n = rnd.randrange(0, 4)
        calls['stack'].append((NEIGH, i, 1, 0, 4, n))
        for j in range(n):
            calls['stack'].append((NEIGH, i, 1, 8, 8, BASE + 0x7000000 + i * 0x1000))
            chunks.append((BASE + 0x7000000 + i * 0x1000 + j * 16,
                           struct.pack('<QQ', regions + rnd.randrange(nreg) * 0x158, 0x7101825338)))
    calls['ret'] += [(0x71000227C0, i, 0, BASE + 0x7000000 + i * 0x1000) for i in range(4)]
    for callee in CALLEES:
        for i in range(24):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: self_, 1: regions + rnd.randrange(nreg) * 0x158, 2: from_, 3: dirp, 4: rnd.choice([1, 3, 0xFFFF]),
            5: rnd.choice([1, 3, 0]), 6: BASE + 0x8000000, 7: BASE + 0x8100000}
    vregs = {0: struct.unpack('<I', f(rnd.uniform(5, 40)))[0], 1: struct.unpack('<I', f(0.5))[0],
             2: struct.unpack('<I', f(rnd.uniform(-1, 1)))[0]}
    STATES.append((regs, chunks, calls, vregs))
