# Entry states for Fn_7100491320, hand-made: the follower (self, the object of Init490134) with plausible
# floats; its parameters (+0x30: three curves with their modes, key lists, the flag at +0x64C), the node of
# the entity +0x90 with a component list holding the 0xC47B4B55 pose component or not (refcount reaching 0
# or not, joint table with or without the joint ids), the joints (+0x2C0/+0x2C8) and node ids (+0x300), the
# handles at +0x2B0/+0x2B8 naming 0x7BDB4D92 entities looked up in the sorted table +0x2D0/+0x2D8, the
# owner's parameters 0x3254E042 / 0x3F069BE4. All callees are stubs; vtable calls go to functions that only
# return, with fixed results.
#   tools/synthsnap.py 0x7100491320 tools/synth/Pose491320.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100491320 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
NODEMTX = 0x71000A7714
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88,
        0x7100498C8C, 0x710049BE70, 0x710049E3D8, 0x71004E498C, 0x71004E4990, 0x71004ED4C8, 0x7100503694,
        0x7100504138, 0x71005072C0, 0x7100507A2C, 0x7100507A30, 0x710050E6EC, 0x710053CE20, 0x710053CE24,
        0x710054FB5C, 0x7100555E28, 0x7100557BF4, 0x710055F380, 0x710056A02C, 0x710056A030, 0x710056FD60]
