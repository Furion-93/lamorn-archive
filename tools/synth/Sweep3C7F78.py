# Entry states for fn_71003C7F78 (Sweep3C7F78, src/world/Sweep3C7F78.cpp), hand-made: an actor with two
# bodies of kind 1 or 2, a target (none, the actor, a body), the end pose Init3CA6F8 builds (x8), body sweeps
# (fn_71003C9F3C, x8) that fit or not with lifts, hits, inline elements and heap blocks, rejections
# (Init3CAED0), a down cast (Fn_710008A320: 0/1/2, contacts with depths and owners, the cast length), filter
# and checker results:
#   tools/synthsnap.py 0x71003C7F78 tools/synth/Sweep3C7F78.py
#   MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x71003C7F78 --real --no-step-in --max-insns 400000 \
#   --max-calls 3000
# REAL-EQUAL at 76 % / 85 %, 19 of 24 mutants caught (the rest cannot run: a forced retry after a forced
# sweep, assignments into an empty optional).
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
POSE, SWEEP, REJECT, CAST, FILTER = 0x71003CA6F8, 0x71003C9F3C, 0x71003CAED0, 0x710008A320, 0x710028F0E0
ACCEPT = 0x71002EFC10  # the checker's virtual +0x18 (stubbed)
APPEND = (0x7100039430, 0x7100039660, 0x7100039914)
MOVERES, HEAPFREE = 0x71003CB07C, 0x71004BF278
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (SWEEP, '8:0'), (CAST, '10:0'), (MOVERES, '2:0'), (APPEND[0], '4:0'), (APPEND[1], '4:0'), (APPEND[2], '4:0'),
    (HEAPFREE, '2:0')))
