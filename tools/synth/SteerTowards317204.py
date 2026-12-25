# Entry states for fn_7100317204 (SteerTowards317204): a follower whose component lists the owner (param
# 0xB9CAA8E0), the owner with a mode entity (0x91E6BDC4, +0x88 mode object of type 0xA6491363 or another
# type, mode at +0x18) and a list of targets, a leader reached through +0x40 -> +0x120 whose component kind
# is 0xD8, a mover (0x02C9D30B, locked or not) and the rotation source. The type functions run as original
# code (--native).
#   tools/synthsnap.py 0x7100317204 tools/synth/SteerTowards317204.py
#   tools/equiv.py fn_7100317204 --real --max-insns 80000 --native <NATIVE>
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import TYPE_FNS, Builder  # noqa: E402

T_OWNER, T_MODEENT, T_MODEOBJ, T_MOVER = 0xB9CAA8E0, 0x91E6BDC4, 0xA6491363, 0x02C9D30B
RET = 0xDEAD0001  # a vtable slot that is a bare `ret` (0x710006D674)
TYPE_FNS.update({RET: 0x710006D674, T_OWNER: 0x71013425DC, T_MODEENT: 0x7100F3BC24, T_MODEOBJ: 0x7101124730, T_MOVER: 0x7100F4E9B4})
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (RET, T_OWNER, T_MODEENT, T_MODEOBJ, T_MOVER))
BASE = 0x7700000000
STATES = []
rnd = random.Random(31)


def xf(b):
    x = b.alloc()
    a = rnd.uniform(0, 6.283)
    import math
    c, s = math.cos(a), math.sin(a)
    m = [c, 0.0, s, rnd.uniform(-10, 10), 0.0, 1.0, 0.0, 0.0, -s, 0.0, c, rnd.uniform(-10, 10)]
    b.put(x, struct.pack('<12f', *m) + b'\0' * 0xC + struct.pack('<3f', m[3], 0.0, m[11]))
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


for case in range(48):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)
    h = lambda k: 0x10100 + 0x40 * k + case  # noqa: E731
    owner_h, mode_h, leader_h, lref_h, mover_h, rot_h, fol_h = (h(k) for k in range(7))
    b.entity(fol_h, {}, params=comp(b, params=[(0x12345678, 5), (T_OWNER, owner_h if case % 12 else 0xFFFFFFFF)]))
    owner = b.entity(owner_h, {0x10: T_OWNER}, params=comp(b))
    b.put(owner + 0x8C, struct.pack('<I', mode_h))
    targets = []
    for k in range(rnd.randrange(4)):
        th = h(10 + k)
        b.entity(th, {}, params=comp(b, th, kind=0xD8 if rnd.random() < 0.8 else 0x10))
        targets.append(th)
    tl = b.alloc()
    b.put(tl, b''.join(struct.pack('<I', t) for t in targets) or b'\0' * 4)
    b.put(owner + 0xB0, struct.pack('<i', len(targets)))
    b.put(owner + 0xB8, struct.pack('<Q', tl))
    me = b.entity(mode_h, {0x10: T_MODEENT})
    mo = b.alloc()
    mvt = b.alloc()
    b.put(mo, struct.pack('<Q', mvt))
    b.put(mvt + 0x10, struct.pack('<Q', TYPE_FNS[T_MODEOBJ] if rnd.random() < 0.8 else TYPE_FNS[T_MOVER]))
    b.put(mo + 0x18, struct.pack('<i', rnd.randrange(5)))
    b.put(me + 0x88, struct.pack('<Q', mo))
    b.entity(leader_h, {}, params=comp(b, kind=0xD8 if case % 8 else 0x20))
    lref = b.entity(lref_h, {0x10: RET})
    b.put(lref + 0x120, struct.pack('<I', leader_h))
    mv = b.entity(mover_h, {0x10: T_MOVER})
    b.put(mv + 0xB0, struct.pack('<3f', 0, 0, 0) + b'\0' * 0xC + struct.pack('<3f', 1, 2, 3))
    b.put(mv + 0x10C, struct.pack('<fiB', 1.0, 1 if rnd.random() < 0.2 else 0, 0))
    rot = b.entity(rot_h, {0x10: RET})
    src = b.alloc()
    b.put(src + 0xF8, struct.pack('<f', rnd.uniform(-90, 90)))
    nodep, node = b.alloc(), b.alloc()
    b.put(nodep, struct.pack('<Q', node))
    b.put(rot + 0x30, struct.pack('<Q', src))
    b.put(rot + 0x2E8, struct.pack('<Q', nodep))
    sc = comp(b, h(20))
    b.put(self_ + 0x20, struct.pack('<Q', sc))
    b.put(self_ + 0x38, struct.pack('<IIIII', rot_h, 0, lref_h, mover_h, fol_h))
    b.put(self_ + 0x4C, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]) +
          struct.pack('<f', rnd.uniform(-1, 1)))
    STATES.append(({0: self_, 1: world}, b.chunks))
