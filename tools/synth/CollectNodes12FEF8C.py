# Entry states for CollectNodes12FEF8C (0x71012FEF8C): an object with 0..20 nodes (records with or without an
# offset), its component with a node source (its +0x120 list or the 0xDF31EC16 part), a viewer and a distance
# limit or none, candidate filters (Fn_710055B210, a stub that accepts or not), a tag from the world's ring or the
# 0xAFD50F72 part, and an output vector inline with room, inline nearly full, or already on the heap. The node
# matrices (NodeMatrixA7714), the part value (Get12DC5A4) and AcceptParamsD1FFB4 are stubs; new[] hands out
# buffers, the heap regions map them to an allocator whose Free stays a stub. GetTypeId: plain-ret per type.
#   tools/synthsnap.py 0x71012FEF8C tools/synth/CollectNodes12FEF8C.py
#   tools/equiv.py 0x71012FEF8C --real --no-step-in --native 0x71002066A0
import random
import struct

A = 0x7700000000
ACCEPT, NODES, ACCEPTS, VALUE, NEW, RESERVE = 0x71001CBC40, 0x71000A7714, 0x710055B210, 0x71012DC5A4, 0x71000227C0, 0x71002064B4
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
FREE = 0x7100D4C614
T_SRC, T_RING, T_TAG, T_PART, T_OTHER = 0xDF31EC16, 0x3BBBE401, 0xAFD50F72, 0x351763D9, 0x5555
TYPE_FN = {T_SRC: 0x710006D674, T_RING: 0x71000FC970, T_TAG: 0x710011E2D8, T_PART: 0x710014D92C, T_OTHER: 0x7100002A38}
STATES = []
rng = random.Random(0x12FEF8C)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(72):
    base = A + case * 0x1000000
    self_, world, comp, misc, outv = base, base + 0x100000, base + 0x10000, base + 0xA00000, base + 0x20000
    ents = base + 0x800000
    chunks, ret, stack = [], [], []
    for j, (t, fn) in enumerate(TYPE_FN.items()):
        chunks.append((misc + 0x800 + 0x100 * j, q(*[fn] * 8)))
        for i in range(60):
            ret.append((fn, i, 0, t))

    def entity(h, t, size=0x200):
        e = ents + 0x1000 * (h - 0x100)
        eb = bytearray(size)
        tt = t if rng.random() < 0.92 else T_OTHER
        struct.pack_into('<Q', eb, 0, misc + 0x800 + 0x100 * list(TYPE_FN).index(tt))
        struct.pack_into('<I', eb, 0x18, h)
        eb[0x1C] = 2
        chunks.append((world + 0x570160 + 16 * h, q(e)))
        return e, eb

    # the object's own entity (handle 0x100) is also the 0x351763D9 part
    eo, ob = entity(0x100, T_PART)
    struct.pack_into('<Q', ob, 0x20, comp)
    struct.pack_into('<Q', ob, 0x30, misc + 0x5000)
    ob[0x81] = rng.randrange(2)
    chunks.append((eo, bytes(ob)))
    chunks.append((misc + 0x5000, bytes(0x4C) + f(rng.choice([0.0, 0.0, 3.0, 50.0]))))
    es, sb = entity(0x101, T_SRC)
    struct.pack_into('<Q', sb, 0x148, misc + 0x6000 if rng.random() < 0.9 else 0)
    chunks.append((es, bytes(sb)))
    chunks.append((misc + 0x6000, q(misc + 0x6100)))
    chunks.append((misc + 0x6100, q(*[0x7100002A38] * 19)))  # the source's vtable: Nodes (+0x90) a stub
    ret += [(0x7100002A38, i, 0, rng.choice([misc + 0x7000, misc + 0x7000, 0])) for i in range(2)]
    et, tb = entity(0x102, T_TAG)
    struct.pack_into('<I', tb, 0x38, rng.getrandbits(32))
    chunks.append((et, bytes(tb)))
    er, rb = entity(0x103, T_RING)
    struct.pack_into('<Q', rb, 0x30, misc + 0x7800)
    chunks.append((er, bytes(rb)))
    chunks.append((misc + 0x7800, bytes(0x24) + struct.pack('<I', rng.getrandbits(32))))
    # the component
    c = bytearray(0x130)
    struct.pack_into('<I', c, 0x18, rng.getrandbits(32))
    struct.pack_into('<Q', c, 0x38, misc + 0x8000)
    chunks.append((misc + 0x8000, f(*[rng.uniform(-1, 1) for _ in range(12)])))
    struct.pack_into('<Q', c, 0xB0, misc + 0x8100)
    chunks.append((misc + 0x8100, struct.pack('<4I', 0x101, 0x102, 0x101, 0x102)))
    struct.pack_into('<iiQ', c, 0xC8, 1, 0, misc + 0x8200)
    chunks.append((misc + 0x8200, struct.pack('<I', T_SRC if rng.random() < 0.85 else 0x1)))
    struct.pack_into('<iiQ', c, 0xE8, 2, 0, misc + 0x8300)
    chunks.append((misc + 0x8300, struct.pack('<II', 0x1, T_TAG if rng.random() < 0.8 else 0x2)))
    struct.pack_into('<i', c, 0xF8, rng.choice([0, 0, 1]))
    struct.pack_into('<Q', c, 0x120, misc + 0x8400)
    chunks.append((misc + 0x8400, q(misc + 0x6000 if rng.random() < 0.6 else 0)))
    chunks.append((comp, bytes(c)))
    # the world's ring
    ring = misc + 0x9000
    chunks.append((world + 0x6F0268, q(ring)))
    rr = bytearray(0x98)
    struct.pack_into('<QQ', rr, 0x78, ring + 0x200, rng.choice([0, 1, 3, 5]))
    struct.pack_into('<ii', rr, 0x90, 4, rng.choice([0, 4]))
    chunks.append((ring, bytes(rr)))
    chunks.append((ring + 0x200, struct.pack('<4I', 0x103, 0x103, 0x105, 0x103)))
    # the object's nodes and records
    n = rng.choice([0, 1, 3, 8, 20])
    nr = 6
    s = bytearray(0x80)
    struct.pack_into('<Q', s, 8, misc + 0xA000)
    struct.pack_into('<I', s, 0x18, 0x100)
    struct.pack_into('<i4xQ', s, 0x68, n, misc + 0xA100)
    chunks.append((self_, bytes(s)))
    chunks.append((misc + 0xA000, bytes(0x20) + q(misc + 0xA800)))
    nodes = b''.join(struct.pack('<Ii', rng.getrandbits(16), rng.randrange(nr)) for _ in range(max(n, 1)))
    chunks.append((misc + 0xA100, nodes))
    recs = b''
    for k in range(nr):
        off = [0.0, 0.0, 0.0] if rng.random() < 0.4 else [rng.uniform(-2, 2) for _ in range(3)]
        recs += bytes(0x18) + f(*off) + f(rng.uniform(0, 3))
    chunks.append((misc + 0xA800, recs))
    for i in range(max(n, 1)):
        for k in range(12):
            stack.append((NODES, i, 8, 4 * k, 4, fb(rng.uniform(-10, 10))))
        ret.append((ACCEPTS, i, 0, rng.choice([0, 1, 1])))
        ret.append((VALUE, i, 0, rng.getrandbits(48)))
        stack.append((ACCEPTS, i, 0, 0, 0, 0))
        stack.append((VALUE, i, 1, 0, 0, 0))
    ret.append((ACCEPT, 0, 0, int(rng.random() < 0.9)))
    # the viewer
    viewer = misc + 0xB000
    chunks.append((viewer, bytes(0x38) + q(viewer + 0x100)))
    chunks.append((viewer + 0x100, bytes(0x3C) + f(*[rng.uniform(-10, 10) for _ in range(3)])))
    # the filters
    nf = rng.choice([0, 1, 2])
    fl = misc + 0xC000
    chunks.append((fl, struct.pack('<i', nf) + bytes(0x2C) + q(fl + 0x100)))
    chunks.append((fl + 0x100, b''.join(q(rng.choice([0, fl + 0x400]), 0) for _ in range(max(nf, 1)))))
    # the output vector
    o = bytearray(0x328)
    kind = rng.choice(['empty', 'inline', 'full', 'heap'])
    heapbuf = misc + 0xD000
    if kind == 'inline':
        struct.pack_into('<iBxxxi', o, 0, 3, 0, 3)
        struct.pack_into('<Q', o, 0x320, outv + 0xC)
    elif kind == 'full':
        struct.pack_into('<iBxxxi', o, 0, 15, 0, 15)
        struct.pack_into('<Q', o, 0x320, outv + 0xC)
    elif kind == 'heap':
        hc = rng.choice([2, 4])
        struct.pack_into('<iBxxxi', o, 0, hc, 1, 0)
        struct.pack_into('<iIQQ', o, 0x310, hc, hc + rng.choice([0, 1, 30]), heapbuf, heapbuf)
    else:
        struct.pack_into('<Q', o, 0x320, outv + 0xC)
    chunks.append((outv, bytes(o)))
    chunks.append((heapbuf, bytes(0x1000)))
    for i in range(4):
        ret.append((NEW, i, 0, misc + 0x10000 + 0x2000 * i))
    chunks.append((misc + 0x10000, bytes(0x8000)))
    # the heap regions: every block belongs to an allocator whose Free is a stub
    alloc, owners = misc + 0x20000, misc + 0x21000
    chunks.append((REGIONS, q(A, 0, owners)))
    chunks.append((owners + ((base - A) >> 20 << 3) + ((misc - base) >> 20 << 3), q(alloc) * 2))
    chunks.append((alloc, q(alloc + 0x100)))
    chunks.append((alloc + 0x100, q(*[FREE] * 8)))
    chunks.append((DEFAULT, q(alloc)))
    STATES.append(({0: self_, 1: world, 2: viewer, 3: fl, 4: misc + 0xE000, 5: outv, 6: rng.randrange(2)}, chunks,
                   {'ret': ret, 'stack': stack}))
