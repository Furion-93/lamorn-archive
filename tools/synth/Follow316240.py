# Entry states for fn_7100316240 (Follow316240): the timer running or out (the leader's buffer handle the same,
# new, gone; refresh on or off), the SteerTowards317204 mode, then the follower / owner (param 0xB9CAA8E0) /
# leader (+0x40 -> +0x120, kind 0xD8) / mover (0x02C9D30B) chain as in SteerTowards317204.py, the owner's mode
# object (0xA6491363 or another type, count +0x18) and the modes: step (+0x125: one, two or more; the
# remembered direction set or not, AngleBetween2D and FindParamEntity7469D0 stubs), push (+0x126) with or
# without the smoothed point (+0x127: ring of positions with 0..30 entries, its distance a stub, the smoothing
# on or off) and the turn limit from four on. Type functions and the O callees run as code.
#   tools/synthsnap.py 0x7100316240 tools/synth/Follow316240.py
#   MP4_EQUIV_POINTEE_AT=0x710031711C=8,0x7100316CC0=4,0x7100316D0C=16,0x7100317098=12,0x71002A11D0=16 \
#     tools/equiv.py fn_7100316240 --real --no-step-in --native <NATIVE>
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

T_OWNER, T_MODEENT, T_MODEOBJ, T_MOVER = 0xB9CAA8E0, 0x91E6BDC4, 0xA6491363, 0x02C9D30B
RET = 0xDEAD0001  # a vtable slot that is a bare `ret` (0x710006D674)
TYPE_FNS.update({RET: 0x710006D674, T_OWNER: 0x71013425DC, T_MODEENT: 0x7100F3BC24, T_MODEOBJ: 0x7101124730,
                 T_MOVER: 0x7100F4E9B4})
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (RET, T_OWNER, T_MODEENT, T_MODEOBJ, T_MOVER))
REFRESH, STEER, DIST, ANGLE2D, FINDP, TURN2 = 0x710029D588, 0x7100317204, 0x71002A11D0, 0x710031711C, 0x71007469D0, 0x7100316D68
STUBS = (REFRESH, STEER, DIST, ANGLE2D, FINDP, TURN2)
BASE = 0x7700000000
STATES = []
rnd = random.Random(0x316240)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def xf(b):
    x = b.alloc()
    a = rnd.uniform(0, 6.283)
    c, s = math.cos(a), math.sin(a)
    m = [c, 0.0, s, rnd.uniform(-10, 10), 0.0, 1.0, 0.0, 0.0, -s, 0.0, c, rnd.uniform(-10, 10)]
    b.put(x, struct.pack('<12f', *m) + b'\0' * 0xC + struct.pack('<3f', m[3], rnd.uniform(-1, 1), m[11]))
    return x


def comp(b, handle=0, kind=0xD8, params=None):
    c = b.alloc()
    b.put(c + 0x18, struct.pack('<IB', handle, kind))
    b.put(c + 0x38, struct.pack('<Q', xf(b)))
    if params is not None:
        keys, vals = b.alloc(), b.alloc()
        b.put(keys, b''.join(struct.pack('<I', k) for k, _ in params))
        b.put(vals, b''.join(struct.pack('<I', v) for _, v in params))
        b.put(c + 0xB0, struct.pack('<Q', vals))
        b.put(c + 0xE8, struct.pack('<iIQ', len(params), 0, keys))
    return c


