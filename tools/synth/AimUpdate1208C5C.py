# Entry states for StepAim1208C5C (0x7101208C5C, src/world/AimUpdate1208C5C.cpp), hand-made: active or not (the
# early view check set or not), the pad (hold / reset flags by sorted key or missing), the held lock (alive with a
# target or not, same or new target), the bound override (empty, plain or adjusted member pointer, giving a point
# or not), the held branch (lock entity with a target handle or none, engaged, hysteresis state) and the lock-on
# search over 0..4 linked candidates (type, cone, size, depth and part lookups), the free aim branch (motion and
# drift rings, push, grip / grab / restart / mode results, damping, camera limits) and the fresh-lock pull.
#   tools/synthsnap.py 0x7101208C5C tools/synth/AimUpdate1208C5C.py
#   MP4_EQUIV_ARITY=0x71003B4C94=4:0,0x7100193D20=1:0,0x7100193EB0=2:0 MP4_EQUIV_POINTEE_AT=0x7100193EB0=12,0x71001B2110=12 \
#   tools/equiv.py 0x7101208C5C --real --no-step-in --native <NATIVE, printed by this spec> --max-insns 400000 --max-calls 3000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
PAD, LOCK, INAIM, ENGAGE, BLOCK, INPUT = 0xCDF88CA0, 0xF29B7124, 0x4B348F82, 0x97E16E10, 0x48DC4314, 0x5148C30E
CAND, LIST, NOTE, OTHER = 0x3254E042, 0xCEAFD99C, 0x0FBBDACD, 0x21C57D2B
TYPES = (PAD, LOCK, INAIM, ENGAGE, BLOCK, INPUT, CAND, LIST, NOTE, OTHER)
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in TYPES) + ',0x7100088B58'
(ISACT, STICK, CURVE, MOTION, PREP, AIMOF, PICKS, LINKPT, PICK, LOCKT, TPOS, MODE, HELD, GRAB, ENG, RESTART, RESETL,
 AIMPT, CAM, PROJ, LOOK, PUSH, DRIFT, PPT, ADV, GACQ, GREL, ATEXIT) = (
    0x71000591E0, 0x7100252810, 0x7100018C20, 0x71001870B0, 0x71001B5724, 0x7100059F88, 0x710120DF90, 0x7100058FC0,
    0x7100192E50, 0x7100CAEC30, 0x7100194108, 0x7100CAEFA0, 0x7100186BC4, 0x71002A65D0, 0x71001872E0, 0x710120D93C,
    0x7100CAE9EC, 0x71001D26DC, 0x7100193D20, 0x7100193EB0, 0x710020E140, 0x710120DC0C, 0x7100186F30, 0x71001B2110,
    0x7100085A70, 0x710138D9D0, 0x710138D9E0, 0x7100015B50)
DELEG, PARTFN, O9FN = 0x71003B4C94, 0x7100C00C34, 0x7100C00DB8  # stubbed member / virtual functions
GUARD = 0x71019E7C78
N = 48  # stub results per callee


def f(v):
    return struct.pack('<f', v)


def Q(v):
    return struct.pack('<Q', v)


