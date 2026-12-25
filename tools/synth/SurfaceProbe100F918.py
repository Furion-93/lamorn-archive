# Entry states for UpdateP (0x710100F918, src/world/SurfaceProbe100F918.cpp), hand-made: an object with
# decals, a piece array (capacity 0 or not), settings (piece mode 1 or 2, skip flag, sizes) and a world with
# a collision table (or none). The stubs give its bounds and the boxes the helpers return, the view test,
# the area query, the ray hits (none, flat or steep normals) of the three probes, the frame the bounds
# accept (or not), the curves, the contacts (surfaces with points and centres, contact points) and the
# plane matches. Segment1230FC::Set runs natively:
#   tools/synthsnap.py 0x710100F918 tools/synth/SurfaceProbe100F918.py
#   MP4_EQUIV_POINTEE_AT=0x71009E6370=8,0x7100803DBC=12,0x7100438AC4=12,0x7100E00740=8,0x7100DB9364=12,0x7100D5B7FC=12,0x7100D5B6D8=24 \
#   tools/equiv.py 0x710100F918 --real --no-step-in --native 0x71001230FC --max-insns 60000 --max-calls 600
# (the pointee sizes: the filter, vectors and boxes these stubs get; the frames differ, so more bytes reach other locals)
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000
ENABLED, BOUNDS, EMPTY, GROWN, GROW = 0x71010109A0, 0x71010109F8, 0x7100D5B748, 0x7101010AB8, 0x7100D5B69C
INVIEW, AREA, CAST, BODY, PLACE = 0x710067ACD0, 0x71009E6370, 0x7100122E90, 0x7100E04B40, 0x7101010B50
NORM, CURVE, SCALE, MTXBOX, CLIP = 0x7100438AC4, 0x7100D939CC, 0x7100803DBC, 0x7100DB9364, 0x7100D5B6D8
CONTACTS, SPOINT, SCENTRE, SAME, EXTEND = 0x7100E00740, 0x71005CA3D4, 0x71005CA3C0, 0x7100D5BB20, 0x7100DABC78
DIST, GROWP, PUSHP, ADDP, SORTP = 0x7100D5B7FC, 0x7101010D00, 0x7101010D38, 0x7101010F68, 0x7101010DA0
CENTRE, SHOW, FADE, SIZE, EXTENT = 0x7100048F28, 0x71006A5B30, 0x71010121D0, 0x71010121D8, 0x7101010FCC
NOIDS, FREE, CREATE = 0x71003B45D0, 0x710026E7E4, 0x710017316C
STUB = 0x710007A864
STATES = []


def box(rnd, lo=-5.0, hi=5.0):
    a = [rnd.uniform(lo, hi) for _ in range(3)]
    return a + [x + rnd.uniform(0.1, 4.0) for x in a]


