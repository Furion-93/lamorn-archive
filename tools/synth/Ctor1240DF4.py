# Entry states for the gen_ctor draft of 0x7101240DF4 (src/ctor/Ctor1240DF4.cpp): one step of the look direction of the
# player. x0 the look state (0x20 the owner: hashes +0xF0, count +0xE8, entity ids +0xB0), x1 the world (entity table at
# 0x570160, input at 0x6F0310), s0 the time step. The components of the owner are found by type hash; each field that the
# function reads has a value that takes one of its branches.
#   tools/synthsnap.py 0x7101240DF4 tools/synth/Ctor1240DF4.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x10=1:0,0x28=1:1 \
#     tools/equiv.py 0x7101240DF4 --real --no-step-in --max-insns 40000 --max-calls 600
import random
import struct

A = 0x7700000000
HELD, PRESSED, READY, AXIS, NEAR, CURVE, EVAL, TURN, MODE, MODE2, LOCK, FREE, DIR, CAST, ASK = (
    0x71000591E0, 0x71000592D0, 0x7100059AD0, 0x71000F0E7C, 0x7100B32CAC, 0x71000F1190, 0x7100018C20, 0x71000F0860, 0x71012084E0,
    0x7101208700, 0x7101208A50, 0x7100CAE320, 0x710034ACF4, 0x7101249144, 0x7100043BB0)
OTHERS = [0x7100192660, 0x7100320948, 0x7100CAD990, 0x7100CADE80, 0x7101208300, 0x7101243E64, 0x7100CAE0C0]
BODY, ITEM, RIDE, LOG, VIEW, AIM, SWIM, FALL, EYES, REST, GRAB, FIXED, OTHER = (
    0x23766EB1, 0xF29B7124, 0x9007569F, 0xCDF88CA0, 0x48DC4314, 0xAD5E5963, 0x7BC4824B, 0xA5194D9E, 0x5148C30E, 0x97E16E10,
    0x1D25A83B, 0x73356226, 0x70D79F90)
STATES = []
rng = random.Random(0x1240DF4)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
bits = lambda x: struct.unpack('<I', fl(x))[0]
chance = lambda p: rng.random() < p

