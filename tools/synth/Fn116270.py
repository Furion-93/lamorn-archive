# Entry states for Init116270 (0x7100116270), partly hand-made: x0 a timeline component (+0x30 its settings,
# +0x48 a listener, +0x80 an optional clock, +0x88 the time, +0x8C / +0x90 the range, +0x98 / +0x9C flags,
# +0xA8 the rate, +0xB8 / +0x188 targets of 0x24 bytes {handle, ..., +0x18 on, +0x1C last value, +0x20 sent}),
# x1 the world with the target entities (17 kinds, their type id functions run natively; body +0x20, settings
# +0x30 with two curves and 0x98-byte entries, optional parameter pointers 0), [world + 0x6F0268] + 0x788 a
# sink; s0 the time step. Vtables are bare `ret`s run natively.
#   tools/synthsnap.py 0x7100116270 tools/synth/Fn116270.py
#   MP4_EQUIV_INTRET=1 MP4_EQUIV_ARITY=0x7100117A50=3:0,0x71000674D8=2:1,0x7100067730=2:1,0x7100067A8C=2:1,0x71000688C4=4:0,\
#     0x710006914C=3:0,0x7100069CE0=0:0,0x7100069D1C=1:0,0x7100069D94=2:0,0x7100117C04=2:1,0x7100118424=1:0,\
#     0x7100067488=2:0 \
#   tools/equiv.py 0x7100116270 --real --no-step-in --native <NATIVE below>
# Result (regenerated draft): no difference in 2000 states, 72 % / 62 % covered; --mutate 24: 14 caught,
# 8 not executed.
import random
import struct

RET = 0x710006D674
TABLE = 0x570160
# target entity kinds: type id -> a function that only returns it (vtable +0x18, run natively)
KINDS = {0x079E2181: 0x7100F95D24, 0x10EA9EC8: 0x7100FEDEFC, 0x1FB9AF22: 0x7100FAEE5C, 0x224F782C: 0x7100F464C0,
         0x25D40AC3: 0x7100F996E0, 0x2C4F2D31: 0x7101016280, 0x55A302AC: 0x7100F04E24, 0x59CFBBD7: 0x7100FC8D90,
         0x6302BBB3: 0x710102B3D4, 0x73AECD92: 0x7100FD5E44, 0x9EE5541D: 0x7100FDEE58, 0xB85D6790: 0x7100FC71A4,
         0xC03CD39D: 0x7101015838, 0xD81EF16F: 0x7100F43AE0, 0xDF31EC16: 0x7101007CF8, 0xE1684060: 0x7100F97738,
         0xFD5075F3: 0x7100F2AD60}
