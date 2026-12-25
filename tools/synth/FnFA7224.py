# Entry states for InitFA7224 (0x7100FA7224, joint attachments of a pose), hand-made: x0 the component (ids,
# times, attachment objects (or none) per joint of 8, 0-3 flag sets with their entries (radius, time window,
# limit), the sorted id list, the records (or none), the margin small or large), x1 the world with the
# 0x7240E1B9 pose (0-3 parts with joints whose parent chain is 1-5 long or none, own query or not, joint
# matrices or the getter (a stub member pointer, plain or virtual) or the identity for joints past the count),
# s0 dt. The flag-set overlaps, the box / near queries (writing 0-5 neighbours), the shape box, the offer, the
# drop, the attachment update and the getter are stubs; the type id runs natively (the pose is always there: the original uses it unchecked).
#   tools/synthsnap.py 0x7100FA7224 tools/synth/FnFA7224.py
#   MP4_EQUIV_VOIDRET=1 MP4_EQUIV_POINTEE=12 MP4_EQUIV_POINTEE_AT=0x7100425810=0x18 \
#       tools/equiv.py 0x7100FA7224 --real --no-step-in --no-build --native 0x7100F52440
import random
import struct

TID = 0x7100F52440
OVERLAPS, BOXQ, NEARQ, SHAPEBOX, OFFER, DROP = (0x71001CD6D4, 0x7100425810, 0x71001519A8, 0x7100F524C4,
                                                 0x7100952C6C, 0x710092E378)
