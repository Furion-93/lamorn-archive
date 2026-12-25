# Entry states for Fn_7100FDBE58 (src/ctor/CtorFDBE58.cpp): the update of a component that moves a value (self+0x80, 0..100)
# with the parameters at self+0x30 (speeds +0x38.. / +0x80.., modes +0x98 / +0xA0 / +0xA8, flags +0xEC..0xEF), sends events,
# fires the connections of type 0x84D134CE that were passed, hands the value to the linked entities (+0x180, +0x190, +0x1A0)
# and sets three sounds: the entity (type 0xB6EC1A51) comes from the iterator Fn_7100085A70 moves on, its voice from the
# 128 slots of 0x3B8 bytes at 0x7101833118.
#   tools/synthsnap.py 0x7100FDBE58 tools/synth/CtorFDBE58.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100FDD458=3:0,0x7100FDD4E0=3:0,0x7100FB61F8=3:0 \
#     tools/equiv.py 0x7100FDBE58 --real --no-step-in --max-insns 20000 --max-calls 200
import random
import struct

A = 0x7700000000
TABLE = 0x570160
SEND, FIRE, CURVE, UPDATE, BLEND, NEXT, VOLUME, FIND, APPLY, RELSHARED = (
    0x71000C3DB0, 0x71000E9EE0, 0x7100018C20, 0x7100972FD8, 0x71000C3ED4, 0x7100085A70, 0x710045F110, 0x7100B290F4,
    0x7100069F04, 0x7100D40930)
