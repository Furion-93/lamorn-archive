# Entry states for Update46FDC8 (0x710046FDC8), hand-made: active or idle (+0x30 -> +0x50, +0x14C), 0..3 shapes
# (some null), a shape box (Fn_71001960E0, a stub) that is empty or not, the settings mode 1/2, a found holder
# (Fn_710019F8F0 / entity table, GetTypeId native) with or without a model asset, the owner's fallback asset
# engaged or not, a model frame and 0..4 candidates (Fn_71001BA6EC, a stub) of kinds 4/2 with or without a
# sub-object that overrides them, 4 points each; the shape and point tests (Fn_71002C6280 / Init470CC4) are stubs
# with chosen results. The finished-state tail (+0x1C, +0x150/151, +0x14C) is varied. AssetRef's copy and
# destructor and Mtx34MulPoint run natively; AssetRef::Get / Lock are stubs.
#   tools/synthsnap.py 0x710046FDC8 tools/synth/Update46FDC8.py
#   tools/equiv.py 0x710046FDC8 --real --no-step-in --native 0x7100047F30,0x7100019F00,0x710040C238,0x7100FED710,0x710122CFE4
import os
import random
import struct

A = 0x7700000000
STUB, RET, ONE = 0x710007A864, 0x710006D674, 0x71000375E8
T_HOLD, T_OTHER = 0x7100FED710, 0x710122CFE4
LINKED, BOX, FOUND, COLLECT, TOUCH, PHIT, GET = (0x71000A6F8C, 0x71001960E0, 0x710019F8F0, 0x71001BA6EC,
                                                  0x71002C6280, 0x7100470CC4, 0x7100058990)
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4683)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(80):
    base = A + case * 0x1000000
    self_, world, misc, model = base, base + 0x100000, base + 0x900000, base + 0xA00000
    chunks = []
    def asset(k, loaded=True):
        ao = misc + 0x10000 + 0x200 * k
        chunks.append((ao, struct.pack('<ii', 9, 0) + bytes(0x30) + q(ao + 0x100 if loaded else 0) + struct.pack('<i', 0)))
        chunks.append((ao + 0x100, q(misc + 0x20000) + bytes(8)))
        return ao
    # owner: group, description, fallback
    owner = misc + 0x1000
    desc = misc + 0x2000
    fbk = misc + 0x40000
    chunks.append((desc, bytes(rng.randrange(256) for _ in range(0x40))))
    o = bytearray(0x98)
    struct.pack_into('<I', o, 0x18, rng.randrange(1 << 32))
    struct.pack_into('<Q', o, 0x38, desc)
    struct.pack_into('<Q', o, 0x90, fbk)
    chunks.append((owner, bytes(o)))
    fb_eng = rng.random() < 0.6
    chunks.append((fbk + 0x3E60, q(asset(1), rng.randrange(1 << 64)) + bytes([fb_eng]) + bytes(7)))
    act = misc + 0x3000
    chunks.append((act, bytes(0x50) + bytes([rng.choice([0, 1, 1])])))
    nsh = rng.choice([0, 1, 2, 3]) if case > 2 else 2
    shapes = misc + 0x4000
    chunks.append((shapes, b''.join(q(0 if rng.random() < 0.2 else misc + 0x5000 + 0x100 * k, 0) for k in range(max(nsh, 1)))))
    s = bytearray(0x158)
    s[0x1C] = rng.choice([0xD8, 0xD9, 0x10])
    struct.pack_into('<Q', s, 0x20, owner)
    struct.pack_into('<QI', s, 0x30, act, rng.randrange(8))
    struct.pack_into('<i', s, 0xE8, nsh)
    struct.pack_into('<Q', s, 0x118, shapes)
    eng = rng.random() < 0.4
    struct.pack_into('<QQQ', s, 0x120, asset(2), 0, rng.randrange(1 << 64))
    s[0x138] = int(eng)
    struct.pack_into('<iI', s, 0x148, rng.randrange(100), rng.choice([0, 0, 1]))
    s[0x150], s[0x151] = rng.choice([0, 1]), rng.choice([0, 1])
    chunks.append((self_, bytes(s)))
    # world: settings and the holder entity (handle 3)
    sett = misc + 0x6000
    chunks.append((sett, bytes(0x1068) + struct.pack('<i', rng.choice([1, 2, 2]))))
    chunks.append((world + 0x6F0260, q(sett)))
    hold = misc + 0x7000
    hv = misc + 0x7800
    chunks.append((hv, q(RET, RET, T_HOLD if rng.random() < 0.85 else T_OTHER)))
    h = bytearray(0x58)
    struct.pack_into('<Q', h, 0, hv)
    struct.pack_into('<IB', h, 0x18, 3, 2)
    struct.pack_into('<QQQ', h, 0x38, asset(3, rng.random() < 0.9), 0, rng.randrange(1 << 64))
    h[0x50] = rng.choice([0, 1, 1])
    chunks.append((hold, bytes(h)))
    chunks.append((world + 0x570160 + 0x10 * 3, q(hold, 0)))
    found = misc + 0x8000
    chunks.append((found + 0x23628, struct.pack('<I', rng.choice([3, 3, 4, 0xFFFFFFFF]))))
    # model frame and data
    m = [rng.uniform(-1, 1) for _ in range(12)]
    chunks.append((model + 0x235F0, f(*m)))
    data = misc + 0x9000
    chunks.append((data, q(0, model)))
    # candidates
    nc = rng.choice([0, 1, 2, 4])
    cands = []
    for k in range(nc):
        c = misc + 0xA0000 + 0x1000 * k
        pts = c + 0x800
        chunks.append((pts, b''.join(f(*[rng.uniform(-5, 5) for _ in range(3)]) + bytes(0x1C) for _ in range(4))))
        sub = 0
        if rng.random() < 0.4:
            sub = c + 0x4000
            sb = bytearray(0x500)
            struct.pack_into('<I', sb, 0, rng.choice([0, 4, 3]))
            struct.pack_into('<i', sb, 0x208, rng.choice([0, 4, 2]))
            struct.pack_into('<Q', sb, 0x408, pts)
            struct.pack_into('<I', sb, 0x4F8, rng.choice([0, 2, 1]))
            chunks.append((sub, bytes(sb)))
        cb = bytearray(0x70)
        struct.pack_into('<I', cb, 0, rng.choice([4, 4, 1]))
        struct.pack_into('<i', cb, 0x10, rng.choice([4, 4, 3]))
        struct.pack_into('<QQ', cb, 0x18, pts, sub)
        struct.pack_into('<I', cb, 0x30, rng.choice([2, 2, 0]))
        struct.pack_into('<I', cb, 0x58, rng.randrange(1000))
        cb[0x60:0x6C] = f(*[rng.uniform(-5, 5) for _ in range(3)])
        chunks.append((c, bytes(cb)))
        cands.append(c)
    stack = [(COLLECT, 0, 1, 0, 4, nc), (COLLECT, 0, 1, 8, 4, nc)] + \
            [(COLLECT, 0, 1, 0x10 + 8 * k, 8, c) for k, c in enumerate(cands)] + [(COLLECT, 0, 2, 0, 0, 0), (COLLECT, 0, 1, 0, 0, 0)]
    lo = [rng.uniform(-5, 5) for _ in range(3)]
    empty = rng.random() < 0.15
    hi = [c + (rng.uniform(-1, -0.1) if (empty and k == 1) else rng.uniform(0.1, 4)) for k, c in enumerate(lo)]
    stack += [(BOX, 0, 8, 4 * k, 4, fb(v)) for k, v in enumerate(lo + hi)] + [(BOX, 0, 8, 0, 0, 0), (BOX, 0, 1, 0, 0, 0)]
    ret = [(LINKED, 0, 0, rng.choice([0xFFFFFFFF, 7])), (FOUND, 0, 0, rng.choice([0, found, found])),
           (GET, 0, 0, data)]
    stack += [(FOUND, 0, 0, 0, 0, 0)]
    for n in range(20):
        ret += [(TOUCH, n, 0, 1 if rng.random() < 0.2 else 0), (PHIT, n, 0, 1 if rng.random() < 0.25 else 0)]
        stack += [(TOUCH, n, 0, 0, 0, 0), (TOUCH, n, 2, 0, 0, 0), (PHIT, n, 1, 0, 0, 0)]
    for c in (0x71004D675C, 0x71004D65E0, 0x7100470574, 0x71004706AC, 0x7100470808, 0x7100470B88, 0x710012A540):
        for n in range(8):
            for reg in (0, 1, 8, 105):
                stack.append((c, n, reg, 0, 0, 0))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
