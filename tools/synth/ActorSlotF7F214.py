# Entry states for ActorSlotF7F214 (0x7100F7F214): reset pending or not; engaged with a live target (type
# 0xD0368513) or not, the action's checks (CanAct/CanActLate/IsBusy, held, locked, item usable, paused, AtLimit)
# varied by the stubs; the target's entries with or without requirements (Fn_7100543B08 runs, IdRegistry::Find is a stub), set/missing ones, keys
# and records found or not in the registry, disabled records; reach/anchor/listener distances. Disengaged: a
# removal pending with its id somewhere in a world list or not. Then the cooldown and the push-out of a mover's
# body (type 0x21C57D2B) with floor/wall/slope contacts. The kind ids and skip masks are set here.
#   tools/synthsnap.py 0x7100F7F214 tools/synth/ActorSlotF7F214.py
#   MP4_EQUIV_POINTEE_AT=0x7100216650=48 \
#     tools/equiv.py 0x7100F7F214 --real --no-step-in
import random
import struct

A = 0x7700000000
T_TARGET, T_MOVER, T_OTHER = 0xD0368513, 0x21C57D2B, 0x5555
F_TARGET, F_MOVER, F_OTHER = 0x710097C6C0, 0x710097C6B0, 0x710097C6F0  # GetTypeId stand-ins
F_CANACT, F_LATE, F_BUSY, F_VOID = 0x710006D674, 0x71000FC970, 0x710011E2D8, 0x710014D92C
RESTART, LEAVE, REQ, MISSING = 0x71002BF228, 0x710050EB38, 0x7100543B08, 0x71001A0474
USABLE, ATLIMIT, LISTEN, ATTACH = 0x710011F7A8, 0x710011F8E0, 0x71002BA11C, 0x7100216650
FIND = 0x710022CBB8  # IdRegistry::Find
STUBS = (F_TARGET, F_MOVER, F_OTHER, F_CANACT, F_LATE, F_BUSY, F_VOID, RESTART, LEAVE, REQ, MISSING, USABLE,
         ATLIMIT, LISTEN, ATTACH, FIND)
FLOOR, WALL, SLOPE, MASK_A, MASK_B = 0x11, 0x22, 0x33, 0x100, 0x200
STATES = []
rng = random.Random(0xF7F214)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def put(buf, off, fmt, *v):
    struct.pack_into('<' + fmt, buf, off, *v)


def entity(world, chunks, addr, handle, vt, size=0x200, alive=True):
    e = bytearray(size)
    put(e, 0, 'Q', vt)
    put(e, 0x18, 'I', handle)
    e[0x1C] = 2 if alive else 6
    chunks.append((world + 0x570160 + 16 * (handle & 0x1FFFF), q(addr)))
    return e


