# Entry states for fn_7101225DC0 (PlanStep1225DC0, src/world/PlanStep1225DC0.cpp), hand-made: an actor
# (position, rotation, velocities, spin) with two bodies of kind 1 or 2, a target, the previous step (reuse
# flags), sweeps (fn_71003C7F78, x8) that fit or not with poses near the actor and bodies, plan assignments
# (Init1229918) that make the plan fit or not, resolved buffer sets (Init5DD8AC / Fn_7100495EB0) with or
# without ids and hits, contact results (Fn_710072F8EC, Init72F624 with a point and a push), the spin
# quaternion (Fn_71002CF13C), support checks and the merge (Fn_7100217510):
#   tools/synthsnap.py 0x7101225DC0 tools/synth/PlanStep1225DC0.py
#   MP4_EQUIV_POINTEE_AT=0x71002171FC=0x40 MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x7101225DC0 --real \
#   --no-step-in --max-insns 400000 --max-calls 3000
# REAL-EQUAL at 93 % / 94 %, 17 of 24 mutants caught.
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
SWEEP, ROT2Q, ASSIGN, COMMIT, RESOLVE = 0x71003C7F78, 0x7100088B58, 0x7101229918, 0x710025E138, 0x71005DD8AC
ASSIGNBUF, FINISH, FREEBUF, COLLECT, TOUCH = 0x7100495EB0, 0x7101229D3C, 0x7101229A64, 0x7100096780, 0x710072F8EC
PUSH, SPIN, SUPPORT, PROJA, PROJB = 0x710072F624, 0x71002CF13C, 0x7100296810, 0x7100E056A8, 0x7100E055D0
MERGE, BUILD, MOVERES, HEAPFREE = 0x7100217510, 0x71002171FC, 0x71003CB07C, 0x71004BF278
APPEND = (0x7100039430, 0x7100039660, 0x7100039914)
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (SWEEP, '6:1'), (COLLECT, '3:0'), (BUILD, '7:1'), (MERGE, '2:0'), (ASSIGNBUF, '2:0'), (TOUCH, '9:0'),
    (SPIN, '1:0'), (SUPPORT, '2:0'), (MOVERES, '2:0'), (RESOLVE, '5:0'), (PROJB, '2:0'), (HEAPFREE, '2:0'),
    (APPEND[0], '4:0'), (APPEND[1], '4:0'), (APPEND[2], '4:0')))
RES = (0x38, 0x960, 0xBC8)  # a result's heap pointers