for case in range(700):
    base = A + case * 0x4000000
    world = base + 0x1000000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x20000], [base + 0x3000000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0x1F) & ~0xF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=8):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    deep = chance(0.85)
    bad = 0.02 if deep else 0.2
    ids, where = {}, {}
    slots = rng.sample(range(1, 0x1FFFF), 13)

    def entity(kind, size, *fields):
        """a component: an object of this type with the given fields (offset, bytes)"""
        g, vt = vtable(4)
        b = bytearray(rng.randbytes(size))
        b[0:8] = q(vt)
        n = len(ids)
        ids[kind] = slots[n] | rng.randrange(1, 0x7FFF) << 17
        struct.pack_into('<I', b, 0x18, ids[kind] + chance(bad))
        b[0x1C] = 0xFA if not chance(bad) else rng.choice([0xF8, 0xFE])
        for o, v in fields:
            b[o:o + len(v)] = v
        where[kind] = obj(size, b)
        chunks.append((world + 0x570160 + 16 * slots[n], q(0 if chance(bad) else where[kind])))
        ret.extend((g + 8, i, 0, kind if not chance(bad) else 0x1234) for i in range(14))

    byte = lambda o, p=0.5: (o, bytes([chance(p) and rng.randrange(1, 256)]))
    entity(BODY, 0xC70, byte(0x3DC, 0.2), byte(0x3DD, 0.3), byte(0xC64, 0.1))
    entity(ITEM, 0x190, (0x178, u(rng.choice([-1, -1, 5]))), (0x188, fl(rng.choice([-1, 0, 0.001, 3, 500]))), byte(0x11C, 0.6),
           (0x110, fl(*[rng.uniform(-3, 3) for _ in range(3)])))
    entity(RIDE, 0x2670, (0xF50, u(rng.choice([0, 1, 2, 3, 4]))), byte(0x266C, 0.6))
    marks = sorted(rng.sample(range(12), rng.choice([0, 1, 2, 3, 5])))
    entity(LOG, 0xD0, (0xA8, u(len(marks))), (0xB0, q(obj(0x20, u(*marks)))),
           (0xC0, q(rng.choice([0, obj(0x40, b''.join(u(9) + bytes([rng.randrange(2), 0, 0, 0]) for _ in marks))]))))
    entity(VIEW, 0x3E0, byte(0x3D6, 0.3), byte(0x3D7, 0.5))
    entity(AIM, 0x210, (0x110, u(rng.choice([0, 1, 1, 2]))), (0x114, u(rng.choice([0, 1, 2, 2, 3, 3, 3, 4, 4, 5, -1, 6]))), byte(0x201, 0.6))
    entity(SWIM, 0x670, byte(0x664, 0.3))
    entity(FALL, 0x60, (0x5C, u(rng.choice([-1, 3, 3]))))
    entity(EYES, 0x380, (0x358, fl(rng.uniform(-60, 60), rng.uniform(-180, 180))), (0x37C, fl(rng.uniform(0.1, 2))))
    entity(REST, 0x120, byte(0x11C, 0.5), (0xEC, fl(*[rng.uniform(-3, 3) for _ in range(12)])))
    entity(GRAB, 0xD8, (0xD0, u(rng.choice([0, 1, 4, 4, -1, -1, -1]))))
    entity(FIXED, 0x98, byte(0x95))
    entity(OTHER, 0x40)
    kinds = [k for k in ids if not chance(0.4 if k == OTHER else 0.35 if k in (ITEM, GRAB, AIM, SWIM) else 0.1)]
    rng.shuffle(kinds)
    n = len(kinds) if not chance(0.03) else 0
    cells = [ids[k] if not chance(0.02) else 0xFFFFFFFF for k in kinds]
    owner = obj(0xF8, bytes(0xB0) + q(obj(0x40, u(*cells))) + bytes(0x30) + u(n, n) + q(obj(0x40, u(*kinds))))

    s = bytearray(rng.randbytes(0x2B0))
    at = base + 0x8000
    g, vt = vtable()
    voice = obj(0x10, q(vt))
    s[0x20:0x28] = q(owner)
    s[0x30:0x38] = q(obj(0x10, u(0, 0, rng.choice(marks + [0, 5, 11]))))
    s[0xF0:0xF8] = q(voice)
    s[0x1D8:0x1E8] = fl(*[rng.uniform(-1, 1) for _ in range(4)])
    was, now = chance(0.5), chance(0.06 if deep else 0.5)
    s[0x220:0x224] = u(rng.choice([0, 1, 1, 2]))
    s[0x224:0x228] = fl(rng.uniform(0, 2))
    s[0x228] = was and rng.randrange(1, 256)
    s[0x238:0x23B] = bytes([rng.randrange(2), chance(0.2), rng.randrange(2)])
    angle = lambda: rng.choice([0.0, 0.0, rng.uniform(-70, 70), rng.uniform(-1, 1), rng.uniform(-1e-6, 1e-6)])
    s[0x23C:0x248] = fl(angle(), angle(), angle())
    s[0x248] = rng.randrange(2)
    s[0x250:0x260] = fl(rng.uniform(0, 2), rng.uniform(0, 2), rng.choice([0.0, rng.uniform(0, 0.3), rng.uniform(0, 1), 5.0]),
                        rng.choice([1.0, 1.0, rng.uniform(0, 1), 0.99, 0.2]))
    s[0x260:0x270] = fl(*[rng.uniform(-1, 1) for _ in range(4)])
    s[0x270:0x274] = u(rng.choice([0, 3, 6, 6]))
    s[0x274:0x28C] = fl(*[rng.uniform(-1, 1) for _ in range(6)])
    s[0x290:0x2A0] = q(at + rng.choice([0x274, 0x274, 0x278, 0x284, 0x28C]), at + 0x278)
    s[0x2A0:0x2B0] = fl(*[rng.uniform(-1, 1) for _ in range(4)])
    chunks.append((at, s))
    scene = obj(0x198, rng.randbytes(0x134) + bytes([chance(0.15)]) + rng.randbytes(0x5B) + q(rng.choice([0, 0, 0, 0, 7])))
    chunks.append((world + 0x6F0298, q(obj(0x10, q(0, scene)))))
    chunks.append((world + 0x6F0310, rng.randbytes(0x200)))

    press = rng.choice([0.1, 0.5, 0.5])
    ret.append((HELD, 0, 0, now | rng.choice([0, 0, 0x100])))
    ret += [(PRESSED, k, 0, chance(press) | rng.choice([0, 0x100])) for k in range(14)]
    ret += [(ASK, k, 0, rng.randrange(1 << 32)) for k in range(14)]
    ret += [(READY, 0, 0, rng.randrange(2)), (MODE, 0, 0, rng.randrange(1 << 8)), (MODE2, 0, 0, rng.randrange(1 << 8)),
            (FREE, 0, 0, chance(0.45)), (CAST, 0, 0, rng.randrange(2)),
            (NEAR, 0, 0, rng.choice([0, where[OTHER], where[OTHER], where[BODY]])), ('__cxa_guard_acquire', 0, 0, rng.randrange(2))]
    ret += [(LOCK, k, 0, chance(0.6)) for k in range(3)]
    ret += [(AXIS, k, 32, bits(rng.choice([0.0, rng.uniform(-2, 2), 1.5]))) for k in range(5)]
    ret += [(TURN, 0, 32, bits(angle())), (EVAL, 0, 32, bits(rng.choice([0.0, rng.uniform(-3, 3), rng.uniform(-3, 3), 9.0, -9.0])))]
    ret += [(DIR, 0, 32 + i, bits(rng.uniform(-1, 1))) for i in range(3)]
    low = rng.uniform(-2, 1)
    curve = obj(0x30, rng.randbytes(0x20) + fl(low, rng.choice([low, low + 1, low + 2.5, low - 1])) + bytes([0, 0, rng.choice([0, 1, 2, 2, 0xFF])]))
    ret.append((CURVE, 0, 0, curve))
    chunks += [(0x710190F7C8, bytes([chance(0.8)])), (0x710190F798, fl(*[rng.uniform(-3, 3) for _ in range(12)]))]
    stack += [(fn, i, r, 0, 0, 0) for fn in [HELD, PRESSED, READY, AXIS, NEAR, CURVE, EVAL, TURN, MODE, MODE2, LOCK, FREE, DIR,
              CAST, ASK] + OTHERS for i in range(14) for r in range(9)]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(14) for r in range(2)]
    step = rng.choice([0.016, 0.033, 0.1, 0.5, 0.0])
    if chance(0.05):
        step, s[0x258:0x25C] = 0.0, fl(0.0)
    STATES.append(({0: at, 1: world}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack}, {0: bits(step)}))