def I(v):
    return struct.pack('<I', v & 0xFFFFFFFF)


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def u(a, c):
        return rnd.uniform(a, c)

    b.put(GUARD, bytes([1 if maybe(0.9) else 0]) + bytes(7))
    # world: the view checked first, the camera manager
    g10, g8, vw = b.alloc(), b.alloc(), b.alloc()
    b.put(world + 0x10, Q(g10))
    b.put(g10 + 8, Q(g8))
    b.put(g8 + 0x7F5D0, Q(vw if case % 7 else 0))
    b.put(vw + 0x98, bytes([0x10 if case % 29 == 3 else rnd.choice([0, 0x81])]))
    cm, cm10 = b.alloc(), b.alloc()
    b.put(world + 0x6F0298, Q(cm))
    b.put(cm + 0x10, Q(cm10))
    b.put(cm10 + 0x98, f(rnd.choice([1.0, 1.7777778, 0.5])))

    keyh, keyp = 0x300 + case % 5, 0x400 + case % 3
    params = []

    def ent(t, h, present=0.85):
        """an entity of type t (or another type) under h, listed in the picker's parameters (or not)"""
        e = b.entity(h, {0x10: t if maybe(0.93) else OTHER})
        r = rnd.random()
        if r < present:
            params.append((t, h))
        elif r < present + 0.05:
            params.append((t, 0xFFFFFFFF))
        return e

    # the pad
    pad = ent(PAD, 0x20100 + case)
    ids = sorted(set(rnd.sample([keyh, keyp, 0x100, 0x350, 0x420, 0x500], rnd.randrange(1, 6))))
    pids, pflags = b.alloc(), b.alloc()
    b.put(pids, b''.join(I(k) for k in ids))
    b.put(pflags, b''.join(bytes(4) + bytes([rnd.choice([0, 1]), rnd.choice([0, 1])]) + bytes(2) for _ in ids))
    b.put(pad + 0xA8, struct.pack('<iIQQQ', len(ids), 0, pids, 0, pflags if maybe(0.9) else 0))
    b.put(pad + 0x387, bytes([rnd.choice([0, 0, 1])]))

    # candidates (type CAND) with their sizes and part lookups
    cands = []
    for k in range(rnd.choice([0, 1, 2, 3, 4, 4])):
        h = 0x20400 + 0x40 * k + case
        e = b.entity(h, {0x10: CAND if maybe(0.9) else OTHER})
        sz = b.alloc()
        b.put(sz + 0x4C, f(rnd.choice([0.1, 0.5, 2.0])))
        b.put(e + 0x30, Q(sz))
        comp = b.alloc()
        b.put(e + 0x20, Q(comp if maybe(0.9) else 0))
        b.put(comp + 0x1C, bytes([rnd.choice([0xD8, 0xDA, 0x10])]))
        ph = 0x20600 + 0x40 * k + case
        pe = b.entity(ph, {0x18: NOTE if maybe(0.85) else OTHER})
        vt = struct.unpack('<Q', b.chunks[[a for a, _ in b.chunks].index(pe)][1][:8])[0]
        b.put(vt + 0x80, Q(PARTFN))
        r = rnd.random()
        pairs = [(0x99, 1)]
        if r < 0.4:
            pairs.append((OTHER, ph))
        elif r < 0.55:
            pairs.append((OTHER, 0xFFFFFFFF))
        b.params(pairs, comp)
        k2 = b.alloc()
        keys2 = [0x98] + ([NOTE] if maybe(0.6) else [])
        b.put(k2, b''.join(I(x) for x in keys2))
        b.put(comp + 0xC8, struct.pack('<iIQ', len(keys2), 0, k2))
        lp = b.alloc()
        b.put(lp + 0x98, Q(0))
        cands.append(h if maybe(0.95) else h + 1)

    # the lock entity: its target, lock handle, candidate list and part
    tgt_h = 0x20200 + case
    tgt = b.entity(tgt_h, {0x10: CAND if maybe(0.9) else OTHER})
    lh_h = 0x20240 + case
    lh = b.entity(lh_h, {0x10: CAND})
    lhc = b.alloc()
    b.put(lh + 0x20, Q(lhc if maybe(0.85) else 0))
    b.params([(CAND, tgt_h if maybe(0.8) else 0xFFFFFFFF)], lhc)
    ls_h = 0x20280 + case
    ls = b.entity(ls_h, {0x10: LIST if maybe(0.9) else OTHER})
    owner, links = b.alloc(), b.alloc()
    b.put(ls + 0x10, Q(owner))
    b.put(owner + 0x40, bytes(0x10) + struct.pack('<i4xQ', len(cands) + 1, links))
    lock = ent(LOCK, 0x20140 + case)
    lockh = rnd.choice([lh_h, lh_h, 0xFFFFFFFF, tgt_h])
    b.put(lock + 0x160, I(tgt_h if maybe(0.8) else 0xFFFFFFFF) + I(lockh))
    b.put(lock + 0x178, I(ls_h if maybe(0.85) else 0xFFFFFFFF) + bytes(4) + I(rnd.choice([0xFFFFFFFF, 2])) +
          f(rnd.choice([0.1, 0.5])) + f(rnd.choice([-1.0, 0.1, 0.25, 0.5])))
    ent(INAIM, 0x20180 + case)
    ent(ENGAGE, 0x201C0 + case)
    blk = ent(BLOCK, 0x202C0 + case)
    b.put(blk + 0x3D6, bytes([rnd.choice([0, 1]), rnd.choice([0, 0, 1])]))
    inp = ent(INPUT, 0x20300 + case)
    b.put(inp + 0x318, f(rnd.choice([0.0, 0.2, 0.8])) + f(rnd.choice([0.0, -0.3, 0.9])))
    rnd.shuffle(params)
    pp = b.params(params + [(0x77, 5)])

    # the held lock (+0x3E8): a candidate, the lock handle or none; its component's +0x1C and part object
    cur = rnd.choice(cands + [lh_h, 0xFFFFFFFF, 0xFFFFFFFF]) if cands else rnd.choice([lh_h, 0xFFFFFFFF])
    if cur == lh_h:
        b.put(lhc + 0x1C, bytes([rnd.choice([0xD8, 0xDB, 0x00])]))
        e9 = b.entity(0x20340 + case, {0x10: LIST})
        o9, vt9 = b.alloc(), b.alloc()
        b.put(o9, Q(vt9))
        b.put(vt9 + 0x20, Q(O9FN))
        b.put(e9 + 0x98, Q(o9 if maybe(0.7) else 0))
        b.params([(CAND, tgt_h), (LIST, 0x20340 + case)], lhc)

    # settings
    st = b.alloc()
    sb = bytearray(0x1C0)
    for c, o in ((0xC8, 0xE8), (0xF8, 0x118)):
        struct.pack_into('<ff', sb, o, 0.0, rnd.choice([1.0, 2.0, 0.0]))
        sb[c + 0x2A] = rnd.choice([0, 1, 2])
    struct.pack_into('<I', sb, 0x164, keyh)
    struct.pack_into('<I', sb, 0x6C, keyp)
    struct.pack_into('<ff', sb, 0x1B4, rnd.choice([0.5, 1.0]), rnd.choice([0.4, 0.8]))
    b.put(st, bytes(sb))

    # the picker
    s = bytearray(0xC70)
    struct.pack_into('<QQQ', s, 0x20, pp, 0, st)
    dkind = rnd.choice(['none', 'none', 'none', 'plain', 'adj'])
    if dkind != 'none':
        o = b.alloc()
        struct.pack_into('<QQQQ', s, 0x98, o - (0x10 if dkind == 'adj' else 0), DELEG, 0x20 if dkind == 'adj' else 0, 0)
    for o in (0x118, 0x12C, 0x13C, 0x14C, 0x15C, 0x17C, 0x18C):
        struct.pack_into('<3f', s, o, u(-3, 3), u(-3, 3), u(-3, 3))
    for o in (0x138, 0x148, 0x158, 0x168, 0x188, 0x198):
        s[o] = rnd.choice([0, 1])
    if case % 4 == 1:
        s[0x198] = 0
    struct.pack_into('<i', s, 0x19C, rnd.choice([0, 3, 12]))
    struct.pack_into('<I', s, 0x230, rnd.randrange(12))
    struct.pack_into('<i', s, 0x234, rnd.choice([0, 1]))
    struct.pack_into('<I', s, 0x2A8, rnd.randrange(12))
    for k in range(12):
        struct.pack_into('<2f', s, 0x2B4 + 8 * k, u(-0.05, 0.05), u(-0.05, 0.05))
    n = rnd.choice([0, 1, 5, 12])
    struct.pack_into('<i', s, 0x2B0, n)
    rd = rnd.randrange(12)
    wr = (rd + n) % 12
    struct.pack_into('<QQ', s, 0x318, self_ + 0x2B4 + 8 * rd, self_ + 0x2B4 + 8 * wr)
    struct.pack_into('<3f', s, 0x328, u(-0.02, 0.02), u(-0.02, 0.02), rnd.choice([0.0, 0.01, 0.0166, 0.02]))
    struct.pack_into('<I', s, 0x340, rnd.choice([0xFFFFFFFF, 0x20000]))
    for o in range(0x35C, 0x378, 4):
        struct.pack_into('<f', s, o, rnd.choice([0.0, u(-0.5, 0.5), u(-0.5, 0.5)]))
    struct.pack_into('<4f', s, 0x380, u(-0.5, 0.5), u(-0.5, 0.5), rnd.choice([0.0, 0.005, u(-1, 1), u(-1, 1)]),
                     rnd.choice([0.0, 0.005, u(-1, 1), u(-1, 1)]))
    struct.pack_into('<f', s, 0x398, rnd.choice([0.0, 0.01, 0.1]))
    struct.pack_into('<i', s, 0x3A4, rnd.choice([0, 1, 2]))
    for o in (0x3AC, 0x3B4, 0x3B8, 0x3BC, 0x3C0, 0x3C4, 0x3C8, 0x3D0, 0x3D4):
        struct.pack_into('<f', s, o, rnd.choice([0.0, 0.0, 0.1, -0.1, 0.6]))
    s[0x3DC:0x3DF] = bytes(rnd.choice([0, 1]) for _ in range(3))
    struct.pack_into('<III', s, 0x3E4, rnd.choice([cur, 0x20999]), cur, rnd.choice([0xFFFFFFFF, 1]))
    struct.pack_into('<f', s, 0xC60, rnd.choice([0.0, 0.2]))
    s[0xC64] = rnd.choice([0, 0, 1])
    b.put(self_, bytes(s))

    # stub results
    first = 0 if case % 9 == 4 else rnd.choice([1, 2])
    ret.append((ISACT, 0, 0, first))
    for k in range(1, N):
        ret.append((ISACT, k, 0, rnd.choice([0, 1, 2])))
    for k in range(N):
        tiny = maybe(0.3)
        ret += [(STICK, k, 32, fbits(rnd.choice([0.0, u(-1, 1)]))), (CURVE, k, 32, fbits(rnd.choice([0.5, 2.5, -0.4, 1.0])))]
        ret += [(MOTION, k, 32, fbits(0.0 if tiny else u(-0.3, 0.3))), (MOTION, k, 33, fbits(0.0 if tiny else u(-0.3, 0.3)))]
        ret += [(AIMOF, k, 32, fbits(u(-1, 1))), (AIMOF, k, 33, fbits(u(-1, 1)))]
        tiny = maybe(0.3)
        ret += [(HELD, k, 32, fbits(0.0 if tiny else u(-1, 1))), (HELD, k, 33, fbits(0.0 if tiny else u(-1, 1)))]
        ret += [(PUSH, k, 32, fbits(rnd.choice([0.0, u(-0.1, 0.1)]))), (PUSH, k, 33, fbits(rnd.choice([0.0, u(-0.1, 0.1)])))]
        for i in range(3):
            ret += [(TPOS, k, 32 + i, fbits(u(-5, 5))), (AIMPT, k, 32 + i, fbits(u(-5, 5))),
                    (PROJ, k, 32 + i, fbits(u(-0.6, 0.6) if i < 2 else u(-1, 1.5)))]
        ret += [(DRIFT, k, 32, fbits(u(-0.01, 0.01))), (DRIFT, k, 33, fbits(u(-0.01, 0.01))),
                (DRIFT, k, 34, fbits(rnd.choice([0.0, 0.005, 0.02])))]
        ret += [(PPT, k, 32, fbits(u(-1, 1))), (PPT, k, 33, fbits(u(-1, 1))),
                (PPT, k, 34, fbits(rnd.choice([-0.2, 0.3, 0.9, 1.2])))]
        ret += [(MODE, k, 0, rnd.choice([0, 0, 1])), (GRAB, k, 0, rnd.choice([0, 0, 1])), (ENG, k, 0, rnd.choice([0, 1])),
                (RESTART, k, 0, rnd.choice([0, 0, 1])), (O9FN, k, 0, rnd.choice([3, 0xFFFFFFFF])), (GACQ, k, 0, 0)]
        ret.append((LOCKT, k, 0, b.alloc() if maybe(0.7) else 0))
        pv = misc + 0x100 + 8 * k
        b.put(pv, I(rnd.choice([0xFFFFFFFF, 1, 2])))
        ret.append((PARTFN, k, 0, pv if maybe(0.8) else 0))
        # sret results: the linked point, the camera, the lookup
        stack += [(LINKPT, k, 8, 0, 4, fbits(u(-3, 3))), (LINKPT, k, 8, 4, 4, fbits(u(-3, 3))),
                  (LINKPT, k, 8, 8, 4, fbits(u(-3, 3))), (LINKPT, k, 8, 0xC, 1, rnd.choice([0, 1]))]
        yaw = u(-3.1, 3.1)
        import math
        cy, sy = math.cos(yaw), math.sin(yaw)
        rows = [[cy, 0.0, sy, u(-5, 5)], [0.0, 1.0, 0.0, u(-5, 5)], [-sy, 0.0, cy, u(-5, 5)]]
        for r in range(3):
            for c in range(4):
                stack.append((CAM, k, 8, 0x10 * r + 4 * c, 4, fbits(rows[r][c])))
        stack += [(LOOK, k, 8, 4 * i, 4, fbits(u(-5, 5))) for i in range(3)]
        stack.append((LOOK, k, 8, 0x24, 1, rnd.choice([0, 1, 1])))
        # the override: a point or not
        stack += [(DELEG, k, 2, 0, 4, fbits(u(-3, 3))), (DELEG, k, 2, 4, 4, fbits(u(-3, 3))),
                  (DELEG, k, 2, 8, 4, fbits(u(-3, 3))), (DELEG, k, 2, 0xC, 1, rnd.choice([0, 1])),
                  (DELEG, k, 3, 0, 4, rnd.choice([0x20999, 0xFFFFFFFF]))]
    # the candidate walk: one link per candidate, then the end
    for k, h in enumerate(cands):
        stack += [(ADV, k, 1, 0, 8, links), (ADV, k, 3, 0x48, 4, h)]
    stack += [(ADV, len(cands), 1, 0, 8, links + 0x30 * (len(cands) + 1))]
    callees = (ISACT, STICK, CURVE, MOTION, PREP, AIMOF, PICKS, LINKPT, PICK, LOCKT, TPOS, MODE, HELD, GRAB, ENG,
               RESTART, RESETL, AIMPT, CAM, PROJ, LOOK, PUSH, DRIFT, PPT, ADV, GACQ, GREL, ATEXIT, DELEG, PARTFN, O9FN)
    stack += no_frame_writes(callees, N)
    stack += [(t, k, 8, 0, 0, 0) for t in callees for k in range(N)]
    return {0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, \
        {0: fbits(rnd.choice([1 / 60, 1 / 30, 0.05]))}


rnd = random.Random(1208)
STATES = [state(case, rnd) for case in range(192)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
