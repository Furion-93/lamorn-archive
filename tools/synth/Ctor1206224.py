# Entry states for Fn_7101206224 (src/ctor/Ctor1206224.cpp): turns the stick of the linked input entity into an aim speed
# (self+0x318 / +0x31C, clamped) and angles (+0x358 / +0x35C). The parameter set at self+0x20 names the entities by type:
# 0xF29B7124 (handle at +0x178), 0x97E16E10 (the input), 0x1D25A83B (state at +0xD0). The configuration at self+0x30 has
# two curves (+0x08, +0x38) with a range and an end mode each (0 none, 1 clamp, 2 repeat).
#   tools/synthsnap.py 0x7101206224 tools/synth/Ctor1206224.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=0x10=1:0 tools/equiv.py 0x7101206224 --real --no-step-in
import random
import struct

A = 0x7700000000
TABLE = 0x570160
MODE, STICK, STICK2, RANGE, SCALE, CURVE, GET59, GET58, MATRIX, AIM, SMOOTH = (
    0x71000591E0, 0x71007E036C, 0x7100FA06A0, 0x7100058E00, 0x7100C23448, 0x7100018C20, 0x7100059C70, 0x7100058FC0,
    0x7100193D20, 0x7101207A54, 0x71003C5ED0)
STUBS = [MODE, STICK, STICK2, RANGE, SCALE, CURVE, GET59, GET58, MATRIX, AIM, SMOOTH]
T_LINK, T_INPUT, T_STATE, T_OTHER = 0xF29B7124, 0x97E16E10, 0x1D25A83B, 0x5555
BAD = ['none', 'empty', 'stale', 'flags', 'type', 'type2']
STATES = []
rng = random.Random(0x1206224)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
INF, NAN = float('inf'), struct.unpack('<f', u(0x7FC12345))[0]      # a NaN that is not the default one

