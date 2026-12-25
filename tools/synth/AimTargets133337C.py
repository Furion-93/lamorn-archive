# Entry states for UpdateAim133337C (0x710133337C, src/ui/AimTargets133337C.cpp), hand-made: the settings' mode
# (0..5), time, edge and flags, the jump flag, the aim system (pick / lock / hover handles with or without points,
# the marked point list, the stick, the flag words and bytes), the view's three matrices and aspect, the marker
# body (position, world matrix, 0..2 listeners), 0..3 marker entities (alive or not, active or not), the
# component's point list, last state / lock / hover and move start, its connections. The stubs give the placed
# matrices, the ground hits and the reserved point buffer:
#   tools/synthsnap.py 0x710133337C tools/synth/AimTargets133337C.py
#   MP4_EQUIV_VOIDRET=0 MP4_EQUIV_POINTEE_AT=0x7100C00A68=12,0x71001B8168=12 \
#   tools/equiv.py 0x710133337C --real --no-step-in --max-insns 200000 --max-calls 2000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
PLACE, GROUND, FIRE, RESERVE, GUARD_ACQ, GUARD_REL = (0x71001B8368, 0x71001B8168, 0x71000E9EE0, 0x71008FBEA4,
                                                     0x710138D9D0, 0x710138D9E0)
HANDLER, LISTEN, CALLBACK, FREE = 0x7100C00A68, 0x7100C00C34, 0x7100C00DB8, 0x7100C01040
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
STATES = []


