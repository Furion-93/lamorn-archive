# Entry states for PickTargets120DF90 (0x710120DF90, src/world/PickTargets120DF90.cpp), hand-made: the wanted
# direction (finite, tiny or not finite), the link search (a stub) finding the viewer (type 0x7D3512D7 or not) with
# its two kept objects (last reference or not) and 0..2 range callbacks (plain, virtual or adjusted member
# pointers), the 0x21C57D2B / 0x0FBBDACD parameter lookup of an entity that is notified, 0..5 candidate handles
# (type 0x3254E042 or not) with mask callbacks (set or not, giving a zero mask or not), own masks, optional
# scale / offset, 0..3 shapes (null or not) and their settings; the target list (inline or on the heap, full or
# not; the insert runs natively) and the direction list (capacity below the handle count or not).
# The stubs give the eye matrix, the candidate handles, positions, closest points, projections and sizes:
#   tools/synthsnap.py 0x710120DF90 tools/synth/PickTargets120DF90.py
#   MP4_EQUIV_POINTEE_AT=0x7100193EB0=12,0x7100365000=12 \
#   tools/equiv.py 0x710120DF90 --real --no-step-in --native <NATIVE, printed by this spec> --max-insns 200000 --max-calls 2000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
VIEWER, CAND, NOTE, OTHER = 0x7D3512D7, 0x3254E042, 0x0FBBDACD, 0x21C57D2B
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (VIEWER, CAND, NOTE, OTHER)) + ',0x71003BA77C'
ADV, MTX, LIST, RESERVE, POS, CLOSEST, PROJECT, GROWT, GROWD, SIZE, INSERT, NEW = (
    0x7100085A70, 0x7100221938, 0x7100B71C00, 0x71001E4C1C, 0x7100194108, 0x7100365000, 0x7100193EB0, 0x710120EFF0,
    0x710120EFB0, 0x71002A1930, 0x71003BA77C, 0x71000227C0)
