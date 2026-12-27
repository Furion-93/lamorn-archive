# Entry states for PickTarget11FF9B0 (0x71011FF9B0), hand-made: a small aiming grid (4..14 x 3..12 cells)
# whose cells name targets through the grid's id table (some ids -1, some cells empty); the targets alive
# with parameter sets that name 0x157533DD owners (accepted by the filter IsHandleInStateECB84C, run
# natively: owner flags 0xD8 or not; owner excluded by +0x2D8 bits 2 / 3); the scan table (world ctx
# +0x81C20) present or not with value / slot entries for the owners' keys; the "locked" global set or not;
# the params' 0xF29B7124 focus entity present or not (its transform valid, from the model or the identity;
# the projection inside the depth range or not; else Fn_710096A710 valid or not). GetTypeId functions and
# the target sort run natively:
#   tools/synthsnap.py 0x71011FF9B0 tools/synth/PickTarget11FF9B0.py
#   MP4_EQUIV_POINTEE_AT=0x71001B2110=12 tools/equiv.py 0x71011FF9B0 --real --no-step-in --native \
#       0x7100ECB84C,0x7101238F48,0x71012013FC,0x7100B5A8F0 --max-insns 200000 --max-calls 400
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
T_OWNER, T_FOCUS, T_OTHER = 0x7101238F48, 0x71012013FC, 0x7100F52440
INIT220, CAB2EC, GET2211, PROJECT, VIEWID, SCREEN, CELLPOS = (0x7100220FB4, 0x7100CAB2EC, 0x71002211AC, 0x71001B2110,
                                                             0x71000591E0, 0x710096A710, 0x71009A47C0)
LOCKED = 0x71019DCF48
STATES = []
rnd = random.Random(0x11FF9B0)
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None

