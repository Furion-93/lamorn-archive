# Entry states for Init5CCB3C (0x71005CCB3C), hand-made: the target (a2) in state 2 or not, its record's
# velocity against the speed limit; the update flag (+0x1C3) set or not; the entity named by parameter
# 0x86692789 present or not; the two static constants initialized or not (guard stubs); the linked entities
# (link cursor 0x7100065950 a stub stepping through them) with components whose matrix equals the new one
# or not and delegate lists; the node matrix (self +0x168) given or not. Callees with results in memory
# (Fn_71005CD79C, NodeMatrixA7714, LookAt12CDEC) are stubs that write them; vtable calls and delegates are
# stubs with addresses of their own.
#   tools/synthsnap.py 0x71005CCB3C tools/synth/Aim5CCB3C.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x71005CCB3C --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
CURSOR, NODEMTX, LOOKAT, ROT, AIM, COS = 0x7100065950, 0x71000A7714, 0x710012CDEC, 0x7100152420, 0x71005CD79C, 0x710066BB40
GACQ, GREL = 0x710138D9D0, 0x710138D9E0
POOL = [0x71000413B0, 0x7100082478, 0x7100083ACC, 0x710008676C, 0x7100086770, 0x71000A462C, 0x71000A63FC,
        0x71000CE4F8, 0x71000D4D14, 0x71000D4D18, 0x71000D668C, 0x71000D6A58, 0x71000D6A5C, 0x71000D8DB0,
        0x71000FC970, 0x7100107C80, 0x710011E2D8, 0x710011F8DC, 0x710011FA54, 0x7100121D2C, 0x7100122BA0,
        0x7100139FDC, 0x710014D810, 0x710014D92C, 0x710016973C, 0x710017363C, 0x71001850B4, 0x710018F598,
        0x710019B184, 0x710019E378, 0x71001B3750, 0x71001B8FD8, 0x71001B9480, 0x71001C047C, 0x71001D5954]
