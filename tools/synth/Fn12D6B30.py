# Entry states for Update12D6B30 (0x71012D6B30), hand-made: x0 self (params +0x08 with the curve at +0x100,
# clamp / wrap / none, and the no-pull flag +0x1B4; owner handle +0x24; mode owner +0x30; goal +0x40; time /
# duration +0x70 / +0x74), x1 the world (entity table, record table +0x6F02B8 or none, paused +0x6F0924), s0 dt.
# The owner links (+0xC8) to an entity whose mover (+0x2E8) is passed on; the 0x21C57D2B target and the
# 0x02C9D30B anchor are always alive (the original reads them unchecked); the target's record is found or not,
# the mode is 2, 3 or other. EvaluateCurveRaw, SetSlot4D15E0, Fn_710017316C (sets the record table) and
# Fn_71001ED608 are stubs; the type ids run natively.
#   tools/synthsnap.py 0x71012D6B30 tools/synth/Fn12D6B30.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x71012D6B30 --real --no-step-in --no-build \
#       --native 0x7100FCFE10,0x7100F4E9B4,0x7100F52440
import random
import struct

T_TGT, T_ANC, T_OTHER = 0x7100FCFE10, 0x7100F4E9B4, 0x7100F52440
CURVE, SETSLOT, ENSURE, STEP = 0x7100018C20, 0x71004D15E0, 0x710017316C, 0x71001ED608
EPS = 0x71013BEE0C


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x12D6B30)
for k in range(400):
    base = 0x7700000000 + k * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks, rets, mems = [], [], []
    vts = {}

    def vt(t):
        if t not in vts:
            a = alloc(0x40)
            chunks.append((a, struct.pack('<8Q', *([t] * 8))))
            vts[t] = a
        return vts[t]

    def entity(h, t, size, fields):
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt(t))
        struct.pack_into('<IB', b, 0x18, h, 2)
        for off, fmt, v in fields:
            struct.pack_into(fmt, b, off, *v) if isinstance(v, tuple) else struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    ho, hl, ht, ha, hm = 0x100 + k, 0x300 + k, 0x500 + k, 0x700 + k, 0x900 + k
    link = 0x20000 + 0x40 + (k & 0x3FF)
    mover = alloc(0x10)
    chunks.append((mover, struct.pack('<Q', 0x7712340000 + k)))
    entity(ho, T_OTHER, 0x2F0, [(0xC8, '<I', hl), (0xD8, '<I', ha), (0xE0, '<I', ht)])
    entity(hl, T_OTHER, 0x2F0, [(0x2E8, '<Q', mover)])
    entity(ht, T_TGT, 0x1D0, [(0x140, '<I', link if rnd.random() < 0.9 else 0xFFFFFFFF),
                              (0x1C0, '<i', rnd.choice([0, 1, 1])), (0x1C8, '<f', rnd.uniform(0.5, 3))])
    entity(ha, T_ANC, 0x100, [(0xEC, '<3f', tuple(rnd.uniform(-9, 9) for _ in range(3)))])
    mode = rnd.choice([2, 2, 2, 3, 0, 1])
    entity(hm, T_OTHER, 0xA0, [(0x98, '<i', mode)])

    rt = alloc(0x10 + 0x800 * 8)
    has_rt = rnd.random() < 0.9
    chunks.append((world + 0x6F02B8, struct.pack('<Q', rt if has_rt else 0)))
    chunks.append((world + 0x6F0924, struct.pack('<i', rnd.choice([0, 0, 1]))))
    rec = alloc(0x150)
    r = bytearray(0x150)
    struct.pack_into('<I', r, 0, link if rnd.random() < 0.9 else link + 1)
    struct.pack_into('<Q', r, 0x18, rnd.choice([0, 0x4000, 0x100, 0x1234]))
    struct.pack_into('<f', r, 0x24, rnd.choice([1.0, 0.5, 2.0, 0.0]))
    struct.pack_into('<3f', r, 0x84, *[rnd.uniform(-5, 5) for _ in range(3)])
    struct.pack_into('<3f', r, 0x9C, *[rnd.uniform(-5, 5) for _ in range(3)])
    vel = rnd.choice(['zero', 'rand', 'tiny', 'mixed', 'mixed'])
    vv = [0.0] * 3 if vel == 'zero' else ([1e-7] * 3 if vel == 'tiny' else [rnd.uniform(-3, 3) for _ in range(3)])
    if vel == 'mixed':
        vv = [0.0, 0.0, 0.0]
        vv[rnd.randrange(3)] = rnd.choice([1.0, -0.25])
    struct.pack_into('<3f', r, 0xE4, *vv)
    struct.pack_into('<i', r, 0x14C, rnd.choice([0, 1, 1, 2]))
    chunks.append((rec, bytes(r)))
    if rnd.random() < 0.9:
        chunks.append((rt + 0x10 + (link & 0x7FF) * 8, struct.pack('<Q', rec)))
    if not has_rt:
        mems.append((ENSURE, 0, None, world + 0x6F02B8, 8, rt))
    chunks.append((EPS, struct.pack('<f', 1e-5)))

    prm = alloc(0x1C0)
    p = bytearray(0x1C0)
    struct.pack_into('<ff', p, 0x120, *rnd.choice([(-0.5, 1.5), (-0.5, 1.5), (1.0, 1.0)]))
    p[0x12A] = rnd.choice([0, 1, 2]) & 0xFF
    p[0x1B4] = 1 if rnd.random() < 0.3 else 0
    chunks.append((prm, bytes(p)))
    rets.append((CURVE, 0, 32, fb(rnd.choice([0.25, 1.0, -2.0, 1.8, 5.0, -0.5, -0.7, -3.3]))))

    s = bytearray(0x80)
    struct.pack_into('<Q', s, 8, prm)
    struct.pack_into('<I', s, 0x24, ho)
    struct.pack_into('<I', s, 0x30, hm)
    struct.pack_into('<3f', s, 0x40, *[rnd.uniform(-5, 5) for _ in range(3)])
    goal_same = rnd.random() < 0.15
    if goal_same:
        struct.pack_into('<3f', s, 0x40, *struct.unpack_from('<3f', r, 0x84))
    struct.pack_into('<ff', s, 0x70, rnd.uniform(0, 2), rnd.choice([0.0, 1.0, 2.0, 4.0]))
    self = alloc(0x80)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems},
                   {0: fb(rnd.choice([0.016, 0.033, 0.0]))}))
