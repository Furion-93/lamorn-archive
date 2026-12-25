# Entry states for Fn_71004E8DD0, hand-made: the connection query (0x710008307C) finds one or not; the
# transform comes from the owner or, with a node handle, from the node matrix of a typed entity; the
# component named by parameter 0x0FBBDACD is alive or not; Init4B14E8 (a stub) reports handles (path with a
# query hit) or a result; the connections of the two types are fired (stubs); then the entities linked
# with type 0x3175DF36 (AdvanceLinkFL a stub that steps through them) collect the records of the handles
# into groups (the group pushes are stubs that write the group key, so later handles find it), one
# Init572B78 per group. Entity type queries are vtable stubs with their own addresses and fixed results.
#   tools/synthsnap.py 0x71004E8DD0 tools/synth/Fire4E8DD0.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x71004E8DD0 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
QUERY, NODEMTX, ENSURE, PUSHSUB, GROWSUB = 0x710008307C, 0x71000A7714, 0x710017316C, 0x7100264778, 0x7100270110
GROWA, GROWB, FIRE, INIT4B, INIT572 = 0x7100696280, 0x7100696724, 0x71000E9EE0, 0x71004B14E8, 0x7100572B78
INIT695, PUSHGRP, ADVANCE = 0x7100695F6C, 0x71006960E8, 0x7100085A70
GNULL = 0x7101825338
POOL = [0x71000413B0, 0x7100082478, 0x7100083ACC, 0x710008676C, 0x7100086770, 0x71000A462C, 0x71000A63FC,
        0x71000CE4F8, 0x71000D4D14, 0x71000D4D18, 0x71000D668C, 0x71000D6A58, 0x71000D6A5C, 0x71000D8DB0,
        0x71000FC970, 0x7100107C80, 0x710011E2D8, 0x710011F8DC, 0x710011FA54, 0x7100121D2C, 0x7100122BA0,
        0x7100139FDC, 0x710014D810, 0x710014D92C, 0x710016973C, 0x710017363C, 0x71001850B4, 0x710018F598,
        0x710019B184, 0x710019E378, 0x71001B3750, 0x71001B8FD8, 0x71001B9480, 0x71001C047C, 0x71001D5954]