for case in range(80):
    if only is not None and case not in only:
        continue
    rnd = random.Random(0x11FF9B0 + case)   # per case: SPEC_CASES subsets give the same states
    base = A + case * 0x1000000
    owner, grid, cells, params, ctx, inner, tables, table, res, ents, prms, misc = \
        [base + k * 0x40000 for k in range(12)]
    world = base + 0x800000
    chunks = []   # the locked global (written by the function) stays generated
    rets, mems = [], []
    nent = [0]

    def entity(h, tid, fl=2, prm=0, extra=None, alive=True):
        e = ents + nent[0] * 0x400
        nent[0] += 1
        b = bytearray(0x300)
        struct.pack_into('<Q', b, 0, e + 0x300)
        struct.pack_into('<IB3xQ', b, 0x18, h, fl, prm)
        for off, fmt, v in extra or ():
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((e + 0x300, struct.pack('<3Q', 0, 0, tid)))
        if alive:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    def paramset(keys, vals, flags8c=0):
        p = prms + nent[0] * 0x400 + 0x200
        b = bytearray(0x100)
        struct.pack_into('<H', b, 0x8C, flags8c)
        struct.pack_into('<Q', b, 0xB0, p + 0x100)
        struct.pack_into('<i4xQ', b, 0xE8, len(keys), p + 0x180)
        chunks.append((p, bytes(b)))
        chunks.append((p + 0x100, struct.pack('<%dI' % len(vals), *vals) or b'\0' * 4))
        chunks.append((p + 0x180, struct.pack('<%dI' % len(keys), *keys) or b'\0' * 4))
        return p

    W, H = (rnd.randint(14, 19), rnd.randint(3, 9)) if case % 4 == 2 else (rnd.randint(4, 14), rnd.randint(3, 12))
    if case % 10 == 9:
        W = 0
    nids = rnd.randint(2, 8)
    # the targets and their owners
    ids = []
    keys_used = []
    for k in range(nids):
        th = 0x10100 + k
        if rnd.random() < 0.12:
            ids.append(0xFFFFFFFF)
            continue
        ids.append(th)
        oh = 0x20200 + k
        okey = 0x500 + k * 7
        keys_used.append(okey)
        kind = rnd.random()
        if kind < 0.1:
            continue   # dead target
        if kind < 0.17:
            entity(th, T_OTHER)
            continue   # no params
        ks = [0x1111, 0x157533DD, 0x2222, 0x157533DD][:rnd.randint(1, 4)]
        vs = [0x99, 0x20280 + k if rnd.random() < 0.3 else oh, 0x98, oh][:len(ks)]
        p = paramset(ks, vs, 0x100 if rnd.random() < 0.1 else 0x2)
        entity(th, T_OTHER, prm=p)
        r = rnd.random()
        scan = misc + 0x1000 + k * 0x100
        chunks.append((scan, bytes(0x83) + bytes([rnd.random() < 0.1])))
        entity(oh, T_OWNER if r < 0.85 else T_OTHER, fl=0xDA if r < 0.92 else 0x02,
               extra=[(0x2D8, '<H', rnd.choice([0, 0, 0, 4, 8, 1])), (0x2C4, '<I', okey), (0x30, '<Q', scan)])
    # the grid
    cl = []
    for c in range(W * H):
        r = rnd.random()
        v = 0 if r < 0.2 else (rnd.randrange(nids) + 1) * 2
        if case % 4 == 2 and (v == 2) != (c % W == 0):
            v = 2 if c % W == 0 else 4   # target 0 only in the first column
        cl.append(v | rnd.choice([0, 1, 0x80, 0x100]))
    chunks.append((cells, struct.pack('<%dI' % len(cl), *cl) or b'\0' * 4))
    g = bytearray(0xC10)
    struct.pack_into('<Q', g, 0x80, cells)
    for k, h in enumerate(ids):
        struct.pack_into('<I', g, 0x8C + k * 0x14, h)
    struct.pack_into('<II', g, 0xB6C, W, H)
    struct.pack_into('<I', g, 0xC04, 0xC04C04 + case)
    chunks.append((grid, bytes(g)))
    chunks.append((owner, bytes(0x70) + struct.pack('<Q', 0 if case == 19 else grid)))
    # the scan table
    tb = 0
    if case % 4 != 3:
        tb = table
        b = bytearray(0x170)
        vk = sorted(keys_used + [0x450, 0x600] if case % 8 < 6 else rnd.sample(keys_used + [0x450], rnd.randint(0, len(keys_used))))
        sk = sorted(keys_used + [0x460] if case % 8 < 6 else rnd.sample(keys_used + [0x610], rnd.randint(0, len(keys_used))))
        struct.pack_into('<i4xQ', b, 0x148, len(vk), table + 0x1000)
        struct.pack_into('<Q', b, 0x160, table + 0x2000 if case % 5 else 0)
        struct.pack_into('<i4xQ', b, 0x70, len(sk), table + 0x3000)
        struct.pack_into('<Q', b, 0x88, table + 0x4000 if case % 6 else 0)
        groups = [table + 0x5000, 0, table + 0x6000]
        for k, gp in enumerate(groups):
            struct.pack_into('<Q', b, 0xA0 + k * 0x10, gp)
        chunks.append((table, bytes(b)))
        chunks.append((table + 0x1000, b''.join(struct.pack('<I16x', k) for k in vk) or b'\0' * 4))
        chunks.append((table + 0x2000, struct.pack('<' + 'ff' * len(vk), *[x for _ in vk for x in (rnd.choice([0.5, 1.0, 2.0, -1.0, 0.5]), 3.0)]) or b'\0' * 4))
        chunks.append((table + 0x3000, b''.join(struct.pack('<I16x', k) for k in sk) or b'\0' * 4))
        chunks.append((table + 0x4000, b''.join(struct.pack('<ii', *rnd.choice([(0, 1), (2, 0), (0, 2), (2, 1), (1, 0)]))
                                                for _ in sk) or b'\0' * 8))
        for gp in groups:
            if gp:
                chunks.append((gp, b''.join(bytes(0xC8) + bytes([a]) + bytes(7)
                                            for a in ((1, 0, 0) if gp == table + 0x5000 else (0, 1, 1)))))
    chunks.append((tables + 0x81C20, struct.pack('<Q', tb)))
    chunks.append((inner, struct.pack('<QQ', 0, tables)))
    chunks.append((world, struct.pack('<QQQ', 0, 0, inner)))
    chunks.append((world + 0x6F0298, struct.pack('<Q', misc + 0x8000)))
    # the params and the focus
    fh = 0x30300
    fmode = case % 5
    pk = [0x4444, 0xF29B7124] if fmode != 4 else [0x4444]
    pp = paramset(pk, [0x1, fh][:len(pk)])
    if fmode in (0, 1, 2):
        entity(fh, T_FOCUS)
        valid = fmode == 0
        mems.append((INIT220, 0, 8, 0x30, 1, int(valid)))
        m = [rnd.uniform(-3, 3) for _ in range(12)]
        for k, v in enumerate(m):
            mems.append((INIT220, 0, 8, k * 4, 4, fbits(v)))
            mems.append((GET2211, 0, 8, k * 4, 4, fbits(-v)))
        rets.append((CAB2EC, 0, 0, misc + 0x9000 if fmode == 1 else 0))
        z = rnd.choice([0.5, -0.2, 1.5, 0.0])
        rets += [(PROJECT, 0, 32, fbits(rnd.uniform(-1, 1))), (PROJECT, 0, 33, fbits(rnd.uniform(-1, 1))),
                 (PROJECT, 0, 34, fbits(z))]
    else:
        rets.append((VIEWID, 0, 0, 0x77 + case))
        mems += [(SCREEN, 0, 8, 0, 4, fbits(rnd.uniform(-1, 1))), (SCREEN, 0, 8, 4, 4, fbits(rnd.uniform(-1, 1))),
                 (SCREEN, 0, 8, 8, 1, case % 2)]
    rets += [(CELLPOS, 0, 32, fbits(1.5 + case)), (CELLPOS, 0, 33, fbits(-2.5)), (CELLPOS, 0, 34, fbits(0.25))]
    chunks.append((res, bytes(0x20)))
    STATES.append(({0: world, 1: owner, 2: pp, 8: res}, chunks, {'ret': rets, 'mem': mems}))
