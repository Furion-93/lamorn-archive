# Entry states for InitDA6F0 (0x71000DA6F0, per-view update of a placed model), hand-made: x0 the object
# (first update with a fade pending or not, zones and layer, box, model matrix, mask bits, attachments,
# per-view LOD state, draw flags and fade, forced / minimum LOD), x1 the context with 0-3 occlusion volumes
# (near the object or not), x2 the view offset, x3 the scene (layer masks, the main / per-layer / per-zone
# plane sets with zone modes, the view index, camera, LOD scale, bias, forced LOD and flags), x4 the output.
# The world matrix getter, the bounds source, the attachments' callbacks, the two draw helpers and
# AddScratchRecord are stubs.
#   tools/synthsnap.py 0x71000DA6F0 tools/synth/FnDA6F0.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x71000DA6F0 --real --no-step-in --no-build
import random
import struct

GETWORLD, GETBOX = 0x7100057E50, 0x71000243F0     # big 1-argument functions
ONCE, EACH = 0x710006C7F8, 0x710006221C           # big 3- / 4-argument functions
OTHER = 0x7100043BB0


def f(*xs):
    return b''.join(struct.pack('<f', x) for x in xs)


STATES = []
rnd = random.Random(0xDA6F0)
for case in range(800):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, st = [], [], []
    vcls = alloc(0x40)
    chunks.append((0x7101823AB8, struct.pack('<Q', vcls)))
    ft = bytearray(0x600)
    for k in range(0x550, 0x570):
        ft[k] = rnd.randrange(8)
    ft[0x590] = rnd.choice([0, 1])
    chunks.append((0x71018F7E98, bytes(ft)))
    chunks.append((0x7101831E80, bytes([rnd.choice([0, 1])])))
    chunks.append((0x7101832DE0, bytes(rnd.getrandbits(8) for _ in range(3))))

    # the box and its planes
    lo = [rnd.uniform(-5, 5) for _ in range(3)]
    ext = [rnd.choice([rnd.uniform(0.1, 3), rnd.uniform(0.1, 3), -0.5]) for _ in range(3)]
    hi = [lo[k] + ext[k] for k in range(3)]

    def plane_set():
        n = rnd.choice([0, 1, 3, 6])
        b = bytearray(0xCC)
        struct.pack_into('<I', b, 0, n)
        for k in range(n):
            nrm = [rnd.uniform(-1, 1) for _ in range(3)]
            struct.pack_into('<4f', b, 4 + 16 * k, *nrm, rnd.uniform(-6, 6) if r(0.3) else rnd.uniform(20, 40))
        b[0xC8] = rnd.getrandbits(8)
        a = alloc(0xCC)
        chunks.append((a, bytes(b)))
        return b
    fsb = bytearray(0x130)
    fsb[0:0xCC] = plane_set()
    sets = alloc(0xCC * 4)
    chunks.append((sets, b''.join(bytes(plane_set()) for _ in range(4))))
    lset = alloc(0x10)
    chunks.append((lset, bytes(rnd.randrange(4) for _ in range(0x10))))
    zset = alloc(0x10)
    chunks.append((zset, bytes(rnd.choice([0, 1, 2, 3, 0xFF]) for _ in range(0x10))))
    zmode = alloc(0x10)
    chunks.append((zmode, bytes(rnd.choice([0, 1, 2]) for _ in range(0x10))))
    struct.pack_into('<Q', fsb, 0xD0, lset)
    struct.pack_into('<Q', fsb, 0xE0, sets)
    struct.pack_into('<Q', fsb, 0xE8, 1 if r(0.3) else 0)
    struct.pack_into('<Q', fsb, 0xF0, zset)
    struct.pack_into('<Q', fsb, 0xF8, 1 if r(0.5) else 0)
    struct.pack_into('<Q', fsb, 0x100, sets)
    struct.pack_into('<Q', fsb, 0x108, 1 if r(0.5) else 0)
    struct.pack_into('<Q', fsb, 0x110, zmode)
    fsb[0x120] = rnd.getrandbits(8)
    fsb[0x121] = rnd.choice([0, 0, 0x10, 0x20])
    fsb[0x122] = rnd.choice([0, 1])
    fs = alloc(0x130)
    chunks.append((fs, bytes(fsb)))

    # the model
    model = alloc(0xB0)
    nl = rnd.choice([0, 1, 2, 4])
    lods = alloc(0x60 * max(nl, 1) + 0x60 * 4)
    lb = bytearray(0x60 * 8)
    for k in range(8):
        struct.pack_into('<Q', lb, 0x60 * k + 0x18, alloc(0x10) if r(0.7) else 0)
        struct.pack_into('<Q', lb, 0x60 * k + 0x28, alloc(0x10) if r(0.4) else 0)
    chunks.append((lods, bytes(lb)))
    info = alloc(0x10)
    chunks.append((info, bytes(9) + bytes([rnd.getrandbits(8)])))
    lt = alloc(0x40)
    th = sorted(rnd.uniform(0, 200) for _ in range(8))
    chunks.append((lt, struct.pack('<I', rnd.choice([1, 1, 1, 0])) + bytes(8) + f(*th)))
    mb = bytearray(0xB0)
    struct.pack_into('<I', mb, 0x10, nl)
    struct.pack_into('<Q', mb, 0x18, lods)
    struct.pack_into('<Q', mb, 0x50, info)
    struct.pack_into('<Q', mb, 0xA0, lt if r(0.85) else 0)
    chunks.append((model, bytes(mb)))

    # the object
    svt = alloc(0xC0)
    chunks.append((svt, struct.pack('<24Q', *([OTHER] * 22 + [GETWORLD, OTHER]))))
    bvt = alloc(0x20)
    chunks.append((bvt, struct.pack('<4Q', OTHER, OTHER, GETBOX, OTHER)))
    avt = alloc(0x60)
    chunks.append((avt, struct.pack('<12Q', *([OTHER] * 9 + [ONCE, EACH, OTHER]))))

    def attachments():
        n = rnd.choice([0, 1, 2])
        arr = alloc(8 * max(n, 1))
        objs = []
        for _ in range(n):
            o = alloc(0x10)
            chunks.append((o, struct.pack('<Q', avt)))
            objs.append(o)
        chunks.append((arr, struct.pack('<%dQ' % max(n, 1), *(objs or [0]))))
        return n, arr
    ob = bytearray(0x370)
    struct.pack_into('<Q', ob, 0, svt)
    struct.pack_into('<I', ob, 0x2C, rnd.choice([0xFFFFFFFF, rnd.getrandbits(32) | 0xFF000000,
                                                  rnd.randrange(16) | 0xFFFFFF00, rnd.getrandbits(32)]) & 0xFFFFFFFF)
    for k in range(4):
        if r(0.6):
            ob[0x2C + k] = rnd.randrange(16) if ob[0x2C + k] != 0xFF or r(0.5) else 0xFF
    ob[0x34] = rnd.randrange(16)
    ob[0x35] = rnd.getrandbits(4)
    struct.pack_into('<6f', ob, 0x38, *lo, *hi)
    struct.pack_into('<Q', ob, 0x50, bvt)
    sc = rnd.uniform(0.2, 3)
    for k in range(12):
        struct.pack_into('<f', ob, 0x58 + 4 * k, rnd.uniform(-sc, sc))
    ob[0x88] = rnd.choice([0, 1, 8, 0x20, 0x21, 0x28])
    ob[0x90] = 1 if r(0.9) else 0
    struct.pack_into('<Q', ob, 0xA8, model if r(0.9) else 0)
    n1, a1 = attachments()
    n2, a2 = attachments()
    struct.pack_into('<iiQ', ob, 0xE8, n1, 0, a1)
    struct.pack_into('<iiQ', ob, 0xF8, n2, 0, a2)
    struct.pack_into('<f', ob, 0x250, rnd.uniform(0, 1))
    ob[0x278] = rnd.getrandbits(8)
    for v in range(3):
        o = 0x27A + 4 * v
        ob[o] = rnd.choice([0, 1, 2, 0xFF])
        ob[o + 1] = rnd.choice([0, 1, 2, 3])
        ob[o + 2] = rnd.choice([0, 0, 1])
        ob[o + 3] = rnd.choice([0, 1])
    for k in range(3):
        ob[0x286 + k] = rnd.getrandbits(8)
    ob[0x289] = rnd.choice([0, 1])
    struct.pack_into('<I', ob, 0x2BC, rnd.choice([0, 0, 8, 0x100, 0x108]))
    struct.pack_into('<f', ob, 0x2D0, rnd.choice([0.0, 0.5, 1.0, -1.0]))
    ob[0x310] = rnd.choice([0xFF, 0xFF, 0, 2, 5])
    ob[0x311] = rnd.choice([0, 0, 1])
    ob[0x313] = rnd.choice([0, 0, 8])
    ob[0x340] = rnd.choice([0, 0, 1, 5])
    ob[0x364] = rnd.choice([0xFF, rnd.randrange(16)])
    self_ = alloc(0x370)
    chunks.append((self_, bytes(ob)))
    w = alloc(0x30)
    chunks.append((w, f(*(rnd.uniform(-5, 5) for _ in range(12)))))
    rets.append((GETWORLD, 0, 0, w))
    bx = alloc(0x20)
    bl = [rnd.uniform(-2, 2) for _ in range(3)]
    chunks.append((bx, f(*bl, *(bl[k] + rnd.choice([rnd.uniform(0, 2), -0.3]) for k in range(3)))))
    rets.append((GETBOX, 0, 0, bx))
    for n in range(2):
        st.append((ONCE, n, 2, 0x2C, 1, 0))
        st.append((EACH, n, 3, 0x2C, 1, 0))

    # the context, view, scene and output
    occ = alloc(0x200)
    no = rnd.choice([0, 1, 3])
    ol = alloc(8 * max(no, 1))
    os_ = []
    for _ in range(no):
        o = alloc(0x90)
        c = [lo[k] + rnd.uniform(-3, 6) for k in range(3)]
        m = [1, 0, 0, c[0], 0, 1, 0, c[1], 0, 0, 1, c[2]] if r(0.5) else \
            [rnd.uniform(-1, 1) for _ in range(3)] + [c[0]] + [rnd.uniform(-1, 1) for _ in range(3)] + [c[1]] + \
            [rnd.uniform(-1, 1) for _ in range(3)] + [c[2]]
        chunks.append((o, bytes(0x48) + f(*m) + f(*(rnd.uniform(0.2, 3) for _ in range(3)))))
        os_.append(o)
    chunks.append((ol, struct.pack('<%dQ' % max(no, 1), *(os_ or [0]))))
    chunks.append((occ, bytes(0x1E8) + struct.pack('<iiQ', no, 0, ol)))
    ctx = alloc(0x180)
    chunks.append((ctx, bytes(0x178) + struct.pack('<Q', occ)))
    view = alloc(0x600)
    chunks.append((view, bytes(0x598) + f(*(rnd.uniform(-3, 3) for _ in range(3)))))
    scene = alloc(0x3E0)
    sb = bytearray(0x3E0)
    struct.pack_into('<Q', sb, 0x28, fs)
    struct.pack_into('<i', sb, 0x3B0, rnd.randrange(3))
    struct.pack_into('<4f', sb, 0x3BC, *(lo[k] + rnd.uniform(-30, 30) for k in range(3)), rnd.uniform(0.5, 2))
    sb[0x3CC] = rnd.choice([0, 0, 1])
    sb[0x3CE] = rnd.choice([0, 1, 3])
    sb[0x3CF] = rnd.choice([0, 0, 1, 2])
    chunks.append((scene, bytes(sb)))
    out = alloc(0x180)
    chunks.append((out, bytes(rnd.getrandbits(8) for _ in range(0x160))))
    STATES.append(({0: self_, 1: ctx, 2: view, 3: scene, 4: out}, chunks, {'ret': rets, 'stack': st}))
