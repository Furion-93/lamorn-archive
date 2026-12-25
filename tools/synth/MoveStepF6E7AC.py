# Entry states for MoveStepF6E7AC (0x7100F6E7AC, src/world/MoveStepF6E7AC.cpp), hand-made: the actor (source,
# time, kind, follow / project flags), the context (ids, positions as doubles, orientation, origin, state,
# velocity, flag mask, provider with offset, checker, mover, id list), the pose, and what the stubs give: the
# target point (valid or not, zero / NaN for the refine path), the query mode and hits, the plans (empty or
# with ids and hits), the free-space answers, the mover's orientation, the projection (kind 0 / 1 / 2), the
# follow-up's landing and plan, the copied plans. All small-vector heaps stay null.
#   tools/synthsnap.py 0x7100F6E7AC tools/synth/MoveStepF6E7AC.py
#   MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x7100F6E7AC --real --no-step-in --max-insns 400000 \
#   --max-calls 3000
# 0 different at 81 % / 83 % (weak notes only: padding, stack garbage), 16 of 24 mutants strong.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
GETPT, REFINE, QUERY, PLAN, PICK, FREE1, FREE2, PROVIDE, PROJECT, REPROJ, ROT2Q, COLLECT, LAND, SETTLE, FOLLOW, \
    APPLY, MOTION, COPYPLAN, MOVERES, DESTROY = (
        0x7100F6E48C, 0x710022EAD0, 0x710033FF44, 0x710033F9D4, 0x7100946DC0, 0x7100F71730, 0x7100F71960,
        0x71002C3AA0, 0x710022DB90, 0x71002C3970, 0x7100088B58, 0x7100096780, 0x7100F70F28, 0x7100096A84,
        0x710033F120, 0x7100F70CCC, 0x710019C3D0, 0x710033F8D0, 0x71003CB07C, 0x7100F71520)
# vtable targets: checker, mover, provider kind (reads only x0), heap free
CHECK, MOVER, KIND, HEAPFREE = 0x71004B85D4, 0x71004BB2A0, 0x710096219C, 0x71004BF278
HEAP_REGIONS, DEFAULT_ALLOC, NULLRES, NULLGOT, MASK = (0x710182C348, 0x710182C368, 0x7101825338, 0x7101822E08,
                                                     0x7101827618)
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (GETPT, '2:0'), (REFINE, '7:0'), (QUERY, '8:0'), (PLAN, '5:0'), (PICK, '5:0'), (FREE1, '3:1'), (FREE2, '5:1'),
    (PROVIDE, '2:1'), (PROJECT, '4:0'), (REPROJ, '1:1'), (COLLECT, '3:0'), (LAND, '4:1'), (SETTLE, '2:0'),
    (FOLLOW, '3:0'), (APPLY, '3:0'), (MOTION, '2:0'), (COPYPLAN, '2:0'), (MOVERES, '2:0'), (DESTROY, '1:0'),
    (CHECK, '7:0'), (MOVER, '4:1'), (KIND, '1:0'), (HEAPFREE, '2:0')))
STATES = []


