# Entry states for MorphBallDeath3B4C94 (0x71003B4C94, src/world/MorphBallDeath3B4C94.cpp), hand-made: the frame
# step (own or the world's), the ball's contact record (missing, level surface or a still one with an offset), the
# effect level from four settings keys (sorted state table with values), the effect set reset, three listener
# lists (plain or virtual member pointers), the flag mask entity, the fades, the kept rotation (slerp both ways),
# the contact's parent record moving or not, the model with its parameter slots, the effect group with its models
# (jobs pending or not), the effect a listener chain returns (shown or fading, refcounted resource) and the two
# effect sets:
#   tools/synthsnap.py 0x71003B4C94 tools/synth/MorphBallDeath3B4C94.py
#   MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x71003B4C94 --real --no-step-in --native <NATIVE, printed by this spec>
# REAL-EQUAL at 98 % / 98 %, 21 of 24 mutants caught.
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
BALL, MASKT, OTHER = 0x21C57D2B, 0x3BBBE401, 0xCDF88CA0
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (BALL, MASKT, OTHER)) + ',0x7100088B58'
RESET, PROBE, FLAGCH, POSE, SETCOL, SETF, SETI, SETV, JOBS, FREE, APPLY, SIN, ACOS = (
    0x710077438C, 0x71007C76E0, 0x71007C7264, 0x7100400778, 0x71004182F8, 0x710011D5C0, 0x7100580C20, 0x7100350DB4,
    0x710022F6C0, 0x71000FBF14, 0x71012340C4, 0x710138DE50, 0x710138DE70)
# stand-ins (open functions, stubbed) for the listeners and the virtual methods
LST1, LST2, LSTB, LSTL = 0x710002D280, 0x710003FAA4, 0x710004B274, 0x710004E6E0
MV120, MV128, MV100, MV30, FX20, FX30, FX28 = (0x710008ADB0, 0x7100070F90, 0x71000720FC, 0x71000876F0,
                                               0x7100005340, 0x71003323E4, 0x7100453BFC)
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (LST1, '2:1'), (LST2, '2:0'), (LSTB, '2:0'), (LSTL, '2:0'), (MV120, '2:0'), (MV128, '1:0'), (MV100, '2:0'),
    (MV30, '2:1'), (FX20, '5:1'), (FX30, '2:0'), (FX28, '8:0'), (PROBE, '3:0'), (FLAGCH, '2:0'), (POSE, '2:0'),
    (SETCOL, '3:0'), (SETF, '2:1'), (SETI, '3:0'), (SETV, '3:0'), (FREE, '1:0'), (APPLY, '2:1')))
N = 32


def f(v):
    return struct.pack('<f', v)


def Q(v):
    return struct.pack('<Q', v)


def I(v):
    return struct.pack('<I', v & 0xFFFFFFFF)