T_COMP, T_NODE, T_LINK = 0x0FBBDACD, 0xDF31EC16, 0x3175DF36
C_HIT, C_MISS = 0x53CB04E2, 0x1648EE2C
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(48)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(64):
    base = A + case * 0x1000000
    self_, owner, conns, params, world, ents, misc, recs = [base + k * 0x100000 for k in range(8)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8),
              (GNULL, q(GNULL + 0x80) + struct.pack('<i', 1000)), (GNULL + 0x80, q(STUB) * 4)]
    stack, ret, mem = [], [], []
    pool = list(POOL)
    rng.shuffle(pool)
    nent = [0]
    valid = {}

    def fn(value):
        a = pool.pop()
        ret.extend((a, n, 0, value) for n in range(40))
        return a

    def entity(vt10=0, vt18=0, vt80=0, alive=True, extra=b''):
        k = nent[0]
        nent[0] += 1
        idx = 0x100 + 7 * k
        h = ((rng.randrange(1, 0x7FFF)) << 17) | idx
        e = ents + 0x1000 * k
        vt = e + 0x800
        chunks.append((vt, bytes(0x10) + q(fn(vt10), fn(vt18)) + bytes(0x60) + q(fn(vt80)) + bytes(0x18)))
        body = bytearray(0x150)
        struct.pack_into('<Q', body, 0, vt)
        same = rng.random() < 0.9
        struct.pack_into('<I', body, 0x18, h if same else h ^ (1 << 20))
        body[0x1C] = 2 if alive else rng.choice([0, 4, 6])
        valid[h] = same and alive and vt10
        body[0x148:0x148 + len(extra)] = extra
        chunks.append((e, bytes(body)))
        chunks.append((world + 0x570160 + 16 * idx, q(e, 0)))
        return h

    # parameters of the owner: 0x0FBBDACD (component) and 0xDF31EC16 (node entity)
    keys, vals = [], []
    if rng.random() < 0.8:
        valp = misc + 0x100
        chunks.append((valp, struct.pack('<I', rng.randrange(1 << 32))))
        comp = entity(vt18=rng.choice([T_COMP, T_COMP, 0x1234]), vt80=rng.choice([valp, valp, 0]),
                      alive=rng.random() < 0.9)
        keys.append(T_COMP)
        vals.append(rng.choice([comp, comp, 0xFFFFFFFF]))
    self_node = rng.random() < 0.25
    nodeobj = misc + 0x200
    chunks += [(nodeobj, q(nodeobj + 0x40)), (nodeobj + 0x40, bytes(0x90) + q(fn(rng.choice([0, misc + 0x300]))))]
    if self_node and rng.random() < 0.6:
        node = entity(vt10=rng.choice([T_NODE, T_NODE, 5]), extra=q(rng.choice([nodeobj, 0])))
        keys.append(T_NODE)
        vals.append(node)
    for _ in range(rng.choice([0, 1, 2])):
        keys.insert(rng.randrange(len(keys) + 1), rng.randrange(1 << 32))
        vals.insert(0, rng.randrange(1 << 32))
    vals = vals[:len(keys)]
    while len(vals) < len(keys):
        vals.append(rng.randrange(1 << 32))
    keyp, valp2 = params + 0x100, params + 0x200
    chunks += [(keyp, struct.pack('<%dI' % len(keys), *keys) + bytes(4)), (valp2, struct.pack('<%dI' % len(vals), *vals) + bytes(4))]
    mtx = params + 0x300
    chunks.append((mtx, f(*[rng.uniform(-50, 50) for _ in range(12)])))
    ob = bytearray(0x130)
    struct.pack_into('<I', ob, 0x18, rng.randrange(1 << 32))
    struct.pack_into('<Q', ob, 0x38, mtx)
    struct.pack_into('<Q', ob, 0xB0, valp2)
    struct.pack_into('<iI', ob, 0xC8, len(keys), 0)
    struct.pack_into('<Q', ob, 0xD0, keyp)
    direct = self_node and rng.random() < 0.5
    struct.pack_into('<I', ob, 0xF8, 1 if direct else 0)
    struct.pack_into('<Q', ob, 0x120, params + 0x400)
    chunks.append((params + 0x400, q(nodeobj if rng.random() < 0.8 else 0)))
    chunks.append((owner, bytes(ob)))
    for k in range(12):
        stack.append((NODEMTX, 0, 8, 4 * k, 4, struct.unpack('<I', f(rng.uniform(-9, 9)))[0]))
    stack += [(NODEMTX, 0, 0, 0, 0, 0), (NODEMTX, 0, 1, 0, 0, 0)]
    # connections and links of the source (self->m10)
    nconn = rng.choice([0, 1, 3])
    cdata = conns + 0x100
    chunks.append((cdata, b''.join(struct.pack('<I', rng.choice([C_HIT, C_MISS, 7])) + bytes(0x3C) for _ in range(nconn))))
    nlink = rng.choice([0, 1, 2, 2, 3])
    ldata = conns + 0x1000
    chunks.append((ldata, bytes(0x30 * max(nlink, 1))))
    cb = bytearray(0x60)
    struct.pack_into('<iIQ', cb, 0x30, nconn, 0, cdata)
    struct.pack_into('<iIQ', cb, 0x50, nlink, 0, ldata)
    chunks.append((conns, bytes(cb)))
    sb = bytearray(bytes(rng.randrange(256) for _ in range(0x150)))
    struct.pack_into('<QII', sb, 0x10, conns, rng.randrange(1 << 32), 0)
    struct.pack_into('<Q', sb, 0x20, owner)
    struct.pack_into('<i', sb, 0x140, -1 if not self_node else rng.randrange(1, 1000))
    chunks.append((self_, bytes(sb)))
    hit = rng.random() < 0.8 if case > 1 else case == 1
    ret.append((QUERY, 0, 0, 0 if hit else 0xFFFFFFFF))
    stack += [(QUERY, 0, 3, 0, 0, 0)]
    # Init4B14E8: the handles (query hit) or the result
    rtab = recs
    tab = bytearray(0x10 + 8 * 0x800)
    handles, values = [], []
    nh = rng.choice([0, 1, 2, 3, 3, 4]) if hit else 0
    vchoice = [rng.randrange(1 << 32) for _ in range(2)]
    for k in range(nh):
        idx = rng.randrange(0x800)
        h = (rng.randrange(1, 0x1FFFFF) << 11) | idx
        kind = rng.random()
        if kind < 0.8:
            r = recs + 0x10000 + 0x10 * k
            v = rng.choice(vchoice)
            chunks.append((r, struct.pack('<II', h if kind < 0.75 else h ^ 0x800, v)))
            struct.pack_into('<Q', tab, 0x10 + 8 * idx, r)
            values.append(v if kind < 0.75 else None)
        else:
            values.append(None)
            if kind > 0.95:
                h = 0xFFFFFFFF
        handles.append(h)
    if hit:
        stack += [(INIT4B, 0, 4, 0, 4, nh)] + [(INIT4B, 0, 4, 4 + 4 * k, 4, h) for k, h in enumerate(handles)]
        stack.append((INIT4B, 0, 5, 0, 4, rng.randrange(1 << 32)))
    else:
        ret.append((INIT4B, 0, 0, rng.choice([0, 1])))
    stack += [(INIT4B, 0, r, 0, 0, 0) for r in (3, 4, 5)]
    chunks.append((rtab, bytes(tab)))
    nulltab = rng.random() < 0.15
    chunks.append((world + 0x6F02B8, q(0 if nulltab else rtab)))
    if nulltab:
        mem.append((ENSURE, 0, None, world + 0x6F02B8, 8, rtab))
    # the linked entities: AdvanceLinkFL steps through them
    steps = []
    for k in range(nlink):
        if rng.random() < 0.85:
            steps.append(entity(vt10=rng.choice([T_LINK] * 6 + [9]), alive=rng.random() < 0.95))
        else:
            steps.append(0xFFFFFFFF)
    end = ldata + 0x30 * nlink
    for n, h in enumerate(steps + [None]):
        stack.append((ADVANCE, n, 1, 0, 8, ldata if h is not None else end))
        if h is not None:
            stack.append((ADVANCE, n, 3, 0x48, 4, h))
        stack += [(ADVANCE, n, r, 0, 0, 0) for r in (0, 2, 3, 4, 5, 6, 7, 8)]
    # group pushes: simulate the groups per linked entity so the pushes write the right slot
    npush = 0
    for h in steps:
        if valid.get(h) != T_LINK:
            continue
        groups = []
        # whether this step reaches the grouping is decided by the entity; write for every push the
        # function makes when it does (extra entries for steps it skips are unused only at the end)
        for v in values:
            if v is None or v in groups:
                continue
            k = len(groups)
            groups.append(v)
            buf = misc + 0x10000 + 0x100 * npush
            chunks.append((buf, bytes(0x40)))
            stack += [(PUSHGRP, npush, 0, 0, 4, k + 1), (PUSHGRP, npush, 0, 8, 4, k + 1),
                      (PUSHGRP, npush, 0, 0x10 + 0x90 * k, 4, v), (PUSHGRP, npush, 0, 0x10 + 0x90 * k + 8, 4, 0),
                      (PUSHGRP, npush, 0, 0x10 + 0x90 * k + 0xC, 1, 0),
                      (PUSHGRP, npush, 0, 0x10 + 0x90 * k + 0x80, 8, rng.choice([0, buf])),
                      (PUSHGRP, npush, 2, 0x78, 8, rng.choice([0, 0, buf + 0x40])), (PUSHGRP, npush, 1, 0, 0, 0)]
            stack += [(INIT695, npush, r, 0, 0, 0) for r in (0, 1, 2, 3)]
            npush += 1
    stack += [(FIRE, n, r, 0, 0, 0) for n in range(8) for r in (3, 4)]
    stack += [(INIT572, n, r, 0, 0, 0) for n in range(16) for r in (3, 5, 6)]
    stack += [(PUSHSUB, n, r, 0, 0, 0) for n in range(16) for r in (0, 1)]
    stack += [(GROWSUB, n, 0, 0, 0, 0) for n in range(8)] + [(c, n, 0, 0, 0, 0) for c in (GROWA, GROWB) for n in range(4)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
