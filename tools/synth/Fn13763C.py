# Entry states for Init13763C (0x710013763C, one post-processing pass of fn_7100135F98), hand-made: x0 the
# object (layer, constant vectors, input holder, optional parameter block, texture array shared pointer), x1
# the draw context, x3 the input shared pointer, x4 the parameters (scale), x5 the texture list (0-4 entries
# with asset references and weights); the overlay config (0x71018760F8) and its mode, the GPU marker /
# barrier function pointers, the drawer, the blend id static, gNullResource and the heap tables as globals.
# Stubs: the asset reference functions (Get returns hand-made data with a texture), the handle constructors
# (masks and the overlay's vtable written into the frame), the texture's handle getter, the colour matrix
# (sret), CreateTexture (sret shared pointer), BuildParams (sret block), the pipeline (bind / prepare /
# draw) and the provider.
#   tools/synthsnap.py 0x710013763C tools/synth/Fn13763C.py
#   MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x71000A1B58=0x200 tools/equiv.py 0x710013763C --real
#       --no-step-in --no-build --native 0x710082C34C --max-insns 400000 --max-calls 600
import random
import struct

GETCM = 0x710073CA80
INITH = 0x7100108120
INITOV = 0x710137A014
GET = 0x7100058990
FIND = 0x710000E460
TEXH = 0x7100057E50     # texture +0x28
VALUES = 0x710005D700   # parameter block +0x20
SLOT = 0x710003AD6C     # parameter block +0x18
PDESTROY = 0x71000243F0  # parameter block +0x08
BIND = 0x710006221C     # pipeline +0x40
PREP = 0x71000DD5D0     # pipeline +0x30 (x8 result)
DRAW = 0x71000866D0     # pipeline +0x58
PROVIDE = 0x7100770C88  # provider +0x20
CREATE = 0x7100630E0C
BUILD = 0x71001392A0
INITDESC = 0x71007224AC
STUBS = [GETCM, INITH, INITOV, GET, FIND, TEXH, VALUES, SLOT, PDESTROY, BIND, PREP, DRAW, PROVIDE, CREATE, BUILD,
         INITDESC, 0x710006DEC0, 0x7100047F30, 0x7100019F00, 0x71000AC7F0, 0x7100185F04, 0x7100185F34,
         0x7100D31CF4, 0x71001861B4, 0x7100D9E640, 0x710007BAE0, 0x710013003C, 0x71000A1B58, 0x7100015BC8,
         0x7100004820, 0x71000259C8, 0x7100025B08]