T_PARAM = 0x86692789
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, target, owner, ents, misc, recs, comps = [base + k * 0x100000 for k in range(8)]
    chunks = []
    stack, ret, mem = [], [], []
    pool = list(POOL)
    rng.shuffle(pool)
    nent = [0]

    def fn(value=None):
        a = pool.pop()
        if value is not None:
            ret.extend((a, n, 0, value) for n in range(40))
        return a

    def entity(vt10=0, alive=True, fields=()):
        k = nent[0]
        nent[0] += 1
        idx = 0x200 + 5 * k
        h = (rng.randrange(1, 0x7FFF) << 17) | idx
        e = ents + 0x2000 * k
        vt = e + 0x1800
        chunks.append((vt, bytes(0x10) + q(fn(vt10)) + bytes(0x20)))
        body = bytearray(bytes(rng.randrange(256) for _ in range(0xD00)))
        struct.pack_into('<Q', body, 0, vt)
        same = rng.random() < 0.92
        struct.pack_into('<I', body, 0x18, h if same else h ^ (1 << 20))
        body[0x1C] = 2 if alive else rng.choice([0, 4, 6])
        for off, data in fields:
            body[off:off + len(data)] = data
        chunks.append((e, bytes(body)))
        chunks.append((world + 0x570160 + 16 * idx, q(e, 0)))
        return h

    dt = rng.choice([0.016, 0.033, 0.5])
    sb = bytearray(bytes(rng.randrange(256) for _ in range(0x200)))
    # part 1: the target's record velocity
    tb = bytearray(0x200)
    state2 = rng.random() < 0.6
    struct.pack_into('<I', tb, 0x1C0, 2 if state2 else rng.choice([0, 1, 3]))
    rtab = recs
    tab = bytearray(0x10 + 8 * 0x800)
    idx = rng.randrange(0x800)
    rh = (rng.randrange(1, 0x1FFFFF) << 11) | idx
    struct.pack_into('<I', tb, 0x140, rh if rng.random() < 0.9 else 0xFFFFFFFF)
    rec = recs + 0x10000
    rb = bytearray(0x100)
    struct.pack_into('<I', rb, 0, rh if rng.random() < 0.9 else rh ^ 0x800)
    speed = rng.uniform(0.5, 20)
    vel = [rng.uniform(-30, 30) for _ in range(3)]
    if rng.random() < 0.2:
        vel = [rng.choice([0.0, 1e-9]) for _ in range(3)]
    struct.pack_into('<3f', rb, 0x84, *vel)
    struct.pack_into('<Q', rb, 0x18, rng.randrange(1 << 64))
    chunks.append((rec, bytes(rb)))
    if rng.random() < 0.9:
        struct.pack_into('<Q', tab, 0x10 + 8 * idx, rec)
    chunks.append((rtab, bytes(tab)))
    chunks.append((world + 0x6F02B8, q(rtab if rng.random() < 0.95 else 0)))
    chunks.append((target, bytes(tb)))
    sp30 = misc
    chunks.append((sp30, bytes(0x264) + f(speed / dt)))
    struct.pack_into('<Q', sb, 0x30, sp30)
    # part 2
    upd = rng.random() < 0.8 if case > 0 else False
    sb[0x1C3] = 1 if upd else 0
    # parameter entity
    keys, vals = [], []
    if rng.random() < 0.6:
        pe = entity(vt10=rng.choice([T_PARAM, T_PARAM, 3]), alive=rng.random() < 0.9,
                    fields=[(0xCF8, struct.pack('<I', rng.choice([0, 1])))])
        keys.append(T_PARAM)
        vals.append(rng.choice([pe, pe, 0xFFFFFFFF]))
    if rng.random() < 0.5:
        keys.insert(0, rng.randrange(1 << 32))
        vals.insert(0, rng.randrange(1 << 32))
    pb = bytearray(0x100)
    struct.pack_into('<Q', pb, 0xB0, owner + 0x200)
    struct.pack_into('<iI', pb, 0xE8, len(keys), 0)
    struct.pack_into('<Q', pb, 0xF0, owner + 0x100)
    chunks += [(owner, bytes(pb)), (owner + 0x100, struct.pack('<%dI' % len(keys), *keys) + bytes(4)),
               (owner + 0x200, struct.pack('<%dI' % len(vals), *vals) + bytes(4))]
    struct.pack_into('<Q', sb, 0x20, owner)
    # the aim entity (+0x4C) and the base entity (+0x48)
    m128 = rng.choice([0.0, 1e-7, rng.uniform(-5, 5)])
    eaim = entity(fields=[(0x124, f(rng.uniform(0.1, 3), m128))])
    nodeinfo = misc + 0x1000
    flag = rng.random() < 0.15
    chunks.append((nodeinfo, bytes(0x14) + struct.pack('<H', 0x20) + bytes(0x20 - 0x16) + bytes([0] * 0x1D) + bytes([1 if flag else 0])))
    holder = misc + 0x2000
    chunks.append((holder, bytes(0xF8) + q(nodeinfo)))
    ebase = entity(fields=[(0x260, q(holder))])
    struct.pack_into('<II', sb, 0x48, ebase, eaim)
    nodeh = rng.random() < 0.4
    struct.pack_into('<i', sb, 0x168, rng.randrange(1, 100) if nodeh else -1)
    cur = [rng.uniform(-10, 10) for _ in range(12)]
    struct.pack_into('<12f', sb, 0x188, *cur)
    # links of self->m10
    nlink = rng.choice([0, 1, 2, 3])
    lowner, ldata = misc + 0x3000, misc + 0x3100
    lb = bytearray(0x60)
    struct.pack_into('<iIQ', lb, 0x50, nlink, 0, ldata)
    chunks += [(lowner, bytes(lb)), (ldata, bytes(0x30 * max(nlink, 1)))]
    struct.pack_into('<Q', sb, 0x10, lowner)
    steps = []
    for k in range(nlink):
        comp = comps + 0x1000 * k
        mtx = comp + 0x400
        mv = list(cur) if rng.random() < 0.3 else [rng.uniform(-10, 10) for _ in range(12)]
        chunks.append((mtx, f(*mv) + bytes(0x10)))
        dl = 0
        nodes = []
        for j in range(rng.choice([0, 0, 1, 2])):
            nodes.append(comp + 0x600 + 0x40 * j)
        for j, nd in enumerate(nodes):
            nxt = nodes[j + 1] if j + 1 < len(nodes) else 0
            chunks.append((nd, bytes(0x10) + q(nxt, misc + 0x5000 + 0x10 * j, fn(), 0)))
        cb = bytearray(0x200)
        struct.pack_into('<Q', cb, 0x38, mtx)
        struct.pack_into('<Q', cb, 0x178, nodes[0] if nodes else 0)
        chunks.append((comp, bytes(cb)))
        if rng.random() < 0.9:
            steps.append(entity(alive=rng.random() < 0.95, fields=[(0x20, q(comp if rng.random() < 0.9 else 0))]))
        else:
            steps.append(0xFFFFFFFF)
    end = ldata + 0x30 * nlink
    for n, h in enumerate(steps + [None]):
        stack.append((CURSOR, n, 1, 0, 8, ldata if h is not None else end))
        if h is not None:
            stack.append((CURSOR, n, 3, 0x48, 4, h))
        stack += [(CURSOR, n, r, 0, 0, 0) for r in (0, 2, 3, 4, 5, 6, 7, 8)]
    chunks.append((self_, bytes(sb)))
    # statics and their guards
    g1, g2 = rng.random() < 0.5, rng.random() < 0.5
    chunks += [(0x7101A28F60, f(rng.uniform(0, 1)) + bytes(4) + bytes([1 if g1 else 0]) + bytes(7) +
                f(0.26) + bytes(4) + bytes([1 if g2 else 0]) + bytes(7))]
    ret += [(GACQ, n, 0, rng.choice([0, 1, 1])) for n in range(2)]
    # results in memory
    stack += [(AIM, 0, 8, 4 * k, 4, fb(rng.uniform(-20, 20))) for k in range(3)] + [(AIM, 0, 0, 0, 0, 0), (AIM, 0, 2, 0, 0, 0)]
    for n in range(3):
        stack += [(NODEMTX, n, 8, 4 * k, 4, fb(rng.uniform(-20, 20))) for k in range(12)] + [(NODEMTX, n, 0, 0, 0, 0)]
        stack += [(LOOKAT, n, 8, 4 * k, 4, fb(rng.uniform(-1, 1))) for k in range(12)]
        stack += [(LOOKAT, n, r, 0, 0, 0) for r in (0, 1, 2)]
        stack += [(ROT, n, r, 0, 0, 0) for r in (0, 1, 2, 3, 8)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: target}, chunks, {'stack': stack, 'ret': ret, 'mem': mem},
                       {0: fb(dt)}))
