# Entry states for SteerF7FC24 (0x7100F7FC24, src/world/ActorSteerF7FC24.cpp), hand-made: the actor's flags
# (+0x563..+0x566), its current action and 0..2 conditions (plain, adjusted or virtual member pointers), the mover
# (0x21C57D2B or not) with its record (handle, rotation, position, push factor, controller), the target (0xD0368513
# or not) with its navigation object, the settings (ranges, curve out modes), the group lists with 0..3 nodes near
# or far (same id or not), the body's random state. The stubs give the action / condition / slot results, the axis
# pushes and their out pointer, the controller's target point, the casts (valid, blocked, out pointer), the surface
# normal and the nearest point:
#   tools/synthsnap.py 0x7100F7FC24 tools/synth/ActorSteerF7FC24.py
#   MP4_EQUIV_POINTEE_AT=0x710022B66C=4,0x71004466A0=1 \
#   tools/equiv.py 0x7100F7FC24 --real --no-step-in --native <NATIVE, printed by this spec> --max-insns 200000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
DRIVER, TARGET, OTHER = 0x21C57D2B, 0xD0368513, 0x228A335D
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (DRIVER, TARGET, OTHER))
USABLE, AXIS, ENSURE, CAST, SURF, NORMAL, NEAREST, CURVE = (0x710011F7A8, 0x7100C0F228, 0x710017316C, 0x710022B66C,
                                                             0x71002BFAB0, 0x710022D414, 0x71004466A0, 0x7100018C20)
