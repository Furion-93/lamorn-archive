# Entry states for Init490134 (0x7100490134), hand-made: the follower (self) with plausible floats and its
# pointer fields set (links owner +0x10, owner component +0x20, parameters +0x30, curve +0x1E0, path data
# +0x2A8, node ids +0x2F8/+0x300, point list +0xE8/+0xF0, +0xD0, +0x3B0, +0x460), its mode words (+0x268,
# +0x3F8, ...), the entities named by +0x90/+0x9C, the linked entities of two queries (AdvanceLinkFL a stub
# stepping through them), the world's component (+0x6F0268). All callees are stubs; vtable calls go to
# functions that only return, with fixed results.
#   tools/synthsnap.py 0x7100490134 tools/synth/Follow490134.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100490134 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
ADVANCE, NODEMTX = 0x7100085A70, 0x71000A7714
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88,
        0x7100498C8C, 0x710049BE70, 0x710049E3D8, 0x71004E498C, 0x71004E4990, 0x71004ED4C8, 0x7100503694,
        0x7100504138, 0x71005072C0, 0x7100507A2C, 0x7100507A30, 0x710050E6EC, 0x710053CE20, 0x710053CE24,
        0x710054FB5C, 0x7100555E28, 0x7100557BF4, 0x710055F380, 0x710056A02C, 0x710056A030, 0x710056FD60]
