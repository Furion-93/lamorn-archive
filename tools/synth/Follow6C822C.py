# States for Fn_71006C822C (0x71006C822C, the follow / place update of a companion object): self (+0x08 settings
# +0x7C..+0x84, +0x18 the owner handle (type 0xD5DCB013: +0x20 params with the 0xC1C02476 / 0x52BFD9AD links,
# +0x30 -> +0x54, +0x108, +0x120 / +0xC0 handles, +0xBC the scanner of type 0x5BA03233, +0x138 ground, +0x1C8
# delegates, +0x204, +0x208 / +0x20C), +0x20 the body handle (type 0xC35E891D: +0x18C mode, +0xF0 track),
# +0x38 a ring of directions (+0x38 count, +0x40 capacity, +0x48 data, +0x50 / +0x58 cursors), +0x60 the
# result, +0x6C, +0x74), the world's regions (+0x6F0178). Entities hold generated data except the fields given here; every callee is a stub (the ring walkers Init2A11D0 / Init2DD124 return a length).
#   tools/synthsnap.py 0x71006C822C tools/synth/Follow6C822C.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Follow6C822C.py) tools/equiv.py 0x71006C822C --real --no-step-in \
#     --native 0x7100F8D188,0x7100F71E50,0x7100F86300,0x71012EB17C,0x7100F25A48,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
TSTOP, TBUSY, TOWN, TBODY, TSCAN = 0xC1C02476, 0x52BFD9AD, 0xD5DCB013, 0xC35E891D, 0x5BA03233
ew.TYPE_FNS.update({TSTOP: 0x7100F8D188, TBUSY: 0x7100F71E50, TOWN: 0x7100F86300, TBODY: 0x71012EB17C,
                    TSCAN: 0x7100F25A48, 1: 0x710122CFE4})
SCAN, A11D0, DD124, C95A8, C97B8, C9C30, C9CD8, CA044, SNAP, FINDE, CURVE = (
    0x710030A084, 0x71002A11D0, 0x71002DD124, 0x71006C95A8, 0x71006C97B8, 0x71006C9C30, 0x71006C9CD8,
    0x71006CA044, 0x71002DB3E0, 0x71005F04C8, 0x7100018C20)