def state(case, rnd):
    b = Builder(BASE, BASE + 0x80000000)
    ret, stack, mem = [], [], []

    def maybe(p=0.5):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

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

    def v3(lo=-3, hi=3):
        return [rnd.uniform(lo, hi) for _ in range(3)]

    hitbuf = b.alloc()
    b.put(hitbuf, bytes(rnd.getrandbits(8) for _ in range(0x100)))

    def heap():
        if not maybe(0.3):
            return 0
        h = b.alloc()
        b.put(h, bytes(0x40))
        return h

    def result_fields(base, nhits, items=(), heaps=False):
        """(offset, size, value) writes that give a result with nhits hits (data on the heap), heaps null unless
        asked"""
        w = [(base + 0, 4, nhits), (base + 4, 1, 0), (base + 8, 4, rnd.choice([0, nhits])), (base + 0x30, 8, 0),
             (base + 0x38, 8, heap() if heaps else 0), (base + 0x40, 8, hitbuf)]
        w += [(base + 0x48, 4, len(items)), (base + 0x4C, 1, 0), (base + 0x50, 4, len(items) or rnd.choice([0, 1])),
              (base + 0x958, 8, 0), (base + 0x960, 8, heap() if heaps else 0)]
        for k, (idv, x) in enumerate(items):
            w += [(base + 0x54 + 0x90 * k + 0x30, 4, idv), (base + 0x54 + 0x90 * k + 0x14, 4, fbits(x)),
                  (base + 0x54 + 0x90 * k + 0x48 + 0x14, 4, fbits(rnd.choice([0.0, 0.5])))]
        w += [(base + 0x970, 4, 0), (base + 0x974, 1, 0), (base + 0x978, 4, rnd.choice([0, 2])), (base + 0xBC0, 8, 0),
              (base + 0xBC8, 8, heap() if heaps else 0), (base + 0xBD8, 4, rnd.choice([0xFFFFFFFF, 2]))]
        return w

    def plan_fields(has, base=0):
        w = [(base + 0xDE8, 1, 1 if has else 0)]
        if has:
            n = rnd.choice([0, 1, 2, 3])
            w.append((base + 0, 4, n))
            for k in range(n):
                w.append((base + 4 + 4 * k, 4, rnd.choice([0x11, 0x22, 0x33, 0x44])))
            w += result_fields(base + 0x208, rnd.choice([0, 1, 2]), heaps=True)
        return w

    def put_stack(fn, k, reg, fields):
        for off, size, v in fields:
            stack.append((fn, k, reg, off, size, v))

    # globals
    b.put(NULLRES, struct.pack('<Qi', obj([]), 1000))
    b.put(NULLGOT, struct.pack('<Q', NULLRES))
    b.put(MASK, struct.pack('<I', rnd.choice([0, 0x10, 0x10])))
    forced_ = case % 4 == 0
    rtab = b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', BASE, 0, rtab))
    b.put(rtab, bytes(0x10000))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', obj([(0x30, HEAPFREE)])))

    # context
    ctx = b.alloc()
    cb = bytearray(0x1C00)
    my_id = 0x22
    struct.pack_into('<II', cb, 0, my_id, 0x77)
    struct.pack_into('<Q', cb, 0x168, b.alloc())
    struct.pack_into('<Q', cb, 0x178, obj([(0x20, MOVER)]))
    struct.pack_into('<Q', cb, 0xDE0, rnd.getrandbits(8))
    org = [rnd.uniform(-50, 50) for _ in range(3)]
    pos = [o + rnd.uniform(-3, 3) for o in org]
    struct.pack_into('<3d', cb, 0xDF0, *pos)
    struct.pack_into('<4f', cb, 0xE08, *quat())
    struct.pack_into('<d', cb, 0xE20, org[1] + rnd.uniform(-1, 1))
    struct.pack_into('<3f', cb, 0xE4C, *rnd.choice([[0.0, 0.0, 0.0], v3(-1, 1)]))
    struct.pack_into('<3d', cb, 0xEE8, *org)
    struct.pack_into('<I', cb, 0xF14, rnd.choice([0, 1, 1]))
    struct.pack_into('<QQI', cb, 0xF18, rnd.getrandbits(64), rnd.getrandbits(64),
                     0x10 if forced_ else rnd.choice([0, 0x10, 0x30]))
    prov = obj([(0x20, KIND)], 0x40)
    b.put(prov + 0x24, b''.join(f(x) for x in v3(-1, 1)))
    struct.pack_into('<Q', cb, 0xF30, prov)
    struct.pack_into('<Q', cb, 0xF60, rnd.getrandbits(32))
    struct.pack_into('<Q', cb, 0xF80, obj([(0x10, CHECK)]))
    nids = rnd.choice([0, 1, 3, 4])
    struct.pack_into('<i', cb, 0x1B80, nids)
    for k in range(nids):
        struct.pack_into('<I', cb, 0x1B84 + 4 * k, [0x11, 0x22, 0x33, 0x44][k])
    b.put(ctx, bytes(cb))

    # actor, pose, out
    self_ = b.alloc()
    b.put(self_ + 0x18, struct.pack('<Q4xfiBBB', rnd.choice([0, 0x55]), rnd.uniform(0, 2), rnd.choice([0, 1, 1]),
                                    rnd.choice([0, 1]), 0, 1 if forced_ else rnd.choice([0, 1])))
    pose = b.alloc()
    b.put(pose, b''.join(f(p - o + rnd.uniform(-1, 1)) for p, o in zip(pos, org)) +
          b''.join(f(x) for x in quat()))
    out, a1, a4 = b.alloc(), b.alloc(), b.alloc()
    b.put(a1, bytes(0x40))

    # stubs
    forced = case % 4 == 0
    tv = rnd.choice([v3(-2, 2), v3(-2, 2), [0.0, 0.0, 0.0], [float('nan'), 0.0, 0.0]])
    if forced:
        tv = [rnd.uniform(-2e-4, 2e-4) for _ in range(3)]
    put_stack(GETPT, 0, 8, [(0, 4, fbits(tv[0])), (4, 4, fbits(tv[1])), (8, 4, fbits(tv[2])),
                            (0xC, 1, 1 if maybe(0.6) else 0)])
    ret.append((REFINE, 0, 0, rnd.choice([0, 1, 1])))
    ret.append((CHECK, 0, 0, rnd.choice([0, 1, 1])))
    put_stack(CHECK, 0, 6, result_fields(0, rnd.choice([0, 1, 2]),
                                         [(rnd.choice([my_id, 0x99]), rnd.choice([0.0, 0.5])) for _ in
                                          range(rnd.choice([0, 1, 2]))]))
    ret.append((QUERY, 0, 0, 2 if forced else rnd.choice([0, 1, 2, 2])))
    put_stack(QUERY, 0, 7, result_fields(0, rnd.choice([0, 1, 2])))
    put_stack(QUERY, 0, 4, [(4 * k, 4, fbits(rnd.uniform(-1, 1))) for k in range(12)])
    for k in range(2):
        put_stack(PLAN, k, 8, plan_fields(maybe(0.6)))
    ret.append((PICK, 0, 0, 1 if forced else rnd.choice([0, 1])))
    put_stack(PICK, 0, 4, [(0, 4, fbits(x)) for x in v3(-1, 1)] if maybe(0.7) else [])
    ret.append((FREE1, 0, 0, 1 if forced else rnd.choice([0, 1])))
    ret.append((FREE2, 0, 0, rnd.choice([0, 1])))
    tgt = b.alloc()
    owner = b.alloc()
    b.put(owner, struct.pack('<Qi', obj([]), 1000))
    put_stack(PROVIDE, 0, 0, [(0, 8, tgt if maybe(0.7) else 0), (8, 8, owner)])
    put_stack(MOVER, 0, 8, [(0xC + 4 * k, 4, fbits(x)) for k, x in enumerate(quat())])
    for k in range(2):
        put_stack(PROJECT, k, 8, [(0, 4, 0 if forced and k == 0 else rnd.choice([0, 0, 1, 2]))] +
                  [(4 + 4 * j, 4, fbits(rnd.uniform(-1, 1))) for j in range(12)] +
                  result_fields(0x38, rnd.choice([0, 1]), heaps=True))
    ret.append((KIND, 0, 0, rnd.choice([5, 5, 3])))
    put_stack(REPROJ, 0, 8, [(0, 8, tgt if maybe(0.6) else 0), (8, 8, owner)])
    for j, x in enumerate(quat()):
        ret.append((ROT2Q, 0, 32 + j, fbits(x)))
    put_stack(LAND, 0, 8, [(4 * j, 4, fbits(rnd.uniform(-2, 2))) for j in range(6)] + [(0x18, 1, rnd.choice([0, 1]))])
    put_stack(FOLLOW, 0, 8, result_fields(0x38, rnd.choice([0, 1, 2]), heaps=True) + plan_fields(maybe(0.3), 0xC18) +
              [(0x1A08, 1, rnd.choice([0, 1]))])
    for k in range(6):
        if maybe(0.4):
            stack.append((COLLECT, k, 2, 0, 4, 1))
    for j, x in enumerate(v3(-1, 1)):
        ret.append((MOTION, 0, 32 + j, fbits(x)))
    put_stack(COPYPLAN, 0, 0, plan_fields(maybe(0.5)))
    for off, size, v in [(0xDE8, 1, 0)]:
        mem.append((COPYPLAN, 1, 0, off, size, v))
    fns = (GETPT, REFINE, QUERY, PLAN, PICK, FREE1, FREE2, PROVIDE, PROJECT, REPROJ, ROT2Q, COLLECT, LAND, SETTLE,
           FOLLOW, APPLY, MOTION, COPYPLAN, MOVERES, DESTROY, CHECK, MOVER, KIND, HEAPFREE)
    stack += no_frame_writes(fns, 8)
    stack += [(t, k, 8, 0, 0, 0) for t in fns for k in range(8)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.0])
    return ({0: self_, 1: a1, 2: ctx, 3: pose, 4: a4, 8: out}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem},
            {0: fbits(dt)})


rnd = random.Random(71)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