ALLOWS, COND, TARGETFN = 0x7100C00A68, 0x7100C00C34, 0x7100C00DB8
STATES = []


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def v3(lo=-3, hi=3):
        return [rnd.uniform(lo, hi) for _ in range(3)]

    def member(fn):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        b.put(o + 0x10, struct.pack('<Q', vt))
        kind = rnd.choice(['plain', 'adj', 'virt'])
        if kind == 'plain':
            return o, fn, 0
        if kind == 'adj':
            return o, fn, 0x20
        b.put(vt + 0x28, struct.pack('<Q', fn))
        return o, 0x28, 1

    def h(k):
        return 0x30100 + 0x40 * k + case

    # the current action
    acts, act, avt = b.alloc(), b.alloc(), b.alloc()
    b.put(act, struct.pack('<Q', avt))
    b.put(avt + 0x88, struct.pack('<Q', ALLOWS))
    cur = rnd.randrange(3)
    b.put(acts + 16 * cur, struct.pack('<QQ', act, 0))
    ret.append((ALLOWS, 0, 0, 1 if maybe(0.85) else 0))
    nc = rnd.choice([0, 1, 2])
    conds = b.alloc()
    cb = bytearray(0x20 * max(nc, 1))
    for k in range(nc):
        o, fn, adj = member(COND)
        struct.pack_into('<QQQ', cb, 0x20 * k, o, fn, adj)
        ret.append((COND, k, 0, 1 if maybe(0.9) else 0))
    b.put(conds, bytes(cb))
    ret.append((USABLE, 0, 0, 1 if maybe(0.25) else 0))
    # mover and record
    mh, th = h(0), h(1)
    de = b.entity(mh, {0x10: DRIVER if maybe(0.9) else OTHER})
    rh = 0x600 + case
    b.put(de + 0x140, struct.pack('<I', rh if maybe(0.9) else 0xFFFFFFFF))
    table = b.alloc()
    b.put(world + 0x6F02B8, struct.pack('<Q', table if maybe(0.9) else 0))
    rec = b.alloc()
    b.put(table + 0x10 + (rh & 0x7FF) * 8, struct.pack('<Q', rec if maybe(0.95) else 0))
    rb = bytearray(0x180)
    struct.pack_into('<I', rb, 0, rh if maybe(0.9) else rh + 1)
    struct.pack_into('<Q', rb, 0x18, rnd.getrandbits(16))
    struct.pack_into('<f', rb, 0x24, rnd.choice([0.0, 1.0, 0.5]))
    struct.pack_into('<3d', rb, 0x28, *[rnd.uniform(-100, 100) for _ in range(3)])
    q = v3(-1, 1) + [rnd.uniform(-1, 1)]
    n = sum(x * x for x in q) ** 0.5
    struct.pack_into('<4f', rb, 0x40, *[x / n for x in q])
    struct.pack_into('<3f', rb, 0xB4, *v3())
    struct.pack_into('<3d', rb, 0x120, *[rnd.uniform(-100, 100) for _ in range(3)])
    ctrl, cvt = b.alloc(), b.alloc()
    b.put(ctrl, struct.pack('<Q', cvt))
    b.put(cvt + 0x20, struct.pack('<Q', TARGETFN))
    struct.pack_into('<Q', rb, 0x178, ctrl)
    b.put(rec, bytes(rb))
    # the target and its navigation object
    te = b.entity(th, {0x10: TARGET if maybe(0.9) else OTHER})
    nav = b.alloc()
    b.put(te + 0xA8, struct.pack('<Q', nav))
    b.put(nav + 0xBF0, bytes([rnd.getrandbits(8)]))
    b.put(nav + 0xD13, bytes([rnd.choice([0, 1])]))
    # settings
    sets = b.alloc()
    sb = bytearray(0x128)
    for o in (0x98, 0xC8):
        struct.pack_into('<ff', sb, o + 0x20, -1.0, rnd.choice([1.0, 0.5, -1.0]))
        sb[o + 0x2A] = rnd.choice([0, 1, 2])
    struct.pack_into('<f', sb, 0x114, rnd.choice([0.0, 0.5, 2.0]))
    struct.pack_into('<f', sb, 0x11C, rnd.uniform(0, 5))
    struct.pack_into('<f', sb, 0x124, rnd.choice([1.0, 3.0, 8.0]))
    b.put(sets, bytes(sb))
    # body, groups
    body = b.alloc()
    ident = rnd.getrandbits(32)
    pose, rng = b.alloc(), b.alloc()
    b.put(body + 0x18, struct.pack('<I', ident))
    b.put(body + 0x38, struct.pack('<Q', pose))
    b.put(body + 0x90, struct.pack('<Q', rng))
    me = v3()
    b.put(pose + 0x3C, b''.join(f(x) for x in me))
    b.put(rng, struct.pack('<I', rnd.getrandbits(32)))
    groups = b.alloc()
    b.put(world + 0x6F0178, struct.pack('<Q', groups))
    ns = rnd.choice([0, 1, 2])
    slots = b.alloc()
    sl = bytearray()
    for _ in range(ns):
        if not maybe(0.8):
            sl += struct.pack('<QQ', 0, 0)
            continue
        bucket = b.alloc()
        sl += struct.pack('<QQ', bucket, 0)
        nodes = [b.alloc() for _ in range(rnd.choice([0, 1, 2, 3]))]
        b.put(bucket + 0x10, struct.pack('<Q', nodes[0] if nodes else 0))
        for i, nd in enumerate(nodes):
            nb, np_ = b.alloc(), b.alloc()
            b.put(nb + 0x18, struct.pack('<I', ident if maybe(0.15) else rnd.getrandbits(32)))
            b.put(nb + 0x38, struct.pack('<Q', np_))
            near = rnd.choice([0.0, 0.5, 2.0, 6.0, 20.0])
            dd = v3(-1, 1)
            if case % 9 == 4:
                dd = [0.0, 0.0, 0.0]
            b.put(np_ + 0x3C, b''.join(f(me[j] + dd[j] * near) for j in range(3)))
            nbb = bytearray(0x48)
            struct.pack_into('<Q', nbb, 0x20, nb)
            struct.pack_into('<Q', nbb, 0x40, nodes[i + 1] if i + 1 < len(nodes) else 0)
            b.put(nd, bytes(nbb))
    b.put(slots, bytes(sl) + bytes(16))
    b.put(groups + 0x60, struct.pack('<i4xQ', ns, slots))
    # the actor
    a = bytearray(0x568)
    struct.pack_into('<Q', a, 0x20, body)
    struct.pack_into('<Q', a, 0x30, sets)
    struct.pack_into('<II', a, 0xDC, th, mh)
    struct.pack_into('<Qi', a, 0xF8, acts, cur)
    struct.pack_into('<i4xQ', a, 0x148, nc, conds)
    for o in (0x563, 0x564, 0x565, 0x566):
        a[o] = 1 if maybe(0.8) else 0
    b.put(self_, bytes(a))
    # stub results
    for k in range(2):
        ret.append((AXIS, k, 0, rnd.choice([0, 1, 2])))
        stack.append((AXIS, k, 3, 0, 8, b.alloc() if maybe(0.6) else 0))
    if maybe(0.1):
        mem.append((ENSURE, 0, None, world + 0x6F02B8, 8, table))
    goal = [rnd.uniform(-3, 3) for _ in range(3)]
    for j in range(3):
        stack.append((TARGETFN, 0, 8, 4 * j, 4, fbits(goal[j])))
    for k in range(2):
        stack.append((CAST, k, 1, 0, 8, b.alloc() if maybe(0.7) else 0))
        for j in range(3):
            stack.append((CAST, k, 8, 4 * j, 4, fbits(rnd.uniform(-3, 3))))
        stack.append((CAST, k, 8, 0x18, 1, 1 if maybe(0.7) else 0))
        stack.append((CAST, k, 8, 0x1C, 1, 1 if maybe(0.8) else 0))
    ret.append((SURF, 0, 0, b.alloc()))
    nn = v3(-1, 1)
    for j in range(3):
        stack.append((NORMAL, 0, 8, 4 * j, 4, fbits(nn[j])))
    stack.append((NORMAL, 0, 8, 0xC, 1, 1 if maybe(0.7) else 0))
    ret.append((NEAREST, 0, 0, 1 if maybe(0.3) else 0))
    for j in range(3):
        stack.append((NEAREST, 0, 2, 4 * j, 4, fbits(rnd.uniform(-3, 3))))
    for k in range(4):
        ret.append((CURVE, k, 32, fbits(rnd.choice([0.0, 0.5, 1.0, 2.5, -1.5]))))
    stack += no_frame_writes((USABLE, AXIS, ENSURE, CAST, SURF, NORMAL, NEAREST, CURVE, ALLOWS, COND, TARGETFN), 8)
    stack += [(t, k, 8, 0, 0, 0) for t in (CAST, NORMAL, TARGETFN, AXIS) for k in range(8)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.1])
    return {0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fbits(dt)}


rnd = random.Random(43)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