DELEG = 0x710047BB30
ARITY = {SCAN: '4:1', C9C30: '2:0', CA044: '2:0', C95A8: '3:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def mat(rnd, b):
    m = b.alloc()
    v = [rnd.uniform(-1, 1) for _ in range(12)] + [rnd.uniform(-10, 10) for _ in range(3)]
    b.put(m, struct.pack('<15f', *v))
    return m


STATES = []
for case in range(600):
    rnd = random.Random(0x6C822C + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett = b.alloc(), b.alloc()
    gold = case % 3 == 1
    used = set()
    ret, stack = [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def ent(typ, p=0.9, h=None):
        h = handle() if h is None else h
        if rnd.random() > (0.98 if gold else p):
            return h, None
        e = b.entity(h, {0x10: typ if rnd.random() < 0.95 else 1})
        return h, e

    def node(e):
        """params at +0x20 with a matrix at +0x38 and kind 0xD8"""
        n = b.alloc()
        b.put(n + 0x1C, bytes([0xD8 | rnd.randrange(4) if rnd.random() < 0.9 else 0xC8]))
        b.put(n + 0x38, struct.pack('<Q', mat(rnd, b)))
        b.put(e + 0x20, struct.pack('<Q', n))
        return n

    # links of the owner's params
    hs, es = ent(TSTOP, 0.7)
    if es:
        b.put(es + 0x190, bytes([int(rnd.random() < (0.05 if gold else 0.3))]))
    hb, eb = ent(TBUSY, 0.7)
    if eb:
        b.put(eb + 0x75, bytes([int(rnd.random() < 0.15), int(rnd.random() < 0.15)]))
    pairs = [(TSTOP, hs), (TBUSY, hb)]
    pairs = [x for x in pairs if rnd.random() < 0.8]
    rnd.shuffle(pairs)
    params = b.params(pairs)
    b.put(params + 0x1C, bytes([0xD8]))
    b.put(params + 0x38, struct.pack('<Q', mat(rnd, b)))
    # the owner (always there: the original looks it up without a test)
    h18 = handle()
    e18 = b.entity(h18, {0x10: TOWN})
    b.put(e18 + 0x20, struct.pack('<Q', params))
    ob = bytearray(0x210)
    struct.pack_into('<i', ob, 0x204, -1 if rnd.random() < 0.7 else rnd.randrange(1 << 31))
    # delegates (+0x108 count, +0x1C8 entries of 0x20: object, member pointer, adjustment) that name a handle
    nd = 0 if rnd.random() < 0.7 else rnd.randrange(1, 3)
    struct.pack_into('<i', ob, 0x108, nd)
    dl = b.alloc()
    db = bytearray(0x20 * max(nd, 1))
    for k in range(nd):
        struct.pack_into('<QQq', db, 0x20 * k, b.alloc(), DELEG, 0)
    b.put(dl, db)
    b.put(e18 + 0x1C8, struct.pack('<Q', dl))
    for n in range(4):
        ret.append((DELEG, n, 0, rnd.choice([0xFFFFFFFF, rnd.randrange(1 << 31)])))
    # +0xC0 -> an entity whose +0x120 names the followed object (params with a matrix)
    hc = handle()
    ec = b.entity(hc, {0x10: 1})
    hf, ef = ent(1, 0.9)
    if ef:
        node(ef)
    b.put(ec + 0x120, struct.pack('<I', hf if rnd.random() < 0.95 else 0xFFFFFFFF))
    struct.pack_into('<I', ob, 0xC0, hc)
    hsc, esc = ent(TSCAN, 0.8)
    struct.pack_into('<I', ob, 0xBC, hsc if rnd.random() < 0.9 else 0xFFFFFFFF)
    o30 = b.alloc()
    b.put(o30 + 0x54, struct.pack('<f', rnd.uniform(0, 5)))
    struct.pack_into('<Q', ob, 0x30, o30)
    struct.pack_into('<fB', ob, 0x208, rnd.uniform(0, 5), rnd.randrange(2))
    ground = b.alloc()
    struct.pack_into('<Q', ob, 0x138, ground)
    b.put(e18 + 0x30, ob[0x30:0x38])
    b.put(e18 + 0xBC, ob[0xBC:0xC4])
    b.put(e18 + 0x108, ob[0x108:0x10C])
    b.put(e18 + 0x138, ob[0x138:0x140])
    b.put(e18 + 0x204, ob[0x204:0x210])
    # the world's regions (+0x6F0178 -> +0x60 count, +0x68 entries of 16 bytes: a list whose nodes (+0x40 next)
    # have a kind and params with an id and bounds)
    wr = b.alloc()
    b.put(world + 0x6F0178, struct.pack('<Q', wr))
    nr = rnd.randrange(0, 3)
    rl = b.alloc()
    rb = bytearray(16 * max(nr, 1))
    for k in range(nr):
        head = b.alloc() if rnd.random() < 0.9 else 0
        struct.pack_into('<Q', rb, 16 * k, head)
        if head:
            prev = 0
            for _ in range(rnd.randrange(0, 3)):
                nd_ = b.alloc()
                b.put(nd_ + 0x1C, bytes([0xD8 if rnd.random() < 0.8 else 0xC8]))
                npar = b.alloc()
                b.put(npar + 0x18, struct.pack('<I', rnd.choice([0, 1, rnd.randrange(1 << 32)])))
                for off in (0x144, 0x148, 0x14C, 0x154, 0x158, 0x15C, 0x164, 0x168, 0x16C):
                    b.put(npar + off, struct.pack('<f', rnd.uniform(-10, 10)))
                b.put(nd_ + 0x20, struct.pack('<Q', npar))
                b.put(nd_ + 0x40, struct.pack('<Q', prev))
                prev = nd_
            b.put(head + 0x10, struct.pack('<Q', prev))
    b.put(rl, rb)
    b.put(wr + 0x60, struct.pack('<iIQ', nr, 0, rl))
    # the body
    h20, e20 = ent(TBODY, 0.95)
    if e20 is None:
        e20 = b.entity(h20, {0x10: 1})
    node(e20)
    b.put(e20 + 0x18C, struct.pack('<i', rnd.choice([0, 0, 1, 2, 3])))
    trk = b.alloc()
    nt = rnd.randrange(0, 4)
    b.put(trk, struct.pack('<i', nt))
    tp = b.alloc()
    b.put(tp, struct.pack('<%df' % (3 * max(nt, 1)), *[rnd.uniform(-5, 5) for _ in range(3 * max(nt, 1))]))
    b.put(trk + 0x16C, struct.pack('<IQQ', 0, tp, tp + 12 * nt))
    b.put(e20 + 0xF0, struct.pack('<Q', trk))
    # settings
    # settings: the curve's range +0x58 / +0x5C and mode +0x62 (0 free, 1 clamp, 2 wrap)
    lo = rnd.uniform(-1, 0.5)
    b.put(sett + 0x58, struct.pack('<ff', lo, lo + rnd.choice([0.0, 0.3, 1.0, 2.0])))
    b.put(sett + 0x62, struct.pack('<b', rnd.choice([0, 1, 2, 2])))
    b.put(sett + 0x88, bytes([rnd.randrange(2)]))
    b.put(sett + 0x7C, struct.pack('<4f', rnd.uniform(-90, 90), rnd.uniform(0, 3), rnd.uniform(0, 3),
                                    rnd.uniform(0, 3)))
    # self: the ring of directions
    cap = rnd.choice([2, 4, 8])
    cnt = rnd.randrange(0, cap + 1)
    ring = b.alloc()
    b.put(ring, struct.pack('<%df' % (3 * cap), *[rnd.uniform(-1, 1) for _ in range(3 * cap)]))
    cur = ring + 12 * rnd.randrange(cap)
    s = bytearray(0x78)
    struct.pack_into('<Q', s, 8, sett)
    struct.pack_into('<II', s, 0x18, h18, 0)
    struct.pack_into('<I', s, 0x20, h20)
    struct.pack_into('<iIQQQQ', s, 0x38, cnt, 0, cap, ring, cur, cur)
    struct.pack_into('<3fi', s, 0x60, *[rnd.uniform(-5, 5) for _ in range(3)], rnd.choice([0, 1, 2]))
    s[0x30] = 0
    b.put(self_, s)
    for n in range(8):
        ret += [(SCAN, n, 0, int(rnd.random() < 0.5)), (SNAP, n, 0, int(rnd.random() < 0.6)),
                (FINDE, n, 0, b.alloc() if rnd.random() < 0.7 else 0), (CURVE, n, 32, fb(rnd.uniform(-3, 4)))]
        stack.append((SNAP, n, 1, 4, 4, fb(rnd.uniform(-5, 5))))
        ret += [(A11D0, n, 0, rnd.randrange(1, 5)), (DD124, n, 0, rnd.randrange(1, 5))]   # ring lengths
    stack += ew.no_frame_writes([SCAN, A11D0, DD124, C95A8, C97B8, C9C30, C9CD8, CA044, FINDE, CURVE], 8)
    dt = rnd.choice([0.0, 0.016, 0.1])
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
