# States for Choose700690 (0x7100700690, target choice of an aiming behaviour): self (+0x08 settings with the
# aim offset, range, bonuses and flags +0x59..+0x5D, +0x18 the buffer set (current target first), +0x2C/+0x3C/
# +0x4C home position, +0x50, +0x90, +0x98..+0xA4 target position, +0xA8 owner (type 0xD5DCB013), +0xAC
# shooter, +0xB0 holder, +0xB4 signal, +0xB8/+0xBC current / previous choice, +0xC0/+0xC8 candidates, +0xD0
# query (+0xD8 time, +0xE4 valid), +0xEC state); the owner (+0x204 target, +0x108/+0x1C8 delegates whose
# member pointer is the stub Get47BB30, +0xC0 parent, +0x210, +0x237, +0xBC scanner of type 0x5BA03233,
# +0x208/+0x20C, +0x30 -> +0x54, +0x20 model with matrix, random state and id); candidate entities with models;
# the world's clock (+0x6F0268 -> +0xA4) and planes (+0x6F0298). Query / Requery write their result's time;
# Scan and Blocked return true or false; the sort (Init701250) runs natively.
#   tools/synthsnap.py 0x7100700690 tools/synth/Choose700690.py
#   MP4_EQUIV_ARITY=0x710030A084=4:1,0x710023CD28=4:0 MP4_EQUIV_POINTEE_AT=0x710030A084=8,0x710023CD28=0x31 \
#     tools/equiv.py 0x7100700690 --real --no-step-in --native 0x7100701250,0x7100F86300,0x7100F25A48,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
DELEG, QUERY, REQUERY, SCAN, BLOCKED = 0x710047BB30, 0x71001C4968, 0x710085B17C, 0x710030A084, 0x710023CD28
TOWN, TSCAN, OTHER = 0xD5DCB013, 0x5BA03233, 1
ew.TYPE_FNS.update({TOWN: 0x7100F86300, TSCAN: 0x7100F25A48, OTHER: 0x710122CFE4})


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(240):
    rnd = random.Random(7006 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett, cands, clock, planes, p10, big = (b.alloc() for _ in range(7))
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def model(pos, rng=None):
        m, mt = b.alloc(), b.alloc()
        mb = bytearray(0x98)
        struct.pack_into('<Q', mb, 0x38, mt)
        struct.pack_into('<I', mb, 0x18, rnd.randrange(1 << 32))
        if rng is not None:
            struct.pack_into('<Q', mb, 0x90, rng)
        b.put(m, mb)
        t = bytearray(0x48)
        for k in range(12):
            struct.pack_into('<f', t, 4 * k, rnd.uniform(-1, 1))
        struct.pack_into('<3f', t, 0x3C, *pos)
        b.put(mt, t)
        return m

    owner_h, holder_h, sig_h, shoot_h = handle(), handle(), handle(), handle()
    mine = [rnd.uniform(-10, 10) for _ in range(3)]
    rng = b.alloc()
    b.put(rng, struct.pack('<I', rnd.randrange(1 << 32)))
    o = b.entity(owner_h, {0x10: TOWN})
    ob = bytearray(0x240 - 0x20)
    struct.pack_into('<Q', ob, 0x00, model(mine, rng))  # +0x20
    tgt_choice = rnd.random()
    cur = handle() if rnd.random() < 0.8 else 0xFFFFFFFF
    struct.pack_into('<I', ob, 0x204 - 0x20, cur if tgt_choice < 0.5 else 0xFFFFFFFF)
    nd = rnd.choice([0, 1, 2])
    dl = b.alloc()
    struct.pack_into('<i', ob, 0x108 - 0x20, nd)
    struct.pack_into('<Q', ob, 0x1C8 - 0x20, dl)
    b.put(dl, b''.join(struct.pack('<QQQQ', b.alloc(), DELEG, 0, 0) for _ in range(max(nd, 1))))
    parent_h = handle()
    struct.pack_into('<I', ob, 0xC0 - 0x20, parent_h)
    struct.pack_into('<f', ob, 0x210 - 0x20, rnd.choice([0.0, 1.0]))
    ob[0x237 - 0x20] = int(rnd.random() < 0.3)
    scan_h = handle()
    struct.pack_into('<I', ob, 0xBC - 0x20, scan_h if rnd.random() < 0.8 else 0xFFFFFFFF)
    ob[0x20C - 0x20] = int(rnd.random() < 0.5)
    struct.pack_into('<f', ob, 0x208 - 0x20, rnd.uniform(1, 9))
    o30 = b.alloc()
    struct.pack_into('<Q', ob, 0x30 - 0x20, o30)
    b.put(o30 + 0x54, struct.pack('<f', rnd.uniform(1, 9)))
    b.put(o + 0x20, ob)
    p = b.entity(parent_h, {0x10: OTHER})
    b.put(p + 0x120, struct.pack('<I', cur))
    ret = [(DELEG, k, 0, rnd.choice([0xFFFFFFFF, cur])) for k in range(3)]
    if rnd.random() < 0.85:
        b.entity(scan_h, {0x10: TSCAN if rnd.random() < 0.8 else OTHER})
    hd = b.entity(holder_h, {0x10: OTHER})
    b.put(hd + 0xA8, struct.pack('<Q', b.alloc()))
    b.entity(sig_h, {0x10: OTHER})
    b.entity(shoot_h, {0x10: OTHER})
    # the current target
    if cur != 0xFFFFFFFF and rnd.random() < 0.9:
        ce = b.entity(cur, {0x10: OTHER})
        b.put(ce + 0x20, struct.pack('<Q', model([rnd.uniform(-10, 10) for _ in range(3)])))
    # candidates
    nc = rnd.choice([0, 1, 2, 3, 4, 5])
    cb = bytearray(8 * max(nc, 1))
    hs = []
    for i in range(nc):
        h = handle() if rnd.random() < 0.9 else 0xFFFFFFFF
        hs.append(h)
        struct.pack_into('<If', cb, 8 * i, h, rnd.uniform(-1, 1))
        if h != 0xFFFFFFFF and rnd.random() < 0.9:
            e = b.entity(h, {0x10: OTHER})
            if rnd.random() < 0.92:
                b.put(e + 0x20, struct.pack('<Q', model([m + rnd.uniform(-8, 8) for m in mine])))
    b.put(cands, cb)
    prev = rnd.choice(hs) if hs and rnd.random() < 0.5 else handle()
    last = rnd.choice(hs) if hs and rnd.random() < 0.4 else handle()
    if rnd.random() < 0.5:
        e = b.entity(prev, {0x10: OTHER}) if prev not in hs else None
        if e:
            b.put(e + 0x20, struct.pack('<Q', model([rnd.uniform(-5, 5) for _ in range(3)])))
    # settings
    sb = bytearray(0x60)
    struct.pack_into('<3f', sb, 0x34, *[rnd.uniform(-1, 1) for _ in range(3)])
    lo = rnd.uniform(0, 5)
    struct.pack_into('<ff', sb, 0x40, lo, lo + rnd.choice([rnd.uniform(0.5, 8), 0.0]))
    struct.pack_into('<4f', sb, 0x48, *[rnd.uniform(0.1, 2) for _ in range(4)])
    for off in range(0x59, 0x5E):
        sb[off] = int(rnd.random() < 0.6)
    b.put(sett, sb)
    # planes
    pb = bytearray(0xE8)
    npl = rnd.choice([0, 1, 2, 4])
    struct.pack_into('<I', pb, 0x18, npl)
    for k in range(npl):
        nv = [rnd.uniform(-1, 1) for _ in range(3)]
        struct.pack_into('<4f', pb, 0x1C + 16 * k, *nv, rnd.uniform(-5, 15))
    pb[0xE0] = rnd.randrange(256)
    b.put(planes, pb)
    b.put(world + 0x6F0298, struct.pack('<Q', planes))
    b.put(world + 0x6F0268, struct.pack('<Q', clock))
    now = rnd.uniform(0, 100)
    b.put(clock + 0xA4, struct.pack('<f', now))
    b.put(world + 0x10, struct.pack('<Q', p10))
    b.put(p10 + 8, struct.pack('<Q', big))
    b.put(big + 0x7F5D0, struct.pack('<Q', b.alloc()))
    # self
    s = bytearray(0xF0)
    struct.pack_into('<Q', s, 0x08, sett)
    struct.pack_into('<I', s, 0x18, cur if rnd.random() < 0.6 else rnd.choice([0xFFFFFFFF, handle()]))
    for off in (0x2C, 0x3C, 0x4C):
        struct.pack_into('<f', s, off, rnd.uniform(-10, 10))
    s[0x50] = int(rnd.random() < 0.5)
    s[0x90] = int(rnd.random() < 0.5)
    struct.pack_into('<3f', s, 0x98, *[rnd.uniform(-5, 5) for _ in range(3)])
    s[0xA4] = int(rnd.random() < 0.4)
    struct.pack_into('<IIIIII', s, 0xA8, owner_h, shoot_h, holder_h, sig_h, prev, last)
    struct.pack_into('<iIQ', s, 0xC0, nc, 0, cands)
    qt = now + rnd.choice([-1.0, 1.0, -0.001, 5.0])
    struct.pack_into('<f', s, 0xD8, qt)
    s[0xE4] = int(rnd.random() < 0.6)
    struct.pack_into('<I', s, 0xEC, rnd.choice([0, 0, 1, 6, 6, 2, 3]))
    b.put(self_, s)
    ret += [(SCAN, k, 0, rnd.choice([0, 0, 1])) for k in range(6)]
    ret += [(BLOCKED, k, 0, rnd.choice([0, 1])) for k in range(6)]
    # the result's time, wherever the result is built ('stack' for a frame buffer, 'mem' for a result
    # placed straight into self)
    tq, tr = fb(now + rnd.choice([-1.0, 1.0])), fb(now + rnd.choice([-1.0, 1.0]))
    stack = [(QUERY, 0, 8, 8, 4, tq), (REQUERY, 0, 8, 8, 4, tr)]
    mem = [(QUERY, 0, 8, 8, 4, tq), (REQUERY, 0, 8, 8, 4, tr)]
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