for case in range(96):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)
    ret, stack = [], []
    h = lambda k: 0x10100 + 0x40 * k + case  # noqa: E731
    owner_h, mode_h, leader_h, lref_h, mover_h, rot_h, fol_h, buf_h = (h(k) for k in range(8))
    b.entity(fol_h, {}, params=comp(b, params=[(0x12345678, 5), (T_OWNER, owner_h if case % 12 else 0xFFFFFFFF)]))
    owner = b.entity(owner_h, {0x10: T_OWNER}, params=comp(b))
    b.put(owner + 0x8C, struct.pack('<I', mode_h))
    me = b.entity(mode_h, {0x10: T_MODEENT})
    mo, mvt = b.alloc(), b.alloc()
    b.put(mo, struct.pack('<Q', mvt))
    b.put(mvt + 0x10, struct.pack('<Q', TYPE_FNS[T_MODEOBJ] if rnd.random() < 0.85 else TYPE_FNS[T_MOVER]))
    b.put(mo + 0x18, struct.pack('<i', rnd.choice([0, 1, 2, 3, 4, 5])))
    b.put(me + 0x88, struct.pack('<Q', mo))
    b.entity(leader_h, {}, params=comp(b, kind=0xD8 if case % 8 else 0x20))
    lref = b.entity(lref_h, {0x10: RET})
    lh = leader_h if rnd.random() < 0.9 else 0xFFFFFFFF  # also the buffer handle taken over
    b.put(lref + 0x120, struct.pack('<I', lh))
    mv = b.entity(mover_h, {0x10: T_MOVER})
    b.put(mv + 0xB0, struct.pack('<6f', *[rnd.uniform(-5, 5) for _ in range(6)]) +
          struct.pack('<3f', *[rnd.uniform(-5, 5) for _ in range(3)]))
    b.put(mv + 0x10C, struct.pack('<fiB', rnd.uniform(0, 4), 0, 0))
    rot = b.entity(rot_h, {0x10: RET})
    nodep, node = b.alloc(), b.alloc()
    b.put(nodep, struct.pack('<Q', node))
    b.put(rot + 0x2E8, struct.pack('<Q', nodep))
    cfg = b.alloc()
    b.put(cfg, struct.pack('<2I3f', 0, 0, rnd.choice([10.0, 30.0, 90.0]), rnd.choice([0.0, 0.5, 2.0, 2.0]),
                           rnd.uniform(-90, 90)))
    sc = comp(b, h(20))
    s = bytearray(0x130)
    struct.pack_into('<Q', s, 0x20, sc)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<IIIII', s, 0x38, rot_h, 0, lref_h, mover_h, fol_h)
    struct.pack_into('<12f', s, 0x4C, *[rnd.uniform(-1, 1) for _ in range(12)])
    struct.pack_into('<f', s, 0x7C, rnd.uniform(-1, 1))
    struct.pack_into('<3f', s, 0x80, *[rnd.uniform(-1, 1) for _ in range(3)])
    s[0x8C] = int(rnd.random() < 0.6)
    struct.pack_into('<3f', s, 0x90, *[rnd.uniform(-10, 10) for _ in range(3)])
    s[0x9C] = int(rnd.random() < 0.6)
    struct.pack_into('<I', s, 0xA0, rnd.choice([lh, lh, 0xFFFFFFFF, buf_h]))
    s[0x118] = int(rnd.random() < 0.6)
    struct.pack_into('<f', s, 0x120, rnd.choice([0.01, 0.5, 0.0]))
    mode = rnd.choice(['step', 'step', 'push', 'push', 'push', 'none'])
    s[0x125] = int(mode == 'step')
    s[0x126] = int(mode == 'push')
    s[0x127] = int(rnd.random() < 0.6)
    s[0x128] = int(rnd.random() < 0.08)
    # the position ring
    ring = b.alloc()
    rb = bytearray(0x180)
    n = rnd.choice([0, 1, 5, 30])
    struct.pack_into('<i', rb, 0, n)
    for k in range(30):
        struct.pack_into('<3f', rb, 4 + 12 * k, *[rnd.uniform(-1, 1) for _ in range(3)])
    cur = rnd.randrange(30)
    end = (cur + max(n, 1)) % 30
    struct.pack_into('<QQ', rb, 0x170, ring + 4 + 12 * cur, ring + 4 + 12 * end)
    b.put(ring, rb)
    struct.pack_into('<Q', s, 0x100, ring)
    b.put(self_, s)
    b.put(0x7101826D70, struct.pack('<i', rnd.choice([0, 1])))
    ret.append((DIST, 0, 0, max(n, 1)))
    ret.append((ANGLE2D, 0, 32, fb(rnd.choice([0.0, 0.3, 1.2]))))
    # the param entity and its turn target
    if rnd.random() < 0.7:
        p = b.alloc()
        th = h(30)
        b.entity(th, {0x10: RET})
        b.put(p + 0xC8, struct.pack('<I', th))
        ret.append((FINDP, 0, 0, p))
    else:
        ret.append((FINDP, 0, 0, 0))
    for k, x in enumerate([rnd.uniform(-1, 1) for _ in range(2)]):
        ret += [('sinf', k, 32, fb(math.sin(x))), ('cosf', k, 32, fb(math.cos(x)))]
    ret += [('acosf', k, 32, fb(rnd.uniform(0, 3))) for k in range(2)]
    ret += [('powf', k, 32, fb(rnd.uniform(0.2, 0.9))) for k in range(2)]
    stack += no_frame_writes(STUBS)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack},
                   {0: fb(rnd.choice([0.016, 0.033, 0.6]))}))
