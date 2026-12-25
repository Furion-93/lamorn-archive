# Entry states for Link47B380 (0x710047B380), hand-made: an entity parameter set with some of the links
# 0x81519976 (busy target), 0x4A8D8E14 (effect target), 0x21C57D2B and 0xA60A6693 to live entities of the right or a
# wrong type (GetTypeId runs natively), a record list of 0..3 records whose far ends have a ready source
# (Get47BB30, a stub) or a target entity with or without a 0x4A8D8E14 link, a group (a3) whose id matches the
# sources' or not, an active or idle callback; the record handle table holds the via entity's record or not.
# The pose, source and effect builders and the two destructors are stubs.
#   tools/synthsnap.py 0x710047B380 tools/synth/Link47B380.py
#   tools/equiv.py 0x710047B380 --real --no-step-in --native 0x7100714480,0x7100567C50,0x7100F7CC94,0x7100F88D14,0x7100E8DD3C,0x7100FCFE10,0x7100F786C8,0x710122CFE4
import os
import random
import struct

A = 0x7700000000
STUB, RET, ONE = 0x710007A864, 0x710006D674, 0x71000375E8
CBFN = 0x710006E810
T_EFF, T_LINKED, T_VIA, T_FX, T_OTHER, T_BUSY = 0x4A8D8E14, 0x749749F1, 0x21C57D2B, 0xA60A6693, 0, 0x81519976
TYPEFN = {T_BUSY: 0x7100F7CC94, T_EFF: 0x7100F88D14, T_LINKED: 0x7100E8DD3C, T_VIA: 0x7100FCFE10, T_FX: 0x7100F786C8, T_OTHER: 0x710122CFE4}
FIND, POSE, SRC_A, SRC_B, FX = 0x710047BB30, 0x71002645B0, 0x71002FE208, 0x710047BF04, 0x71002FF5EC
DFX, DSRC = 0x71002FD6F4, 0x71002FDD1C
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4738)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(100):
    base = A + case * 0x1000000
    world, misc, ents = base, base + 0x800000, base + 0x900000
    chunks = []
    vts = {}
    for t, fn in TYPEFN.items():
        vt = misc + 0x100 * (len(vts) + 1)
        vts[t] = vt
        chunks.append((vt, q(RET, RET, fn)))
    table = bytearray(0x10 * 16)
    def entity(h, t, params=0, busy=0, flags=0):
        e = ents + 0x4000 * h
        b = bytearray(0x1950)
        struct.pack_into('<Q', b, 0, vts[t])
        struct.pack_into('<IB', b, 0x18, h if rng.random() < 0.92 else h + 0x20000, 2 if rng.random() < 0.92 else 4)
        struct.pack_into('<Q', b, 0x20, params)
        struct.pack_into('<H', b, 0x8C, flags)
        struct.pack_into('<I', b, 0x140, rng.choice([1, 2, 0xFFFFFFFF]))
        b[0x194C] = busy
        chunks.append((e, bytes(b)))
        struct.pack_into('<Q', table, 0x10 * h, e)
        return e
    def params(pairs, handle=0):
        p = misc + 0x10000 + 0x1000 * len(chunks)
        keys = [k for k, _ in pairs]
        vals = [v for _, v in pairs]
        b = bytearray(0x100)
        struct.pack_into('<I', b, 0x18, handle)
        struct.pack_into('<Q', b, 0xB0, p + 0x200)
        struct.pack_into('<i4xQ', b, 0xE8, len(keys), p + 0x100)
        chunks.extend([(p, bytes(b)), (p + 0x100, struct.pack('<%dI' % max(1, len(keys)), *(keys or [0]))),
                       (p + 0x200, struct.pack('<%dI' % max(1, len(vals)), *(vals or [0])))])
        return p
    # P's links
    links = []
    if rng.random() < 0.3:
        links.append((0x81519976, 1))
        entity(1, rng.choice([T_BUSY, T_BUSY, T_OTHER]), busy=rng.choice([0, 1]))
    if rng.random() < 0.9:
        links.append((T_EFF, 2))
        entity(2, T_EFF if rng.random() < 0.9 else T_OTHER)
    if rng.random() < 0.85:
        links.append((T_VIA, 3))
        entity(3, T_VIA if rng.random() < 0.9 else T_OTHER)
    if rng.random() < 0.85:
        links.append((T_FX, 4))
        entity(4, T_FX if rng.random() < 0.9 else T_OTHER)
    rng.shuffle(links)
    phandle = rng.choice([5, 9])
    P = params(links, phandle)
    # far-end target entities 5..8: with a 0x4A8D8E14 link or not, a linked component typed or not
    for h in (5, 6, 7, 8):
        comp = misc + 0x40000 + 0x100 * h
        cb = bytearray(0x100)
        struct.pack_into('<Q', cb, 0, vts[rng.choice([T_LINKED, T_LINKED, T_OTHER])])
        struct.pack_into('<I', cb, 0x18, rng.choice([phandle, 77]))
        struct.pack_into('<H', cb, 0x8C, rng.choice([0, 0, 0x800]))
        sub = params([(T_EFF, 2)] if rng.random() < 0.3 else [(0x1234, 2)])
        struct.pack_into('<Q', cb, 0x20, sub)
        chunks.append((comp, bytes(cb)))
        entity(h, T_OTHER, params=comp if rng.random() < 0.85 else 0)
    chunks.append((world + 0x570160, bytes(table)))
    # record table for the via entity's link handle
    rt = misc + 0x60000
    rtab = bytearray(0x10 + 8 * 4)
    for k in (1, 2):
        if rng.random() < 0.8:
            r = misc + 0x61000 + 0x100 * k
            chunks.append((r, struct.pack('<I', k if rng.random() < 0.9 else k + 0x800)))
            struct.pack_into('<Q', rtab, 0x10 + 8 * k, r)
    chunks.append((rt, bytes(rtab)))
    chunks.append((world + 0x6F02B8, q(rt if rng.random() < 0.9 else 0)))
    # records
    myid = 0x55
    n = rng.choice([0, 1, 2, 3]) if case > 2 else 2
    lst = misc + 0x70000
    recs = bytearray(0x90 * max(n, 1))
    for k in range(n):
        own = rng.randrange(2)
        for half in range(2):
            o = 0x90 * k + 0x48 * half
            struct.pack_into('<h', recs, o + 4, rng.randrange(3))
            recs[o + 8:o + 0x30] = bytes(rng.randrange(256) for _ in range(0x28))
            struct.pack_into('<II', recs, o + 0x30, myid if half == own else 0x66,
                             rng.choice([0xFFFFFFFF, 5, 6, 7, 8, 11]))
    chunks.append((lst + 0x1000, bytes(recs)))
    chunks.append((lst + 0x2000, bytes(rng.randrange(256) for _ in range(0x30))))
    l = bytearray(0xBD8)
    struct.pack_into('<i', l, 0x48, n)
    struct.pack_into('<Q', l, 0x968, lst + 0x1000)
    struct.pack_into('<Q', l, 0xBD0, lst + 0x2000)
    chunks.append((lst, bytes(l)))
    idp = misc + 0x80000
    chunks.append((idp, struct.pack('<I', myid)))
    # group and sources
    grp_ps = params([], rng.choice([1, 2]))
    group = misc + 0x81000
    chunks.append((group, bytes(0x20) + q(grp_ps)))
    srcs = []
    for k in range(3):
        s = misc + 0x82000 + 0x100 * k
        sps = params([], rng.choice([1, 2]))
        chunks.append((s, bytes(0x20) + q(sps)))
        srcs.append(s)
    ret = [(FIND, k, 0, rng.choice([0, 0, 0, srcs[k % 3]])) for k in range(4)]
    stack = []
    for k in range(4):
        stack += [(FIND, k, 1, 0, 0, 0), (FIND, k, 8, 0, 0, 0)]
        stack += [(POSE, k, 8, off, 8, rng.randrange(1 << 64)) for off in range(0, 0x30, 8)]
        stack += [(POSE, k, 8, 0, 0, 0)]
    for c in (SRC_A, SRC_B, FX, DFX, DSRC):
        for reg in (0, 3, 4, 8):
            stack.append((c, 0, reg, 0, 0, 0))
    for k in range(4):
        stack.append((CBFN, k, 8, 0, 0, 0))
    cb = misc + 0x90000
    cobj = misc + 0x90100
    chunks += [(cobj, bytes(0x10)), (cb, q(cobj, CBFN, 0, 0) + bytes([rng.choice([0, 1])]))]
    regs = {0: world, 1: P, 2: idp, 3: group if rng.random() < 0.5 else 0, 4: lst, 5: rng.randrange(1 << 32),
            6: rng.randrange(1 << 32), 7: cb}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'stack': stack, 'ret': ret}))
