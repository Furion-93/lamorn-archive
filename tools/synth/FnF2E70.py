# Entry states for InitF2E70 (0x71000F2E70), partly hand-made. x1: the entity world with nine entities of
# six kinds (each kind's type id from a function that only returns it, run natively): transforms +0x38,
# bodies +0x20 (transform, team), settings +0x30, flags +0xD0 / +0xD4, for 0x749749F1 two key lists
# (0x21C57D2B, 0x0FBBDACD -> handles); the player record ([world + 0x6F0178 + 0x120] + 8), its team
# ([+0xE8] + 0x10), two lists of members ([+0] +0xA0 / +0x190) and a frame index (+0x7AC). x0: the object
# (handles +0xC0 / +0x184, flags +0xD0..+0xD7 / +0x180, +0xE4, +0xE8, shape lists +0xF0 / +0x128).
# Stubs: Fn_71001FB630 fills the handle vector (x3), Fn_71002228A0 a box (x8), the getter (vtable +0x80 of
# 0x0FBBDACD) objects with a mode stub and a placement, Fn_71000F4770 movers, Fn_71000F43E0 bools; no stub
# writes the frame buffers it gets.
#   tools/synthsnap.py 0x71000F2E70 tools/synth/FnF2E70.py
#   MP4_EQUIV_ARITY=0x71000876F0=2:0,0x7100065CA0=1:0,0x71000F43E0=3:0,0x71000F3EBC=2:0,0x71000F4670=4:0,\
#     0x71000F4770=3:0,0x7100198C50=2:0,0x71001FB630=4:0,0x71002228A0=3:0 \
#   tools/equiv.py 0x71000F2E70 --real --no-step-in \
#     --native 0x710006D674,0x7100FCF3E4,0x7100F2A1B4,0x7100E8DD3C,0x7100FAE600,0x7100FCFE10,0x710122CFE4,
#       0x710100379C,0x71000F3EBC
# Result: no difference in 500 states, 70 % / 71 % covered; --mutate 24: 13 caught, 7 not executed.
import random
import struct

RET = 0x710006D674
TABLE = 0x570160
# functions that only return a type id (run natively), one per entity kind
KINDS = {0xA10BAA67: 0x7100FCF3E4, 0x3984067F: 0x7100F2A1B4, 0x749749F1: 0x7100E8DD3C,
         0x0FBBDACD: 0x7100FAE600, 0x21C57D2B: 0x7100FCFE10, 0x0A6893AB: 0x710122CFE4,
         0xB692D28B: 0x710100379C}
MODE = 0x7100065CA0     # vtable +0x20 of the getter's +0x168 object: a stub (ARITY 1:0)
GETTER = 0x71000876F0     # vtable +0x80 of the 0x0FBBDACD entities: a stub (MP4_EQUIV_ARITY 2:0) with chosen results
NATIVE = ','.join('0x%X' % a for a in [RET] + list(KINDS.values()) + [0x71000F3EBC])     # F3EBC: a pure box test
FB630, B2228A0 = 0x71001FB630, 0x71002228A0
STUBS = (0x71000F42A8, 0x71000F43E0, 0x71000F3EBC, 0x71000F4670, 0x71000F4770, 0x7100198C50, FB630, B2228A0,
         0x710011ED04)
STATES = []
rnd = random.Random(0xF2E70)


def fl(*v):
    return struct.pack('<%df' % len(v), *v)