for case in range(700):
    base = A + case * 0x2000000
    world = base + 0x1000000
    chunks, ret, stack = [], [], []
    top, nexth, fns = [base + 0x10000], [0x100], [base + 0xF00000]
    chance = lambda p: rng.random() < p
    pick = lambda *v: rng.choice(v)

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    virt = []

    def entity(t, p, **fields):
        """an entity in the handle table -> the handle to store"""
        kind = 'ok' if chance(p) else rng.choice(BAD)
        h = nexth[0]
        nexth[0] += 1
        f = fns[0]
        fns[0] += 0x100
        virt.append(f + 8)
        # the type getter is asked twice: the second answer can differ
        for i in range(16):
            ret.append((f + 8, i, 0, T_OTHER if kind == 'type' or kind == 'type2' and i % 2 else t))
        b = bytearray(0x200)
        struct.pack_into('<Q', b, 0, obj(0x40, q(*[f + 4 * i for i in range(8)])))
        struct.pack_into('<I', b, 0x18, h + (0x20000 if kind == 'stale' else 0))
        b[0x1C] = pick(2, 0xDA, 0x1A) if kind != 'flags' else pick(0, 4, 6)
        for off, v in fields.items():
            struct.pack_into('<Q' if off == 'x20' else '<I', b, int(off[1:], 16), v)
        chunks.append((world + TABLE + 16 * h, q(0 if kind == 'empty' else obj(0x200, b), 0)))
        return 0xFFFFFFFF if kind == 'none' else h

    # the parameter set: handles +0xB0, count +0xE8, types +0xF0
    other = entity(T_OTHER, 0.85, x20=pick(0, 0x1230))
    pairs = [(T_LINK, entity(T_LINK, 0.88, x178=pick(0xFFFFFFFF, 0xFFFFFFFF, other, other))),
             (T_INPUT, entity(T_INPUT, 0.88)),
             (T_STATE, entity(T_STATE, 0.88, xD0=pick(0, 1, 2, 3, 4, 0xFFFFFFFF)))]
    pairs = [p for p in pairs if chance(0.93)]
    rng.shuffle(pairs)
    for _ in range(pick(0, 0, 1, 3)):
        pairs.insert(rng.randrange(len(pairs) + 1), (rng.randrange(1, 1 << 30), 0xFFFFFFFF))
    if chance(0.03):
        pairs = []
    p = bytearray(0x100)
    struct.pack_into('<Q', p, 0x38, obj(0x40, bytes(0x18) + fl(pick(0.0, 0.3, -0.4, 0.7, -0.95, 1.0, 1.5, -2.0, NAN))
                                        + bytes(0x24)))
    struct.pack_into('<Q', p, 0xB0, obj(0x40, u(*[v for _k, v in pairs], 0)))
    struct.pack_into('<i', p, 0xE8, len(pairs))
    struct.pack_into('<Q', p, 0xF0, obj(0x40, u(*[k for k, _v in pairs], 0)))
    params = obj(0x100, p)
    # the configuration
    c = bytearray(0x200)
    ranges = []
    for off in (0x28, 0x58):
        lo = rng.uniform(-1, 1)
        hi = lo + pick(0.0, 1.0, 2.5, 1.5, -1.0)
        ranges.append((lo, hi))
        struct.pack_into('<ff', c, off, lo, hi)
        c[off + 10] = pick(0, 1, 2, 2, 2)
    struct.pack_into('<fff', c, 0x188, pick(0.5, 2.0), pick(0.5, 2.0), pick(0.1, 0.5, 3.0))
    config = obj(0x200, c)
    # the component
    s = bytearray(0x3C0)
    f = lambda off, v: struct.pack_into('<f', s, off, v)
    s[0x1C] = 0xDA if chance(0.93) else 2
    s[0x3AB] = int(chance(0.93))
    s[0x3AD] = int(chance(0.45))
    s[0x394] = rng.randrange(2)
    struct.pack_into('<QQQ', s, 0x20, params, 0, config)
    still = chance(0.3)
    for off in (0x318, 0x31C):
        f(off, 0.0 if still else rng.uniform(-4, 4))
    if chance(0.08):
        f(pick(0x318, 0x31C), pick(INF, -INF, NAN))
    struct.pack_into('<i', s, 0x334, pick(0, 0, 0, 1))
    for off in (0x358, 0x35C, 0x360):
        f(off, rng.uniform(-9, 9))
    for off in (0x364, 0x368, 0x37C):
        f(off, pick(1.0, 0.5, rng.uniform(0.1, 2)))
    if case % 8 == 0:
        for off in (0x318, 0x31C, 0x358, 0x364, 0x368, 0x37C):
            if chance(0.4):
                f(off, struct.unpack('<f', u(0x7FC00000 + 0x1111 * rng.randrange(6, 10)))[0])
    f(0x390, 0.033)
    self_ = obj(0x3C0, s)
    # what the stubs give; every 8th state mixes different NaNs and infinities: which one wins shows the operand order
    odds = case % 8 == 0
    nans = [struct.unpack('<f', u(0x7FC00000 + 0x1111 * k))[0] for k in range(1, 6)] + [INF]
    mix = lambda v: pick(*nans) if odds and chance(0.4) else v
    for i in range(6):
        ret.append((MODE, i, 0, pick(0, 0x100) if chance(0.3) else 1))
        for t in (STICK, STICK2):
            small = chance(0.25)
            for k in range(2):
                v = 0.0 if small else INF if chance(0.02) else NAN if chance(0.02) else rng.uniform(-1.2, 1.2)
                ret.append((t, i, 32 + k, fb(mix(v))))
        lo, hi = pick(*ranges)
        ret.append((CURVE, i, 32, fb(mix(pick(lo - 3.3, lo + 0.2, hi + 4.1, lo, hi, 0.5, 1.0)))))
        ret.append((SCALE, i, 32, fb(mix(pick(1.0, 0.4, 2.0)))))
        ret.append((RANGE, i, 0, int(chance(0.6)) if i == 0 else int(chance(0.75))))
    a, b = pick((0.0, 1.0), (2.0, 5.0), (-1.0, 3.0), (0.0, 0.0), (0.00001, 2.0), (-3.0, -1.0))
    if chance(0.5):
        a, b = b, a
    stack += [(RANGE, 0, 2, 0, 4, fb(pick(a, b, (a + b) / 2, -7.0, 9.0))), (RANGE, 0, 3, 0, 4, fb(a))]
    stack += [(RANGE, 1, 2, 0, 4, fb(rng.uniform(-9, 9))), (RANGE, 1, 3, 0, 4, fb(rng.uniform(-9, 9)))]
    stack.append((GET59, 0, 8, 0, 8, rng.randrange(1 << 60)))
    stack.append((GET59, 0, 8, 8, 1, int(chance(0.9))))
    pos = [rng.uniform(-9, 9) for _ in range(3)]
    for k in range(3):
        stack.append((GET58, 0, 8, 4 * k, 4, fb(pos[k])))
    stack.append((GET58, 0, 8, 0xC, 1, int(chance(0.9))))
    same, odd = chance(0.15), pick(INF, NAN) if chance(0.12) else None
    where = [v if same else rng.uniform(-9, 9) for v in pos]
    if odd is not None:
        where[rng.randrange(3)] = odd
    for k in range(12):
        stack.append((MATRIX, 0, 8, 4 * k, 4, fb(where[k // 4] if k % 4 == 3 else rng.uniform(-1, 1))))
    stack += [(t, i, r, 0, 0, 0) for t in STUBS + virt for i in range(12) for r in range(9)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack},
                   {0: fb(pick(0.016, 0.033, 0.25, 1.0, -0.016, 0.000001, 0.0))}))
