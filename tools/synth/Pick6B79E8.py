# States for Fn_71006B79E8 (0x71006B79E8, target pick of a behaviour): self (+0x1C4 cooldown, +0xB8 / +0xBC
# handles, +0x20 params with the key 0x9007569F and +0x38 a matrix, +0x30 settings +0x34 / +0xB0 / +0xEC,
# +0xC0 angle, +0x178 / +0x17C / +0x1BC side state); the 0x9007569F entity (+0x30 -> +0xDA8); its linked record
# (FindLinkedRecord stubbed: +0x168 object whose vtable +0x18 builds 6 floats, doubles +0x28..+0x38 and
# +0x120..+0x130); the world's map (+0x6F0268 -> +0x7B0, GuidSharedMap::Find gives a shared pointer whose count
# is 1 or 2); Fn_7100195890 fills the handle list on the stack; candidates 0x3F341A94 -> +0x90 -> 0xF0240D23
# (+0x100, +0x168, +0x170); the 0x2803C40B entity of Fn_71006B8FA8's handle. The push (Fn_71006B8EB0) and
# SafeNormalized run natively; every other callee is a stub with its results given here.
#   tools/synthsnap.py 0x71006B79E8 tools/synth/Pick6B79E8.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Pick6B79E8.py) tools/equiv.py 0x71006B79E8 --real --no-step-in \
#     --native 0x71006B8EB0,0x710034ACF4,0x710123442C,0x710128B898,0x7100FF0B78,0x710128B684,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
FLR, FIND, F195, D860, A3224, BEF8, DIR = (0x71001A9FD0, 0x710010D750, 0x7100195890, 0x710009D860,
                                           0x71001A3224, 0x710009BEF8, 0x71003832C8)
B87BC, F667, F8F2C, DD8, FA8, F3FC, C9CE4, DB760, F0C4, EFB4 = (
    0x71006B87BC, 0x7100667178, 0x71006B8F2C, 0x71006B8DD8, 0x71006B8FA8, 0x71006B93FC, 0x7100709CE4,
    0x71005DB760, 0x710068F0C4, 0x710068EFB4)