T_SOUND, T_OTHER = 0xB6EC1A51, 0x5555
EVENT = 0x84D134CE
CALLS = [0x7100FDD458, 0x7100FDD4E0]     # the callbacks of the two visitors for the linked bodies
SHARED, SLOTS = 0x7101825338, 0x7101833118
BAD = ['none', 'empty', 'stale', 'flags', 'type']
STATES = []
rng = random.Random(0xFDBE58)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(600):
    base = A + case * 0x2000000
    world = base + 0x1000000
    chunks, ret, stack = [], [], []
    top, nexth = [base + 0x10000], [0x100]
    chance = lambda p: rng.random() < p
    pick = lambda *v: rng.choice(v)

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    fn = base + 0xF00000        # addresses of the virtual functions (never executed)
    vts = {t: obj(0x80, q(*[fn + 0x1000 * k + 0x100 * i for i in range(16)])) for k, t in enumerate((T_SOUND, T_OTHER))}
    ret += [(fn + 0x1000 * k + 0x200, i, 0, t) for k, t in enumerate((T_SOUND, T_OTHER)) for i in range(6)]

    def entity(p, **fields):
        """an entity in the handle table -> the handle to store"""
        kind = 'ok' if chance(p) else rng.choice(BAD)
        h = nexth[0]
        nexth[0] += 1
        b = bytearray(0x200)
        struct.pack_into('<Q', b, 0, vts[T_OTHER if kind == 'type' else T_SOUND])
        struct.pack_into('<I', b, 0x18, h + (0x20000 if kind == 'stale' else 0))
        b[0x1C] = pick(2, 0xDA, 0x1A) if kind != 'flags' else pick(0, 4, 6)
        for off, v in fields.items():
            struct.pack_into('<Q' if v > 0xFFFFFFFF or off == 'x20' else '<I', b, int(off[1:], 16), v)
        chunks.append((world + TABLE + 16 * h, q(0 if kind == 'empty' else obj(0x200, b), 0)))
        return 0xFFFFFFFF if kind == 'none' else h

    def body():
        n = pick(0, 1, 2)
        bad = pick(float('inf'), float('nan')) if chance(0.08) else rng.uniform(-9, 9)
        pos = [bad, rng.uniform(-9, 9), rng.uniform(-9, 9)]
        rng.shuffle(pos)
        b = bytearray(0x140)
        struct.pack_into('<Q', b, 0x38, obj(0x80, bytes(0x3C) + fl(*pos) + bytes(0x38)))
        struct.pack_into('<i', b, 0xF8, n)
        struct.pack_into('<Q', b, 0x120, obj(0x20, q(*[0x44440000 + 16 * i for i in range(4)])))
        return obj(0x140, b)

    # the parameters
    p = bytearray(0x100)
    for off in range(0, 0x100, 4):
        struct.pack_into('<f', p, off, rng.uniform(0.1, 3))
    pf = lambda off, v: struct.pack_into('<f', p, off, v)
    fast, slow = pick(1.0, 2.0, 5.0), pick(1.0, 2.0, 5.0)
    pf(0x38, fast), pf(0x80, slow)
    pf(0x3C, pick(fast, 0.5, 8.0)), pf(0x84, pick(slow, 0.5, 8.0))
    pf(0x4C, pick(fast, 0.5, 8.0)), pf(0x94, pick(slow, 0.5, 8.0))
    for off in (0x98, 0xA0, 0xA8):
        struct.pack_into('<I', p, off, pick(0, 1, 2, 3, 4) if off == 0x98 or chance(0.85) else 4)
    for off in range(0xEC, 0xF0):
        p[off] = int(chance(0.4))
    params = obj(0x100, p)
    # the component
    s = bytearray(0x260)
    f = lambda off, v: struct.pack_into('<f', s, off, v)
    for off in range(0x80, 0xA4, 4):
        f(off, rng.uniform(-3, 3))
    dt = pick(0.25, 0.5, 1.0, 0.016)
    v248, v24c = pick(-slow, -1.0, 2.0, 7.0), pick(-fast, -1.0, 2.0)
    f(0x80, pick(0.0, 0.0, 100.0, 100.0, 50.0, 99.9, -0.05, -50.0, 0.05))
    f(0x84, pick(0.0, fast, -slow, v248, 1.5, -1.5))
    f(0x8C, pick(0.0, 0.0, 0.0, dt, 3.0)), f(0x94, pick(0.0, 0.0, 0.0, dt, 3.0))
    f(0x90, pick(0.0, 0.0, 1.0, -1.0, 6.0)), f(0x98, pick(0.0, 0.0, 1.0, -1.0, 6.0))
    for off in (0x9C, 0xA0):
        f(off, pick(0.0, 2.0, 3.4028234663852886e38))
    s[0xA4], s[0xA5] = rng.randrange(2), rng.randrange(2)
    n = pick(0, 0, 1, 2, 3)
    conns = b''
    for _ in range(n):
        arg = obj(0x20, q(0x77) + fl(pick(0.0, 1.0, -1.0, 0.5, fast)) + u(pick(0, 1, 2, 3)))
        conns += u(EVENT if chance(0.75) else 0x1234, 0) + bytes(0x18) + q(arg) + bytes(0x18)
    items = pick(0, 1, 2, 2, 2)
    entries = obj(0x100)
    conn = bytearray(0x80)
    struct.pack_into('<iiQ', conn, 0x30, n, 0, obj(0x100, conns + bytes(0x10)))
    struct.pack_into('<iiQ', conn, 0x50, items, 0, entries)
    struct.pack_into('<Q', s, 0x10, obj(0x80, conn))
    struct.pack_into('<I', s, 0x18, 0x99)
    struct.pack_into('<Q', s, 0x20, obj(0x40, bytes(0x38) + q(obj(0x40, fl(*[rng.uniform(-9, 9) for _ in range(16)])))))
    struct.pack_into('<Q', s, 0x30, params)
    for off, x20 in ((0x180, True), (0x190, True), (0x1A0, False)):
        k = pick(0, 0, 1, 2)
        hs = [entity(0.75, x20=body() if chance(0.8) else 0) for _ in range(k)]
        struct.pack_into('<iiQ', s, off, k, 0, obj(0x20, u(*hs, 0)))
    struct.pack_into('<I', s, 0x1B0, entity(0.8, x20=body() if chance(0.85) else 0))
    s[0x1B7], s[0x1B9], s[0x238] = int(chance(0.1)), int(chance(0.6)), int(chance(0.4))
    f(0x1BC, pick(0.0, 1e-6, 1.0, -1.0)), f(0x1C0, pick(0.0, 1e-6, 1.0, -1.0))
    for off in (0x1E8, 0x218):      # the ranges of the two curves and how they clamp
        lo = rng.uniform(-2, 2)
        hi = lo + pick(0.0, 1.0, 2.5, -1.0)
        f(off, lo), f(off + 4, hi)
        s[off + 10] = pick(0, 1, 2, 2, 2)
    for off in range(0x228, 0x248, 4):
        f(off, rng.uniform(-3, 3))
    f(0x234, pick(0.0, 30.0, 100.0))
    f(0x248, v248), f(0x24C, v24c)
    # the sounds: the iterator's entity and its voice
    for i in range(3):
        slot, wrong = 3 * i + rng.randrange(3), chance(0.15)
        voice = 0xFFFFFFFF if chance(0.15) else 0x5500 * 0x80 + 0x80 * i + slot
        owner = obj(0x100, bytes(0xA8) + bytes([int(chance(0.1))]) + bytes(0x57))
        h = entity(0.88, x58=voice)
        e = [a for a, b in chunks if a == world + TABLE + 16 * (nexth[0] - 1)]
        for k, (a, b) in enumerate(chunks):
            if len(b) == 0x200 and b[0x58:0x5C] == u(voice) and b[0x18:0x1A] == u(nexth[0] - 1)[:2]:
                chunks[k] = (a, b[:0x30] + q(owner) + b[0x38:])
        stack += [(NEXT, i, 1, 0x60, 4, h)]
        stack += [(NEXT, i, 1, 0, 8, entries + (0x30 * items if chance(0.08) else 0))]
        chunks.append((SLOTS + 0x3B8 * slot + 8, u((voice + (1 if wrong else 0)) & 0xFFFFFFFF)))
    for i in range(8):
        ret += [('powf', i, 32, fb(rng.uniform(0, 1))), (CURVE, i, 32, fb(rng.uniform(-6, 6))),
                (FIND, i, 0, 0x55550000 if chance(0.8) else 0)]
    chunks.append((SHARED + 8, u(pick(1, 5, 0, 0xFFFFFFFF))))
    if chance(0.5):
        chunks.append((0x7101826D70, u(rng.randrange(2))))
    stubs = [SEND, FIRE, CURVE, UPDATE, BLEND, NEXT, VOLUME, FIND, APPLY, RELSHARED, 'powf', fn + 0x200, fn + 0x1200]
    stubs += CALLS
    stack += [(t, i, r, 0, 0, 0) for t in stubs for i in range(8) for r in range(9)]
    STATES.append(({0: base + 0x8000, 1: world}, chunks + [(base + 0x8000, bytes(s))], {'ret': ret, 'stack': stack},
                   {0: fb(dt)}))
