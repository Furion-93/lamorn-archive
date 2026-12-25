# Entry states for Fn_710059099C, hand-made: the owner (self) with plausible floats, its state (+0x944, all
# switch cases and others), the update flag (+0x96C), the component matrices of self and of the entity
# +0xDA8 with delegate lists, the delegate at +0x8F8, the target entities (+0xDB0 or +0xD9C and the one it
# names), the entity +0xD80 for Fn_71001B71E0, the delegate owner +0xD40 and the flags at +0xDBD.
# Get5919C8 runs natively (it rotates its vector argument; RotateTowardLimited inside is a stub); the other
# callees are stubs, vtable calls and delegates stubs with addresses of their own.
#   tools/synthsnap.py 0x710059099C tools/synth/State59099C.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x710059099C --real --no-step-in --native 0x71005919C8
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
FIRE, INVERT, B71E0, CALLBOOL, F20, GET = 0x71000E9EE0, 0x71000BFA54, 0x71001B71E0, 0x7100591ECC, 0x7100591F20, 0x71005919C8
GNULL = 0x7101825338
# functions that only return (stubs with addresses of their own)
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88,
        0x7100498C8C, 0x710049BE70, 0x710049E3D8, 0x71004E498C, 0x71004E4990, 0x71004ED4C8, 0x7100503694,
        0x7100504138, 0x71005072C0, 0x7100507A2C, 0x7100507A30, 0x710050E6EC, 0x710053CE20, 0x710053CE24,
        0x710054FB5C, 0x7100555E28, 0x7100557BF4, 0x710055F380, 0x710056A02C, 0x710056A030, 0x710056FD60]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(59)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, comps, ents, misc, conns = [base + k * 0x100000 for k in range(6)]
    chunks = [(GNULL, q(GNULL + 0x80) + struct.pack('<i', 1000)), (GNULL + 0x80, q(STUB) * 4)]
    stack, ret, mem = [], [], []
    pool = list(POOL)
    rng.shuffle(pool)
    nent = [0]

    def fn(value=None):
        a = pool.pop()
        if value is not None:
            ret.extend((a, n, 0, value) for n in range(40))
        return a

    def entity(alive=True, fields=()):
        k = nent[0]
        nent[0] += 1
        idx = 0x300 + 3 * k
        h = (rng.randrange(1, 0x7FFF) << 17) | idx
        e = ents + 0x1000 * k
        vt = e + 0x800
        chunks.append((vt, bytes(0x10) + q(fn()) + bytes(0x20)))
        body = bytearray(0x300)
        struct.pack_into('<Q', body, 0, vt)
        same = rng.random() < 0.92
        struct.pack_into('<I', body, 0x18, h if same else h ^ (1 << 20))
        body[0x1C] = 2 if alive else rng.choice([0, 4, 6])
        for off, data in fields:
            body[off:off + len(data)] = data
        chunks.append((e, bytes(body)))
        chunks.append((world + 0x570160 + 16 * idx, q(e, 0)))
        return h

    ncomp = [0]

    def component(kind=0xD8):
        c = comps + 0x1000 * ncomp[0]
        ncomp[0] += 1
        mtx = c + 0x400
        chunks.append((mtx, f(*[rng.uniform(-5, 5) for _ in range(12)]) + bytes(0x20)))
        nodes = [c + 0x600 + 0x40 * j for j in range(rng.choice([0, 0, 1, 2]))]
        for j, nd in enumerate(nodes):
            nxt = nodes[j + 1] if j + 1 < len(nodes) else 0
            chunks.append((nd, bytes(0x10) + q(nxt, misc + 0x5000 + 0x10 * j, fn(), 0)))
        cb = bytearray(0x200)
        cb[0x1C] = kind | rng.choice([0, 1, 2])
        struct.pack_into('<Q', cb, 0x38, mtx)
        struct.pack_into('<Q', cb, 0x178, nodes[0] if nodes else 0)
        chunks.append((c, bytes(cb)))
        return c

    sb = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0xDC0 // 4)]))
    # connections
    nconn = rng.choice([0, 1, 3])
    cdata = conns + 0x100
    chunks.append((cdata, b''.join(struct.pack('<I', rng.choice([0, 1, 2])) + bytes(0x3C) for _ in range(nconn))))
    cb = bytearray(0x40)
    struct.pack_into('<iIQ', cb, 0x30, nconn, 0, cdata)
    chunks.append((conns, bytes(cb)))
    struct.pack_into('<QI', sb, 0x10, conns, rng.randrange(1 << 32))
    struct.pack_into('<Q', sb, 0x20, component())
    # delegate at +0x8F8 {object, function, adjust, extra}
    dk = rng.choice(['none', 'fn', 'fn', 'extra'])
    dobj = misc + 0x100
    chunks.append((dobj, q(misc + 0x180)))
    chunks.append((misc + 0x180, q(fn(), fn(), fn())))
    if dk == 'none':
        struct.pack_into('<QQQQ', sb, 0x8F8, 0, 0, 0, 0)
    elif dk == 'fn':
        struct.pack_into('<QQQQ', sb, 0x8F8, dobj, fn(), rng.choice([0, 0, 2]), 0)
    else:
        struct.pack_into('<QQQQ', sb, 0x8F8, 0, 0, 1, rng.choice([0, 1]))
    state = rng.choice([1, 2, 3, 4, 5, 6, 7, 1, 2, 3, 0, 8])
    struct.pack_into('<i', sb, 0x944, state)
    struct.pack_into('<i', sb, 0x960, rng.choice([-1, 3]))
    sb[0x96C] = rng.choice([0, 1])
    struct.pack_into('<I', sb, 0x93C, fb(rng.uniform(0, 2)))
    # entity +0xDA8 with a component
    struct.pack_into('<I', sb, 0xDA8, entity(fields=[(0x20, q(component() if rng.random() < 0.9 else 0))])
                     if rng.random() < 0.8 else 0xFFFFFFFF)
    # target: +0xDB0 directly or through +0xD9C's handle at +0x120
    tcomp = component(rng.choice([0xD8, 0xD8, 0x50]))
    tgt = entity(alive=rng.random() < 0.9, fields=[(0x20, q(tcomp if rng.random() < 0.9 else 0))])
    if rng.random() < 0.5:
        struct.pack_into('<I', sb, 0xDB0, tgt)
    else:
        struct.pack_into('<i', sb, 0xDB0, -1)
    via = entity(fields=[(0x120, struct.pack('<I', tgt if rng.random() < 0.85 else 0xFFFFFFFF))])
    struct.pack_into('<I', sb, 0xD9C, via)
    fall = misc + 0x900
    chunks += [(world + 0x6F0268, q(fall)), (fall, bytes(0x20) + q(tcomp if rng.random() < 0.7 else 0))]
    # +0xD80: entity with the thing for Fn_71001B71E0
    p = misc + 0xA00
    chunks.append((p, q(misc + 0xA80)))
    chunks.append((misc + 0xA80, q(0, misc + 0xB00)))
    struct.pack_into('<I', sb, 0xD80, entity(fields=[(0x2E8, q(p))]))
    sb[0xDBD] = rng.choice([0, 0x20, 0x20, 0x1F])
    downer = misc + 0xC00
    struct.pack_into('<Q', sb, 0xD40, rng.choice([0, downer, downer]))
    chunks.append((downer, bytes(0x40)))
    ret += [(CALLBOOL, 0, 0, rng.choice([0, 2, 3]))]
    chunks.append((self_, bytes(sb)))
    for k in range(12):
        stack.append((INVERT, 0, 8, 4 * k, 4, fb(rng.uniform(-2, 2))))
    stack += [(INVERT, 0, 0, 0, 0, 0), (B71E0, 0, 1, 0, 0, 0), (B71E0, 0, 0, 0, 0, 0)]
    stack += [(FIRE, n, r, 0, 0, 0) for n in range(4) for r in (3, 4)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem},
                       {0: fb(rng.choice([0.016, 0.05, 0.3]))}))
