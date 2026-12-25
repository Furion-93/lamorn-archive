# Entry states for Probe121EED0 (0x710121EED0), hand-made: x0 the object (record handle +0x00, an optional best
# contact +0xF0 engaged or not with its optional point), x1 the world (entity table, record table or none: the
# stub Fn_710017316C sets it), x2 the owner (params +0x20: 0x21C57D2B in the first key list or 0x0FBBDACD in the
# second, transform +0x38). The named entity is alive or not and a 0x0FBBDACD holder or not (+0x18 natively,
# +0x80 a stub answering the records object with its rotation, or none); the record is found or not, state 1 or
# not, with a shape or none. The sweep (stub) answers 0-3 and fills 0-5 contacts (halves picked by the record
# handle, normals, optional points) and heap buffers; Get28F0E0 is a stub per contact.
#   tools/synthsnap.py 0x710121EED0 tools/synth/Fn121EED0.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x710121EED0 --real --no-step-in --no-build --native 0x7100FAE600,0x7100F52440
import math
import random
import struct

T_FBB, T_OTHER = 0x7100FAE600, 0x7100F52440
RECS, COUNTS, SWEEP, ENSURE = 0x7100005340, 0x710028F0E0, 0x7100091E70, 0x710017316C
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0x121EED0)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, stack, mems = [], [], [], []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))

    def quat():
        v = [rnd.uniform(-1, 1) for _ in range(4)]
        n = math.sqrt(sum(x * x for x in v)) or 1.0
        return [x / n for x in v]

    # the holder entity and its records object
    eh = 0x10100 + case
    vt = [GENERIC] * 0x12
    vt[2] = vt[3] = T_FBB if r(0.85) else T_OTHER
    vt[0x10] = RECS
    evt = alloc(0x90)
    chunks.append((evt, struct.pack('<18Q', *vt)))
    e = alloc(0x40)
    chunks.append((e, struct.pack('<Q', evt) + bytes(0x10) + struct.pack('<IB', eh if r(0.95) else eh + 1, 2)))
    if r(0.95):
        chunks.append((world + 0x570160 + (eh & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    recs = alloc(0x60)
    chunks.append((recs, bytes(0x40) + struct.pack('<4f', *quat())))
    rets.append((RECS, 0, 0, recs if r(0.9) else 0))

    # params
    p = alloc(0x200)
    xf = alloc(0x30)
    chunks.append((xf, struct.pack('<12f', *[rnd.uniform(-3, 3) for _ in range(12)])))
    keys = [0x1111] + ([0x21C57D2B] if r(0.6) else []) + [0x2222] * rnd.randint(0, 1)
    keys2 = [0x3333] * rnd.randint(0, 1) + ([0x0FBBDACD] if r(0.8) else [])
    vals = [rnd.choice([eh, eh, 0xFFFFFFFF]) if k in (0x21C57D2B, 0x0FBBDACD) else 0x77 for k in
            (keys if len(keys) > len(keys2) else keys2)]
    nv = max(len(keys), len(keys2))
    vals = [eh if r(0.9) else 0xFFFFFFFF for _ in range(nv)]
    b = bytearray(0x100)
    struct.pack_into('<Q', b, 0x38, xf)
    struct.pack_into('<Q', b, 0xB0, p + 0x100)
    struct.pack_into('<i4xQ', b, 0xC8, len(keys2), p + 0x180)
    struct.pack_into('<i4xQ', b, 0xE8, len(keys), p + 0x1C0)
    chunks.append((p, bytes(b)))
    chunks.append((p + 0x100, struct.pack('<%dI' % max(nv, 1), *(vals or [0]))))
    chunks.append((p + 0x180, struct.pack('<%dI' % max(len(keys2), 1), *(keys2 or [0]))))
    chunks.append((p + 0x1C0, struct.pack('<%dI' % max(len(keys), 1), *(keys or [0]))))
    owner = alloc(0x30)
    chunks.append((owner, bytes(0x20) + struct.pack('<Q', p)))

    # the record table and the record
    link = 0x20000 + 0x40 + (case & 0x3FF)
    rt = alloc(0x10 + 0x800 * 8)
    has_rt = r(0.85)
    chunks.append((world + 0x6F02B8, struct.pack('<Q', rt if has_rt else 0)))
    if not has_rt:
        mems.append((ENSURE, 0, None, world + 0x6F02B8, 8, rt))
    rec = alloc(0x1B0)
    rb = bytearray(0x1B0)
    struct.pack_into('<I', rb, 0, link if r(0.92) else link + 1)
    struct.pack_into('<i', rb, 0x10, 1 if r(0.9) else 2)
    struct.pack_into('<3d', rb, 0x28, *[rnd.uniform(-500, 500) for _ in range(3)])
    struct.pack_into('<4f', rb, 0x40, *quat())
    struct.pack_into('<3d', rb, 0x120, *[rnd.uniform(-500, 500) for _ in range(3)])
    struct.pack_into('<Q', rb, 0x168, alloc(0x20) if r(0.92) else 0)
    struct.pack_into('<Q', rb, 0x198, base + 0x30000)
    struct.pack_into('<Q', rb, 0x1A8, base + 0x30100)
    chunks.append((rec, bytes(rb)))
    if r(0.95):
        chunks.append((rt + 0x10 + (link & 0x7FF) * 8, struct.pack('<Q', rec)))

    # the sweep's hits
    hc = rnd.randint(0, 5)
    hitc = alloc(0x90 * max(hc, 1))
    cb = b''
    for k in range(hc):
        for j in range(2):
            hb = bytearray(0x48)
            for i in range(0x38):
                hb[i] = rnd.randrange(256)
            n = [rnd.uniform(-1, 1) for _ in range(3)]
            struct.pack_into('<3f', hb, 8, *n)
            struct.pack_into('<I', hb, 0x30, rnd.choice([link, link, 0x5555]))
            struct.pack_into('<3f', hb, 0x38, *[rnd.uniform(-9, 9) for _ in range(3)])
            hb[0x44] = rnd.randrange(2)
            cb += bytes(hb)
        rets.append((COUNTS, k, 0, rnd.choice([0, 1, 1, 3, 2])))
    chunks.append((hitc, cb or bytes(0x90)))
    stack += [(SWEEP, 0, 100, 0x48, 4, hc), (SWEEP, 0, 100, 0x968, 8, hitc)]
    for off in (0x38, 0x960, 0xBC8):
        if r(0.3):
            stack.append((SWEEP, 0, 100, off, 8, alloc(0x40)))
    rets.append((SWEEP, 0, 0, rnd.choice([2, 2, 2, 1, 0, 3])))

    s = bytearray(0x150)
    struct.pack_into('<I', s, 0, link)
    for i in range(0xF0, 0x138):
        s[i] = rnd.randrange(256)
    s[0x134] = rnd.randrange(2)
    s[0x138] = rnd.randrange(2)
    s[0x140] = rnd.randrange(2)
    self = alloc(0x150)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world, 2: owner}, chunks, {'ret': rets, 'stack': stack, 'mem': mems}))