for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x200000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, stack = [], [], []
    world = 0x7800000000 + case * 0x1000000
    vtr = alloc(0x100)
    chunks.append((vtr, struct.pack('<32Q', *([RET] * 32))))
    team = rnd.choice((1, 2))

    def body(pos):
        """+0x20 -> {+0x38 a transform (pos at +0xC/+0x1C/+0x2C, size +0x30..), +0x90 -> team +0xC}"""
        o, xf, tm = alloc(0x100), alloc(0x80), alloc(0x20)
        m = [1, 0, 0, pos[0], 0, 1, 0, pos[1], 0, 0, 1, pos[2], rnd.uniform(0.5, 3), rnd.uniform(0.5, 3),
             rnd.uniform(0.5, 3), 0]
        chunks.append((xf, fl(*m) + bytes(0x40)))
        chunks.append((tm, struct.pack('<III', 0, 0, team if r(0.6) else 3)))
        ob = bytearray(0x100)
        struct.pack_into('<Q', ob, 0x38, xf)
        struct.pack_into('<Q', ob, 0x90, tm)
        chunks.append((o, bytes(ob)))
        return o

    used = set()

    def entity(kind, h):
        e = alloc(0x200)
        vt = alloc(0x100)
        slots = [KINDS[kind]] * 32
        slots[0x80 // 8] = GETTER
        chunks.append((vt, struct.pack('<32Q', *slots)))
        eb = bytearray(rnd.getrandbits(8) for _ in range(0x200))
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h)
        eb[0x1C] = 2 if r(0.9) else 4
        pos = [rnd.uniform(-15, 15) for _ in range(3)]
        struct.pack_into('<Q', eb, 0x20, body(pos))
        for off in (0xD0, 0xD4):
            eb[off] = int(r(0.5))
        # +0x30 a settings block (flags +9, +0xA, +0xC5, +0x640), +0x38 / +0x40 an empty handler list (or for
        # the second list's kind: +0x40 the next entity, 0)
        sb = alloc(0x700)
        chunks.append((sb, bytes(int(r(0.5)) for _ in range(0x700))))
        struct.pack_into('<QIIQ', eb, 0x30, sb, 0, 0, 0)
        struct.pack_into('<Q', eb, 0x58, 0)     # the next entity in a world list
        xf = alloc(0x40)     # +0x38 a transform
        chunks.append((xf, fl(1, 0, 0, pos[0], 0, 1, 0, pos[1], 0, 0, 1, pos[2])))
        struct.pack_into('<Q', eb, 0x38, xf)
        if kind == 0x749749F1:     # a parameter set: key 0x21C57D2B -> a handle
            keys, vals = alloc(0x10), alloc(0x10)
            key = 0x21C57D2B if r(0.8) else 0x1234
            chunks.append((keys, struct.pack('<II', 0x55, key)))
            def hv():
                return (byk[0x0FBBDACD] if r(0.8) else rnd.choice(hs)) if r(0.7) else 0xFFFFFFFF
            chunks.append((vals, struct.pack('<II', hv(), hv())))
            struct.pack_into('<Q', eb, 0xB0, vals)
            struct.pack_into('<IIQ', eb, 0xE8, rnd.choice((1, 2, 2)), 0, keys)
            # a second key list (+0xC8 / +0xD0) into the same values: 0x0FBBDACD first
            keys2 = alloc(0x10)
            chunks.append((keys2, struct.pack('<II', 0x0FBBDACD if r(0.8) else 0x77, 0x66)))
            struct.pack_into('<IIQ', eb, 0xC8, rnd.choice((0, 1, 2)), 0, keys2)
        chunks.append((e, bytes(eb)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    hs = [0x300 + 0x40 * k + case for k in range(8)]
    kinds = list(KINDS) + [rnd.choice(list(KINDS))]     # every kind at least once
    rnd.shuffle(kinds)
    hs.append(0x300 + 0x40 * 8 + case)
    byk = {k: h for k, h in zip(kinds, hs)}
    ents = [entity(k, h) for k, h in zip(kinds, hs)]
    # the getter (vtable +0x80 of 0x0FBBDACD entities): 0 or an object whose +0x168 has a mode (vtable +0x20, a
    # stub returning 1 or not) and at +0x38 / +0x48 (by flag +0x40) -> +0x48 a placement {matrix rows, +0x30, +0x38}
    vtm = alloc(0x100)
    chunks.append((vtm, struct.pack('<32Q', *([MODE] * 32))))
    for n in range(16):
        g = 0
        if r(0.8):
            g, m, inner, pl = alloc(0x200), alloc(0x80), alloc(0x80), alloc(0x80)
            chunks.append((pl, fl(*[rnd.uniform(-2, 2) for _ in range(12)]) + struct.pack('<QI', rnd.getrandbits(64),
                                                                                         rnd.getrandbits(32))))
            chunks.append((inner, bytes(0x48) + struct.pack('<Q', pl)))
            mb = bytearray(0x80)
            struct.pack_into('<Q', mb, 0, vtm)
            struct.pack_into('<QBxxxxxxxQ', mb, 0x38, inner, int(r(0.5)), inner)
            chunks.append((m, bytes(mb)))
            chunks.append((g + 0x168, struct.pack('<Q', m)))
        rets.append((GETTER, n, 0, g))
        rets.append((MODE, n, 0, rnd.choice((1, 1, 0))))
    def comp():
        """a list member: {+0x20 a body, +0x30 settings, +0x38 / +0x40 an empty handler list, +0x48 an index,
        +0x58 the next member (0)}"""
        c = alloc(0x100)
        cb = bytearray(rnd.getrandbits(8) for _ in range(0x100))
        sb = alloc(0x700)
        chunks.append((sb, bytes(int(r(0.5)) for _ in range(0x700))))
        struct.pack_into('<QQQIIQ', cb, 0x20, body([rnd.uniform(-15, 15) for _ in range(3)]), 0, sb, 0, 0, 0)
        struct.pack_into('<I', cb, 0x48, rnd.randrange(4))
        struct.pack_into('<Q', cb, 0x58, 0)
        chunks.append((c, bytes(cb)))
        return c

    # the world's two entity lists ([world + 0x6F0178]: +0x190 / +0x198 and +0xA0 / +0xA8), {node, -}
    lists = alloc(0x200)
    lb = bytearray(0x200)
    for co in (0xA0, 0x190):
        n = rnd.choice((0, 1, 2, 3))
        arr = alloc(16 * 4)
        ab = b''
        for i in range(n):
            nd = alloc(0x20)
            chunks.append((nd, struct.pack('<QQQ', 0, 0, comp() if r(0.85) else 0)))
            ab += struct.pack('<QQ', nd, 0)
        chunks.append((arr, ab + bytes(64 - len(ab))))
        struct.pack_into('<IIQ', lb, co, n, 4, arr)
    chunks.append((lists, bytes(lb)))
    # the player: [world + 0x6F0178 + 0x120] + 8 -> {+8 its handle, +0x188 0, +0x190 0}; its entity's +0x38 a
    # transform; [world + 0x6F0178 + 0xE8] + 0x10 -> the player's team at +0xC
    ph = 0x2F0 + case
    pe = alloc(0x100)
    pb = bytearray(0x100)
    pxf = alloc(0x40)
    chunks.append((pxf, fl(1, 0, 0, rnd.uniform(-15, 15), 0, 1, 0, rnd.uniform(-15, 15), 0, 0, 1,
                           rnd.uniform(-15, 15))))
    struct.pack_into('<QQQI', pb, 0, vtr, 0, 0, ph)
    pb[0x1C] = 2
    struct.pack_into('<Q', pb, 0x38, pxf)
    chunks.append((pe, bytes(pb)))
    chunks.append((world + TABLE + (ph & 0x1FFFF) * 16, struct.pack('<QQ', pe, 0)))
    prec = alloc(0x200)
    chunks.append((prec, bytes(8) + struct.pack('<I', ph) + bytes(0x200 - 12)))
    hold = alloc(0x10)
    chunks.append((hold, struct.pack('<QQ', 0, prec)))
    tobj, tin = alloc(0x20), alloc(0x20)
    chunks.append((tin, struct.pack('<III', 0, 0, team)))
    chunks.append((tobj, bytes(0x10) + struct.pack('<Q', tin if r(0.9) else 0)))
    chunks.append((world + 0x6F0178, struct.pack('<Q', lists)))
    chunks.append((world + 0x6F0178 + 0xE8, struct.pack('<Q', tobj)))
    chunks.append((world + 0x6F0178 + 0x120, struct.pack('<Q', hold)))
    chunks.append((world + 0x6F0178 + 0x7AC, struct.pack('<I', rnd.randrange(6))))     # a frame index
    # the object
    obj = alloc(0x200)
    ob = bytearray(rnd.getrandbits(8) for _ in range(0x200))
    struct.pack_into('<Q', ob, 0x20, body([rnd.uniform(-15, 15) for _ in range(3)]))
    o30 = alloc(0x100)
    chunks.append((o30, bytes(rnd.getrandbits(1) for _ in range(0x100))))
    struct.pack_into('<Q', ob, 0x30, o30)
    struct.pack_into('<I', ob, 0xC0, rnd.choice(hs) if r(0.8) else 0xFFFFFFFF)
    struct.pack_into('<I', ob, 0x184, rnd.choice(hs) if r(0.8) else 0xFFFFFFFF)
    for off in range(0xD0, 0xD8):
        ob[off] = int(r(0.5))
    ob[0x180] = int(r(0.7))
    struct.pack_into('<fI', ob, 0xE4, rnd.uniform(-1, 2), rnd.choice((0xD, 0xD, 3)))
    for co, ao in ((0xF0, 0x120), (0x128, 0x158)):     # two shape lists {shape, -} for Fn_71000F43E0
        n = rnd.choice((0, 1, 2))
        arr = alloc(0x40)
        chunks.append((arr, b''.join(struct.pack('<QQ', alloc(0x40), 0) for _ in range(4))))
        struct.pack_into('<I', ob, co, n)
        struct.pack_into('<Q', ob, ao, arr)
    chunks.append((obj, bytes(ob)))
    for n in range(24):
        rets.append((0x71000F43E0, n, 0, int(r(0.3))))
        # Fn_71000F4770: 0 or a mover {+0x18 flags, +0x24 a scale, +0xB4.. an offset}
        mv = alloc(0x100)
        chunks.append((mv, bytes(0x18) + struct.pack('<Q', rnd.getrandbits(64)) + bytes(4) +
                       fl(rnd.uniform(0, 2)) + bytes(0x8C) + fl(*[rnd.uniform(-1, 1) for _ in range(3)]) +
                       bytes(0x100 - 0xC0)))
        rets.append((0x71000F4770, n, 0, mv if r(0.8) else 0))
    # Fn_71001FB630 fills the inline handle vector at x3 {count, -, -, handles from +0xC}
    for n in range(2):
        hl = [rnd.choice(hs) for _ in range(rnd.choice((0, 1, 2, 4)))]
        stack.append((FB630, n, 3, 0, 4, len(hl)))
        stack += [(FB630, n, 3, 0xC + 4 * i, 4, h) for i, h in enumerate(hl)]
    # Fn_71002228A0 builds {a box min / max, +0x18 valid} at x8
    for n in range(32):
        lo = [rnd.uniform(-15, 10) for _ in range(3)]
        hi = [v + rnd.uniform(0, 8) for v in lo]
        stack += [(B2228A0, n, 8, 4 * i, 4, struct.unpack('<I', struct.pack('<f', v))[0])
                  for i, v in enumerate(lo + hi)]
        stack.append((B2228A0, n, 8, 0x18, 1, int(r(0.8))))
    given = {(e[0], e[1], e[2]) for e in stack}
    stack += [(t, n, rg, 0, 0, 0) for t in STUBS for n in range(32) for rg in range(9) if (t, n, rg) not in given]
    STATES.append(({0: obj, 1: world}, chunks, {'ret': rets, 'stack': stack}))
