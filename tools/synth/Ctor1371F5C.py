# Entry states for Fn_7101371F5C (src/ctor/Ctor1371F5C.cpp): an aim update towards the entity at *x4 (type 0x7AA90231,
# vtable +0x18), whose parameters name a target part (0x3FFFCCB4, vtable +0x10) and that one's a 0xD77368BB entity.
# x2 is the owner: transform +0x38, component list +0x1D0 / +0x1D8 (ids 0x46, 0x3B), another owner's handle +0x6B8.
# self+0x10 is the configuration (curve at +0x230), self+0x4C0 / +0x528 / +0x590 are rings of 8-byte samples.
#   tools/synthsnap.py 0x7101371F5C tools/synth/Ctor1371F5C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71001BFD34=3:0 tools/equiv.py 0x7101371F5C --real --no-step-in
import random
import struct

A = 0x7700000000
TABLE = 0x570160
BEGIN, FOUND, ANGLES, TRACK, WHERE, RESET, BASIS, TURN, SOLVE, CURVE, STEP1, STEP2, CENTER, SWEEP = (
    0x7100D30184, 0x7100811198, 0x71001F3140, 0x7101256B68, 0x71001BFD34, 0x7100650338, 0x7100650C40, 0x71001F3570,
    0x7100650A3C, 0x7100018C20, 0x71008112F4, 0x71006ADACC, 0x7100788EB0, 0x710078A110)
STUBS = [BEGIN, FOUND, ANGLES, TRACK, WHERE, RESET, BASIS, TURN, SOLVE, CURVE, STEP1, STEP2, CENTER, SWEEP]
LIBM = ['acosf', 'cosf', 'sinf']     # stubs too: leftover registers hold frame addresses at their calls
MATRIX = 0x710029F1D0       # stands in for the vtable entry +0xA8 (reads x0 and x1), returns a transform
T_TARGET, T_PART, T_SHAPE, T_OTHER = 0x7AA90231, 0x3FFFCCB4, 0xD77368BB, 0x5555
TYPE_FN = {T_TARGET: 0x7100FC0EC0, T_PART: 0x71011FC12C, T_SHAPE: 0x710121B480, T_OTHER: 0x71000FC970}
STATES = []
rng = random.Random(0x1371F5C)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
BAD = ['none', 'empty', 'stale', 'flags', 'type']

