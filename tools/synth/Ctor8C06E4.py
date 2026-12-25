# Entry states for Fn_71008C06E4 (src/ctor/Ctor8C06E4.cpp): build the models of a component x0 from its description
# [x0+8] (count +0x18, 16-byte asset ids +0x20, flags +0x4E..) for the object x2 with the parameters x3. Each model
# (Create387608) is kept in a counted reference guarded by the global spin lock 0x710182C840 {.., spins +8, lock +0xC,
# uses +0x10} and put into the vector x0+0xE0; its bounds widen the component's. A lock that is taken is given back by
# the YieldThread / SleepThread stubs.
#   tools/synthsnap.py 0x71008C06E4 tools/synth/Ctor8C06E4.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x7100387608=0x90
#   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x71003871E0=2:0,0x710038742C=2:2,0x71004C5C1C=2:0,0x71006A5B30=2:0,0x71008C165C=1:0,0x71008C1748=2:0,0x71008C1814=1:0,0x7100002A50=2:0
#   tools/equiv.py 0x71008C06E4 --real --no-step-in --max-insns 300000 --max-calls 800
import os
import random
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
FREE, DELETE, IS, ASSET = 0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50
PARAMS, VECTORS, REF, GET, COPY, CREATE, ALLOC = (0x71003871E0, 0x7100387500, 0x7100047F30, 0x7100058990, 0x71003619BC, 0x7100387608,
                                                  0x71000FB750)
OTHER = (0x710069A9B8, 0x71008C165C, 0x71008C1748, 0x7100019F00, 0x71008C16C0, 0x71006A5B30, 0x710038742C, 0x71008C1814, 0x71004C5C1C)
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
LOCK = 0x710182C840
STATES = []
rng = random.Random(0x8C06E4)

for case in range(260):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    ret, stack, mem = [], [], []
    heaps(b, rng, FREE, A, 0x1000)
    self_, arg, obj, params, desc, ids, node, part, mtx, data, vtr, vta, vti, assets = [b.alloc() for _ in range(14)]
    put(vtr + 8, q(DELETE))
    put(vti + 0x20, q(IS))
    put(vta + 0x20, q(ASSET))
    put(0x7101874E00, q(assets))
    put(assets, q(vta))

    def counted(n):
        a = b.alloc()
        put(a, q(vtr) + w(n))
        return a

    put(0x7101822E08, q(counted(rng.choice([0, 1]))))
    # the lock: free or taken, with the number of spins before a thread yields
    put(LOCK, q(vtr) + w(0 if case in (6, 12, 17, 28) else rng.choice([8, 4, 16, 1, 1, 2, 3]), 1 if case % 5 == 1 else 0, rng.choice([5, 0, -3, -2, -7])))
    mem += [(SLEEP, i, None, LOCK + 0xC, 4, 0) for i in range(24)]
    if case % 2:
        mem += [(YIELD, i, None, LOCK + 0xC, 4, 0) for i in range(24)]
    if case % 3:
        mem += [(DELETE, i, None, LOCK + 0xC, 4, 0) for i in range(12)]
    if case % 5 in (2, 3):                     # somebody takes it while the assets are looked up
        mem += [(GET, i, None, LOCK + 0xC, 4, 1) for i in range(8) if i % 2 == case % 2 or case % 5 == 3]

    put(self_ + 8, q(desc))
    n, have = rng.choice([0, 1, 1, 2, 2, 3]), rng.choice([0, 0, 1, 2])
    cap = have if rng.random() < 0.3 else 8
    put(self_ + 0xE0, w(have, cap) + q(data) + w(rng.choice([0, 0, 1, 2])))
    put(self_ + 0x110, bytes([rng.choice([0, 1, 0x80, 0xFF])]))
    for i in range(9):
        m = b.alloc()
        put(m + 0x99, bytes([rng.getrandbits(8)]))
        put(data + 0x38 * i, q(m, counted(rng.choice([0, 1, 2]))))
    put(desc + 0x18, w(n) + w(0) + q(ids))
    for i in range(n):
        put(ids + 16 * i, q(*rng.choice([(0, 0), (5, 0), (0, 6), (rng.getrandbits(63), rng.getrandbits(63))])))
    put(desc + 0x48, f(rng.choice([0.0, 1e-9, 1.5, -2.0, float('nan')])) + bytes(2))
    put(desc + 0x4E, bytes(rng.choice([0, 1, rng.getrandbits(8)]) for _ in range(0x12)) + w(rng.choice([0, 1, 2, 3])))
    put(desc + 0x6C, w(rng.getrandbits(32)))
    put(params + 0x38, bytes([rng.choice([0, 1]), rng.choice([0, 1])]))
    put(obj + 0x20, q(node))
    put(node + 0x38, q(mtx))
    put(node + 0x90, q(part))
    put(part + 0x10, q(rng.getrandbits(63), rng.getrandbits(63)))
    put(mtx + 0x30, f(*[rng.uniform(0.1, 3) for _ in range(3)]))

    for i in range(6):
        model, info, vals = b.alloc(), b.alloc(), b.alloc()
        put(model + 0x96, bytes([rng.getrandbits(8), 0, 0, rng.getrandbits(8)]))
        ret += [(PARAMS, i, 0, rng.getrandbits(40)), (CREATE, i, 0, model), (ALLOC, i, 0, b.alloc()), (GET, i, 0, info),
                (IS, i, 0, rng.choice([0, 0, 1, 0x100]))]
        put(info + 8, q(vals))
        put(vals + 0x78, f(*[rng.uniform(-9, 2) for _ in range(3)], *[rng.uniform(-1, 9) for _ in range(3)]))
        k, parts, o = rng.choice([0, 0, 1, 2]), b.alloc(), b.alloc()
        put(vals + 0x90, w(k, 0) + q(parts))
        put(o, q(vti))
        put(parts, q(o, 0) * 2)
        for t, r in ((VECTORS, 1), (COPY, 0)):
            k, refs = rng.choice([0, 0, 1, 2]), b.alloc()
            put(refs, b''.join(q(0, counted(rng.choice([0, 1, 1, 2]))) for _ in range(2)))
            stack += [(t, i, r, 8, 8, b.alloc() if rng.random() < 0.7 else 0), (t, i, r, 0x18, 8, b.alloc() if rng.random() < 0.7 else 0),
                      (t, i, r, 0x20, 4, k), (t, i, r, 0x28, 8, refs if k or rng.random() < 0.7 else 0)]
    stack += quiet((FREE, DELETE, IS, ASSET, PARAMS, VECTORS, REF, GET, COPY, CREATE, ALLOC, YIELD, SLEEP) + OTHER, 24)
    STATES.append(({0: self_, 1: arg, 2: obj, 3: params}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