T_POSE, T_JOINT, T_A, T_B = 0xC47B4B55, 0x7BDB4D92, 0x3254E042, 0x3F069BE4
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(1320)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, ents, misc, blobs, node = [base + k * 0x100000 for k in range(6)]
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
        idx = 0x500 + 3 * k
        h = (rng.randrange(1, 0x7FFF) << 17) | idx
        e = ents + 0x1000 * k
        vt = e + 0x800
        chunks.append((vt, bytes(0x10) + q(fn(vt10), fn(vt10)) + bytes(0x20)))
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

    sb = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x400 // 4)]))
    # parameters (+0x30)
    pb = bytearray(f(*[rng.uniform(0.1, 3) for _ in range(0x660 // 4)]))
    for off in (0x122, 0x152, 0x1B2):
        pb[off] = rng.choice([0, 1, 2])
    for off in (0x108, 0x168):
        struct.pack_into('<iIQ', pb, off, rng.choice([0, 1, 3]), 0, blob(0x80, 0, 2))
    pb[0x64C] = rng.choice([0, 1])
    pr = misc + 0x8000
    chunks.append((pr, bytes(pb)))
    struct.pack_into('<Q', sb, 0x30, pr)
    # the node and its component list
    ninfo = node
    nb = bytearray(0x400)
    struct.pack_into('<H', nb, 0x16, 0x40)
    struct.pack_into('<h', nb, 0x40 + 0x28, 0x60)
    comps = []
    for k in range(rng.choice([0, 1, 2, 3])):
        comps.append(node + 0x1000 + 0x200 * k)
    pose_at = rng.randrange(len(comps)) if comps and rng.random() < 0.85 else -1
    njoint = rng.choice([0, 1, 3])
    jids = [rng.randrange(1, 20) for _ in range(njoint)]
    for k, c in enumerate(comps):
        cb = bytearray(f(*[rng.uniform(-2, 2) for _ in range(0x100 // 4)]))
        cvt = c + 0x1E0
        chunks.append((cvt, q(fn(), fn(), fn(), fn())))
        struct.pack_into('<Q', cb, 0, cvt)
        struct.pack_into('<I', cb, 0x20, T_POSE if k == pose_at else rng.randrange(1 << 32))
        struct.pack_into('<i', cb, 0x28, rng.choice([1, 3]))
        struct.pack_into('<Q', cb, 0x38, comps[k + 1] if k + 1 < len(comps) else 0)
        pinfo = c + 0x100
        chunks.append((pinfo, bytes(0x16) + struct.pack('<H', 0x20) + bytes(0x8) + struct.pack('<II', 0, 0x100) + bytes(0x20)))
        tbl = c + 0x140
        nrow = rng.choice([0, 1, 3])
        rows = c + 0x160
        idx = c + 0x1C0
        keys = [rng.choice(jids + [99]) if jids else 99 for _ in range(nrow)]
        chunks.append((rows, b''.join(bytes(0x10) + struct.pack('<I', kk) + bytes(0xC) for kk in keys) + bytes(0x20)))
        chunks.append((idx, struct.pack('<%di' % max(nrow, 1), *(list(range(nrow)) or [0]))))
        chunks.append((tbl, bytes(0x28) + q(rows) + struct.pack('<iI', nrow, 0) + q(idx)))
        struct.pack_into('<QQ', cb, 0x40, pinfo, tbl)
        struct.pack_into('<QQ', cb, 0x60, c + 0x180, blob(0x100))
        chunks.append((c + 0x180, bytes(0x20)))
        cb[0x70], cb[0x71], cb[0x88] = rng.choice([0, 0, 1]), 0, rng.choice([0, 1])
        chunks.append((c, bytes(cb)))
    struct.pack_into('<Q', nb, 0x40 + 0x60 + 0x20, comps[0] if comps else 0)
    chunks.append((ninfo, bytes(nb)))
    holder = misc + 0x2000
    chunks.append((holder, bytes(0xF8) + q(ninfo)))
    struct.pack_into('<I', sb, 0x90, entity(fields=[(0x260, q(holder))]))
    struct.pack_into('<I', sb, 0x9C, entity())
    # joints and node ids
    jp, nid = misc + 0x3000, misc + 0x3100
    chunks.append((jp, b''.join(struct.pack('<II', j, 0) for j in jids) + bytes(8)))
    chunks.append((nid, struct.pack('<4I', *[rng.randrange(30) for _ in range(4)])))
    struct.pack_into('<iIQ', sb, 0x2C0, njoint, 0, jp)
    struct.pack_into('<Q', sb, 0x300, nid)
    struct.pack_into('<i', sb, 0x308, rng.choice([0, 1, 2, 5]))
    # handles of joint entities and the sorted key table
    nh = rng.choice([0, 1, 2])
    hs, tkeys = [], sorted(rng.sample(range(1, 40), 4))
    for k in range(nh):
        kp = misc + 0x4000 + 0x40 * k
        chunks.append((kp, bytes(8) + struct.pack('<I', rng.choice(tkeys + [50]))))
        hs.append(entity(vt10=rng.choice([T_JOINT, T_JOINT, 4]), fields=[(0x30, q(kp))]))
    hp, tp = misc + 0x5000, misc + 0x5100
    chunks.append((hp, struct.pack('<%dI' % max(nh, 1), *(hs or [0]))))
    nt = rng.choice([0, 2, 4])
    chunks.append((tp, b''.join(struct.pack('<5I', kk, 0, 0, 0, 0) for kk in tkeys[:nt]) + bytes(0x14)))
    struct.pack_into('<iIQ', sb, 0x2B0, nh, 0, hp)
    struct.pack_into('<iIQ', sb, 0x2D0, nt, 0, tp)
    rinfo = misc + 0x5200
    chunks.append((rinfo, b''.join(struct.pack('<IIQ', rng.choice([0, 1, 2]), 0, misc + 0x5400) for _ in range(4))))
    chunks.append((misc + 0x5400, bytes(0x40)))
    struct.pack_into('<Q', sb, 0x2E8, rinfo if rng.random() < 0.8 else 0)
    # owner parameters (+0x20): two key lists sharing the values at +0xB0
    keysA, keysB, vals = [], [], []
    ob = bytearray(0x100)
    ea = entity(vt10=rng.choice([T_A, T_A, 1]))
    eb = entity(vt10=rng.choice([T_B, T_B, 1]))
    keysB = [T_A] if rng.random() < 0.8 else [5]
    keysA = [T_B] if rng.random() < 0.8 else [6]
    own = misc + 0x6000
    chunks += [(own + 0x100, struct.pack('<I', keysA[0])), (own + 0x140, struct.pack('<I', keysB[0])),
               (own + 0x180, struct.pack('<I', rng.choice([ea, ea, 0xFFFFFFFF]))), (own + 0x184, struct.pack('<I', eb))]
    struct.pack_into('<Q', ob, 0xB0, own + 0x180)
    struct.pack_into('<iIQ', ob, 0xC8, 1, 0, own + 0x100)
    struct.pack_into('<iIQ', ob, 0xE8, 1, 0, own + 0x140)
    chunks.append((own, bytes(ob)))
    struct.pack_into('<Q', sb, 0x20, own)
    chunks.append((self_, bytes(sb)))
    for n in range(8):
        stack += [(NODEMTX, n, 8, 4 * k, 4, fb(rng.uniform(-9, 9))) for k in range(12)] + [(NODEMTX, n, 0, 0, 0, 0)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}, {0: fb(rng.choice([0.016, 0.1]))}))
