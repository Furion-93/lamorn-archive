# Entry states for Blocked1214F88 (0x7101214F88), hand-made: busy / held or not; the 0x0A6893AB target alive or
# not, its id known or 0x1344B4AA, its weight in the view's table above zero or not; Fn_7100092E60 yes / no; the
# 0x21C57D2B record entity with a record of 0..4 contacts (Get121FD70 a stub: an object or none; materials A /
# B / C / other with a depth, flags against the mask, a link to an object with the 0x70156B52 parameter or not;
# Get28F0E0 a stub for +0x1B4); the filters; the 0x0FBBDACD records entity (+0x80 a stub) or not; the 0x647EFCCA
# shape (kind 7 or not, or none); the 0x0AB8E103 anchor or not; the sweep (Fn_7100091E70, a stub filling the
# hit list through its stack argument) hit or not with 0..4 contacts (first or second half, A / B / C / other,
# depth, flags); the view flags 0x60 or not. GetTypeId functions run natively:
#   tools/synthsnap.py 0x7101214F88 tools/synth/Blocked1214F88.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7101214F88 --real --no-step-in \
#       --native 0x710122CFE4,0x7100FCFE10,0x7101220864,0x7100FA19E8,0x7100FAE600,0x7100F52440 --max-insns 100000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
T_TGT, T_REC, T_SHAPE, T_ANCHOR, T_FBB, T_OTHER = (0x710122CFE4, 0x7100FCFE10, 0x7101220864, 0x7100FA19E8,
                                                   0x7100FAE600, 0x7100F52440)
ALLOW, CONTACT, COUNTS, SWEEP, NEW = 0x7100092E60, 0x710121FD70, 0x710028F0E0, 0x7100091E70, 0x710001B840
KIND, RECS, DESTROY = 0x71000691E0, 0x7100005340, 0x710006D674
NULLRES = 0x7101825338
KD = 0.7660444   # g_71013BE978, the depth limit
MATA, MATB, MATC = 0x71019C343C, 0x71019C3464, 0x71019C3450
STATES = []
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None