def state(case, rnd):
    b = Builder(BASE, BASE + 0x80000000)
    ret, stack, mem = [], [], []

    def maybe(p=0.5):
        return rnd.random() < p

    def obj(slots, size=0x40):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt) + bytes(size - 8))
        for off, fn in slots:
            b.put(vt + off, struct.pack('<Q', fn))
        return o

    def quat(base=None, spread=1.0):
        if base is None:
            q = [rnd.uniform(-1, 1) for _ in range(4)]
        else:
            q = [c + rnd.uniform(-spread, spread) for c in base]
        n = math.sqrt(sum(c * c for c in q))
        return [c / n for c in q]

    def heap():
        if not maybe(0.2):
            return 0
        h = b.alloc()
        b.put(h, bytes(0x40))
        return h

    rtab = b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', BASE, 0, rtab))
    b.put(rtab, bytes(0x10000))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', obj([(0x30, HEAPFREE)])))
    hitbuf = b.alloc()
    b.put(hitbuf, bytes(rnd.getrandbits(8) for _ in range(0x100)))

    def result_heaps(base, out):
        for off in RES:
            out.append((base + off, 8, heap()))

    def result_hits(base, out):
        n = rnd.choice([0, 0, 1, 2])
        out += [(base, 4, n), (base + 0x40, 8, hitbuf)]

    # the actor and its bodies
    ent = b.alloc()
    eb = bytearray(0x1C00)
    handle = 0x10123
    struct.pack_into('<I', eb, 0, handle)
    struct.pack_into('<i', eb, 0x10, 1)
    org = [rnd.uniform(-50, 50) for _ in range(3)]
    pos = [o + rnd.uniform(-3, 3) for o in org]
    erot = quat()
    struct.pack_into('<Q', eb, 0xDE0, rnd.getrandbits(16))
    struct.pack_into('<f', eb, 0xDEC, rnd.uniform(0.5, 50))
    struct.pack_into('<3d', eb, 0xDF0, *pos)
    struct.pack_into('<4f', eb, 0xE08, *erot)
    for off in (0xE4C, 0xE7C, 0xE88, 0xE94, 0xEAC):
        struct.pack_into('<3f', eb, off, *[rnd.uniform(-2, 2) for _ in range(3)])
    struct.pack_into('<3d', eb, 0xEE8, *org)
    b.put(ent, bytes(eb))
    params = []
    for k in range(2):
        be, p = b.alloc(), b.alloc()
        b.put(be, struct.pack('<IIIIi', 0x20200 + k, 0, 0, 0, 1 if maybe(0.6) else 2))
        b.put(p, struct.pack('<Q', be))
        params.append(p)
    ctx = b.alloc()
    b.put(ctx, struct.pack('<QQQIf', ent, params[0], params[1], 0, rnd.choice([5.0, 30.0])))
    tgt = b.alloc()
    b.put(tgt, struct.pack('<I3fB', rnd.choice([handle, 0x20200, 0x999]), 0, 0, 0, rnd.randrange(2)))
    prev = b.alloc()
    pb = bytearray(0x9200)
    struct.pack_into('<B', pb, 0x91A8, 1 if maybe(0.5) else 0)
    struct.pack_into('<B', pb, 0x6DE0, rnd.randrange(2))
    struct.pack_into('<I', pb, 0x4838, rnd.choice([0, 3]))
    for j in range(13):
        struct.pack_into('<f', pb, 0x23A8 + 4 * j, rnd.uniform(-2, 2))
    b.put(prev, bytes(pb))
    owner, space = b.alloc(), b.alloc()

    # the sweeps: end pose near the actor (or far), the plan fitting or not
    rel = [p - o for p, o in zip(pos, org)]
    for k in range(12):
        far = maybe(0.7)
        hp = [r + (rnd.uniform(-1, 1) if far else rnd.uniform(-0.001, 0.001)) for r in rel]
        hq = quat(erot, 0.6 if maybe(0.7) else 0.0001)
        w = [(4 * j, 4, fbits(v)) for j, v in enumerate(hp + hq)]
        w += [(0x38 + 4 * j, 4, fbits(rnd.uniform(-2, 2) if j % 4 != 3 else hp[j // 4] + rnd.uniform(-0.3, 0.3)))
              for j in range(12)]
        res = []
        result_heaps(0x68, res)
        w += res
        first = k == 0 and maybe(0.3)
        for has_off, base in ((0x1860, 0xC48), (0x2480, 0x1868)):
            has = first or maybe(0.6)
            w.append((has_off, 1, 1 if has else 0))
            if has:
                r = []
                result_heaps(base + 0x30, r)
                w += r + [(base + 0xC10, 4, fbits(rnd.uniform(-0.3, 0.3))), (base + 0xC14, 1, rnd.randrange(2)),
                          (base + 0xC15, 1, 1 if first or maybe(0.6) else 0)]
        w += [(0x2488, 1, rnd.randrange(2)), (0x2489, 1, 1 if first else rnd.randrange(2)),
              (0x248A, 1, 0 if first else (1 if maybe(0.4) else 0))]
        for off, size, v in w:
            stack.append((SWEEP, k, 8, off, size, v))
    for k in range(12):
        # an assignment makes the plan fit or not
        stack.append((ASSIGN, k, 0, 0x2452, 1, 1 if maybe(0.4) else 0))
        q = quat()
        for j in range(4):
            ret.append((ROT2Q, k, 32 + j, fbits(q[j])))
    # the resolved buffers
    for k in range(2):
        w = [(0, 4, rnd.randrange(3)), (0x25A8, 1, 1 if maybe(0.5) else 0)]
        for base in (0x208, 0xDE8, 0x19C8):
            result_hits(base, w)
        for off, size, v in w:
            stack.append((ASSIGNBUF, k, 0, off, size, v))
        for off, size, v in [(0x25A8, 1, 0)]:
            stack.append((RESOLVE, k, 8, off, size, v))
    # contacts
    for k in range(4):
        ret.append((TOUCH, k, 0, 1 if maybe(0.3) else 0))
    for k in range(2):
        ret.append((PUSH, k, 0, 1 if maybe(0.3) else 0))
        stack.append((PUSH, k, 6, 0x10, 1, 1 if maybe(0.3) else 0))
        for j in range(4):
            stack.append((PUSH, k, 6, 4 * j, 4, fbits(rnd.uniform(-2, 2)) if j else 0x10123))
        for j in range(3):
            stack.append((PUSH, k, 7, 4 * j, 4, fbits(rnd.choice([0.0, rnd.uniform(-1, 1)]))))
    for k in range(4):
        for j in range(3):
            stack.append((TOUCH, k, 100, 4 * j, 4, fbits(rnd.choice([0.0, rnd.uniform(-1, 1)]))))
    sq = quat(erot, 0.4 if maybe(0.7) else 0.0)
    for j in range(4):
        ret.append((SPIN, 0, 32 + j, fbits(sq[j])))
    ret.append((SUPPORT, 0, 0, 1 if maybe(0.6) else 0))
    # the merge fills its result: no heaps, a few hits
    w = []
    for base in (0, 0xBE0, 0x17C0):
        for off in RES:
            w.append((base + off, 8, 0))
        result_hits(base, w)
    for off, size, v in w:
        stack.append((MERGE, 0, 0, off, size, v))
    for k in range(3):
        stack.append((MOVERES, k, 0, 0, 4, rnd.choice([0, 1])))
        stack.append((MOVERES, k, 0, 0x40, 8, hitbuf))
    # copies (appends) get elements and heap blocks
    for fn, hoff in zip(APPEND, (0x38, 0x918, 0x258)):
        for k in range(40):
            if fn == APPEND[0] and maybe(0.3):
                stack.append((fn, k, 0, 0, 4, 1))
            h = heap()
            if h:
                stack.append((fn, k, 0, hoff, 8, h))
    # hits collected and contact results come with heap blocks; the actor's own contact has one item
    for k in range(16):
        for off in RES:
            h = heap()
            if h:
                stack.append((COLLECT, k, 2, off, 8, h))
    items, pts = b.alloc(), b.alloc()
    b.put(items, struct.pack('<IhH', 0, 1, 0) + bytes(0x28) + struct.pack('<I', rnd.choice([handle, 0x555]))
          + bytes(0x14) + struct.pack('<Ih', 0, 2) + bytes(0x2A) + struct.pack('<I', handle))
    b.put(pts, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(12)))
    for k in range(4):
        for reg in (4, 5):
            for off in RES:
                h = heap()
                if h:
                    stack.append((TOUCH, k, reg, off, 8, h))
        if maybe(0.5):
            stack += [(TOUCH, k, 6, 0, 4, 1), (TOUCH, k, 6, 0x968, 8, items), (TOUCH, k, 6, 0xBD0, 8, pts)]
    for k in range(3):
        for off in RES:
            h = heap()
            if h:
                stack.append((MOVERES, k, 0, off, 8, h))
    fns = (SWEEP, ROT2Q, ASSIGN, COMMIT, RESOLVE, ASSIGNBUF, FINISH, FREEBUF, COLLECT, TOUCH, PUSH, SPIN, SUPPORT,
           PROJA, PROJB, MERGE, BUILD, MOVERES, HEAPFREE) + APPEND
    stack += no_frame_writes(fns, 16)
    stack += [(f, k, r, 0, 0, 0) for f in fns for k in range(16) for r in (8, 100)]
    out = b.alloc()
    t = rnd.choice([1 / 60.0, 1 / 30.0, 0.0, 0.5])
    regs = {0: owner, 1: space, 2: ctx, 3: tgt, 4: rnd.randrange(2), 5: prev, 8: out}
    return (regs, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fbits(t)})


rnd = random.Random(91)
STATES = [state(case, rnd) for case in range(256)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