UPDATE, GETTER = 0x7100F014D4, 0x710078FCAC
NB = 8


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xFA7224)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rv(lo=-5, hi=5):
        return rnd.uniform(lo, hi)

    chunks, rets, mems = [], [], []
    # pose
    tvt = alloc(0x40)
    chunks.append((tvt, struct.pack('<8Q', *([TID] * 8))))
    end = alloc(0x40)
    chunks.append((end, bytes(0x40)))
    parts = []
    for i in range(rnd.choice([0, 1, 2, 2, 3])):
        p = alloc(0x40)
        parts.append(p)
    skel = alloc(0x20)
    par = alloc(2 * NB)
    parents = [0xFFFF] + [rnd.randrange(k) if r(0.8) else 0xFFFF for k in range(1, NB)]
    chunks.append((par, struct.pack('<%dH' % NB, *parents)))
    chunks.append((skel, struct.pack('<QQ', 0, par)))
    for i, p in enumerate(parts):
        nxt = parts[i + 1] if i + 1 < len(parts) else end
        bone = rnd.randrange(NB) if r(0.9) else 0xFFFF
        chunks.append((p, struct.pack('<QQ', 0, nxt) + bytes(0x18) + struct.pack('<H6xQ', bone, skel)))
    bones = alloc(0x30 * NB)
    chunks.append((bones, struct.pack('<%df' % (12 * NB), *[rv() for _ in range(12 * NB)])))
    pose = alloc(0x2C0)
    pb = bytearray(0x2C0)
    struct.pack_into('<Q', pb, 0, tvt)
    struct.pack_into('<IB', pb, 0x18, 0x4321, 2)
    struct.pack_into('<QQ', pb, 0xD0, parts[0] if parts else end, end)
    pb[0x178] = 1 if r(0.5) else 0
    struct.pack_into('<i', pb, 0x190, rnd.choice([NB, NB, 5]))
    struct.pack_into('<Q', pb, 0x1B8, bones)
    g = rnd.choice(['none', 'none', 'plain', 'virt'])
    if g == 'plain':
        struct.pack_into('<QQQQ', pb, 0x290, alloc(0x10), GETTER, 0, 0)
    elif g == 'virt':
        gvt = alloc(0x20)
        chunks.append((gvt, struct.pack('<4Q', GETTER, GETTER, GETTER, GETTER)))
        go = alloc(0x10)
        chunks.append((go, struct.pack('<Q', gvt)))
        struct.pack_into('<QQQQ', pb, 0x290, go, 8, 1, 0)
    chunks.append((pose, bytes(pb)))
    chunks.append((world + 0x570160 + (0x4321 & 0x1FFFF) * 16, struct.pack('<QQ', pose, 0)))
    for i in range(60):
        for k in range(12):
            mems.append((GETTER, i, 8, 4 * k, 4, fb(rv())))
    # component
    ids = [rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, 10 + k, 10 + k, 10 + k]) for k in range(NB)]
    sorted_ids = sorted(set(x for x in ids if x != 0xFFFFFFFF and r(0.8)) | {99})
    idb = alloc(4 * NB)
    chunks.append((idb, struct.pack('<%dI' % NB, *ids)))
    times = alloc(4 * NB)
    chunks.append((times, struct.pack('<%df' % NB, *[rnd.uniform(0, 4) for _ in range(NB)])))
    uvt = alloc(0x40)
    chunks.append((uvt, struct.pack('<8Q', *([UPDATE] * 8))))
    objs = []
    for k in range(NB):
        if r(0.6):
            o = alloc(0x10)
            chunks.append((o, struct.pack('<Q', uvt)))
            objs.append(o)
        else:
            objs.append(0)
    ob = alloc(8 * NB)
    chunks.append((ob, struct.pack('<%dQ' % NB, *objs)))
    keys = alloc(0x108 * NB)
    chunks.append((keys, bytes(0x108 * NB)))
    nsets = rnd.choice([0, 1, 2, 3, 3])
    sets = alloc(0x108 * max(nsets, 1))
    chunks.append((sets, bytes(0x108 * max(nsets, 1))))
    nent = 3
    ents = alloc(0x130 * nent)
    eb = b''
    for k in range(nent):
        eb += bytes(0x108) + struct.pack('<f', rnd.uniform(1, 5)) + bytes(0x14) + \
            struct.pack('<ffi4x', rnd.choice([0.0, 2.0, 4.0]), rnd.uniform(0, 2), rnd.choice([1, 2, 5]))
    chunks.append((ents, eb))
    cfg = alloc(0x30)
    chunks.append((cfg, bytes(0x20) + struct.pack('<Q', ents if r(0.9) else 0)))
    se = alloc(4 * max(nsets, 1))
    chunks.append((se, struct.pack('<%di' % max(nsets, 1), *[rnd.randrange(nent) for _ in range(max(nsets, 1))])))
    sid = alloc(4 * len(sorted_ids))
    chunks.append((sid, struct.pack('<%dI' % len(sorted_ids), *sorted_ids)))
    recs = alloc(0x118 * len(sorted_ids))
    chunks.append((recs, b''.join(bytes(0x110) + struct.pack('<i4x', rnd.choice([0, 0, 1, 4])) for _ in sorted_ids)))
    s = bytearray(0x160)
    struct.pack_into('<QI', s, 0x30, cfg, 0x4321)
    struct.pack_into('<Q8xQ8xQ8xQ', s, 0xC8, idb, times, ob, keys)
    struct.pack_into('<I4xQ8xQ8xf4xi4xQ8xQ', s, 0x110, nsets, sets, se, rnd.choice([1.0, 2.5, 6.0]),
                     len(sorted_ids), sid, recs if r(0.9) else 0)
    self = alloc(0x160)
    chunks.append((self, bytes(s)))
    # stubs
    for i in range(300):
        rets.append((OVERLAPS, i, 0, 1 if r(0.45) else 0))
    for i in range(20):
        rets.append((OFFER, i, 0, rnd.randrange(2)))
        for k in range(6):
            mems.append((SHAPEBOX, i, 8, 4 * k, 4, fb(rv())))
    for fn in (BOXQ, NEARQ):
        for i in range(4):
            n = rnd.choice([0, 1, 3, 5])
            mems.append((fn, i, 2, 0, 4, n))
            for k in range(n):
                mems.append((fn, i, 2, 4 + 2 * k, 2, rnd.randrange(NB)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}, {0: fb(rnd.choice([0.016, 0.1]))}))