for case in range(160):
    if only is not None and case not in only:
        continue
    rnd = random.Random(0x1214F88 + case)
    base = A + case * 0x1000000
    self, prm, inner, tables, wtab, view, vflags, rtab, rec, contacts, cobj, hitc, shape, owner, newbox, misc, ents = \
        [base + k * 0x40000 for k in range(17)]
    world = base + 0x800000
    chunks, rets, mems, stack = [], [], [], []
    chunks.append((NULLRES, struct.pack('<Qi4x', NULLRES + 0x10, 40) + struct.pack('<2Q', DESTROY, DESTROY)))
    chunks += [(MATA, struct.pack('<I', 0x111)), (MATB, struct.pack('<I', 0x222)), (MATC, struct.pack('<I', 0x333))]
    nent = [0]

    def entity(h, tid, extra=(), alive=True, flags=2):
        e = ents + nent[0] * 0x400
        nent[0] += 1
        b = bytearray(0x200)
        struct.pack_into('<QIB', b, 0, e + 0x200, 0, 0)
        struct.pack_into('<IB', b, 0x18, h, flags)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        vt = [0] * 0x12
        vt[2] = tid
        vt[3] = tid
        vt[0x10] = RECS
        chunks.append((e + 0x200, struct.pack('<18Q', *vt)))
        if alive:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    def params(addr, kv, kv2=(), xform=0):
        p = bytearray(0x100)
        keys = [k for k, _ in kv]
        vals = [v for _, v in kv]
        struct.pack_into('<Q', p, 0x38, xform)
        struct.pack_into('<Q', p, 0xB0, addr + 0x100)
        struct.pack_into('<i4xQ', p, 0xC8, len(kv2), addr + 0x200)
        struct.pack_into('<i4xQ', p, 0xE8, len(keys), addr + 0x180)
        chunks.append((addr, bytes(p)))
        allv = vals + [v for _, v in kv2][len(vals):]
        chunks.append((addr + 0x100, struct.pack('<%dI' % max(len(allv), 1), *(allv or [0]))))
        chunks.append((addr + 0x180, struct.pack('<%dI' % max(len(keys), 1), *(keys or [0]))))
        chunks.append((addr + 0x200, struct.pack('<%dI' % max(len(kv2), 1), *([k for k, _ in kv2] or [0]))))

    # the target and its weight
    tid_ = 0x4100 + case
    th, rh, sh, ah, fh = 0x10100, 0x10200, 0x10300, 0x10400, 0x10500
    tobj = misc
    chunks.append((tobj, bytes(0x38) + struct.pack('<I', 0x1344B4AA if case % 11 == 3 else tid_)))
    entity(th, T_TGT if case % 13 != 5 else T_OTHER, [(0x30, '<Q', tobj)], alive=case % 17 != 6)
    keys = sorted({tid_, 0x4000, 0x4400} if case % 7 else {0x4000})
    wv = [rnd.choice([0.5, 0.0, 1.0, 2.0]) if k == tid_ else 1.0 for k in keys]
    chunks.append((wtab, bytes(0x48) + struct.pack('<i4xQ8xQ', len(keys), wtab + 0x100, wtab + 0x200)))
    chunks.append((wtab + 0x100, b''.join(struct.pack('<I16x', k) for k in keys)))
    chunks.append((wtab + 0x200, b''.join(struct.pack('<f20x', w) for w in wv)))
    vf = vflags if rnd.random() < 0.7 else 0
    chunks.append((vflags, bytes(0x98) + bytes([rnd.choice([0, 0x20, 0x40, 0x01])])))
    chunks.append((view, bytes(0x1A0) + struct.pack('<Q', vf)))
    chunks.append((tables + 0x7F5F0, struct.pack('<Q', wtab)))
    chunks.append((tables + 0x7F5D0, struct.pack('<Q', view)))
    chunks.append((inner, struct.pack('<QQ', 0, tables)))
    chunks.append((world, struct.pack('<QQQ', 0, 0, inner)))
    # the record entity and its record
    link = 0x20000 + 0x55
    entity(rh, T_REC if rnd.random() < 0.85 else T_OTHER, [(0x140, '<I', link if rnd.random() < 0.9 else 0xFFFFFFFF)])
    nc = rnd.randint(0, 4)
    r = bytearray(0xB48)
    struct.pack_into('<I', r, 0, link if rnd.random() < 0.9 else link + 1)
    struct.pack_into('<i', r, 0x220, nc)
    struct.pack_into('<Q', r, 0xB40, contacts)
    chunks.append((rec, bytes(r)))
    chunks.append((contacts, bytes(0x90 * max(nc, 1))))
    chunks.append((world + 0x6F02B8, struct.pack('<Q', rtab if case % 9 != 2 else 0)))
    chunks.append((rtab + 0x10 + (link & 0x7FF) * 8, struct.pack('<Q', rec)))
    for k in range(nc):
        o = cobj + k * 0x100
        lh = 0x10600 + k
        mat = rnd.choice([0x111, 0x222, 0x333, 0x444, 0x444])
        chunks.append((o, bytes(0xC) + struct.pack('<f12xI8xI8xI', rnd.choice([0.0, KD * 0.5, KD * 1.5, 5.0, -1.0]), mat,
                                                    rnd.choice([0, 1, 6]), lh if rnd.random() < 0.5 else 0xFFFFFFFF)))
        lp = misc + 0x8000 + k * 0x400
        params(lp, [(0x70156B52, rnd.choice([0x99, 0xFFFFFFFF]))] if rnd.random() < 0.5 else [(0x1234, 1)])
        entity(lh, T_OTHER, [(0x20, '<Q', lp)])
        rets.append((CONTACT, k, 0, o if rnd.random() < 0.85 else 0))
        rets.append((COUNTS, k, 0, rnd.randrange(2)))
    rets.append((ALLOW, 0, 0, rnd.choice([0, 1, 1])))
    # the records entity (0x0FBBDACD), the shape entity, the anchor
    entity(fh, T_FBB if rnd.random() < 0.8 else T_OTHER)
    rets.append((RECS, 0, 0, misc + 0x10000))
    kind = rnd.choice([7, 7, 3])
    chunks.append((shape, struct.pack('<QI', shape + 0x100, 0x5150 + case) + bytes(0x14) +
                   struct.pack('<I6f4xI', 0x77, *[rnd.uniform(-2, 2) for _ in range(6)], 0x88)))
    chunks.append((shape + 0x100, struct.pack('<8Q', *[KIND] * 8)))
    rets.append((KIND, 0, 0, kind))
    chunks.append((owner, struct.pack('<Qi', owner + 0x100, rnd.choice([1, 3]))))
    chunks.append((owner + 0x100, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    entity(sh, T_SHAPE if rnd.random() < 0.9 else T_OTHER,
           [(0x38, '<Q', shape if rnd.random() < 0.9 else 0), (0x40, '<Q', owner)])
    entity(ah, T_ANCHOR, [(0x60 + 4 * k, '<f', rnd.uniform(-3, 3)) for k in range(12)], alive=rnd.random() < 0.5)
    chunks.append((newbox, bytes(0x60)))
    rets.append((NEW, 0, 0, newbox))
    # the params
    kv = [(0x0A6893AB, th), (0x21C57D2B, rh if rnd.random() < 0.7 else 0xFFFFFFFF), (0x647EFCCA, sh),
          (0x0AB8E103, ah)]
    rnd.shuffle(kv)
    xf = misc + 0x20000
    chunks.append((xf, struct.pack('<12f', *[rnd.uniform(-3, 3) for _ in range(12)])))
    params(prm, kv, [(0x0FBBDACD, fh)] if rnd.random() < 0.6 else [], xform=xf)
    # the sweep's hits
    hc = rnd.randint(0, 4)
    cb = b''
    for k in range(hc):
        halves = []
        for j in range(2):
            hb = bytearray(0x48)
            struct.pack_into('<ff', hb, 8, rnd.uniform(-1, 1), rnd.choice([0.5, 0.05, -0.2]))
            struct.pack_into('<I', hb, 0x1C, rnd.choice([0x111, 0x222, 0x333, 0x444]))
            struct.pack_into('<I', hb, 0x28, rnd.choice([0, 1, 6]))
            struct.pack_into('<i', hb, 0x30, rnd.choice([-1, 3]) if j == 0 else 4)
            struct.pack_into('<ff', hb, 0x38, rnd.uniform(-1, 1), rnd.choice([0.5, 0.05, -0.2]))
            hb[0x44] = rnd.randrange(2)
            halves.append(bytes(hb))
        cb += b''.join(halves)
        rets.append((COUNTS, 8 + k, 0, rnd.randrange(2)))
    chunks.append((hitc, cb or bytes(0x90)))
    stack += [(SWEEP, 0, 100, 0x48, 4, hc), (SWEEP, 0, 100, 0x968, 8, hitc)]
    rets.append((SWEEP, 0, 0, rnd.choice([0, 1, 1, 1])))
    # the entity
    s = bytearray(0x1C0)
    struct.pack_into('<Q', s, 0x20, prm)
    struct.pack_into('<Q', s, 0x60, misc + 0x30000 if case % 10 != 7 else 0)
    struct.pack_into('<Q', s, 0x70, misc + 0x30100)
    struct.pack_into('<I', s, 0x80, rnd.choice([1, 2, 4]))
    struct.pack_into('<i', s, 0x1A8, 1 if case % 15 == 1 else 0)
    s[0x1B4] = rnd.randrange(2)
    s[0x1BB] = 1 if case % 16 == 2 else 0
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems, 'stack': stack}))
