# Entry states for SteerMover12D709C (0x71012D709C, src/game/SteerMover12D709C.cpp), hand-made: the mover (type
# 0x228A335D or not; target or not, override speed or not, its callback set or not), its state entity (states 0..7,
# fixed or not), the driver with its record (state 2: the world flag, the record handle and state), the settings
# (speed, acceleration / deceleration and their curves' out modes), the linked 0x2095A979 entity and its body, the
# group lists with 0..4 nodes (active or not, same id or not, with a 0x1F4352A4 entity or not), the corrector
# (0x444959AD or not). The stubs give the side test, the curves' raw values and the corrected velocity:
#   tools/synthsnap.py 0x71012D709C tools/synth/SteerMover12D709C.py
#   tools/equiv.py 0x71012D709C --real --no-step-in --native <NATIVE, printed by this spec>
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
MOVER, STATE, DRIVER, LINK, CORR = 0x228A335D, 0x1F4352A4, 0x21C57D2B, 0x2095A979, 0x444959AD
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (MOVER, STATE, DRIVER, LINK, CORR))
SIDE, CORRECT, CURVE = 0x71005EFB34, 0x7100359FEC, 0x7100018C20
STATES = []


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    ret, stack = [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def v3(lo=-3, hi=3):
        return [rnd.uniform(lo, hi) for _ in range(3)]

    def transform(pos=None):
        t = b.alloc()
        tb = bytearray(0x48)
        fw = v3(-1, 1)
        struct.pack_into('<f', tb, 8, fw[0])
        struct.pack_into('<f', tb, 0x18, fw[1])
        struct.pack_into('<f', tb, 0x28, fw[2])
        struct.pack_into('<3f', tb, 0x3C, *(pos or v3()))
        b.put(t, bytes(tb))
        return t

    def body(pairs, ident=None, flags=0xD8):
        """a body (ParamSet layout) with its keys, id, flags and transform"""
        p = b.params(pairs)
        b.put(p + 0x18, struct.pack('<I', rnd.getrandbits(32) if ident is None else ident) + bytes([flags]))
        b.put(p + 0x38, struct.pack('<Q', transform()))
        return p

    def h(k):
        return 0x30100 + 0x40 * k + case

    # the linked 0x2095A979 entity and its body
    lh, alh = h(1), h(2)
    le = b.entity(lh, {0x10: LINK if maybe(0.9) else STATE})
    b.put(le + 0x120, struct.pack('<I', alh if maybe(0.9) else 0xFFFFFFFF))
    al = b.entity(alh, {0x10: STATE})
    lbody = body([], flags=rnd.choice([0xD8, 0xD8, 0xD9, 0x10]))
    b.put(al + 0x20, struct.pack('<Q', lbody if maybe(0.95) else 0))
    # the mover (also the output)
    mh = h(0)
    ident = rnd.getrandbits(32)
    mbody = body([(0x5, 1)] + ([(LINK, lh)] if maybe(0.7) else []), ident)
    mover = b.entity(mh, {0x10: MOVER if case % 23 != 4 else STATE})
    mb = bytearray(0x590)
    struct.pack_into('<Q', mb, 0x20, mbody)
    th, ah, dh = h(3), h(4), h(5)
    struct.pack_into('<I', mb, 0xC8, th)
    struct.pack_into('<I', mb, 0xD8, ah)
    struct.pack_into('<I', mb, 0xE0, dh)
    struct.pack_into('<3f', mb, 0x3B0, *v3())
    mb[0x3BC] = rnd.choice([0, 1])
    struct.pack_into('<f', mb, 0x444, rnd.choice([0.0, 1.0, 3.0, 5.0]))
    struct.pack_into('<f', mb, 0x44C, rnd.uniform(0, 6))
    mb[0x450] = 1 if maybe(0.15) else 0
    struct.pack_into('<3f', mb, 0x420, *v3())
    if maybe(0.3):
        struct.pack_into('<Q', mb, 0x570 + 8 * rnd.randrange(4), b.alloc() if maybe(0.5) else 1)
    b.put(mover + 0x20, bytes(mb[0x20:]))
    # turn source and accumulator
    te = b.entity(th, {0x10: STATE})
    r1, r2 = b.alloc(), b.alloc()
    b.put(te + 0x2E8, struct.pack('<Q', r1))
    b.put(r1, struct.pack('<Q', r2))
    b.put(r2 + 0x24, f(rnd.choice([30.0, 90.0, 360.0, 2000.0])))
    ae = b.entity(ah, {0x10: STATE})
    acc = bytearray(0x118 - 0x20)
    for o in (0xB0, 0xC8):
        struct.pack_into('<3f', acc, o - 0x20, *v3())
    struct.pack_into('<f', acc, 0x10C - 0x20, rnd.uniform(0, 3))
    b.put(ae + 0x20, bytes(acc))
    # driver and record
    de = b.entity(dh, {0x10: DRIVER if maybe(0.9) else STATE})
    rh = 0x600 + case
    b.put(de + 0x140, struct.pack('<I', rh if maybe(0.9) else 0xFFFFFFFF))
    b.put(de + 0x1C0, struct.pack('<I', rnd.choice([0, 1])))
    table = b.alloc()
    b.put(world + 0x6F02B8, struct.pack('<Q', table if maybe(0.9) else 0))
    b.put(world + 0x6F0924, struct.pack('<I', rnd.choice([0, 1])))
    rec = b.alloc()
    b.put(table + 0x10 + (rh & 0x7FF) * 8, struct.pack('<Q', rec if maybe(0.9) else 0))
    rb = bytearray(0x150)
    struct.pack_into('<I', rb, 0, rh if maybe(0.85) else rh + 1)
    struct.pack_into('<3f', rb, 0x84, *v3())
    struct.pack_into('<i', rb, 0x14C, rnd.choice([0, 1, 2]))
    b.put(rec, bytes(rb))
    # the state entity
    sh = h(6)
    se = b.entity(sh, {0x10: STATE if maybe(0.95) else MOVER})
    sb = bytearray(0xB0 - 0x20)
    st = rnd.choice([0, 1, 2, 3, 4, 5, 6, 7, 2, 0, 3])
    struct.pack_into('<i', sb, 0x98 - 0x20, st)
    sb[0xAD - 0x20] = 1 if maybe(0.2) else 0
    b.put(se + 0x20, bytes(sb))
    # the corrector
    ch = h(7)
    b.entity(ch, {0x10: CORR if maybe(0.7) else STATE})
    stack.append((CORRECT, 0, 8, 0, 4, fbits(rnd.choice([0.0, rnd.uniform(-3, 3)]))))
    stack.append((CORRECT, 0, 8, 4, 4, fbits(rnd.choice([0.0, rnd.uniform(-3, 3)]))))
    stack.append((CORRECT, 0, 8, 8, 1, rnd.choice([0, 1, 1])))
    # groups
    groups = b.alloc()
    b.put(world + 0x6F0178, struct.pack('<Q', groups))
    ns = rnd.choice([0, 1, 2, 3])
    slots = b.alloc()
    sl = bytearray()
    k = 8
    for _ in range(ns):
        if not maybe(0.8):
            sl += struct.pack('<QQ', 0, 0)
            continue
        bucket = b.alloc()
        sl += struct.pack('<QQ', bucket, 0)
        prev = None
        nodes = []
        for _ in range(rnd.choice([0, 1, 2, 3])):
            n = b.alloc()
            nodes.append(n)
        b.put(bucket + 0x10, struct.pack('<Q', nodes[0] if nodes else 0))
        for i, n in enumerate(nodes):
            gh = h(k)
            k += 1
            gb = body([(STATE, gh if maybe(0.85) else 0xFFFFFFFF)], ident if maybe(0.15) else None)
            ge = b.entity(gh, {0x10: STATE if maybe(0.9) else LINK})
            b.put(ge + 0x20, struct.pack('<Q', body([])))
            nb = bytearray(0x48)
            nb[0x1C] = rnd.choice([0xD8, 0xD8, 0xD8, 0x18])
            struct.pack_into('<Q', nb, 0x20, gb)
            struct.pack_into('<Q', nb, 0x40, nodes[i + 1] if i + 1 < len(nodes) else 0)
            b.put(n, bytes(nb))
    b.put(slots, bytes(sl) + bytes(16))
    b.put(groups + 0x60, struct.pack('<i4xQ', ns, slots))
    # settings
    sets = b.alloc()
    st_b = bytearray(0x160)
    for o in (0x88, 0xB8, 0x130):
        struct.pack_into('<ff', st_b, o + 0x20, -1.0, rnd.choice([1.0, 0.5, -1.0]))
        st_b[o + 0x2A] = rnd.choice([0, 1, 2])
    struct.pack_into('<5f', st_b, 0xE8, rnd.uniform(0, 6), rnd.uniform(0, 4), rnd.choice([0.5, 1.0]), rnd.uniform(0, 4),
                     rnd.choice([0.5, 1.0]))
    b.put(sets, bytes(st_b))
    # the steering object
    s = bytearray(0x60)
    struct.pack_into('<Q', s, 8, sets)
    struct.pack_into('<III', s, 0x24, mh, ch if maybe(0.8) else 0xFFFFFFFF, 0)
    struct.pack_into('<I', s, 0x30, sh)
    struct.pack_into('<3f3ffff', s, 0x34, *(v3() + v3()), rnd.uniform(0, 5), rnd.uniform(0, 1), rnd.uniform(0, 1))
    struct.pack_into('<f', s, 0x58, rnd.uniform(-1, 1))
    b.put(self_, bytes(s))
    for k2 in range(64):
        ret.append((SIDE, k2, 0, rnd.choice([0, 1])))
        ret.append((CURVE, k2, 32, fbits(rnd.choice([0.0, 0.5, 1.0, 2.5, -1.5]))))
    stack += no_frame_writes((SIDE, CORRECT, CURVE), 64)
    stack += [(CORRECT, k2, 8, 0, 0, 0) for k2 in range(1, 64)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.1])
    return {0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fbits(dt)}


rnd = random.Random(41)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
