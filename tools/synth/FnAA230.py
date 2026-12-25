# Entry states for Fn_71000AA230 (handles of a component's links), hand-made: x0 the component (links of
# the asked state or others, with a fixed target or a key, its entity in or out of a parent scope), x1 the
# world (entity slots, key buckets and node list), w2 the state, x3 the output set (inline or on the heap,
# with or without heap room). The receivers' entities are flagged or not, with the two parameters set to
# live components or not; ResolveCurrent and the component's set builder (vtable +0x78, a heap set or an
# empty one) are stubs, as are AllocTagged / Free / the heap array helpers; the set's push and reserve
# (Fn_710026DFF8 / Fn_710026E1E0) run natively, and HeapFree's owner lookup reads hand-made tables.
#   tools/synthsnap.py 0x71000AA230 tools/synth/FnAA230.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x71000AA230 --real --no-step-in --no-build \
#       --native 0x710026DFF8,0x710026E1E0 --max-insns 60000
import random
import struct

RESOLVE, ALLOC, HANDLES = 0x7100062A78, 0x71000223E4, 0x710005D700  # HANDLES: a big 2-argument function as stub
FREESTUB = 0x710003AD6C  # a big 2-argument function as the heap's Free (vtable +0x30)
STATE = 0x42AB73F3


STATES = []
rnd = random.Random(0xAA230)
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
    # heap owner lookup
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([FREESTUB] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    owners = alloc(0x80)
    chunks.append((owners, struct.pack('<16Q', *[aobj if r(0.5) else 0 for _ in range(16)])))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))

    handles = [0x100 + k for k in range(8)]
    nent = {}
    cvt = alloc(0x80)
    chunks.append((cvt, struct.pack('<16Q', *([HANDLES] * 16))))
    for h in handles:
        if r(0.1):
            continue
        e = alloc(0x1C0)
        eb = bytearray(0x1C0)
        struct.pack_into('<I', eb, 0x18, h ^ 0x5000)
        struct.pack_into('<H', eb, 0x8C, rnd.choice([0, 2, 2, 3]))
        vals = alloc(0x20)
        chunks.append((vals, struct.pack('<4I', *[rnd.choice(handles + [0xFFFFFFFF, 0x1FF]) for _ in range(4)])))
        struct.pack_into('<Q', eb, 0xB0, vals)
        for co, ko, key in ((0xC8, 0xD0, 0x5650B971), (0xE8, 0xF0, 0x5E3F39EE)):
            nk = rnd.randrange(4)
            ks = [rnd.choice([key, key, 0x11111111]) for _ in range(nk)]
            kp = alloc(0x10)
            chunks.append((kp, struct.pack('<4I', *(ks + [0] * (4 - nk)))))
            struct.pack_into('<i4xQ', eb, co, nk, kp)
        struct.pack_into('<QQI', eb, 0x1A8, rnd.randrange(3) if case % 2 else rnd.randrange(2), 0,
                         0xFFFFFFFF if r(0.15 if case % 2 else 0.5) or h == 0x100
                         else rnd.choice(handles[max(0, h - 0x103):h - 0x100] + [0x1FF]))
        struct.pack_into('<H', eb, 0x1BC, rnd.randrange(2))
        chunks.append((e, bytes(eb)))
        c = alloc(0x40)
        cb = bytearray(0x40)
        struct.pack_into('<Q', cb, 0, cvt)
        struct.pack_into('<IB', cb, 0x18, h if r(0.92) else h + 1, rnd.choice([0x02, 0x02, 0xDA, 0x00]))
        struct.pack_into('<Q', cb, 0x20, e)
        chunks.append((c, bytes(cb)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', c)))
        nent[h] = e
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

    # links: sometimes many, to pass 32
    nl = rnd.choice([0, 1, 3, 6, 12, 36, 44])
    links = alloc(0x30 * nl + 0x10)
    lb = bytearray(0x30 * nl)
    for k in range(nl):
        st = STATE if r(0.8) or nl == 44 else 0x12345678
        tgt = 0xFFFFFFFF if r(0.3) else rnd.choice(handles + [0x1FF])
        kk = rnd.choice(keys + [(0, 0), (3, 1), (2, 8)])
        struct.pack_into('<IQQI', lb, 0x30 * k, st, kk[0], kk[1], tgt)
    chunks.append((links, bytes(lb)))
    d = alloc(0x60)
    chunks.append((d, bytes(0x50) + struct.pack('<i4xQ', nl, links)))
    me = nent.get(rnd.choice(handles))
    if me is None or r(0.2) or nl == 44:
        me = alloc(0x1C0)
        chunks.append((me, bytes(0x1B8) + struct.pack('<I', 0xFFFFFFFF) + bytes(4)))
    self = alloc(0x30)
    chunks.append((self, bytes(0x10) + struct.pack('<QQQ', d, 0, me)))

    # output set
    out = alloc(0xA8)
    ob = bytearray(0xA8)
    onheap = r(0.3)
    cap = rnd.choice([4, 40, 200]) if onheap else rnd.choice([0, 4, 40, 200])
    hd = alloc(0x400) if (cap or r(0.5)) else 0
    if hd:
        chunks.append((hd, bytes(0x400)))
    struct.pack_into('<I?3xI', ob, 0, rnd.randrange(50), onheap, rnd.randrange(50))
    for j in range(32):
        struct.pack_into('<I', ob, 0xC + 4 * j, 0xAAAA0000 + j)
    struct.pack_into('<iiQQ', ob, 0x90, rnd.randrange(8), cap, hd, hd if onheap else out + 0xC)
    chunks.append((out, bytes(ob)))

    # stubs
    for k in range(48):
        bufs = alloc(0x400)
        rets.append((ALLOC, k, 0, bufs))
    for k in range(48):
        o = 0
        if r(0.6):
            o = alloc(0x20)
            chunks.append((o, bytes(0x18) + struct.pack('<I', rnd.getrandbits(32))))
        rets.append((RESOLVE, k, 0, o))
    for k in range(48):
        cnt = rnd.choice([0, 0, 1, 3, 40])
        buf = alloc(0x100)
        chunks.append((buf, struct.pack('<40I', *[rnd.getrandbits(32) for _ in range(40)])))
        for off, size, val in ((0, 4, cnt), (4, 1, 1), (8, 4, 0), (0x90, 4, cnt), (0x94, 4, cnt),
                               (0x98, 8, buf if r(0.7) else 0), (0xA0, 8, buf)):
            mems.append((HANDLES, k, 8, off, size, val))
    STATES.append(({0: self, 1: W, 2: STATE, 3: out}, chunks, {'ret': rets, 'mem': mems}))
