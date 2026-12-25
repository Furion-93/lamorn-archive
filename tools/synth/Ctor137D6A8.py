# Entry states for Fn_710137D6A8 (src/ctor/Ctor137D6A8.cpp): for every entry of the list at x4 (blur / glare passes) two
# half-size targets are made once per view index (+0x78, 0..3: one of four 0x30-byte slots in the frame), drawn and
# blended into the target at x3. Everything is held by shared pointers {object, control block {vtable, count}}; the
# empty control block at 0x7101825338 starts at various counts so that its releases are taken as well.
#   tools/synthsnap.py 0x710137D6A8 tools/synth/Ctor137D6A8.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0,0x0=4:0,0x8=1:0,0x10=1:0,0x18=2:0,0x20=2:0,0x28=1:0,0x30=2:0 \
#     MP4_EQUIV_ARITY=0x710013003C=2:0 tools/equiv.py 0x710137D6A8 --real --no-step-in --max-insns 20000 --max-calls 600
import random
import struct

A = 0x7700000000
MAKE, SHARE, LOOKAT, TARGET, APPLY, VIEWPORT, VIEWA, VIEWB, SETVIEW, GRAB, DRAWBEGIN, SETSTATES, BLIT, DRAW = (
    0x7100165454, 0x7100A225C4, 0x710012CDEC, 0x710013003C, 0x7100052684, 0x710007BF50, 0x710004A820, 0x710004A314,
    0x71000239C4, 0x7100B81F70, 0x7100060DB8, 0x710006DEC0, 0x71000A2CA0, 0x71000A2EA0)
STUBS = [MAKE, SHARE, LOOKAT, TARGET, APPLY, VIEWPORT, VIEWA, VIEWB, SETVIEW, GRAB, DRAWBEGIN, SETSTATES, BLIT, DRAW]
EMPTY = 0x7101825338
EMPTY_RELEASE = 0x7100D40930
STATES = []
rng = random.Random(0x137D6A8)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(240):
    base = A + case * 0x2000000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    chance = lambda p: rng.random() < p
    num = lambda: rng.choice([0.0, 1.0] + [rng.uniform(-9, 9)] * 8)
    noise = lambda n: bytearray(fl(*[num() for _ in range(n // 4)]))

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    def vtable():
        """a vtable whose entries are addresses nothing lives at: every call of one is a stub of its own"""
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(8))
        return f, obj(0x40, q(*[f + 4 * i for i in range(8)]))

    def fnptr():
        f = fns[0]
        fns[0] += 0x100
        virt.append(f)
        return f

    cf, cvt = vtable()

    def block():
        """a control block: released for good when its count is low"""
        return obj(0x20, q(cvt) + struct.pack('<i', rng.choice([0, 1, 1, 2, 3, 9])) + bytes(0x14)) if chance(0.85) else EMPTY

    tf, tvt = vtable()

    def texture():
        x, y = rng.randrange(0, 40), rng.randrange(0, 40)
        return obj(0x80, q(tvt) + u(0, x, y, x + rng.randrange(1, 1200), y + rng.randrange(1, 800)) + bytes(0x64))

    def pair(target, n, reg, p=1.0, o=None):
        """the shared pointer a stub builds"""
        stack.append((target, n, reg, 0, 8, (o or texture()) if chance(p) else 0))
        stack.append((target, n, reg, 8, 8, block()))

    # the materials: +0x30 finds a parameter, +0x18 the texture slot {.., +0x10 object, +0x18 control block}
    mats = []
    shared = [texture() for _ in range(3)]
    for _ in range(5):
        f, vt = vtable()
        mats.append(obj(0x20, q(vt)))
        for n in range(10):
            ret.append((f + 0x18, n, 0, obj(0x20, noise(0x20)) if chance(0.8) else 0))
            ret.append((f + 0xC, n, 0, obj(0x20, q(0, 0, rng.choice([0] + shared), block()))))
    for n in range(24):
        pair(tf + 0x10, n, 8, 1.0, rng.choice(shared + [0x1234560]))
    self_ = obj(0x40, q(*mats) + bytes(0x18))
    # the draw context
    ctx = base + 0x1800000
    b = noise(0x1200)
    b[0xC] = rng.randrange(4)
    struct.pack_into('<Q', b, 0x978, base + 0x1900000)
    struct.pack_into('<I', b, 0x838, rng.choice([0, 1, 2]))
    chunks.append((ctx, bytes(b)))
    # the view: planes +0x70, their mask +0x134
    view = noise(0x180)
    nplanes = rng.choice([0, 1, 4, 6])
    struct.pack_into('<I', view, 0x6C, nplanes)
    for k in range(6):
        struct.pack_into('<f', view, 0x7C + 16 * k, rng.choice([-90.0, 500.0, 500.0, 500.0, 500.0]))
    view[0x134] = rng.choice([0, 0x3F, 0x15])
    view = obj(0x180, view)
    # the target
    f, vt = vtable()
    target = obj(0x20, q(obj(0x20, q(vt))))
    stack += [(f + 0x14, 0, 8, 0, 8, texture() if chance(0.95) else 0), (f + 0x14, 0, 8, 8, 8, block())]
    # the passes
    n = rng.choice([0, 1, 1, 2, 3])
    passes = []
    for _ in range(n):
        p = noise(0xC0)
        p[0x58] = rng.randrange(2)
        struct.pack_into('<I', p, 0x5C, rng.choice([0, 1, 2, 3]))
        struct.pack_into('<i', p, 0x78, rng.randrange(4))
        f, vt = vtable()
        struct.pack_into('<Q', p, 0xA0, obj(0x20, q(vt)) if chance(0.5) else 0)
        ret += [(f + 8, i, 0, rng.randrange(2)) for i in range(3)]
        passes.append(obj(0xC0, p))
    lst = obj(0x20, q(obj(0x20, q(*passes, 0)), n))
    good = 1.0 if case % 4 else 0.8
    for i in range(12):
        pair(MAKE, i, 8, good)
        pair(SHARE, i, 8, good)
        f, vt = vtable() if i < 3 else (f, vt)
        stack.append((GRAB, i, 8, 0, 8, obj(0x20, q(vt)) if chance(0.8) else 0))
        stack += [(LOOKAT, i, 8, 4 * k, 4, fb(num())) for k in range(12)]
    # globals of the renderer
    chunks.append((EMPTY + 8, struct.pack('<i', rng.choice([1, 40, 40] + list(range(-16, 1))))))
    chunks.append((0x710182E6B0, q(fnptr())))
    chunks.append((0x710182E718, q(fnptr())))
    chunks.append((0x710182FB28, q(base + 0x1A00000)))
    chunks.append((0x7101825398, u(rng.randrange(9))))
    chunks.append((0x710182EFA0, q(rng.randrange(1 << 60), rng.randrange(1 << 60)) + u(rng.randrange(9))))
    stack += [(t, i, r, 0, 0, 0) for t in STUBS + [EMPTY_RELEASE] for i in range(24) for r in range(9)]
    stack += [(t, i, r, 0, 0, 0) for t in virt for i in range(12) for r in range(9)]
    STATES.append(({0: self_, 1: ctx, 2: view, 3: target, 4: lst}, chunks, {'ret': ret, 'stack': stack}))