MASKFN, RANGEFN, NOTIFY, DESTROY, FREE = 0x7100C00A68, 0x7100C00C34, 0x7100C00DB8, 0x7100C00F28, 0x7100C01040
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
STATES = []


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    buf = BASE + 0x3000000
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def refobj(last=0.2):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Qi', vt, 1 if rnd.random() < last else 5))
        b.put(vt + 8, struct.pack('<Q', DESTROY))
        return o

    def member(fn):
        """an object and a member function pointer (plain, adjusted or virtual) that reach fn"""
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        b.put(o + 0x10, struct.pack('<Q', vt))
        kind = rnd.choice(['plain', 'plain', 'adj', 'virt'])
        if kind == 'plain':
            return o, fn, 0
        if kind == 'adj':
            return o, fn, 0x20
        b.put(vt + 0x28, struct.pack('<Q', fn))
        return o, 0x28, 1

    # heap: one region for every buffer, freed through the default allocator
    table, alloc, avt = b.alloc(), b.alloc(), b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', buf, 0, table))
    b.put(table, bytes(8))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', alloc))
    b.put(alloc, struct.pack('<Q', avt))
    b.put(avt + 0x30, struct.pack('<Q', FREE))
    for k in range(4):
        ret.append((NEW, k, 0, buf + 0x10000 * (k + 1)))
    # the wanted direction
    wanted = misc
    c = case % 8
    if c == 0:
        wx, wy = float('inf'), 0.5
    elif c == 1:
        wx, wy = 1e-20, 0.0
    else:
        wx, wy = rnd.uniform(-1, 1), rnd.uniform(-1, 1)
    b.put(wanted, f(wx) + f(wy))
    # screen position: given or the picker's
    spos = misc + 0x100
    b.put(spos, f(rnd.uniform(-0.3, 0.3)) + f(rnd.uniform(-0.3, 0.3)) + bytes([rnd.choice([0, 1])]))
    # wanted mask
    maskp = misc + 0x200
    want = rnd.choice([0xF, 0x1, 0x30, 0xFFFFFFFF])
    b.put(maskp, struct.pack('<I', want))
    # the viewer
    vh = 0x20100 + case
    viewer = b.entity(vh, {0x10: VIEWER if case % 13 != 5 else CAND})
    vb = bytearray(0xF0 - 0xC8)
    struct.pack_into('<Q', vb, 0, refobj())
    struct.pack_into('<Q', vb, 0x10, refobj())
    nr = rnd.choice([0, 0, 1, 2])
    ranges = b.alloc()
    rb = bytearray(0x20 * max(nr, 1))
    for k in range(nr):
        o, fn, adj = member(RANGEFN)
        struct.pack_into('<QQQ', rb, 0x20 * k, o, fn, adj)
    b.put(ranges, bytes(rb))
    struct.pack_into('<iI', vb, 0x18, nr, 0)
    struct.pack_into('<Q', vb, 0x20, ranges)
    b.put(viewer + 0xC8, bytes(vb))
    for k in range(64):
        ret.append((RANGEFN, k, 32, fbits(rnd.choice([0.0, 1.0, rnd.uniform(-2, 4)]))))
    # the link search
    owner = b.alloc()
    links = b.alloc()
    b.put(owner + 0x40, bytes(0x10) + struct.pack('<i4xQ', 1, links))
    b.put(links, bytes(0x30))
    found = case % 17 != 7
    stack += [(ADV, 0, 1, 0, 8, links if found else links + 0x30),
              (ADV, 0, 3, 0x48, 4, vh if case % 19 != 3 else 0xFFFFFFFF), (ADV, 0, 0, 0, 0, 0)]
    # the eye
    eye = [rnd.uniform(-5, 5) for _ in range(3)]
    for r in range(3):
        for col in range(4):
            stack.append((MTX, 0, 8, 0x10 * r + 4 * col, 4, fbits(eye[r] if col == 3 else rnd.uniform(-1, 1))))
    # the notified entity
    nh = 0x20300 + case
    ne = b.entity(nh, {0x18: NOTE if maybe(0.8) else OTHER})
    vt = struct.unpack('<Q', b.chunks[[a for a, _ in b.chunks].index(ne)][1][:8])[0]
    b.put(vt + 0x80, struct.pack('<Q', NOTIFY))
    pp = b.alloc()
    keys1 = [(0x99, 1)]
    r = rnd.random()
    if r < 0.4:
        keys1.append((OTHER, nh if maybe() else nh + 0x10))
    elif r < 0.55:
        keys1.append((OTHER, 0xFFFFFFFF))
    b.params(keys1, pp)
    k2, v2 = b.alloc(), []
    keys2 = [0x98]
    if maybe(0.5):
        keys2.append(NOTE)
    # values are shared with the first set: the second set's index reads the same values array
    b.put(k2, b''.join(struct.pack('<I', k) for k in keys2))
    b.put(pp + 0xC8, struct.pack('<iIQ', len(keys2), 0, k2))
    # the picker
    sb = bytearray(0x390)
    psettings = b.alloc()
    b.put(psettings + 0x1C8, b''.join(f(rnd.uniform(-1, 2)) for _ in range(4)))
    struct.pack_into('<Q', sb, 0x10, owner)
    struct.pack_into('<Q', sb, 0x20, pp)
    struct.pack_into('<Q', sb, 0x30, psettings)
    struct.pack_into('<3f', sb, 0x118, *[rnd.uniform(-5, 5) for _ in range(3)])
    struct.pack_into('<2f', sb, 0x388, rnd.uniform(-0.3, 0.3), rnd.uniform(-0.3, 0.3))
    b.put(self_, bytes(sb))
    # aspect
    game, view = b.alloc(), b.alloc()
    b.put(world + 0x6F0298, struct.pack('<Q', game))
    b.put(game + 0x10, struct.pack('<Q', view))
    b.put(view + 0x98, f(rnd.choice([1.0, 1.7777778, 0.5])))
    # candidates
    nc = rnd.choice([0, 1, 2, 3, 5]) if case % 6 else 4
    handles = []
    for k in range(nc):
        h = 0x20400 + 0x40 * k + case
        handles.append(h if maybe(0.95) else h + 1)
        e = b.entity(h, {0x10: CAND if maybe(0.9) else VIEWER})
        cb = bytearray(0x168)
        cparams = b.alloc()
        place = b.alloc()
        b.put(cparams + 0x18, struct.pack('<I', rnd.getrandbits(32)))
        b.put(cparams + 0x38, struct.pack('<Q', place))
        b.put(place, b''.join(f(rnd.uniform(-1, 1)) for _ in range(12)) +
              b''.join(f(rnd.uniform(0.5, 2)) for _ in range(3)) + b''.join(f(rnd.uniform(-2, 2)) for _ in range(3)))
        struct.pack_into('<Q', cb, 0x20, cparams if maybe(0.9) else 0)
        cs = b.alloc()
        sbs = bytearray(0x80)
        struct.pack_into('<I', sbs, 8, rnd.choice([0x1, 0x10, 0x7]))
        smin = rnd.choice([0.0, 1.0, 3.0])
        struct.pack_into('<ff4xff', sbs, 0x44, rnd.uniform(0.5, 2), rnd.uniform(-1, 1), smin, smin + rnd.choice([2.0, 5.0, 9.0]))
        for o in (0x7B, 0x7D, 0x7E, 0x7F):
            sbs[o] = rnd.choice([0, 1])
        b.put(cs, bytes(sbs))
        struct.pack_into('<Q', cb, 0x30, cs)
        # shapes
        ns = rnd.choice([0, 1, 2, 3, 3])
        shapes = b.alloc()
        lb = bytearray(0x38)
        struct.pack_into('<i', lb, 0, ns)
        ents = b.alloc()
        struct.pack_into('<Q', lb, 0x30, ents)
        b.put(shapes, bytes(lb))
        b.put(ents, b''.join(struct.pack('<QQ', b.alloc() if maybe(0.85) else 0, 0) for _ in range(max(ns, 1))))
        struct.pack_into('<QQ', cb, 0x90, shapes if maybe(0.9) else 0, refobj(0.1))
        struct.pack_into('<I', cb, 0x124, rnd.choice([0, 0, 0x3, 0x10]))
        struct.pack_into('<fI', cb, 0x128, rnd.uniform(0.5, 2), rnd.choice([0, 1]))
        struct.pack_into('<fI', cb, 0x130, rnd.uniform(-1, 1), rnd.choice([0, 1]))
        if maybe(0.6):
            o, fn, adj = member(MASKFN)
            struct.pack_into('<QQQQ', cb, 0x148, o, fn, adj, 0)
        elif maybe(0.3):
            o, fn, adj = member(MASKFN)
            struct.pack_into('<QQQQ', cb, 0x148, 0, 0, 0, o)
        else:
            struct.pack_into('<QQQQ', cb, 0x148, 0, 0, 0, 0)
        b.put(e + 0x20, bytes(cb[0x20:]))
    stack.append((LIST, 0, 2, 0, 4, len(handles)))
    for k, h in enumerate(handles):
        stack.append((LIST, 0, 2, 0xC + 4 * k, 4, h))
    stack.append((LIST, 0, 2, 0, 0, 0))
    # stub results
    for k in range(64):
        m = misc + 0x1000 + 8 * k
        b.put(m, struct.pack('<I', rnd.choice([0, 0x1, 0x3, 0x10, 0x20])))
        ret.append((MASKFN, k, 0, m))
        p = [rnd.uniform(-1, 1) for _ in range(3)]
        ret += [(POS, k, 32 + i, fbits(p[i])) for i in range(3)]
        dist = rnd.choice([0.5, 2.0, 4.0, 6.0, 12.0])
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        n = sum(x * x for x in d) ** 0.5 or 1.0
        ret += [(CLOSEST, k, 32 + i, fbits(eye[i] + d[i] / n * dist)) for i in range(3)]
        pz = rnd.choice([-0.5, -0.9, 0.2, -0.1])
        px, py = rnd.choice([rnd.uniform(-1, 1), 1.5, -0.2]), rnd.choice([rnd.uniform(-1, 1), -1.2, 0.3])
        if rnd.random() < 0.08:
            px = float('inf')
        ret += [(PROJECT, k, 32, fbits(px)), (PROJECT, k, 33, fbits(py)), (PROJECT, k, 34, fbits(pz))]
        ret.append((SIZE, k, 32, fbits(rnd.uniform(0, 3))))
    # the target list: inline or on the heap (the insert runs natively; on the heap it calls a stub)
    tl = misc + 0x10000
    tb = bytearray(0x5A8)
    heap = rnd.random() < 0.25
    tb[4] = 1 if heap else 0
    tdata = b.alloc()
    struct.pack_into('<i', tb, 0x594, rnd.choice([2, 4, 3]) if heap else 0)
    struct.pack_into('<Q', tb, 0x598, tdata)
    struct.pack_into('<Q', tb, 0x5A0, tdata if heap else tl + 0x10)
    b.put(tl, bytes(tb))
    b.put(tdata, bytes(0x2C * 8))
    # no stub writes anything else (frames and objects it gets)
    stack += no_frame_writes((ADV, MTX, LIST, RESERVE, POS, CLOSEST, PROJECT, GROWT, GROWD, SIZE, INSERT, NEW, MASKFN,
                              RANGEFN, NOTIFY, DESTROY, FREE), 64)
    stack += [(t, k, 8, 0, 0, 0) for t in (ADV, LIST, CLOSEST) for k in range(64)]
    # the direction list
    dl = misc + 0x20000
    dcap = rnd.choice([0, 1, 8, -1])
    olddata = buf + 0x8000 if maybe(0.5) else 0
    b.put(dl, struct.pack('<iiQ', rnd.randrange(3), dcap, olddata))
    b.put(buf + 0x8000, bytes(0x40))
    return {0: self_, 1: world, 2: wanted, 3: spos, 4: maskp, 5: tl, 6: dl}, b.chunks, \
        {'ret': ret, 'stack': stack, 'mem': mem}, {}


rnd = random.Random(31)
STATES = [state(case, rnd) for case in range(96)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
