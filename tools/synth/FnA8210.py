# Entry states for Fn_71000A8210 (a component's state applied to its linked objects), hand-made: x0 the
# component (links of the states 0x42AB73F3 / 0xD351C3B4 / others with fixed targets or keys, its entity in
# or out of a parent scope, the cached first target or none, the restriction flag, extra ids), x1 the world
# (component slots, key buckets, node list), x2 a matrix, x3 the `only` list (on or off). The receivers are
# active or not (IsHandleInState and the targets visitor Fn_7100FEDEE8 run natively). The handle collector (Fn_71000AA230), the type ids, the
# filtered link iterator, the visitors and appliers, FindObject0895C0 and InitFEE130 are stubs; what the
# stubs write into the frame is described ('stack').
#   tools/synthsnap.py 0x71000A8210 tools/synth/FnA8210.py
#   MP4_EQUIV_VOIDRET=0 MP4_EQUIV_POINTEE_AT=0x7100085A70=0x40,0x7100210FC4=0x28 tools/equiv.py 0x71000A8210 \
#       --real --no-step-in --no-build --native 0x7100ECB84C,0x7100FEDEE8 --max-insns 60000
import random
import struct

COLLECT, ADV, APPLY, VISIT = 0x71000AA230, 0x7100085A70, 0x71000A9448, 0x7100210FC4
FINDOBJ, FEE, TARGETSFN, APPLYFN = 0x71000895C0, 0x7100FEE130, 0x7100FEDEE8, 0x71003732DC
GETTYPE = 0x7100057E50       # a big 1-argument function as GetTypeId
FREESTUB, OTHER = 0x710003AD6C, 0x71000243F0
K1, K2 = 0x42AB73F3, 0xD351C3B4
TYPES = [0xD645278A, 0x244019EB, 0x12345678]