def state(case, rnd):
    self_, ctx, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    buf = BASE + 0x3000000
    b = Builder(BASE + 0x10000000, ctx)
    ret, stack = [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def v3(lo=-3, hi=3):
        return [rnd.uniform(lo, hi) for _ in range(3)]

    def member(fn):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        if maybe(0.5):
            return o, fn, 0
        b.put(vt + 0x28, struct.pack('<Q', fn))
        return o, 0x28, 1

    def rows(n=3):
        return b''.join(f(rnd.uniform(-1, 1)) for _ in range(4 * n))

    def owner(handle):
        """a body: transform, world matrix, listeners, owner with a handler"""
        o = b.alloc()
        ob = bytearray(0x180)
        struct.pack_into('<I', ob, 0x18, handle)
        tr = b.alloc()
        b.put(tr, rows() + b''.join(f(x) for x in [1, 1, 1] + v3()))
        struct.pack_into('<Q', ob, 0x38, tr)
        ow = b.alloc()
        hs = b.alloc()
        ho, hf, ha = member(HANDLER)
        b.put(hs + 0x3FF0, struct.pack('<QQQ', ho, hf, ha))
        b.put(ow + 0x18, struct.pack('<I', rnd.getrandbits(32)))
        b.put(ow + 0x90, struct.pack('<Q', hs))
        struct.pack_into('<Q', ob, 0x20, ow)
        struct.pack_into('<12f', ob, 0x138, *[rnd.uniform(-3, 3) for _ in range(12)])
        nodes = [b.alloc() for _ in range(rnd.choice([0, 1, 2]))]
        for i, nd in enumerate(nodes):
            lo, lf, la = member(LISTEN)
            b.put(nd + 0x10, struct.pack('<QQQQ', nodes[i + 1] if i + 1 < len(nodes) else 0, lo, lf, la))
        struct.pack_into('<Q', ob, 0x178, nodes[0] if nodes else 0)
        b.put(o, bytes(ob))
        return o, tr

    # heap
    table, alloc, avt = b.alloc(), b.alloc(), b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', buf, 0, table))
    b.put(table, bytes(8))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', alloc))
    b.put(alloc, struct.pack('<Q', avt))
    b.put(avt + 0x30, struct.pack('<Q', FREE))
    # the view and the aim system
    inner, tables, view, aim = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    b.put(ctx + 0x10, struct.pack('<Q', inner))
    b.put(inner + 8, struct.pack('<Q', tables))
    b.put(tables + 0x7F5D0, struct.pack('<Q', view))
    b.put(view + 0x70, rows(9))
    b.put(view + 0x1A0, struct.pack('<Q', aim if case % 31 != 7 else 0))
    game, gv = b.alloc(), b.alloc()
    b.put(ctx + 0x6F0298, struct.pack('<Q', game))
    b.put(game + 0x10, struct.pack('<Q', gv))
    b.put(gv + 0x98, f(rnd.choice([1.0, 1.7777778])))
    ab = bytearray(0x2148)
    struct.pack_into('<ff', ab, 0x9C, rnd.choice([0.0, 1.0, -1.0, 0.5, 2.0]), rnd.choice([0.0, 1.0, -1.0, -0.3]))
    ab[0xA4] = rnd.choice([0, 1, 1])
    for o, oh in ((0xA8, 0xB0), (0x100, 0x108), (0x130, 0x138)):
        struct.pack_into('<II', ab, o, rnd.choice([0xFFFFFFFF, 0x1234 + o]), rnd.getrandbits(16))
        struct.pack_into('<3f', ab, oh, *v3())
        ab[oh + 0xC] = rnd.choice([0, 1, 1])
    struct.pack_into('<3f', ab, 0x148, *v3())
    ab[0x154] = rnd.choice([0, 1])
    npts = rnd.choice([0, 0, 1, 2, 3])
    pts = b.alloc()
    b.put(pts, b''.join(struct.pack('<3f?3x', *v3(), rnd.random() < 0.7) for _ in range(max(npts, 1))))
    struct.pack_into('<iiQ', ab, 0x118, npts, npts, pts)
    struct.pack_into('<II', ab, 0x2138, rnd.getrandbits(3), rnd.choice([0, 4, 0x10, 0x14]))
    for o in (0x2141, 0x2143, 0x2144, 0x2145):
        ab[o] = rnd.choice([0, 1])
    b.put(aim, bytes(ab))
    # settings and the component
    sets = b.alloc()
    b.put(sets + 8, struct.pack('<iff??', rnd.choice([0, 1, 2, 2, 3, 3, 4, 4, 5]), rnd.choice([0.0, 0.5, 1.0]),
                                rnd.uniform(0.2, 0.9), rnd.random() < 0.6, rnd.random() < 0.5))
    body, btr = owner(0x40100 + case)
    nm = rnd.choice([0, 1, 2, 3])
    marks, mpts = b.alloc(), b.alloc()
    mb = bytearray()
    for k in range(nm):
        h = 0x40200 + 0x40 * k + case
        mb += struct.pack('<I', h if maybe(0.9) else 0xFFFFFFFF)
        e = b.entity(h, {}, flags=rnd.choice([0xD8 | 2, 0xDA, 2, 0x12]))
        o, _ = owner(h)
        b.put(e + 0x20, struct.pack('<Q', o))
    b.put(marks, bytes(mb) + bytes(4))
    npt = rnd.choice([2, 2, 1, 3])
    b.put(mpts, b''.join(struct.pack('<3f?3x', *v3(), rnd.random() < 0.5) for _ in range(max(npt, 3))))
    defs = b.alloc()
    conns = b.alloc()
    nconn = 4
    cb = bytearray(0x40 * nconn)
    for k in range(nconn):
        struct.pack_into('<I', cb, 0x40 * k, rnd.choice([0x11, 0x22, 0x33, 0x44]))
    b.put(conns, bytes(cb))
    b.put(defs + 0x30, struct.pack('<i4xQ', nconn, conns))
    for k, a in enumerate((0x7101AA1FD0, 0x7101AA1FD4, 0x7101AA1FD8, 0x7101AA1FDC)):
        b.put(a, struct.pack('<I', [0x11, 0x22, 0x33, 0x44][k]))
    ids = b''.join(struct.pack('<I', rnd.choice([0x11, 0x22, 0x33, 0x44])) for _ in range(9))
    b.put(0x7101AA1FAC, ids)
    # the state table: built or not yet
    if maybe(0.5):
        b.put(0x7101AA1FE4, ids)
        b.put(0x7101AA2008, bytes([1]))
    else:
        b.put(0x7101AA2008, bytes([0]))
    b.put(0x7101AA0350, struct.pack('<II', 0x55, 0x66))
    cbo, cbvt = b.alloc(), b.alloc()
    b.put(cbo, struct.pack('<Q', cbvt))
    b.put(cbvt + 0x10, struct.pack('<Q', CALLBACK))
    s = bytearray(0xD0)
    struct.pack_into('<Q', s, 0x10, defs)
    struct.pack_into('<I', s, 0x18, rnd.getrandbits(16))
    struct.pack_into('<Q', s, 0x20, body)
    struct.pack_into('<Q', s, 0x30, sets)
    struct.pack_into('<Q', s, 0x48, cbo if maybe(0.8) else 0)
    struct.pack_into('<i4xQi4xQ', s, 0x88, nm, marks, npt, mpts)
    struct.pack_into('<i??', s, 0xA8, rnd.randrange(9), rnd.random() < 0.5, rnd.random() < 0.5)
    struct.pack_into('<IIf3ff', s, 0xB0, rnd.choice([0xFFFFFFFF, 0x1234 + 0x100]), rnd.getrandbits(16),
                     rnd.choice([0.0, 0.3, 2.0]), *v3(), rnd.uniform(0, 1))
    b.put(self_, bytes(s))
    # stubs
    ret.append((GUARD_ACQ, 0, 0, 1))
    for k in range(12):
        for r in range(3):
            stack.append((PLACE, k, 8, 0xC + 0x10 * r, 4, fbits(rnd.uniform(-3, 3))))
        for j in range(3):
            stack.append((GROUND, k, 8, 4 * j, 4, fbits(rnd.uniform(-3, 3))))
        stack.append((GROUND, k, 8, 0xC, 1, 1 if maybe(0.75) else 0))
    stack.append((RESERVE, 0, 0, 8, 8, buf + 0x1000))
    stack.append((RESERVE, 0, 0, 4, 4, max(npts, 1)))
    stack += no_frame_writes((PLACE, GROUND, FIRE, RESERVE, GUARD_ACQ, GUARD_REL, HANDLER, LISTEN, CALLBACK, FREE), 16)
    stack += [(t, k, 8, 0, 0, 0) for t in (FIRE, HANDLER, LISTEN, CALLBACK, RESERVE) for k in range(16)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.1])
    return {0: self_, 1: ctx, 2: rnd.choice([0, 0, 1])}, b.chunks, {'ret': ret, 'stack': stack}, {0: fbits(dt)}


rnd = random.Random(53)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
