# Entry states for Fn_7100DB24F0 (render pass items), hand-made: x0 the pass (enabled or not, counts, 0-3 items
# with counts and objects (parts list of 0-3 ids) or none, 0-2 records, the slot flag and shared resource),
# x1 the context (draw list index), x2 the scene (default binding set or none, target, flags, the 'KIL_'
# object accepting or not with 0-2 bindings), x4 the caller's binding set or none (0-3 front and 0-3 back
# entries). The default binding is set per state. The setup builders write the draw context (override view or
# not); the guid slot init writes the slot binding's masks / id; the draw calls, the accept test and the slot
# binding's destructor are stubs.
#   tools/synthsnap.py 0x7100DB24F0 tools/synth/FnDB24F0.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100DB24F0 --real --no-step-in --no-build
import random
import struct

UPDATE, BUILD, SETUP, SETPART, DRAWPART, GUID = (0x7100013A74, 0x71000E76A0, 0x710001D650, 0x710001D800,
                                                  0x710006BA10, 0x7100108120)
ACCEPT, DESTROY = 0x710012075C, 0x710006D678

STATES = []
rnd = random.Random(0xDB24F0)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def g64():
        return rnd.getrandbits(64)

    chunks, rets, mems = [], [], []
    dvt = alloc(0x20)
    chunks.append((dvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))

    def owner():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', dvt, rnd.choice([1, 2]))))
        return o

    def binding():
        b = alloc(0x20)
        chunks.append((b, struct.pack('<QQQII', 0, g64(), g64(), rnd.getrandbits(32), rnd.choice([0xFFFFFFFE, 7, 9]))))
        return b

    chunks.append((0x7101832A68, struct.pack('<QQQII', 0, g64(), g64(), rnd.getrandbits(32),
                                             rnd.choice([0xFFFFFFFE, 0xFFFFFFFE, 3]))))

    def bset():
        s = alloc(0x200)
        nf, nb = rnd.choice([0, 0, 1, 3]), rnd.choice([0, 0, 1, 3])
        b = bytearray(0x200)
        struct.pack_into('<I4xQQIHH', b, 0, rnd.choice([0xFFFFFFFE, 5]), g64(), g64(), rnd.getrandbits(32), nf, nb)
        for k in range(20):
            struct.pack_into('<QQ', b, 0x20 + 16 * k, g64(), g64())
            struct.pack_into('<Q', b, 0x160 + 8 * k, alloc(0x10))
        chunks.append((s, bytes(b)))
        return s

    # scene
    acc = 0
    if r(0.7):
        avt = alloc(0x40)
        chunks.append((avt, struct.pack('<8Q', *([ACCEPT] * 8))))
        acc = alloc(0x70)
        chunks.append((acc, struct.pack('<Q', avt) + bytes(0x48) + struct.pack('<Q8xQ', binding() if r(0.7) else 0,
                                                                                binding() if r(0.6) else 0)))
    rets.append((ACCEPT, 0, 0, rnd.choice([0, 1, 1])))
    sc = bytearray(0x440)
    struct.pack_into('<QQ', sc, 0x18, bset() if r(0.7) else 0, alloc(0x10))
    struct.pack_into('<I', sc, 0x78, rnd.getrandbits(32))
    struct.pack_into('<II', sc, 0x3B4, rnd.getrandbits(32), rnd.getrandbits(32))
    struct.pack_into('<Q', sc, 0x408, acc)
    struct.pack_into('<I', sc, 0x42C, rnd.randrange(4))
    scene = alloc(0x440)
    chunks.append((scene, bytes(sc)))
    # context
    ctx = alloc(0x1000)
    chunks.append((ctx + 0xC, bytes([rnd.choice([0, 1, 2, 0xFF])])))
    rdc = alloc(0xC00)
    rb = bytearray(0xC00)
    v1, v2 = alloc(0x20), alloc(0x20)
    chunks.append((v1, bytes(0xC) + struct.pack('<4I', *[rnd.getrandbits(32) for _ in range(4)])))
    chunks.append((v2, bytes(0xC) + struct.pack('<4I', *[rnd.getrandbits(32) for _ in range(4)])))
    struct.pack_into('<Q', rb, 0x828, v1 if r(0.4) else 0)
    struct.pack_into('<Q', rb, 0x988, v2)
    struct.pack_into('<I', rb, 0x9B0, rnd.getrandbits(32))
    struct.pack_into('<I', rb, 0xAC4, rnd.getrandbits(32))
    chunks.append((rdc, bytes(rb)))
    mems.append((SETUP, 0, 0, 0, 8, rdc))
    mems.append((SETUP, 0, 0, 0x12, 1, rnd.randrange(256)))
    mems.append((GUID, 0, 0, 8, 8, g64()))
    mems.append((GUID, 0, 0, 0x10, 8, g64()))
    mems.append((GUID, 0, 0, 0x18, 4, rnd.getrandbits(32)))
    mems.append((GUID, 0, 0, 0x1C, 4, rnd.choice([0xFFFFFFFE, 11])))
    # pass
    ni = rnd.choice([0, 1, 2, 3])
    items = alloc(12 * max(ni, 1))
    chunks.append((items, b''.join(struct.pack('<I8x', rnd.choice([0, 2, 5])) for _ in range(max(ni, 1)))))
    objs = []
    for i in range(ni):
        if r(0.85):
            np_ = rnd.choice([0, 1, 3])
            ids = alloc(8)
            chunks.append((ids, struct.pack('<4H', *[rnd.randrange(4) for _ in range(4)])))
            mesh = alloc(0x20)
            chunks.append((mesh, bytes(0x10) + struct.pack('<QQ', ids, np_)))
            o = alloc(0x20)
            chunks.append((o, struct.pack('<QQQQ', 0, alloc(0x40), 0, mesh)))
            objs.append(o)
        else:
            objs.append(0)
    ob = alloc(8 * max(ni, 1))
    chunks.append((ob, struct.pack('<%dQ' % max(ni, 1), *(objs or [0]))))
    s = bytearray(0x190)
    struct.pack_into('<Q?3xi', s, 0x28, ob, r(0.95), ni)
    struct.pack_into('<I', s, 0x70, rnd.choice([0, 1, 2]))
    for k in range(2):
        struct.pack_into('<QQQI4xI', s, 0x78 + 0x28 * k, g64(), g64(), g64(), rnd.getrandbits(32), rnd.getrandbits(32))
    struct.pack_into('<I', s, 0xC8, rnd.getrandbits(32))
    struct.pack_into('<i4xI4xQ?', s, 0xD8, rnd.choice([1, 1, 0]), rnd.choice([1, 1, 0]), items, r(0.6))
    struct.pack_into('<QQ', s, 0x180, alloc(0x10) if r(0.8) else 0, owner())
    self = alloc(0x190)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: ctx, 2: scene, 3: 0, 4: bset() if r(0.4) else 0}, chunks, {'ret': rets, 'mem': mems}))