def state(case, rnd):
    self_, world = BASE, BASE + 0x1000000
    W = world + 0x6F0268
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def u(a, c):
        return rnd.uniform(a, c)

    def vec(n, a=-1, c=1):
        return b''.join(f(u(a, c)) for _ in range(n))

    def nodes(fn, n):
        """a listener list of n nodes (plain or virtual member pointers to fn)"""
        head = 0
        for _ in range(n):
            node, obj, vt = b.alloc(), b.alloc(), b.alloc()
            b.put(obj, Q(vt))
            if maybe(0.7):
                b.put(node + 0x10, Q(head) + Q(obj) + Q(fn) + Q(0))
            else:
                b.put(vt + 0x40, Q(fn))
                b.put(node + 0x10, Q(head) + Q(obj) + Q(0x40) + Q(1))
            head = node
        return head

    def model(jobs=0.3):
        m, vt = b.alloc(), b.alloc()
        b.put(m, Q(vt))
        b.put(vt + 0x20, Q(FX20))
        b.put(vt + 0x28, Q(FX28))
        b.put(vt + 0x30, Q(MV30))
        b.put(vt + 0x100, Q(MV100))
        b.put(vt + 0x120, Q(MV120))
        b.put(vt + 0x128, Q(MV128))
        b.put(m + 0xAC, bytes([rnd.choice([0, 1])]))
        b.put(m + 0x178, bytes([1 if maybe(jobs) else 0]))
        return m

    def group():
        g = model()
        n = rnd.choice([0, 1, 2, 3])
        lst = b.alloc()
        ptrs = b''
        for _ in range(n):
            cell = b.alloc()
            b.put(cell, Q(model()))
            ptrs += Q(cell)
        b.put(lst, ptrs)
        b.put(g + 0x28, struct.pack('<i4xQ', n, lst))
        return g

    # world: the step source, the state table, the pool, the mask ring, the resource
    tsrc = b.alloc()
    b.put(tsrc + 4, f(rnd.choice([1 / 60, 1 / 30])))
    r0 = b.alloc()
    w30, w30_8 = b.alloc(), b.alloc()
    pool = b.alloc()
    b.put(W, Q(r0))
    b.put(W + 0x30, Q(w30))
    b.put(W + 0x50, Q(pool if maybe(0.95) else 0))
    b.put(W + 0x78, Q(tsrc))
    b.put(w30 + 8, Q(w30_8))
    mask = b.alloc()
    b.put(w30_8 + 0x190, Q(mask if maybe(0.8) else 0))
    b.put(mask + 0x710, I(rnd.choice([0, 1, 6, 0xFF])))
    me_h = 0x20500 + case
    me = b.entity(me_h, {0x10: MASKT if maybe(0.9) else OTHER})
    mf = b.alloc()
    b.put(me + 0x30, Q(mf))
    b.put(mf + 0x18, I(rnd.choice([0, 1, 2, 4])))
    ring = b.alloc()
    rn = rnd.choice([1, 4])
    b.put(ring, b''.join(I(me_h if maybe(0.85) else 0xFFFFFFFF) for _ in range(rn)))
    b.put(r0 + 0x78, Q(ring) + Q(rnd.randrange(2 * rn)) + bytes(8) + struct.pack('<iI', rn, rnd.choice([0, 1, 1])))
    ref = b.alloc()
    b.put(r0 + 0x820, Q(ref if maybe(0.8) else 0))
    b.put(ref + 0x30, struct.pack('<i', rnd.choice([1, 2])))
    g10, g8, states = b.alloc(), b.alloc(), b.alloc()
    b.put(world + 0x10, Q(g10))
    b.put(g10 + 8, Q(g8))
    b.put(g8 + 0x7F5F0, Q(states))
    keys = sorted(rnd.sample(range(0x100, 0x200), 6))
    data, vals = b.alloc(), b.alloc()
    b.put(data, b''.join(I(k) + bytes(16) for k in keys))
    b.put(vals, b''.join(f(rnd.choice([0.0, 1.0, -1.0])) + bytes(20) for _ in keys))
    b.put(states + 0x48, struct.pack('<i4xQQQ', len(keys), data, 0, vals if maybe(0.9) else 0))
    # the settings
    st = b.alloc()
    for o in (0x7D4, 0x7C0, 0x7AC, 0x798):
        b.put(st + o, I(rnd.choice(keys + [0x1344B4AA, 0x999])))
    b.put(st + 0xBC, f(rnd.choice([0.1, 0.5, 2.0])))
    # the ball, its contact record and the parent record
    ball_h = 0x20100 + case
    ball = b.entity(ball_h, {0x10: BALL if maybe(0.9) else OTHER})
    rh = 0x300 + case % 0x400
    rec = b.alloc()
    b.put(pool + 0x10 + (rh & 0x7FF) * 8, Q(rec if maybe(0.9) else 0))
    b.put(ball + 0x140, I(rh if maybe(0.9) else 0xFFFFFFFF))
    nkind = rnd.choice(['level', 'tilted', 'still', 'still'])
    if nkind == 'level':
        n = [u(-0.1, 0.1), 1.0, u(-0.1, 0.1)]
    elif nkind == 'tilted':
        n = [1.0, 0.5, u(-1, 1)]
    else:
        n = [u(-0.004, 0.004), 0.0, 0.0]
    lv = rnd.choice([[1.0, 0.0, 0.1], [0.0, 1.0, 0.0], [u(-2, 2), u(-2, 2), u(-2, 2)], [0.0, 0.0, 0.0]])
    ph = 0x700 + case % 0x80
    b.put(rec, I(rh if maybe(0.95) else rh + 1))
    b.put(rec + 0x84, b''.join(f(x) for x in lv) + b''.join(f(x) for x in n))
    b.put(rec + 0x138, I(ph if maybe(0.85) else 0xFFFFFFFF))
    rec2 = b.alloc()
    b.put(pool + 0x10 + (ph & 0x7FF) * 8, Q(rec2))
    b.put(rec2, I(ph))
    pp = [u(-5, 5) for _ in range(3)]
    b.put(rec2 + 0x28, b''.join(struct.pack('<d', x) for x in pp))
    b.put(rec2 + 0x120, b''.join(struct.pack('<d', 0.0) for _ in range(3)))
    comp = b.params([(0x55, 1), (BALL, ball_h)] if maybe(0.9) else [(0x55, 1)])
    upm = b.alloc()
    b.put(upm, f(0.0) + bytes(12) + f(1.0) + bytes(12) + f(0.0))
    b.put(comp + 0x38, Q(upm))
    # the actor
    s = bytearray(0x2700)
    struct.pack_into('<QQQ', s, 0x20, comp, 0, st)
    struct.pack_into('<Q', s, 0x1A0, nodes(LST1, rnd.choice([0, 1, 2])))
    struct.pack_into('<Q', s, 0x1B8, nodes(LST1, rnd.choice([0, 1])))
    struct.pack_into('<Q', s, 0x1E8, nodes(LSTB, rnd.choice([0, 1, 2])))
    struct.pack_into('<Q', s, 0x200, nodes(LSTL, rnd.choice([0, 1, 2])))
    q = [u(-1, 1) for _ in range(4)]
    ql = math.sqrt(sum(x * x for x in q)) or 1.0
    struct.pack_into('<4f', s, 0x109C, *[x / ql for x in q])
    s[0x10AC] = rnd.choice([0, 1])
    struct.pack_into('<Q', s, 0x10D0, model() if maybe(0.8) else 0)
    struct.pack_into('<Q', s, 0x1110, group() if maybe(0.8) else 0)
    struct.pack_into('<i', s, 0x1118, rnd.randrange(5))
    for k in range(10):
        struct.pack_into('<h', s, 0x1340 + 2 * k, rnd.choice([-1, k, 3]))
    s[0x1354:0x1390] = vec(15)
    s[0x13A4:0x13E0] = vec(15)
    for o in (0x13FC, 0x1400, 0x1404):
        struct.pack_into('<f', s, o, rnd.choice([0.0, 0.0, 0.2, 0.5, 0.49, 0.01]))
    s[0x1408] = rnd.choice([0, 1])
    struct.pack_into('<3f', s, 0x140C, *(pp if maybe(0.3) else [u(-5, 5) for _ in range(3)]))
    s[0x1418] = rnd.choice([0, 1])
    struct.pack_into('<I', s, 0x141C, rnd.choice([ph, ph, 0x999]))
    s[0x266F] = rnd.choice([0, 0, 1])
    s[0x2693] = rnd.choice([0, 1])
    s[0x2698] = rnd.choice([0, 1])
    b.put(self_, bytes(s))
    # the model parameter table
    mdl = struct.unpack_from('<Q', s, 0x10D0)[0]
    if mdl:
        tbl, ent, vv = b.alloc(), b.alloc(), b.alloc()
        b.put(mdl + 0x120, Q(tbl if maybe(0.85) else 0) + Q(vv))
        b.put(tbl + 0x18, Q(ent))
        b.put(ent, b''.join(I(0) + I(4 * k) for k in range(12)))
        b.put(vv, bytes(0x100))
    # stub results
    for k in range(N):
        ret += [(LST1, k, 0, 0), (LSTB, k, 0, rnd.choice([0, 0, 1])), (FX28, k, 0, 0)]
        ret += [(LSTL, k, 0, rnd.choice([0, group(), group()])), (LSTL, k, 1, rnd.choice([0, 1]))]
        yaw = u(-3, 3)
        cy, sy = math.cos(yaw), math.sin(yaw)
        rows = [[cy, 0.0, sy, u(-5, 5)], [0.0, 1.0, 0.0, u(-5, 5)], [-sy, 0.0, cy, u(-5, 5)]]
        for r in range(3):
            for c in range(4):
                stack.append((POSE, k, 8, 0x10 * r + 4 * c, 4, fbits(rows[r][c])))
    callees = (RESET, PROBE, FLAGCH, POSE, SETCOL, SETF, SETI, SETV, JOBS, FREE, APPLY, LST1, LST2, LSTB, LSTL, MV120,
               MV128, MV100, MV30, FX20, FX30, FX28)
    stack += no_frame_writes(callees, N)
    stack += [(t, k, 8, 0, 0, 0) for t in callees if t != POSE for k in range(N)]
    return {0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, \
        {0: fbits(rnd.choice([1 / 60, 1 / 30, 0.05]))}


rnd = random.Random(0x3B4C)
STATES = [state(case, rnd) for case in range(160)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