for case in range(400):
    base = A + case * 0x2000000
    self_, world = base, base + 0x1000000
    chunks, ret, stack = [], [], []
    top = [base + 0x10000]

    def alloc(n):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        return a

    def put(a, b):
        chunks.append((a, bytes(b)))

    def obj(n, fill=None):
        a = alloc(n)
        put(a, bytes(n) if fill is None else fill)
        return a

    for t, fn in TYPE_FN.items():
        ret += [(fn, i, 0, t) for i in range(24)]
    vts = {t: obj(0xD0, q(*[fn] * 21 + [MATRIX] + [fn] * 4)) for t, fn in TYPE_FN.items()}
    good = lambda p: 'ok' if rng.random() < p else rng.choice(BAD)
    num = lambda: rng.choice([0.0, 1.0, -1.0] + [rng.uniform(-9, 9)] * 9)
    noise = lambda n: bytearray(fl(*[num() for _ in range(n // 4)]))
    nexth = [0x100]

    def entity(t, kind, size):
        h = nexth[0]
        nexth[0] += 1
        e, b = alloc(size), noise(size)
        struct.pack_into('<Q', b, 0, vts[T_OTHER if kind == 'type' else t])
        struct.pack_into('<I', b, 0x18, h + (0x20000 if kind == 'stale' else 0))
        b[0x1C] = rng.choice([2, 0xDA, 0x1A]) if kind != 'flags' else rng.choice([0, 4, 6, 0xD8])
        put(world + TABLE + 16 * h, q(0 if kind == 'empty' else e, 0))
        return (0xFFFFFFFF if kind == 'none' else h), e, b

    def params(pairs):
        pairs = list(pairs)
        for _ in range(rng.choice([0, 0, 1, 3])):
            pairs.insert(rng.randrange(len(pairs) + 1), (rng.randrange(1, 1 << 30), 0xFFFFFFFF))
        p, b = alloc(0x100), bytearray(0x100)
        struct.pack_into('<Q', b, 0xB0, obj(0x40, u(*[v for _k, v in pairs], 0)))
        struct.pack_into('<i', b, 0xE8, len(pairs))
        struct.pack_into('<Q', b, 0xF0, obj(0x40, u(*[k for k, _v in pairs], 0)))
        put(p, b)
        return p

    def components(b, ids):
        """the component list of an owner: 16 bytes per entry, the component first, its id at +8"""
        items = b''.join(q(obj(0x20, q(0) + u(i, 0)), 0) for i in ids)
        struct.pack_into('<i', b, 0x1D0, len(ids))
        struct.pack_into('<Q', b, 0x1D8, obj(0x40, items + q(0)))

    ids = lambda: rng.sample([0x46, 0x3B, 0x11, 0x12], rng.choice([0, 1, 1, 2, 3]))
    frame = rng.randrange(100, 200)
    # target, its part and the part's shape
    h3, e3, b3 = entity(T_SHAPE, good(0.8), 0x780)
    put(e3, b3)
    h2, e2, b2 = entity(T_PART, good(0.9), 0x600)
    struct.pack_into('<Q', b2, 0x20, params([(T_SHAPE, h3)] if rng.random() < 0.9 else []))
    b2[0x5A2], b2[0x5BC], b2[0x5B4] = rng.randrange(2), rng.randrange(2), rng.randrange(2)
    struct.pack_into('<I', b2, 0x5B8, rng.choice([frame, frame - 1]))
    struct.pack_into('<I', b2, 0x5B0, rng.choice([frame - 2, frame + 2]))
    struct.pack_into('<f', b2, 0x148, rng.choice([1.0, 5.0, 8.0]))
    put(e2, b2)
    h1, e1, b1 = entity(T_TARGET, good(0.92), 0x200)
    struct.pack_into('<Q', b1, 0x20, params([(T_PART, h2)] if rng.random() < 0.95 else []))
    put(e1, b1)
    ref = obj(0x80, u(h1, 7) + noise(0x78))
    # the owner and the one it belongs to
    h4, e4, b4 = entity(T_OTHER, good(0.8), 0x200)
    components(b4, ids())
    put(e4, b4)
    owner, b = alloc(0x700), noise(0x700)
    struct.pack_into('<Q', b, 0x38, obj(0x80, noise(0x80)))
    components(b, ids())
    struct.pack_into('<I', b, 0x6B8, h4)
    put(owner, b)
    top_ = obj(0x200)
    put(top_ + 0x188, q(rng.choice([0, owner, owner, 0x1234560])))
    hold = obj(0x20)
    put(hold + 8, q(top_))
    put(world + 0x6F0298, q(hold))
    put(world + 0x6F0298 + 0x68C, u(frame))
    # configuration: the curve's end mode (0 clamp .. 2 repeat) and its range
    cfg = alloc(0x300)
    b = noise(0x300)
    b[0x25A] = rng.choice([0, 1, 1, 2, 2, 2])
    lo = rng.choice([0.0, -2.0, 1.0])
    struct.pack_into('<ff', b, 0x250, lo, rng.choice([lo, lo + 2.5, lo + 4.0]))
    put(cfg, b)
    ret += [(CURVE, i, 32, fb(rng.choice([lo - 7.3, lo + 1.0, lo + 9.7, lo, lo + 2.5]))) for i in range(3)]

    s = noise(0xE00)
    struct.pack_into('<Q', s, 0x10, cfg)
    s[0x298] = rng.randrange(2)
    for off in (0x248, 0x258, 0x268, 0x278):
        struct.pack_into('<Q', s, off, base + 0xF00000 + off)
    struct.pack_into('<I', s, 0x490, rng.choice([0, 0, 1, 2]))
    struct.pack_into('<I', s, 0x4A4, rng.randrange(2))
    for c, n in ((0x4C0, 0x4C4), (0x528, 0x52C), (0x590, 0x594)):
        struct.pack_into('<I', s, c, rng.choice([0, 1, 3, 3]))
        struct.pack_into('<Q', s, c + 0x58, self_ + n + 8 * rng.randrange(10) if rng.random() < 0.85 else 0)
        struct.pack_into('<Q', s, c + 0x60, self_ + n + 8 * rng.randrange(10))
    put(self_, s)

    # frame buffers the stubs fill, and points they return
    for fn, n, words in ((ANGLES, 1, 3), (BASIS, 1, 12), (TURN, 1, 12), (SWEEP, 1, 12)):
        stack += [(fn, i, 8, 4 * k, 4, fb(num())) for i in range(n) for k in range(words)]
    ret += [(WHERE, i, 32 + k, fb(num())) for i in range(4) for k in range(3)]
    ret += [(CENTER, i, 32 + k, fb(num())) for i in range(2) for k in range(3)]
    if case % 2:            # a target straight ahead: the angle between the directions is not computed
        ret += [(WHERE, 0, 32 + k, 0) for k in range(3)]
    ret += [(MATRIX, i, 0, obj(0x40, noise(0x40))) for i in range(3)]
    stack += [(fn, i, r, 0, 0, 0) for fn in STUBS + [MATRIX] + list(TYPE_FN.values()) for i in range(12)
              for r in range(9)]
    stack += [(fn, i, r, 0, 0, 0) for fn in LIBM for i in range(5) for r in range(9)]
    ret += [(fn, i, 32, fb(rng.uniform(-3, 3))) for fn in LIBM for i in range(5)]
    STATES.append(({0: self_, 1: world, 2: owner, 3: 5, 4: ref}, chunks, {'ret': ret, 'stack': stack}))
