# Entry states for Fn_710008E598 / Fn_710011C840 (src/jobs/RunPasses08E598.cpp): a pass job (x0) and a context
# (x1) whose node is run directly or deferred (bit 7 of node +0x78). Small visitor and listener counts, the draw
# context's slot byte (+0xC) and the global slot flag both ways, callbacks pointing at done functions with the
# same int arity (4 and 6, so the leftovers are not compared). In the deferred case the node's handle
# (FlushHandle090100, returned in x8) and the dependency copied into the local handle (fn_710008FBF0, x0) are
# set by 'stack' entries; the dependency's control block has counts of 1 or 2, so its last strong and last
# weak reference are dropped in some states (DestroyObject, delete). The spin locks are free.
#   tools/synthsnap.py 0x710008E598 tools/synth/RunPasses08E598.py      (also 0x710011C840)
#   tools/equiv.py 0x710008E598 --real --no-step-in --no-build
import random
import struct

FLUSH = 0x7100090100
ASSIGN = 0x710008FBF0
SLOT_FLAG = 0x7101831E84
NULL_CONTROL = 0x710182C840
FINAL = 0x710005F9CC   # 4 int arguments
PHASE = 0x710007EDF4   # 6 int arguments


def q(v):
    return struct.pack('<Q', v)


def w(v):
    return struct.pack('<i', v)


STATES = []
rnd = random.Random(0x8E598)
for k in range(160):
    base = 0x7700000000 + k * 0x100000
    job, ctx, node, dc, cb, ctl = (base + o for o in (0, 0x1000, 0x2000, 0x10000, 0x3000, 0x4000))
    deferred = k % 2 == 1
    chunks = [
        (SLOT_FLAG, bytes((rnd.choice((0, 1)),))),
        (NULL_CONTROL + 8, w(0) + w(0) + w(rnd.randrange(3, 1000)) + w(rnd.randrange(3, 1000))),
        (ctx, q(rnd.randrange(1 << 40)) + q(dc) + q(node) + w(rnd.randrange(1 << 20)) + w(rnd.randrange(1 << 20))
         + q(0 if k % 3 == 0 else cb)),
        (dc + 0xC, bytes((rnd.choice((0, 1, 2)),))),
        (node + 0x78, bytes((0x80 | rnd.randrange(0x80) if deferred else rnd.randrange(0x80),))),
        (node + 0x3B4, w(rnd.randrange(1 << 20)) + w(rnd.randrange(1 << 20))),
    ]
    for off in (0x90, 0xD0, 0x190):
        chunks.append((node + off, w(rnd.choice((0, 0, 1, 2, 3)))))
    chunks.append((node + 0x1D8, w(rnd.choice((0, 0, 1, 2)))))
    if k % 3:
        chunks.append((cb, q(rnd.choice((0, FINAL))) + q(rnd.choice((0, PHASE))) + q(rnd.randrange(1 << 40))))
    chunks.append((job + 0x20, w(rnd.choice((0, 1, 2)))))
    chunks.append((job + 0x40, q(rnd.choice((0, base + 0x5000)))))
    chunks.append((ctl + 8, w(rnd.randrange(1, 50)) + w(0) + w(rnd.choice((1, 2))) + w(rnd.choice((1, 2)))))
    stack = []
    if deferred:
        stack.append((FLUSH, 0, 8, 8, 8, rnd.choice((0, base + 0x6000))))
        stack.append((ASSIGN, 0, 0, 0, 8, ctl))
        stack.append((ASSIGN, 0, 0, 8, 8, rnd.choice((0, base + 0x7000))))
    STATES.append(({0: job, 1: ctx}, chunks, {'stack': stack}))
