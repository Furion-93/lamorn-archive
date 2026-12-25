# Entry states for Fn_71000A6400 (attachment transform update), hand-made: x0 the component (parameters
# with the mode 0-7 at +0x60 and +0x6C, the active / dirty flags, a fixed handle or -1, links of the states
# 0x42AB73F3 / 0xD351C3B4 with a fixed target or a key, its entity in or out of a parent scope), x1 the
# world (entity slots, the key buckets and the node list of the link lookup, the level object, the camera
# rig), s0 the time step; the delegates (plain and virtual member functions) and the queued events in one
# or two deque blocks. The link searches (Fn_710008307C, FindLinkedTarget0A6F8C) and their predicate run
# natively; the handle resolve, the matrix getters and Fn_71000A8210 / Fn_71005A05F0 are stubs.
#   tools/synthsnap.py 0x71000A6400 tools/synth/FnA6400.py
#   MP4_EQUIV_VOIDRET=0 MP4_EQUIV_POINTEE_AT=0x71000A723C=48,0x71000A8210=48,0x7100062890=8 \
#       tools/equiv.py 0x71000A6400 --real --no-step-in --no-build \
#       --native 0x710008307C,0x71000A6F8C,0x7100ECB84C
import random
import struct

RESOLVE, LOCAL, INIT, ROT = 0x7100062890, 0x71000A7D0C, 0x71000A73D0, 0x71000A723C
STUB_SINK, STUB_DEL = 0x710078FCAC, 0x71000D7EA0
HASHES = (0x42AB73F3, 0xD351C3B4, 0x12345678)


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xA6400)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    W = base
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []

    def mat():
        m = alloc(0x30)
        chunks.append((m, struct.pack('<12f', *[rnd.uniform(-2, 2) for _ in range(12)])))
        return m

    def sret(fn, n=0):
        for j in range(0, 0x30, 4):
            mems.append((fn, n, 8, j, 4, fb(rnd.uniform(-2, 2))))

    # entity slots: handles 0x100..0x105
    handles = [0x100 + k for k in range(6)]
    ents = {}
    for h in handles:
        if r(0.15):
            continue
        e = alloc(0x1C0)
        eb = bytearray(0x1C0)
        struct.pack_into('<Q', eb, 0x38, mat())
        struct.pack_into('<QQI', eb, 0x1A8, rnd.randrange(2), rnd.randrange(2),
                         0xFFFFFFFF if r(0.6) else rnd.choice(handles))
        struct.pack_into('<H', eb, 0x1BC, rnd.randrange(2))
        chunks.append((e, bytes(eb)))
        c = alloc(0x40)
        cb = bytearray(0x40)
        struct.pack_into('<IB', cb, 0x18, h if r(0.9) else h + 1, rnd.choice([0xDA, 0xDA, 0x02, 0x00]))
        struct.pack_into('<Q', cb, 0x20, e)
        struct.pack_into('<Q', cb, 0x38, mat())
        chunks.append((c, bytes(cb)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', c)))
        ents[h] = e
    # key lookup: one node chain in bucket 0, bucket 1 empty
    S = W + 0x38
    end = alloc(0x28)
    chunks.append((end, bytes(0x28)))
    nodes = []
    for k in range(rnd.randrange(4)):
        nodes.append(alloc(0x28))
    keys = [(2, 7), (4, 9)]
    for k, n in enumerate(nodes):
        nx = nodes[k + 1] if k + 1 < len(nodes) else end
        kk = keys[0] if k < 2 else rnd.choice(keys)
        chunks.append((n, struct.pack('<QQQQI4x', 0, nx, kk[0], kk[1], rnd.choice(handles + [0xFFFFFFFF]))))
    chunks.append((S + 0x90028, struct.pack('<Q', end)))
    chunks.append((S + 0x4B0048, struct.pack('<i4xQQQ', 3, nodes[0] if nodes else end, end, end)))
    # level object and camera rig
    lvl = alloc(0x28)
    lobj = 0
    if r(0.8):
        lobj = alloc(0x40)
        chunks.append((lobj, bytes(0x38) + struct.pack('<Q', mat())))
    chunks.append((lvl, bytes(0x20) + struct.pack('<Q', lobj)))
    chunks.append((W + 0x6F0268, struct.pack('<Q', lvl)))
    rig = alloc(0x198)
    rb = bytearray(0x198)
    live = [h for h in handles if h in ents] or [0x100]
    struct.pack_into('<I', rb, 8, rnd.choice(live))
    for off in (0x188, 0x190):
        if r(0.35):
            l = alloc(0x20)
            chunks.append((l, bytes(0x18) + struct.pack('<I4x', rnd.choice(live))))
            struct.pack_into('<Q', rb, off, l)
    chunks.append((rig, bytes(rb)))
    cam = alloc(0x10)
    chunks.append((cam, struct.pack('<QQ', 0, rig)))
    chunks.append((W + 0x6F0298, struct.pack('<Q', cam)))
    if not ents:
        # the camera path reads its slot unchecked
        c = alloc(0x40)
        chunks.append((c, bytes(0x38) + struct.pack('<Q', mat())))
        chunks.append((W + 0x570160 + 0x100 * 16, struct.pack('<Q', c)))
    # global override matrix
    chunks.append((0x7101850DD9, bytes([rnd.choice([0, 1, 1, 2])])))
    ov = [rnd.uniform(-2, 2) for _ in range(12)]
    if r(0.3):
        ov[rnd.randrange(12)] = rnd.choice([float('inf'), float('nan')])
    chunks.append((0x7101832FEC, struct.pack('<12f', *ov)))

    # component
    s = bytearray(0x408)
    links = alloc(0x30 * 4)
    lb = bytearray(0x30 * 4)
    nl = rnd.randrange(5)
    for k in range(nl):
        st = rnd.choice(HASHES)
        tgt = 0xFFFFFFFF if r(0.4) else rnd.choice(handles + [0x1FF])
        kk = rnd.choice(keys + [(0, 0), (3, 1), (2, 8)])
        struct.pack_into('<IQQI', lb, 0x30 * k, st, kk[0], kk[1], tgt)
    chunks.append((links, bytes(lb)))
    d = alloc(0x60)
    chunks.append((d, bytes(0x50) + struct.pack('<i4xQ', nl, links)))
    me = ents.get(rnd.choice(handles))
    if me is None:
        me = alloc(0x1C0)
        chunks.append((me, bytes(0x1B8) + struct.pack('<I', 0xFFFFFFFF) + bytes(4)))
    p = alloc(0x90)
    pb = bytearray(0x90)
    struct.pack_into('<I', pb, 0x60, rnd.choice([0, 0, 1, 2, 3, 4, 5, 6, 6, 7]))
    struct.pack_into('<I', pb, 0x6C, rnd.choice([6, 6, 0, 3]))
    pb[0x81] = r(0.4)
    chunks.append((p, bytes(pb)))
    me_self = alloc(0x408)
    struct.pack_into('<Q', s, 0x10, d)
    struct.pack_into('<Q', s, 0x20, me)
    struct.pack_into('<Q', s, 0x30, p)
    struct.pack_into('<Q', s, 0x100, alloc(0x10) if r(0.6) else 0)
    struct.pack_into('<I', s, 0x180, rnd.getrandbits(32))
    for j in range(0x244, 0x280, 4):
        struct.pack_into('<f', s, j, 9.0)
    s[0x281] = r(0.3)
    struct.pack_into('<I', s, 0x298, 0xFFFFFFFF if r(0.6) else rnd.choice(handles + [0x1FF]))
    svt = alloc(0x20)
    chunks.append((svt, struct.pack('<4Q', STUB_SINK, STUB_SINK, STUB_SINK, STUB_SINK)))
    struct.pack_into('<Q', s, 0x340, svt)
    # delegates
    head = me_self + 0x380
    dl = []
    for k in range(rnd.randrange(3)):
        n = alloc(0x40)
        dl.append(n)
    for k, n in enumerate(dl):
        nx = dl[k + 1] if k + 1 < len(dl) else head
        tgt = alloc(0x20)
        tvt = alloc(0x20)
        chunks.append((tvt, struct.pack('<4Q', STUB_DEL, STUB_DEL, STUB_DEL, STUB_DEL)))
        chunks.append((tgt, struct.pack('<QQ', tvt, 0)))
        if r(0.5):
            fn, adj = STUB_DEL, rnd.choice([0, 16])
        else:
            fn, adj = 0x10, 1
        chunks.append((n, struct.pack('<Q', nx) + bytes(0x20) + struct.pack('<QQq', tgt, fn, adj)))
    struct.pack_into('<Q', s, 0x380, dl[0] if dl else head)
    # event deque
    b1, b2 = alloc(0x210), alloc(0x210)
    for b, nb in ((b1, b2), (b2, 0)):
        bb = bytearray(0x210)
        struct.pack_into('<Q', bb, 8, nb)
        for j in range(0x20):
            struct.pack_into('<QI', bb, 0x10 + 16 * j, rnd.getrandbits(40), rnd.choice([0, 1, 2, 3]))
        chunks.append((b, bytes(bb)))
    cnt = rnd.choice([0, 1, 2, 5])
    hi = rnd.choice([0, 5, 30, 31])
    ti = hi + max(cnt - 1, 0) + (rnd.choice([1, 3]) if r(0.25) else 0)
    tb = b1
    if ti >= 0x20:
        tb, ti = b2, ti - 0x20
    struct.pack_into('<QQQQ', s, 0x3C8, b1, hi, tb, ti)
    struct.pack_into('<I', s, 0x400, cnt)
    chunks.append((me_self, bytes(s)))

    # stubs
    obj = 0
    if r(0.85):
        obj = alloc(0x40)
        chunks.append((obj, bytes(0x38) + struct.pack('<Q', mat())))
    rets.append((RESOLVE, 0, 0, obj))
    sret(LOCAL)
    sret(INIT)
    sret(ROT)
    STATES.append(({0: me_self, 1: W}, chunks, {'ret': rets, 'mem': mems}, {0: fb(rnd.uniform(0, 0.1))}))