NATIVE = ','.join('0x%X' % a for a in [RET] + list(KINDS.values()))
STATES = []
rnd = random.Random(0x116270)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(2000):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, stack = [], [], []
    vtr = alloc(0x100)
    chunks.append((vtr, struct.pack('<32Q', *([RET] * 32))))
    sets = alloc(0x200)
    sb = bytearray(rnd.getrandbits(8) for _ in range(0x200))
    struct.pack_into('<I', sb, 0x18, rnd.choice((0, 1, 1, 1)))
    sb[0x32] = rnd.choice((0, 1, 2))
    sb[0xA2] = int(r(0.7))
    chunks.append((sets, bytes(sb)))
    obj = alloc(0x200)
    ob = bytearray(rnd.getrandbits(8) for _ in range(0x200))
    struct.pack_into('<Q', ob, 0x30, sets)
    clock = 0
    if r(0.3):
        clock = alloc(0x40)
        chunks.append((clock, struct.pack('<Q', vtr) + bytes(0x38)))
    lo, hi = sorted((rnd.uniform(0, 5), rnd.uniform(0, 5)))
    if r(0.2):
        lo, hi = hi, lo
    t = rnd.choice((lo, hi, rnd.uniform(lo - 1, hi + 1)))
    # +0x94 a marker time (near the current time or anywhere in the range)
    mark = rnd.choice((t, t + rnd.uniform(-0.05, 0.05), rnd.uniform(min(lo, hi), max(lo, hi))))
    struct.pack_into('<Qffff', ob, 0x80, clock, t, lo, hi, mark)
    ob[0x98] = int(r(0.5))
    ob[0x9C] = rnd.getrandbits(8)
    ob[0xA0] = int(r(0.5))
    alt = 0     # +0xB0 a second clock or 0
    if r(0.3):
        alt = alloc(0x40)
        chunks.append((alt, struct.pack('<Q', vtr) + bytes(0x38)))
    still = r(0.25)     # no time step: the targets may already hold the value
    struct.pack_into('<fIQ', ob, 0xA8, 0.0 if still else rnd.choice((1.0, -1.0, rnd.uniform(-2, 2))), 0, alt)
    xh, xf = alloc(0x40), alloc(0x40)
    chunks.append((xf, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(12))))
    chunks.append((xh, bytes(0x38) + struct.pack('<Q', xf)))
    struct.pack_into('<Q', ob, 0x20, xh)
    cb = 0     # +0x48 a listener (vtable of bare rets) or 0
    if r(0.5):
        cb = alloc(0x40)
        chunks.append((cb, struct.pack('<Q', vtr) + bytes(0x38)))
    struct.pack_into('<Q', ob, 0x48, cb)
    # x1: the world with the target entities; +0xB8 / +0x188 the targets {handle, ..., +0x18 on, +0x1C the last
    # time sent, +0x20 sent}
    world = 0x7800000000 + case * 0x1000000
    nt = rnd.choice((0, 1, 2, 3, 4))
    tarr = alloc(0x24 * 4)
    tb = bytearray(0x24 * 4)
    for i in range(nt):
        h = 0x300 + 0x40 * i + case
        e = alloc(0x400)
        vt = alloc(0x100)
        kind = rnd.choice(list(KINDS))
        chunks.append((vt, struct.pack('<32Q', *([KINDS[kind]] * 32))))
        eb = bytearray(rnd.getrandbits(8) for _ in range(0x400))
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h if r(0.9) else h + 1)
        eb[0x1C] = (2 if r(0.9) else 4) | (0xD8 if r(0.6) else 0)
        # +0x20 a body {+0x38 a transform, +0x90 -> +0xC an index}, +0x30 its settings (small values), +0x120 0
        bd, bx, bi = alloc(0x100), alloc(0x40), alloc(0x20)
        chunks.append((bx, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(12))))
        chunks.append((bi, bytes(0xC) + struct.pack('<H', rnd.randrange(4)) + bytes(0x12)))
        chunks.append((bd, bytes(0x38) + struct.pack('<Q', bx) + bytes(0x50) + struct.pack('<Q', bi) + bytes(0x68)))
        # settings: +0x68 a mode, two curves at +8 / +0x38 {+0x10 key count, +0x18 keys of 0x1C bytes}
        st = alloc(0x400)
        sbb = bytearray(0x400)
        for co in (8, 0x38):
            kn = rnd.choice((0, 1, 2, 3))
            keys = alloc(0x1C * 4)
            chunks.append((keys, b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(7 * 4))))
            struct.pack_into('<IIQ', sbb, co + 0x10, kn, 4, keys)
        struct.pack_into('<I', sbb, 0x68, rnd.choice((0, 1, 2)))
        en = rnd.choice((0, 1, 2))     # +0x18 / +0x20 entries of 0x98 bytes
        ents = alloc(0x98 * 2)
        eby = bytearray(b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(0x98 * 2 // 4)))
        for j in range(2):
            eby[0x98 * j + 0x91] = int(r(0.3))
        chunks.append((ents, bytes(eby)))
        struct.pack_into('<IIQ', sbb, 0x18, en, 2, ents)
        sbb[0x42] = rnd.choice((0, 1, 2))
        chunks.append((st, bytes(sbb)))
        inner = alloc(0x100)     # +0x10 -> {+0x30 a count}
        chunks.append((inner, bytes(0x100)))
        flags = eb[0x1C]
        struct.pack_into('<Q', eb, 0x10, inner)
        struct.pack_into('<QQQ', eb, 0x20, bd, 0, st)
        assert eb[0x1C] == flags
        eb[0x120:0x300] = bytes(0x1E0)     # optional parameter pointers (0: the default) every 0x18 bytes, some
        tid = 0x6000 + i     # set: they point at a block whose id matches the target's id (+4)
        for k in range(20):
            if r(0.2):
                pb = alloc(0x40)
                chunks.append((pb, struct.pack('<I', tid if r(0.7) else tid + 1) + bytes(0x3C)))
                struct.pack_into('<Q', eb, 0x120 + 0x18 * k, pb)
        # +0x90 / +0x98 a value list, +0xA0 an entry index into the settings' entries, +0xA8 enabled
        vl = alloc(0x40)
        chunks.append((vl, b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(16))))
        struct.pack_into('<IIQiIB', eb, 0x90, rnd.choice((0, 1, 2)), 4, vl, rnd.choice((-1, 0, 1, 2)), 0, int(r(0.7)))
        chunks.append((e, bytes(eb)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        struct.pack_into('<II', tb, 0x24 * i, h if r(0.9) else 0xFFFFFFFF, 0x6000 + i)
        tb[0x24 * i + 0x18] = int(r(0.8))
        nv = (t - lo) / (hi - lo) if hi != lo else t
        struct.pack_into('<f', tb, 0x24 * i + 0x1C, rnd.choice((t, nv, min(max(nv, 0.0), 1.0), rnd.uniform(-1, 5))))
        tb[0x24 * i + 0x20] = int(r(0.7))
    chunks.append((tarr, bytes(tb)))
    # [world + 0x6F0268] -> +0x788 a message sink or 0
    wr = alloc(0x800)
    chunks.append((wr + 0x788, struct.pack('<Q', alloc(0x100) if r(0.7) else 0)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', wr)))
    struct.pack_into('<I', ob, 0xB8, nt)
    struct.pack_into('<Q', ob, 0x188, tarr)
    chunks.append((obj, bytes(ob)))
    ctx = world
    STATES.append(({0: obj, 1: ctx}, chunks, {'ret': rets, 'stack': stack}, {0: fb(0.0 if still else rnd.uniform(0, 0.2))}))