STATES = []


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

    def quat():
        q = [rnd.uniform(-1, 1) for _ in range(4)]
        n = sum(x * x for x in q) ** 0.5
        return [x / n for x in q]

    def heap():
        if not maybe(0.25):
            return 0
        h = b.alloc()
        b.put(h, bytes(0x40))
        return h

    rtab = b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', BASE, 0, rtab))
    b.put(rtab, bytes(0x10000))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', obj([(0x30, HEAPFREE)])))

    def result_fields(base):
        """a sweep's result: counts, inline elements, heap flags and blocks"""
        w = []
        for off, esz, cap in ((0, 8, 4), (0x48, 0x90, 2), (0x970, 12, 4)):
            n = rnd.randrange(cap + 1)
            heap_used = maybe(0.2)
            h = heap()
            w += [(base + off, 4, rnd.randrange(8)), (base + off + 4, 1, 1 if heap_used else 0),
                  (base + off + 8, 4, n)]
            for k in range(min(n * esz // 4, 24)):
                w.append((base + off + 0xC + 4 * k, 4, rnd.getrandbits(32)))
            inl = {0: 0x24, 0x48: 0x904, 0x970: 0x244}[off]
            w += [(base + off + 0xC + inl, 4, rnd.randrange(16)), (base + off + 0x10 + inl, 4, rnd.randrange(2)),
                  (base + off + 0x18 + inl, 8, h)]
        w.append((base + 0xBD8, 4, rnd.choice([0xFFFFFFFF, 0, 3])))
        return w

    # the actor and its bodies
    handle = 0x10123
    ent = b.alloc()
    eb = bytearray(0x1C00)
    struct.pack_into('<I', eb, 0, handle)
    struct.pack_into('<i', eb, 0x10, 1 if case % 6 else 2)
    org = [rnd.uniform(-50, 50) for _ in range(3)]
    pos = [o + rnd.uniform(-3, 3) for o in org]
    struct.pack_into('<3d', eb, 0xDF0, *pos)
    struct.pack_into('<4f', eb, 0xE08, *quat())
    struct.pack_into('<3d', eb, 0xEE8, *org)
    struct.pack_into('<Q', eb, 0xF30, b.alloc())
    struct.pack_into('<Q', eb, 0xF60, rnd.getrandbits(64))
    b.put(ent, bytes(eb))
    bodies = []
    for k in range(2):
        be, p = b.alloc(), b.alloc()
        b.put(be, struct.pack('<IIIIi', 0x20200 + k, 0, 0, 0, 1 if maybe(0.75) else 2))
        b.put(p, struct.pack('<Q', be))
        bodies.append((p, 0x20200 + k))
    ctx = b.alloc()
    b.put(ctx, struct.pack('<QQQ', ent, bodies[0][0], bodies[1][0]))
    tgt = b.alloc()
    tid = rnd.choice([handle, bodies[0][1], bodies[1][1], 0x999])
    b.put(tgt, struct.pack('<I3fB', tid, 0.0, 0.0, 0.0, 1 if maybe(0.5) else 0))
    # the owner's checker
    owner, space = b.alloc(), b.alloc()
    b.put(owner + 0x90, struct.pack('<Q', 0 if maybe(0.2) else obj([(0x18, ACCEPT)])))

    # the end pose: near the actor
    hp = [p - o + rnd.uniform(-1, 1) for p, o in zip(pos, org)]
    head = [fbits(x) for x in hp + quat()] + [rnd.getrandbits(32) for _ in range(6)]
    for j, v in enumerate(head):
        stack.append((POSE, 0, 8, 4 * j, 4, v))
    # the body sweeps
    for k in range(4):
        w = [(4 * j, 4, fbits(rnd.uniform(-2, 2))) for j in range(12)]
        w += result_fields(0x30)
        w += [(0xC10, 4, fbits(rnd.choice([0.0, 0.0, rnd.uniform(-0.5, 0.5)]))), (0xC14, 1, rnd.randrange(2)),
              (0xC15, 1, 1 if maybe(0.6) else 0)]
        for off, size, v in w:
            stack.append((SWEEP, k, 8, off, size, v))
    for k in range(2):
        ret.append((REJECT, k, 0, 1 if maybe(0.15) else 0))
    # the down cast
    ret.append((CAST, 0, 0, rnd.choice([0, 1, 1, 2, 2, 2])))
    stack.append((CAST, 0, 101, 0, 4, fbits(rnd.uniform(-0.1, 0.5))))
    count = rnd.randrange(4)
    stack.append((CAST, 0, 100, 0x48, 4, count))
    flat = maybe(0.5)
    other = b.alloc()
    for k in range(count):
        for half in range(2):
            o = 0x54 + k * 0x90 + half * 0x48
            depth = 0.0 if flat or maybe(0.6) else rnd.uniform(-0.1, 0.1)
            stack.append((CAST, 0, 100, o + 0x14, 4, fbits(depth)))
            for c in range(3):
                stack.append((CAST, 0, 100, o + 8 + c * 4, 4, fbits(rnd.uniform(-1, 1))))
            r = rnd.random()
            h = handle if r < 0.35 else (0xFFFFFFFF if r < 0.45 else 0x30456 + k)
            stack.append((CAST, 0, 100, o + 0x30, 4, h))
            if h not in (handle, 0xFFFFFFFF):
                oe = other + k * 0x1000
                b.put(space + 0x10 + (h & 0x7FF) * 8, struct.pack('<Q', 0 if maybe(0.1) else oe))
                b.put(oe, struct.pack('<I', h if maybe(0.9) else h + 1))
                b.put(oe + 0x168, struct.pack('<Q', 0 if maybe(0.1) else b.alloc()))
    for off in (0x38, 0x960, 0xBC8):
        stack.append((CAST, 0, 100, off, 8, heap()))
    # the copies' appends sometimes end up on the heap
    for fn, hoff in zip(APPEND, (0x38, 0x918, 0x258)):
        for k in range(12):
            h = heap()
            if h:
                stack.append((fn, k, 0, hoff, 8, h))
                mem.append((fn, k, 0, hoff, 8, h))
    for i in range(8):
        ret.append((FILTER, i, 0, rnd.randrange(2)))
        ret.append((ACCEPT, i, 0, rnd.randrange(2)))
    fns = (POSE, SWEEP, REJECT, CAST, FILTER, ACCEPT, MOVERES, HEAPFREE) + APPEND
    stack += no_frame_writes(fns, 12)
    stack += [(t, k, r, 0, 0, 0) for t in fns for k in range(12) for r in (8, 100, 101)]
    out = b.alloc()
    regs = {0: owner, 1: space, 2: ctx, 3: tgt, 4: rnd.getrandbits(32), 5: 1 if case % 4 == 1 else 0, 8: out}
    return (regs, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem})


rnd = random.Random(73)
STATES = [state(case, rnd) for case in range(256)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
