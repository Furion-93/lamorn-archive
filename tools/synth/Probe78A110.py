# States for Fn_710078A110 (0x710078A110, finds a free spot / line toward a target with repeated probes; result at
# x8): x0 the world (+0x6F0298 -> +0x10 -> +0x98 a scale, +0x20 the collision table: missing first in some
# states, then made by the stubbed EnsureRecords through 'mem'), x1..x4 probe filters, x5 the start, x6 the
# target, x7 a direction, the stack arguments (+0x00 a matrix with the position column, +0x08 a state object
# (+0x24 state 0..3, timers +0x20 / +0x28 / +0x30, point +0x14, flags +0x0C / +0x10 / +0x2C), +0x10
# the settings with the cone angle +0x78 / length +0x7C, +0x18 / +0x20 flags), s0 / s1. The probe
# (Fn_7100091E70) is a stub that returns hit or not and fills the hit lists through its stack argument (contacts
# +0x48 / +0x968 with the halves' +0x34 id / +0x44 flag / +0x38 normal / +0x04 point index, points +0x970 /
# +0xBD0, the heap buffers +0x38 / +0x960 / +0xBC8); the sweep test Fn_710080E770 is a stub whose result
# (a point and a hit byte at +0x0C) comes through 'stack' entries on x8.
#   tools/synthsnap.py 0x710078A110 tools/synth/Probe78A110.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Probe78A110.py) tools/equiv.py 0x710078A110 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
QUERY, SWEEP, ENSURE = 0x7100091E70, 0x710080E770, 0x710017316C
ARITY = {QUERY: '9:0', SWEEP: '6:1', ENSURE: '1:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def f2(a, b_):
    return fb(a) | fb(b_) << 32


STATES = []
for case in range(500):
    rnd = random.Random(0x78A110 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    gold = case % 3 == 1
    ret, stack, mem = [], [], []
    w, w10, table = b.alloc(), b.alloc(), b.alloc()
    b.put(world + 0x6F0298, struct.pack('<Q', w))
    b.put(w + 0x10, struct.pack('<Q', w10))
    b.put(w10 + 0x98, struct.pack('<f', rnd.choice([0.5, 1.0, 2.0])))
    have = rnd.random() < 0.85
    b.put(w + 0x20, struct.pack('<Q', table if have else 0))
    if not have:
        mem.append((ENSURE, 0, None, w + 0x20, 8, table))
    start = [rnd.uniform(-10, 10) for _ in range(3)]
    tgt = [start[k] + rnd.choice([0.0, rnd.uniform(-8, 8)]) for k in range(3)]
    if rnd.random() < 0.05:
        tgt = list(start)
    ps, pt, pd = b.alloc(), b.alloc(), b.alloc()
    b.put(ps, struct.pack('<3f', *start))
    b.put(pt, struct.pack('<3f', *tgt))
    b.put(pd, struct.pack('<3f', *[rnd.uniform(-1, 1) for _ in range(3)]))
    m = b.alloc()
    mv = [rnd.uniform(-1, 1) for _ in range(12)]
    mv[3], mv[7], mv[11] = (start[k] + rnd.uniform(-2, 2) for k in range(3))
    b.put(m, struct.pack('<12f', *mv))
    obj, sett = b.alloc(), b.alloc()
    # the object of the second stack argument: a small state machine (+0x24 state 0..3) with timers and a point
    ob = bytearray(0x34)
    ob[0xC] = int(rnd.random() < 0.5)
    ob[0x10] = int(rnd.random() < 0.5)
    struct.pack_into('<3f', ob, 0x14, *[start[k] + rnd.uniform(-3, 3) for k in range(3)])
    struct.pack_into('<f', ob, 0x20, rnd.choice([0.0, 0.2, 1.0, 5.0, rnd.uniform(0, 2)]))
    ob[0x24] = rnd.choice([0, 1, 2, 2, 3, 3, 4])
    struct.pack_into('<f', ob, 0x28, rnd.choice([0.0, 0.5, 2.0]))
    ob[0x2C] = int(rnd.random() < 0.5)
    struct.pack_into('<f', ob, 0x30, rnd.choice([0.0, 0.5, 2.0]))
    b.put(obj, ob)
    b.put(sett + 0x78, struct.pack('<ff', rnd.choice([0.5, 1.0, 1.5]), rnd.choice([0.5, 2.0, 5.0])))
    args = [(0, 8, m), (8, 8, obj), (0x10, 8, sett), (0x18, 1, int(rnd.random() < 0.5)),
            (0x20, 1, int(rnd.random() < 0.5))]
    # the probe calls: hit or not, with contacts
    for n in range(24):
        hit = int(rnd.random() < (0.7 if gold else 0.5))
        ret.append((QUERY, n, 0, hit))
        nc = rnd.choice([0, 1, 1, 2])
        npt = 2
        pts, cts = b.alloc(), b.alloc()
        b.put(pts, struct.pack('<6f', *[start[k % 3] + rnd.uniform(-3, 3) for k in range(6)]))
        cb = bytearray(0x90 * max(nc, 1))
        for c in range(nc):
            for half in range(2):
                o = 0x90 * c + 0x48 * half
                struct.pack_into('<h', cb, o + 4, rnd.randrange(npt))
                struct.pack_into('<3f', cb, o + 8, *[rnd.uniform(-1, 1) for _ in range(3)])
                struct.pack_into('<i', cb, o + 0x34, rnd.choice([-1, 0, 5]))
                struct.pack_into('<3f', cb, o + 0x38, *[rnd.uniform(-1, 1) for _ in range(3)])
                cb[o + 0x44] = int(rnd.random() < 0.5)
        b.put(cts, cb)
        stack += [(QUERY, n, 100, 0x48, 4, nc), (QUERY, n, 100, 0x968, 8, cts),
                  (QUERY, n, 100, 0x970, 4, npt), (QUERY, n, 100, 0xBD0, 8, pts)]
        for off in (0x38, 0x960, 0xBC8):
            stack.append((QUERY, n, 100, off, 8, b.alloc() if rnd.random() < 0.15 else 0))
        # the sweep: a point and its hit byte
        stack += [(SWEEP, n, 8, 0, 8, f2(*(start[k] + rnd.uniform(-3, 3) for k in range(2)))),
                  (SWEEP, n, 8, 8, 4, fb(start[2] + rnd.uniform(-3, 3))),
                  (SWEEP, n, 8, 0xC, 1, int(rnd.random() < 0.4))]
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    regs = {0: world, 1: b.alloc(), 2: b.alloc(), 3: b.alloc(), 4: b.alloc(), 5: ps, 6: pt, 7: pd, 8: b.alloc()}
    fr = {0: fb(rnd.choice([0.5, 1.0, 3.0])), 1: fb(rnd.choice([0.0, 0.5, 2.0]))}
    STATES.append((regs, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem, 'args': args}, fr))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