STATES = []
rnd = random.Random(0xA8210)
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

    chunks, rets, st = [], [], []
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([FREESTUB] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    owners = alloc(0x80)
    chunks.append((owners, struct.pack('<16Q', *[aobj if r(0.5) else 0 for _ in range(16)])))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))

    handles = [0x100 + k for k in range(10)]
    cvt = alloc(0x20)
    chunks.append((cvt, struct.pack('<4Q', OTHER, OTHER, GETTYPE, OTHER)))
    # one link list the typed objects share (their iterator ends at the same place)
    nlinks = rnd.choice([0, 2])
    tl = alloc(0x30 * 2 + 0x10)
    chunks.append((tl, bytes(0x60)))
    tdef = alloc(0x60)
    chunks.append((tdef, bytes(0x50) + struct.pack('<i4xQ', nlinks, tl)))
    tend = tl + 0x30 * nlinks
    ents = {}
    for h in handles:
        if r(0.1):
            continue
        e = alloc(0x1C0)
        eb = bytearray(0x1C0)
        eb[0x1C] = rnd.choice([0xDA, 0xDA, 0x02])
        struct.pack_into('<H', eb, 0x8C, rnd.choice([0, 0x40, 0x400, 0x440]))
        nk = rnd.randrange(5)
        keys = [rnd.choice([0xD645278A, 0x244019EB, 0xF0240D23, 0x11111111]) for _ in range(nk)]
        vals = [rnd.choice(handles + [0xFFFFFFFF]) for _ in range(nk)]
        kp, vp = alloc(0x20), alloc(0x20)
        chunks.append((kp, struct.pack('<5I', *(keys + [0] * (5 - nk)))))
        chunks.append((vp, struct.pack('<5I', *(vals + [0] * (5 - nk)))))
        struct.pack_into('<i4xQ', eb, 0xA8, nk, vp)
        struct.pack_into('<i4xQ', eb, 0xC8, nk, kp)
        for k in range(12):
            struct.pack_into('<f', eb, 0x138 + 4 * k, rnd.uniform(-2, 2))
        struct.pack_into('<QQI', eb, 0x1A8, rnd.randrange(2), 0,
                         0xFFFFFFFF if r(0.5) or h == 0x100 else rnd.choice(handles[:h - 0x100] + [0x1FF]))
        struct.pack_into('<H', eb, 0x1BC, rnd.randrange(2))
        chunks.append((e, bytes(eb)))
        c = alloc(0x40)
        cb = bytearray(0x40)
        struct.pack_into('<QQQ', cb, 0, cvt, 0, tdef)
        struct.pack_into('<IB', cb, 0x18, h if r(0.92) else h + 1, rnd.choice([0x02, 0x02, 0xDA, 0x00, 0xDA]))
        struct.pack_into('<Q', cb, 0x20, e)
        struct.pack_into('<I', cb, 0x38, rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, 3]))
        chunks.append((c, bytes(cb)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', c)))
        ents[h] = e
    # key lookup: one node chain in bucket 0, bucket 1 empty
    end = alloc(0x28)
    chunks.append((end, bytes(0x28)))
    nodes = [alloc(0x28) for _ in range(rnd.randrange(5))]
    keys = [(2, 7), (4, 9)]
    for k, n in enumerate(nodes):
        nx = nodes[k + 1] if k + 1 < len(nodes) else end
        kk = keys[0] if k < 3 else rnd.choice(keys)
        chunks.append((n, struct.pack('<QQQQI4x', 0, nx, kk[0], kk[1], rnd.choice(handles + [0xFFFFFFFF]))))
    chunks.append((W + 0x90060, struct.pack('<Q', end)))
    chunks.append((W + 0x4B0080, struct.pack('<i4xQQQ', 3, nodes[0] if nodes else end, end, end)))

    # the component's links
    nl = rnd.choice([0, 1, 3, 6])
    links = alloc(0x30 * nl + 0x10)
    lb = bytearray(0x30 * nl)
    for k in range(nl):
        s = rnd.choice([K1, K2, K1, K2, 0x12345678])
        tgt = 0xFFFFFFFF if r(0.3) else rnd.choice(handles + [0x1FF])
        kk = rnd.choice(keys + [(0, 0), (3, 1), (2, 8)])
        struct.pack_into('<IQQI', lb, 0x30 * k, s, kk[0], kk[1], tgt)
    chunks.append((links, bytes(lb)))
    d = alloc(0x60)
    chunks.append((d, bytes(0x50) + struct.pack('<i4xQ', nl, links)))
    me = ents.get(rnd.choice(handles))
    if me is None or r(0.3):
        me = alloc(0x1C0)
        chunks.append((me, bytes(0x1B8) + struct.pack('<I', 0xFFFFFFFF) + bytes(4)))
    opts = alloc(0x90)
    chunks.append((opts, bytes(0x84) + bytes([rnd.choice([0, 1])])))
    nx = rnd.choice([0, 0, 1, 3])
    xs = alloc(0x10)
    chunks.append((xs, struct.pack('<4I', *(rnd.getrandbits(32) for _ in range(4)))))
    self = alloc(0x2A0)
    sb = bytearray(0x2A0)
    struct.pack_into('<QQQQQ', sb, 0x10, d, 0, me, 0, opts)
    struct.pack_into('<i4xQI', sb, 0x288, nx, xs, rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, 0x105]))
    chunks.append((self, bytes(sb)))
    mtx = alloc(0x30)
    only = alloc(0x20)
    ol = alloc(0x20)
    chunks.append((ol, struct.pack('<4I', *(rnd.choice(handles) for _ in range(4)))))
    chunks.append((only, struct.pack('<QQ?', ol, rnd.randrange(5), r(0.3))))

    # the stubs
    ns = rnd.choice([0, 1, 3, 6])
    st.append((COLLECT, 0, 3, 0, 4, ns))
    for k in range(ns):
        st.append((COLLECT, 0, 3, 0xC + 4 * k, 4, rnd.choice(handles + [0xFFFFFFFF])))
    if r(0.2):
        st.append((COLLECT, 0, 3, 0x98, 8, alloc(0x40)))
    for n in range(40):
        rets.append((GETTYPE, n, 0, rnd.choice(TYPES)))
        if r(0.35) or nlinks == 0:
            st.append((ADV, n, 1, 0, 8, tend))
        else:
            st.append((ADV, n, 1, 0, 8, tl))
            st.append((ADV, n, 1, 0x60, 4, rnd.choice(handles + [0xFFFFFFFF])))
        st.append((ADV, n, 0, 0x28, 8, 0))
        st.append((ADV, n, 3, 0, 1, 0))
        st.append((VISIT, n, 3, 0x20, 1, 0))
        st.append((TARGETSFN, n, 0, 0, 8, 0x71017D7DA0))
        st.append((APPLYFN, n, 0, 0, 8, 0x71017D7D78))
        e = rnd.choice(list(ents.values()) + [0]) if ents else 0
        rets.append((FINDOBJ, n, 0, e))
        rets.append((FEE, n, 0, rnd.choice([0, 0, 1])))
    STATES.append(({0: self, 1: W, 2: mtx, 3: only}, chunks, {'ret': rets, 'stack': st}))