STATES = []
rnd = random.Random(0x13763C)
for case in range(200):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rbytes(n):
        return bytes(rnd.getrandbits(8) for _ in range(n))

    chunks, stack, rets = [], [], []
    MODES = (0xFFFFFFFE, 0xFFFFFFFE, 3, 7)

    def vtable(entries, default=0x7100025B08):
        a = alloc(0x80)
        t = [default] * 16
        for k, v in entries.items():
            t[k] = v
        chunks.append((a, struct.pack('<16Q', *t)))
        return a

    def owner(count=None):
        a = alloc(0x10)
        chunks.append((a, struct.pack('<Qi', vtable({}), count if count is not None else rnd.choice((1, 50, 50)))))
        return a

    def layer(size=0x20):
        a = alloc(size)
        b = bytearray(rbytes(size))
        struct.pack_into('<I', b, 0x1C, rnd.choice(MODES))
        chunks.append((a, bytes(b)))
        return a

    def texture(fmt=None):
        a = alloc(0x30)
        b = bytearray(rbytes(0x30))
        struct.pack_into('<Q', b, 0, vtable({5: TEXH}))
        vals = fmt or (rnd.randrange(3), rnd.randrange(4), rnd.randrange(1, 4) * 64, rnd.randrange(1, 4) * 64,
                       rnd.randrange(1, 3))
        struct.pack_into('<IIII', b, 0x0C, vals[0], vals[1], vals[2], vals[3])
        struct.pack_into('<I', b, 0x20, vals[4])
        chunks.append((a, bytes(b)))
        return a, vals

    # globals
    chunks.append((0x7101825338, struct.pack('<Qi', vtable({}), 1000)))
    alloc_obj = alloc(0x10)
    chunks.append((alloc_obj, struct.pack('<QQ', vtable({}, 0x71000243F0), 0)))
    owners = alloc(0x80)
    chunks.append((owners, struct.pack('<16Q', *[alloc_obj if r(0.5) else 0 for _ in range(16)])))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', alloc_obj)))
    chunks.append((0x710182E6C8, struct.pack('<Q', 0x7100004820)))
    chunks.append((0x710182E6B0, struct.pack('<Q', 0x71000259C8)))
    chunks.append((0x710182FB28, struct.pack('<Q', alloc(0x10))))
    chunks.append((0x71018272A0, struct.pack('<i', 1 if r(0.5) else 0)))
    ovobj, ovpay = alloc(0x48), alloc(0x10)
    chunks.append((ovpay, struct.pack('<QQ', 0 if r(0.2) else alloc(8), 0)))
    ob = bytearray(0x48)
    struct.pack_into('<Q', ob, 0x38, 0 if r(0.2) else ovpay)
    chunks.append((ovobj, bytes(ob)))
    ovres = texture()[0] if r(0.5) else 0
    chunks.append((0x71018760F8, struct.pack('<QBxxxxxxxQB', ovobj, int(r(0.8)), ovres, int(r(0.7)))))
    guard = 1 if r(0.9) else 0
    chunks.append((0x7101ACE2C8, bytes([guard]) + bytes(7)))
    chunks.append((0x7101ACE2B8, struct.pack('<4I', *[rnd.randrange(128) for _ in range(4)])))
    prov = 0
    if r(0.5):
        prov = alloc(0x10)
        chunks.append((prov, struct.pack('<QQ', vtable({4: PROVIDE}), 0)))
    chunks.append((0x710182FB30, struct.pack('<Q', prov)))
    if not guard:
        rets.append(('__cxa_guard_acquire', 0, 0, rnd.randrange(2)))

    # textures and the list
    n = rnd.choice((0, 1, 1, 2, 2, 3, 4))
    tex0, fmt0 = texture()
    texs = alloc(0x48)
    tb = bytearray(0x48)
    struct.pack_into('<i', tb, 0, n)
    for k in range(4):
        ar = alloc(0x10)
        chunks.append((ar, struct.pack('<QB', alloc(0x48), 1)))
        struct.pack_into('<Qf', tb, 8 + 16 * k, ar, rnd.uniform(0, 1))
    chunks.append((texs, bytes(tb)))
    for k in range(12):
        d = alloc(0x10)
        chunks.append((d, struct.pack('<QQ', 0, tex0 if r(0.7) else texture(fmt0)[0])))
        rets.append((GET, k, 0, d))
    for k in range(12):
        h = alloc(8)
        chunks.append((h, struct.pack('<QQ', rnd.getrandbits(40), owner())))
        rets.append((TEXH, k, 0, h))
    # the object
    arr = 0
    if r(0.7):
        arr = texture(fmt0 if r(0.6) else None)[0]
    pblock = 0
    wt = alloc(0x30)
    chunks.append((wt, rbytes(0x30)))
    if r(0.6):
        pblock = layer(0x40)
        chunks.append((pblock, struct.pack('<Q', vtable({1: PDESTROY, 3: SLOT, 4: VALUES}))))
    newblock = layer(0x40)
    chunks.append((newblock, struct.pack('<Q', vtable({1: PDESTROY, 3: SLOT, 4: VALUES}))))
    for k in range(4):
        rets.append((VALUES, k, 0, wt if r(0.9) else 0))
        hold = alloc(0x20)
        chunks.append((hold, bytes(0x10) + struct.pack('<QQ', rnd.choice((0, arr, tex0)), owner(100))))
        rets.append((SLOT, k, 0, hold))
    selfo = alloc(0x80)
    sb = bytearray(0x80)
    struct.pack_into('<Q', sb, 0, layer() if r(0.7) else 0)
    struct.pack_into('<Q', sb, 0x10, alloc(8))
    for k in range(4):
        struct.pack_into('<Q', sb, 0x18 + 8 * k, alloc(0x10))
    inh = alloc(0x20)
    chunks.append((inh, bytes(0x10) + struct.pack('<QQ', rnd.choice((0, 0x7800000000)), owner(100))))
    struct.pack_into('<QQQQ', sb, 0x48, inh, pblock, arr, owner(100))
    chunks.append((selfo, bytes(sb)))
    inp = alloc(0x10)
    chunks.append((inp, struct.pack('<QQ', rnd.choice((0, 0x7800000000, 0x7800001000)), owner(100))))
    params = alloc(0x20)
    chunks.append((params, bytes(0x18) + struct.pack('<f', rnd.choice((0.0, 1e-9, 0.5, 2.0)))))
    ctx = alloc(0x1100)
    cb = bytearray(rbytes(0x1100))
    struct.pack_into('<Q', cb, 0x978, alloc(0x40))
    chunks.append((ctx, bytes(cb)))

    # stub results
    for off in range(0, 0x40, 4):
        stack.append((GETCM, 0, 8, off, 4, struct.unpack('<I', struct.pack('<f', rnd.uniform(-2, 2)))[0]))
    for k in range(12):
        stack += [(INITH, k, 0, 8, 8, rnd.getrandbits(64)), (INITH, k, 0, 0x10, 8, rnd.getrandbits(64)),
                  (INITH, k, 0, 0x18, 4, rnd.getrandbits(32)), (INITH, k, 0, 0x1C, 4, rnd.choice(MODES))]
    stack += [(INITOV, 0, 0, 0, 8, vtable({})), (INITOV, 0, 0, 8, 8, rnd.getrandbits(64)),
              (INITOV, 0, 0, 0x10, 8, rnd.getrandbits(64)), (INITOV, 0, 0, 0x18, 4, rnd.getrandbits(32)),
              (INITOV, 0, 0, 0x1C, 4, rnd.choice(MODES))]
    newtex = texture(fmt0)[0] if r(0.8) else 0
    stack += [(CREATE, 0, 8, 0, 8, newtex), (CREATE, 0, 8, 8, 8, owner(100))]
    stack += [(BUILD, 0, 8, 0, 8, newblock)]
    nb = rnd.randrange(3)
    bufs = alloc(0x18 * 3)
    chunks.append((bufs, b''.join(struct.pack('<QQQ', int(r(0.5)), base + 0x1000 * (k + 1), 0x40) for k in range(3))))
    stack += [(INITDESC, 0, 0, 0x10, 4, nb), (INITDESC, 0, 0, 0x18, 8, bufs if nb or r(0.5) else 0)]
    pipes = []
    for _ in range(2):
        pp = alloc(0x10)
        chunks.append((pp, struct.pack('<QQ', vtable({6: PREP, 8: BIND, 11: DRAW}), 0)))
        pipes.append(pp)
    for k in range(4):
        cell = alloc(8)
        chunks.append((cell, struct.pack('<Q', rnd.choice(pipes))))
        rets.append((FIND, k, 0, cell))
        rets.append((BIND, k, 0, int(r(0.6))))
        rets.append((PROVIDE, k, 0, int(r(0.5))))
        stack += [(PREP, k, 8, off, 8, rnd.getrandbits(64)) for off in (0, 8, 0x10)]
        stack.append((PREP, k, 8, 0x18, 1, int(r(0.6))))
    # the key the pool copies (the original's slot is reused by the blend loop's asset reference)
    stack.append((0x7100D31CF4, 0, 1, 0, 8, 0))
    stack += [(t, k, rg, 0, 0, 0) for t in STUBS for k in range(16) for rg in range(9)]
    regs = {0: selfo, 1: ctx, 2: alloc(0x40), 3: inp, 4: params, 5: texs}
    STATES.append((regs, chunks, {'stack': stack, 'ret': rets}))