T_LINK = 0xD855B36E
GET358, WALK = 0x7100494358, 0x7100494404
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(490)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, ents, misc, links, blobs = [base + k * 0x100000 for k in range(6)]
    chunks = []
    stack, ret = [], []
    pool = list(POOL)
    rng.shuffle(pool)
    nent = [0]
    nblob = [0]

    def fn(value=None):
        a = pool.pop()
        if value is not None:
            ret.extend((a, n, 0, value) for n in range(40))
        return a

    def blob(size=0x400, lo=-3, hi=3):
        b = blobs + 0x1000 * nblob[0]
        nblob[0] += 1
        chunks.append((b, f(*[rng.uniform(lo, hi) for _ in range(size // 4)])))
        return b

    def entity(vt10=0, alive=True, fields=()):
        k = nent[0]
        nent[0] += 1
        idx = 0x400 + 3 * k
        h = (rng.randrange(1, 0x7FFF) << 17) | idx
        e = ents + 0x1000 * k
        vt = e + 0x800
        chunks.append((vt, bytes(0x10) + q(fn(vt10)) + bytes(0x20)))
        body = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x300 // 4)]))
        struct.pack_into('<Q', body, 0, vt)
        same = rng.random() < 0.92
        struct.pack_into('<I', body, 0x18, h if same else h ^ (1 << 20))
        body[0x1C] = 2 if alive else rng.choice([0, 4, 6])
        for off, data in fields:
            body[off:off + len(data)] = data
        chunks.append((e, bytes(body)))
        chunks.append((world + 0x570160 + 16 * idx, q(e, 0)))
        return h

    sb = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x480 // 4)]))
    # links owner
    nlink = rng.choice([0, 1, 2])
    ldata = links + 0x100
    chunks.append((ldata, bytes(0x30 * max(nlink, 1))))
    lb = bytearray(0x60)
    struct.pack_into('<iIQ', lb, 0x50, nlink, 0, ldata)
    chunks.append((links, bytes(lb)))
    struct.pack_into('<Q', sb, 0x10, links)
    comp = misc
    chunks.append((comp, bytes(0x38) + q(blob(0x40)) + bytes(0x100)))
    struct.pack_into('<Q', sb, 0x20, comp)
    pb = bytearray(f(*[rng.uniform(0.1, 3) for _ in range(0x400 // 4)]))
    struct.pack_into('<iIQ', pb, 0x258, rng.choice([0, 1, 3]), 0, blob(0x80, 0, 2))
    pr = misc + 0x5000
    chunks.append((pr, bytes(pb)))
    struct.pack_into('<Q', sb, 0x30, pr)
    # the path direction and origin: the points Get494358 returns pass it after one or two steps
    d = [rng.uniform(-1, 1) for _ in range(3)]
    o = [rng.uniform(-5, 5) for _ in range(3)]
    for k in range(3):
        struct.pack_into('<ff', sb, 0x274 + 0x10 * k, d[k], o[k])
    steps = rng.choice([1, 2, 3])
    for n in range(12):
        t = steps - n if n < 6 else -1
        for k in range(3):
            stack.append((GET358, n, 8, 0xC + 0x10 * k, 4, fb(o[k] + t * d[k])))
        stack += [(GET358, n, 8, 0x10 * k, 4, fb(rng.uniform(-1, 1))) for k in range(3)]
        stack.append((GET358, n, 0, 0, 0, 0))
    # the ring walk (Init494404) ends at once or after one item
    item = blob(0x40)
    for n in range(8):
        stack += [(WALK, n, 8, 0, 8, item), (WALK, n, 8, 8, 8, item if (n == 0 and rng.random() < 0.4) else 0),
                  (WALK, n, 0, 0, 0, 0), (WALK, n, 1, 0, 0, 0)]
    for off in (0x1E0, 0x2A8, 0x3B0, 0x460, 0xD0):
        struct.pack_into('<Q', sb, off, blob())
    nid = rng.choice([0, 1, 3])
    idp = misc + 0x1000
    chunks.append((idp, struct.pack('<4I', *[rng.randrange(50) for _ in range(4)])))
    struct.pack_into('<iIQ', sb, 0x2F8, nid, 0, idp)
    npt = rng.choice([0, 1, 2, 4])
    struct.pack_into('<iIQ', sb, 0xE8, npt, 0, blob(0x100, -10, 10))
    sb[0xB0] = rng.choice([0, 1])
    sb[0x190] = rng.choice([0, 1])
    struct.pack_into('<i', sb, 0x268, rng.choice([1, 1, 1, 0, 2]))
    struct.pack_into('<i', sb, 0x3F8, rng.choice([0, 0, 0, 1]))
    for off, ch in ((0x1C8, [0, 1, 2]), (0x238, [0, 1, 2]), (0x2A0, [0, 1, 3]), (0x308, [0, 1, 2]), (0x330, [0, 1, 2])):
        struct.pack_into('<i', sb, off, rng.choice(ch))
    holder = misc + 0x2000
    chunks.append((holder, bytes(0xF8) + q(misc + 0x3000)))
    tgt = entity(fields=[(0x260, q(holder))])
    struct.pack_into('<II', sb, 0x90, tgt, entity(fields=[(0x260, q(holder))]))
    chunks.append((self_, bytes(sb)))
    for n in range(2):
        stack += [(NODEMTX, n, 8, 4 * k, 4, fb(rng.uniform(-9, 9))) for k in range(12)] + [(NODEMTX, n, 0, 0, 0, 0)]
    # two link queries, each stepping to one entity or none
    end = ldata + 0x30 * nlink
    for n in range(4):
        h = None
        if nlink and n < 2 and rng.random() < 0.8:
            h = entity(vt10=rng.choice([T_LINK, T_LINK, 5]), alive=rng.random() < 0.9)
        stack.append((ADVANCE, n, 1, 0, 8, ldata if h is not None else end))
        if h is not None:
            stack.append((ADVANCE, n, 3, 0x48, 4, h))
        stack += [(ADVANCE, n, r, 0, 0, 0) for r in range(9)]
    wc = misc + 0x4000
    chunks += [(world + 0x6F0268, q(wc)), (wc, bytes(0x20) + q(comp if rng.random() < 0.8 else 0))]
    dt = rng.choice([0.0, -0.1, 0.016, 0.0])
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}, {0: fb(dt)}))