def fl(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def state(case, rnd):
    s, world, heap = BASE + case * 0x1000000, BASE + case * 0x1000000 + 0x400000, BASE + case * 0x1000000 + 0x800000
    chunks, calls = [], {'ret': [], 'stack': []}
    # settings
    st = heap
    sb = bytearray(0x80)
    struct.pack_into('<f', sb, 0x48, rnd.choice([0.0, 0.5, 1.0]))
    struct.pack_into('<4f', sb, 0x50, *[rnd.uniform(-2, 2) for _ in range(4)])
    struct.pack_into('<3f', sb, 0x60, rnd.uniform(0, 1), rnd.choice([0.0, 0.3, 1.0]), 0)
    struct.pack_into('<if', sb, 0x6C, rnd.choice([1, 2, 2]), rnd.uniform(-1, 1))
    sb[0x74] = 1 if case % 13 == 7 else 0
    chunks.append((st, bytes(sb)))
    # pieces and decals
    ndec = rnd.choice([0, 1, 2, 3])
    decals = heap + 0x1000
    dec_objs = [heap + 0x2000 + 0x100 * k for k in range(ndec)]
    chunks.append((decals, b''.join(struct.pack('<QQ', d, 0) for d in dec_objs) + bytes(16)))
    for d in dec_objs:
        chunks.append((d, bytes(0x100)))
    pieces = heap + 0x4000
    chunks.append((pieces, bytes(0x2C * 16)))
    sbody = bytearray(0x170)
    struct.pack_into('<Q', sbody, 0x30, st)
    struct.pack_into('<I', sbody, 0x104, rnd.getrandbits(8))
    struct.pack_into('<iiQ', sbody, 0x108, rnd.randrange(3), 0 if case % 11 == 3 else 8, pieces)
    struct.pack_into('<i4xQ', sbody, 0x118, ndec, decals)
    chunks.append((s, bytes(sbody)))
    coll = heap + 0x8000 if case % 17 != 5 else 0
    chunks.append((world + 0x6F02B8, struct.pack('<Q', coll)))
    # stub results
    calls['ret'].append((ENABLED, 0, 0, 0 if case % 19 == 2 else 1))
    calls['ret'].append((EMPTY, 0, 0, 1 if case % 23 == 4 else 0))
    calls['ret'].append((INVIEW, 0, 0, 0 if case % 29 == 6 else 1))
    for fn in (BOUNDS, GROWN, MTXBOX, CLIP):
        for n in range(4):
            calls['stack'] += [(fn, n, 8, 4 * i, 4, fl(v)) for i, v in enumerate(box(rnd))]
    for n in range(4):
        calls['stack'] += [(GROW, n, 8, 4 * i, 4, fl(v)) for i, v in enumerate(box(rnd))]
    calls['stack'].append((AREA, 0, 4, 0, 4, 0 if case % 31 == 9 else rnd.choice([1, 2])))
    hits = rnd.choice([[1], [0, 1], [0, 0, 1], [0, 0, 0], [1, 1, 1]])
    for n in range(3):
        h = hits[n] if n < len(hits) else 0
        calls['ret'].append((CAST, n, 0, h))
        ny = rnd.choice([1.0, 0.9, 0.3, -0.8])
        calls['stack'] += [(CAST, n, 4, 0xC, 4, fl(rnd.uniform(0, 3))), (CAST, n, 4, 0x10, 4, fl(rnd.uniform(-0.3, 0.3))),
                           (CAST, n, 4, 0x14, 4, fl(ny)), (CAST, n, 4, 0x18, 4, fl(rnd.uniform(-0.3, 0.3)))]
        b = 0
        if rnd.random() < 0.5:
            b = heap + 0x9000 + 0x400 * n
            ref = b + 0x200
            chunks.append((b + 0x170, struct.pack('<Q', ref)))
            chunks.append((ref, struct.pack('<Qi', heap + 0xF000, rnd.choice([0, 1, 2]))))
        calls['ret'].append((BODY, n, 0, b))
    chunks.append((heap + 0xF000, struct.pack('<Q', STUB) * 4))
    for n in range(24):
        calls['ret'].append((PLACE, n, 0, rnd.choice([0, 1, 1])))
        calls['stack'] += [(PLACE, n, 2, 4 * i, 4, fl(rnd.uniform(-3, 3))) for i in range(12)]
    calls['stack'] += [(NORM, 0, 0, 4 * i, 4, fl(v)) for i, v in enumerate([0.1, 0.9, 0.2])]
    for n in range(2):
        calls['ret'].append((CURVE, n, 32, fl(rnd.choice([0.0, 0.4, 1.0, 1.5]))))
    calls['stack'] += [(SCALE, 0, 0, 4 * i, 4, fl(rnd.uniform(-3, 3))) for i in range(12)]
    # contacts: surfaces (0x90 items) and points
    nsurf, npts = rnd.choice([0, 1, 3]), rnd.choice([0, 2, 5])
    items, pts = heap + 0xA000, heap + 0xB000
    ib = bytearray(0x90 * nsurf)
    for k in range(nsurf):
        half = rnd.choice([0, 0x48])
        o = 0x90 * k
        struct.pack_into('<i', ib, o + 0x34, 5 if half == 0 else -1)
        h = o + half
        struct.pack_into('<Ihh3f', ib, h, rnd.choice([0, 0, 1]), 0, rnd.choice([0, 1, 3, -1]),
                         rnd.uniform(-0.2, 0.2), rnd.choice([1.0, 0.8, 0.2]), rnd.uniform(-0.2, 0.2))
        if half == 0x48:
            struct.pack_into('<i', ib, o + 0x48 + 0x34, 7)
    chunks.append((items, bytes(ib) + bytes(16)))
    chunks.append((pts, b''.join(struct.pack('<3f', *[rnd.uniform(-5, 5) for _ in range(3)]) for _ in range(npts)) + bytes(12)))
    calls['ret'].append((CONTACTS, 0, 0, 0 if case % 37 == 11 else 1))
    calls['stack'] += [(CONTACTS, 0, 4, 0x48, 4, nsurf), (CONTACTS, 0, 4, 0x968, 8, items),
                       (CONTACTS, 0, 4, 0x970, 4, npts), (CONTACTS, 0, 4, 0xBD0, 8, pts)]
    vp = heap + 0xC000
    vb = b''.join(struct.pack('<3f', *[rnd.uniform(-5, 5) for _ in range(3)]) for _ in range(40))
    chunks.append((vp, vb))
    for n in range(40):
        calls['ret'].append((SPOINT, n, 0, vp + 12 * rnd.randrange(40)))
        calls['ret'].append((SCENTRE, n, 0, vp + 12 * rnd.randrange(40)))
        calls['ret'].append((SAME, n, 0, rnd.choice([0, 0, 1])))
        calls['ret'].append((DIST, n, 32, fl(rnd.uniform(0, 9))))
    calls['ret'] += [(CENTRE, 0, 32 + i, fl(rnd.uniform(-5, 5))) for i in range(3)]
    for n in range(8):
        calls['ret'] += [(EXTENT, n, 32 + i, fl(rnd.uniform(0, 3))) for i in range(4)]
    for fn, regs in ((NOIDS, (8,)), (FREE, (0,)), (PUSHP, (1,)), (ADDP, (1,)), (SIZE, (1,)), (SAME, (0,)),
                     (DIST, (0, 1)), (EXTEND, (1,)), (CLIP, (0, 1)), (GROW, (0, 1)), (GROWN, (1,)), (EMPTY, (0,)),
                     (MTXBOX, (0,)), (SCALE, (1, 2)), (NORM, (1,)), (PLACE, (1,)), (CAST, (1, 2, 3)),
                     (BODY, (1,)), (AREA, (1, 3)), (CONTACTS, (1, 2, 3)), (SPOINT, (1,)), (SCENTRE, (1,)),
                     (EXTENT, (1,))):
        calls['stack'] += [(fn, n, r, 0, 0, 0) for n in range(40) for r in regs]
    # the pushes count their pieces (the array helpers are stubs)
    calls['mem'] = [(PUSHP, n, 0, 0, 4, n + 1) for n in range(8)] + [(ADDP, 0, 0, 0, 4, 1)]
    return {0: s, 1: world}, chunks, calls, {}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(96)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