VF = 0x7100002A84  # stub of the record object's vtable +0x18 (one pointer argument, result at x8)
KP, T3F, TF0, T28 = 0x9007569F, 0x3F341A94, 0xF0240D23, 0x2803C40B
ew.TYPE_FNS.update({KP: 0x710123442C, T3F: 0x710128B898, TF0: 0x7100FF0B78, T28: 0x710128B684, 1: 0x710122CFE4})
ARITY = {D860: '5:1', A3224: '5:1', BEF8: '1:1', DIR: '2:0', F195: '5:0', B87BC: '4:1', F667: '3:0',
         DD8: '2:0', FA8: '5:0', F3FC: '3:0', C9CE4: '6:1', DB760: '3:1', F0C4: '3:1', EFB4: '3:0',
         F8F2C: '2:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def f2(a, b_):
    return fb(a) | fb(b_) << 32


def f32(x):
    return struct.unpack('<f', struct.pack('<f', x))[0]


STATES = []
for case in range(400):
    rnd = random.Random(0x6B79E8 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett, mat, rec, robj, rvt, mapq, ctrl, cvt, heap, hvt, pages = (b.alloc() for _ in range(12))
    used = set()
    gold = case % 3 == 1
    ret, stack, mem = [], [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def chain(p_ok=0.85):
        """a candidate 0x3F341A94 -> +0x90 -> 0xF0240D23; returns its handle and the inner entity"""
        h = handle()
        if rnd.random() > (0.97 if gold else p_ok):
            if rnd.random() < 0.5:
                b.entity(h, {0x10: 1})
            return h, None
        e = b.entity(h, {0x10: T3F})
        h2 = handle() if rnd.random() < 0.95 else 0xFFFFFFFF
        b.put(e + 0x90, struct.pack('<I', h2))
        if h2 == 0xFFFFFFFF or (not gold and rnd.random() < 0.1):
            return h, None
        e2 = b.entity(h2, {0x10: TF0 if gold or rnd.random() < 0.9 else 1})
        b.put(e2 + 0x100, struct.pack('<I', rnd.randrange(1, 9)))
        b.put(e2 + 0x168, struct.pack('<f', rnd.uniform(-2, 2)))
        b.put(e2 + 0x170, struct.pack('<I', rnd.choice([2, 2, 0, 1])))
        return h, e2

    # the param entity and its settings
    hp = handle()
    ep = b.entity(hp, {0x10: KP if rnd.random() < 0.97 else 1})
    sett2 = b.alloc()
    b.put(ep + 0x30, struct.pack('<Q', sett2))
    da8 = rnd.choice([0.5, 1.0, 2.0, 4.0, 0.25])
    b.put(sett2 + 0xDA8, struct.pack('<f', da8))
    pairs = [(rnd.randrange(1 << 32), handle()) for _ in range(rnd.randrange(3))]
    if rnd.random() < 0.96:
        pairs.insert(rnd.randrange(len(pairs) + 1), (KP, hp if rnd.random() < 0.97 else 0xFFFFFFFF))
    params = b.params(pairs)
    b.put(params + 0x38, struct.pack('<Q', mat))
    b.put(mat, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))
    # the linked record: its object's 6 floats, the two double positions
    ret.append((FLR, 0, 0, rec if rnd.random() < 0.97 else 0))
    ret.append((FLR, 1, 0, rec if rnd.random() < 0.95 else 0))
    b.put(rec + 0x168, struct.pack('<Q', robj))
    b.put(robj, struct.pack('<Q', rvt))
    b.put(rvt + 0x18, struct.pack('<Q', VF))
    d1 = [rnd.uniform(-3, 3) for _ in range(3)]
    d2 = [rnd.uniform(-3, 3) for _ in range(3)]
    rb = bytearray(0x138)
    struct.pack_into('<3d', rb, 0x28, *d1)
    struct.pack_into('<3d', rb, 0x120, *d2)
    b.put(rec + 0x20, rb[0x20:])
    dd = [f32(x - y) for x, y in zip(d1, d2)]
    centers = []
    for n in range(2):
        o = [rnd.uniform(-2, 2) for _ in range(6)]
        for k in range(3):
            stack.append((VF, n, 8, 8 * k, 8, f2(o[2 * k], o[2 * k + 1])))
        centers.append([0.5 * ((o[k] + dd[k]) + (o[k + 3] + dd[k])) for k in range(3)])
    # settings
    radius = rnd.choice([1.0, 2.0, 3.0, 0.5])
    sb = bytearray(0xF0)
    struct.pack_into('<f', sb, 0x34, radius)
    struct.pack_into('<f', sb, 0xB0, rnd.uniform(0, 5))
    struct.pack_into('<f', sb, 0xEC, rnd.choice([0.5, 2.0, 5.0, 50.0]))
    b.put(sett, sb)
    # the map and its shared pointer
    q = b.alloc()
    b.put(world + 0x6F0268, struct.pack('<Q', q))
    b.put(q + 0x7B0, struct.pack('<Q', mapq))
    found = b.alloc() if rnd.random() < (0.97 if gold else 0.85) else 0
    stack += [(FIND, 0, 8, 0, 8, found), (FIND, 0, 8, 8, 8, ctrl)]
    b.put(ctrl, struct.pack('<QI', cvt, rnd.choice([1, 2, 2, 5])))
    b.put(cvt, struct.pack('<Q', RET) * 4)
    # the heap the handle list's buffer goes back to
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    # self's handles
    hb8 = handle() if rnd.random() < 0.55 else 0xFFFFFFFF
    hbc = handle() if rnd.random() < 0.75 else 0xFFFFFFFF
    if case % 7 == 3:
        hb8 = hbc = 0xFFFFFFFF
    # the candidates
    ncand = rnd.randrange(1, 5) if found else 0
    cands = []
    nd, nb = 0, 0
    for k in range(ncand):
        r_ = rnd.random()
        if r_ < 0.06:
            cands.append(0xFFFFFFFF)
            continue
        if r_ < 0.12 and hbc != 0xFFFFFFFF:
            cands.append(hbc)
            continue
        h, e2 = chain()
        cands.append(h)
        if e2 is None:
            continue
        t = rnd.uniform(-2, 2)
        fn = D860 if True else A3224
        ret.append((D860, nd, 32, fb(t)))
        ret.append((A3224, nd, 32, fb(t)))
        nd += 1
        c = centers[1]
        off = [rnd.uniform(-1, 1) * radius * (0.5 if gold else 1.2) for _ in range(3)]
        for i in range(3):
            ret.append((BEF8, nb, 32 + i, fb(c[i] + off[i])))
        nb += 1
    if found:
        stack.append((F195, 0, 4, 0, 4, len(cands)))
        for k, h in enumerate(cands):
            stack.append((F195, 0, 4, 0xC + 4 * k, 4, h))
        stack.append((F195, 0, 4, 0x218, 8, b.alloc() if rnd.random() < 0.3 else 0))
    # the side state, the angle
    s = bytearray(0x208)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, sett)
    struct.pack_into('<II', s, 0xB8, hb8, hbc)
    struct.pack_into('<f', s, 0xC0, rnd.choice([0.0, rnd.uniform(-2, 2), rnd.uniform(-0.3, 0.3)]))
    struct.pack_into('<II', s, 0x178, rnd.randrange(2), rnd.randrange(2))
    struct.pack_into('<f', s, 0x1BC, rnd.uniform(-1, 1))
    struct.pack_into('<f', s, 0x1C4, 0.0 if rnd.random() < 0.96 else 1.0)
    s[0x203] = rnd.randrange(2)
    b.put(self_, s)
    # the current target's chain (for the angle test against self +0xC0)
    if hbc != 0xFFFFFFFF and rnd.random() < 0.8:
        e = b.entity(hbc, {0x10: T3F if rnd.random() < 0.9 else 1})
        h2 = handle()
        b.put(e + 0x90, struct.pack('<I', h2))
        e2 = b.entity(h2, {0x10: TF0})
        b.put(e2 + 0x168, struct.pack('<f', rnd.uniform(-2, 2)))
    # stub results: directions, the matrices / vectors built at x8, the choice functions
    for n in range(12):
        ret += [(DIR, n, 32, fb(rnd.uniform(-1, 1))), (DIR, n, 33, fb(rnd.uniform(-1, 1)))]
        for k in range(6):
            stack.append((B87BC, n, 8, 8 * k, 8, f2(rnd.uniform(-1, 1), rnd.uniform(-1, 1))))
            stack.append((F667, n, 8, 8 * k, 8, f2(rnd.uniform(-1, 1), rnd.uniform(-1, 1))))
        ret.append((DB760, n, 0, int(rnd.random() < 0.4)))
    pick = handle()
    e28 = b.entity(pick, {0x10: T28 if rnd.random() < 0.85 else 1})
    stack += [(FA8, 0, 2, 0, 4, rnd.choice([pick, pick, 0xFFFFFFFF])),
              (FA8, 0, 3, 0, 4, fb(rnd.choice([0.5, 2.0, 10.0, 3.4e38])))]
    ret += [(FA8, 0, 0, int(rnd.random() < 0.7)), (F3FC, 0, 0, int(rnd.random() < 0.5)),
            (C9CE4, 0, 0, int(rnd.random() < 0.7))]
    o3 = [rnd.uniform(-3, 3) for _ in range(3)]
    o4 = [rnd.uniform(-1, 1) for _ in range(3)]
    stack += [(C9CE4, 0, 3, 0, 8, f2(o3[0], o3[1])), (C9CE4, 0, 3, 8, 4, fb(o3[2])),
              (C9CE4, 0, 4, 0, 8, f2(o4[0], o4[1])), (C9CE4, 0, 4, 8, 4, fb(o4[2]))]
    tgt = b.alloc()
    b.put(tgt + 0x168, struct.pack('<f', rnd.uniform(-2, 2)))
    ret.append((DD8, 0, 0, tgt if rnd.random() < 0.6 else 0))
    stack += ew.no_frame_writes([D860, A3224, BEF8, DIR, DD8, F3FC, DB760, F0C4, EFB4, F8F2C, FLR], 12)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