for case in range(96):
    base = A + case * 0x1000000
    world, self_, misc = base + 0x100000, base, base + 0x900000
    chunks, ret, stack, mem = [], [], [], []
    chunks.append((0x71019C3464, struct.pack('<I', FLOOR)))
    chunks.append((0x71019C343C, struct.pack('<I', WALL)))
    chunks.append((0x71019C3450, struct.pack('<I', SLOPE)))
    chunks.append((0x7101827618, struct.pack('<I', MASK_A)))
    chunks.append((0x7101827610, struct.pack('<I', MASK_B)))
    # vtables
    vt_t, vt_m, vt_o, vt_a = misc, misc + 0x100, misc + 0x200, misc + 0x300
    chunks.append((vt_t, q(*[F_TARGET] * 8)))
    chunks.append((vt_m, q(*[F_MOVER] * 8)))
    chunks.append((vt_o, q(*[F_OTHER] * 8)))
    va = [F_VOID] * 0x18
    va[0x70 // 8], va[0x78 // 8], va[0xB0 // 8] = F_CANACT, F_LATE, F_BUSY
    chunks.append((vt_a, q(*va)))
    for i in range(16):
        ret += [(F_TARGET, i, 0, T_TARGET), (F_MOVER, i, 0, T_MOVER), (F_OTHER, i, 0, T_OTHER)]
    for i in range(4):
        ret += [(F_CANACT, i, 0, int(rng.random() < 0.7)), (F_LATE, i, 0, int(rng.random() < 0.6)),
                (F_BUSY, i, 0, int(rng.random() < 0.2)), (USABLE, i, 0, int(rng.random() < 0.2)),
                (ATLIMIT, i, 0, int(rng.random() < 0.15)), (LISTEN, i, 32, fb(rng.uniform(0.1, 1.5))),
                (LEAVE, i, 0, 0)]
    s = bytearray(0x560)
    dt = rng.choice([0.016, 0.033, 0.005, 0.05])
    # actions
    acts = misc + 0x400
    action = misc + 0x500
    chunks.append((action, q(vt_a)))
    chunks.append((acts, q(action, 0, action, 0)))
    put(s, 0xF8, 'Q', acts)
    put(s, 0x100, 'i', rng.choice([0, 1]))
    # owner pose
    owner, pose = misc + 0x600, misc + 0x700
    pos = [rng.uniform(-1, 1) for _ in range(3)]
    chunks.append((owner, bytes(0x38) + q(pose)))
    chunks.append((pose, bytes(0x3C) + struct.pack('<3f', *pos)))
    put(s, 0x20, 'Q', owner)
    cfg = misc + 0x800
    chunks.append((cfg, bytes(0x12E) + bytes([int(rng.random() < 0.85)])))
    put(s, 0x30, 'Q', cfg)
    # flags
    s[0x556] = int(rng.random() < 0.3)
    s[0x54F] = int(rng.random() < 0.75)
    s[0x553] = int(rng.random() < 0.85)
    s[0x3A3] = int(rng.random() < 0.1)
    s[0x3A6] = int(rng.random() < 0.3)
    put(s, 0x39C, 'i', rng.choice([0, 0, 0, 0, 1, 2]))
    s[0x552] = int(rng.random() < 0.1)
    s[0x555] = int(rng.random() < 0.8)
    s[0x41C] = int(rng.random() < 0.6)
    s[0x550] = int(rng.random() < 0.4)
    put(s, 0x398, 'i', rng.choice([0, 1, 2]))
    s[0x514] = int(rng.random() < 0.7)
    d = rng.uniform(0, 0.4)
    put(s, 0x410, '3f', *[p + rng.uniform(-d, d) for p in pos])
    put(s, 0x218, '3f', *[p + rng.uniform(-1, 1) for p in pos])
    put(s, 0x4F0, 'f', rng.choice([0.5, 1.0, 2.0, 0.99]))
    put(s, 0x4A0, 'f', rng.choice([0.05, 0.2, 0.099]))
    put(s, 0x48C, 'f', rng.uniform(0, 1))
    put(s, 0x4E4, 'f', rng.choice([0.0, 0.03, 0.06]))
    put(s, 0x444, 'f', rng.choice([0.0, 1e-6, 0.3, -0.5, 2.0]))
    # clock / registry / record table
    ctx = world + 0x6F0260
    clock, reg, rtab = misc + 0xA00, misc + 0x1000, misc + 0x2000
    now = rng.uniform(1, 2)
    chunks.append((clock, bytes(0xA4) + struct.pack('<f', now)))
    put(s, 0x508, 'f', now - rng.choice([0.0, 0.01, 0.5]))
    # target
    th = 0x100 + case
    put(s, 0xDC, 'I', th if rng.random() < 0.85 else 0xFFFFFFFF)
    tgt = misc + 0x3000
    te = entity(world, chunks, tgt, th, vt_t if rng.random() < 0.9 else vt_o)
    elist = misc + 0x4000
    put(te, 0xA8, 'Q', elist)
    chunks.append((tgt, bytes(te)))
    n = rng.choice([0, 1, 2, 3, 4])
    put(s, 0x394, 'i', rng.choice([0, 0, 1]))
    el = bytearray(0xC00)
    put(el, 0x18, 'i', n)
    owners = [misc + 0x5000 + 0x30000 * k for k in range(2)]
    for k, o in enumerate(owners):
        nrec = rng.choice([1, 2, 3])
        recs = misc + 0x70000 + 0x1000 * k
        ids = [0x500 + 0x10 * k + j for j in range(nrec)]
        rng.shuffle(ids)
        if rng.random() < 0.15:
            ids = [i_ + 1 for i_ in ids]  # the set without its own record
        rb = bytearray(0x88 * nrec)
        for j, i_ in enumerate(ids):
            put(rb, 0x88 * j, 'I', i_)
            rb[0x88 * j + 0x4A] = int(rng.random() < 0.15)
        chunks.append((recs, bytes(rb)))
        chunks.append((o + 0x23624, struct.pack('<I8xi4xQ', 0x500 + 0x10 * k, nrec, recs)))
    regcount = rng.choice([0, 1, 2, 2])
    chunks.append((reg, bytes(0x1068) + struct.pack('<i4xQ', regcount, misc + 0x80000)))
    chunks.append((misc + 0x80000, q(*owners)))
    nreq = 0
    for i in range(n):
        eo = 0x20 + 0x58 * i
        kk = rng.random()
        rid = 0x500 + 0x10 * rng.randrange(2)  # both searches look for the same id: the set's and a record's
        put(el, eo + 0x44, 'I', 0xFFFFFFFF if kk < 0.15 else 7)
        put(el, eo + 0x48, 'I', 0xFFFFFFFF if rng.random() < 0.1 else (rid if rng.random() < 0.9 else 0x999))
    # requirements: Fn_7100543B08 runs; with an id (+0x3C) and a key (+8) found in its list it asks
    # IdRegistry::Find (a stub) for the object
    rowner = misc + 0xA8000
    chunks.append((rowner + 0x23624, struct.pack('<I', 0x4242)))
    chunks.append((misc + 0xA7000, struct.pack('<i4xQ', 1, misc + 0xA7100) + bytes(0xF0) + q(rowner)))
    nfind = 0
    for i in range(n):
        eo = 0x20 + 0x58 * i
        if rng.random() < 0.6:
            put(el, eo, 'Q', misc + 0xA7000)
            put(el, eo + 8, 'I', 0x4242 if rng.random() < 0.85 else 0x4343)
            put(el, eo + 0x3C, 'I', 9 if rng.random() < 0.9 else 0xFFFFFFFF)
        else:
            put(el, eo + 0x3C, 'I', 0xFFFFFFFF)
    for i in range(8):
        if rng.random() < 0.6:
            r = misc + 0x90000 + 0x1000 * i
            dp = misc + 0xA0000 + 0x1000 * i
            hasd = rng.random() < 0.4
            chunks.append((r, bytes(0x20) + q(dp if hasd else 0)))
            chunks.append((dp, bytes(0x610) + struct.pack('<I', int(rng.random() < 0.4))))
            ret.append((FIND, i, 0, r))
        else:
            ret.append((FIND, i, 0, 0))
        ret.append((MISSING, i, 0, int(rng.random() < 0.2)))
    chunks.append((elist, bytes(el)))
    # removal list
    lp, lists = misc + 0xB0000, misc + 0xB1000
    chunks.append((world + 0x10, q(lp)))
    chunks.append((lp, q(0, misc + 0xB0800)))
    chunks.append((misc + 0xB0800 + 0x7F5D0, q(lists)))
    li = rng.choice([0, 1, 2])
    put(s, 0x504, 'i', li)
    cnt = rng.choice([0, 1, 3, 5])
    data = misc + 0xC0000
    myid = 0x77
    put(s, 0x500, 'I', myid)
    eb = bytearray(0x14 * max(cnt, 1))
    pos_id = rng.randrange(cnt + 1) if cnt else 0
    for j in range(cnt):
        put(eb, 0x14 * j, '5I', myid if j == pos_id else 0x40 + j, *[rng.getrandbits(32) for _ in range(4)])
    chunks.append((data, bytes(eb)))
    chunks.append((lists + 0x338 + 16 * li, struct.pack('<i4xQ', cnt, data)))
    # cooldown source
    ch = 0x300 + case
    put(s, 0xC8, 'I', ch)
    cs = misc + 0xD0000
    ce = entity(world, chunks, cs, ch, vt_o, 0x300)
    put(ce, 0x2E8, 'Q', misc + 0xD1000)
    chunks.append((cs, bytes(ce)))
    chunks.append((misc + 0xD1000, q(misc + 0xD2000)))
    chunks.append((misc + 0xD2000 + 0x7BC, struct.pack('<f', rng.uniform(0.1, 2))))
    # attachment
    ah = 0x400 + case
    put(s, 0xD0, 'I', ah)
    at = misc + 0xD3000
    chunks.append((at, bytes(entity(world, chunks, at, ah, vt_o, 0x40))))
    # mover and body
    mh = 0x500 + case
    put(s, 0xE0, 'I', mh)
    mv = misc + 0xE0000
    me = entity(world, chunks, mv, mh, vt_m, 0x200)
    bh = 0x1000 + case
    put(me, 0x1C0, 'I', int(rng.random() < 0.1))
    put(me, 0x140, 'I', bh if rng.random() < 0.9 else 0xFFFFFFFF)
    chunks.append((mv, bytes(me)))
    body = misc + 0xF0000
    has_rt = rng.random() < 0.9
    chunks.append((ctx, q(reg, clock) + bytes(0x48) + q(rtab if has_rt else 0)))
    chunks.append((rtab + 0x10 + 8 * (bh & 0x7FF), q(body if rng.random() < 0.9 else 0)))
    bb = bytearray(0xB48)
    bid = 0x66
    put(bb, 0, 'I', bh if rng.random() < 0.95 else bh + 1)
    put(bb, 4, 'I', bid)
    org = [rng.uniform(-100, 100) for _ in range(3)]
    p = [o + rng.uniform(-5, 5) for o in org]
    mvd = rng.choice([0.0, 0.0001, 0.001, 0.02])
    prev = [x + rng.uniform(-mvd, mvd) for x in p]
    put(bb, 0x28, '3d', *p)
    qv = [rng.uniform(-1, 1) for _ in range(4)]
    ln = sum(x * x for x in qv) ** 0.5
    put(bb, 0x40, '4f', *[x / ln for x in qv])
    put(bb, 0x50, '3d', *prev)
    put(bb, 0x120, '3d', *org)
    nc = rng.choice([0, 1, 2, 3, 4])
    cts = misc + 0x100000
    put(bb, 0x220, 'i', nc)
    put(bb, 0xB40, 'Q', cts)
    chunks.append((body, bytes(bb)))
    cb = bytearray(0x90 * max(nc, 1))
    for j in range(nc):
        for side in (0, 0x48):
            o = 0x90 * j + side
            nrm = rng.choice([(0, 1, 0), (0, 0.5, 0.8), (0.9, 0.1, 0.2), (0, -1, 0), (0.3, 0.75, 0.1)])
            put(cb, o + 8, '3f', *nrm)
            put(cb, o + 0x1C, 'I', rng.choice([FLOOR, FLOOR, WALL, SLOPE, 0x44, 0x44]))
            put(cb, o + 0x2C, 'I', rng.choice([0, 0, 0, MASK_A, MASK_B, 0x1]))
        put(cb, 0x90 * j + 0x34, 'I', bid if rng.random() < 0.5 else 0x99)
    chunks.append((cts, bytes(cb)))
    chunks.append((self_, bytes(s)))
    # every stubbed callee writes nothing into frame buffers it gets
    stack += [(t, i, r, 0, 0, 0) for t in STUBS for i in range(16) for r in range(9)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))
