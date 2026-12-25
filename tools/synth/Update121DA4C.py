# Entry states for Fn_710121DA4C (a per-frame update: ground probes at two linked end points, then the
# 0x21C57D2B / 0x0FBBDACD / 0x0AB8E103 / 0x647EFCCA parameter entities), hand-made: the world's probe list
# (+0x6F0178) with or without an active entry; the probe results (fn_7100CB81DC, x8: valid or not, masked);
# the end points (fn_71000EA2A4: floats); LinkedRefCall1213CA0 7 or not; the parameter set at +0x20 with the
# keys present or not, their entities alive with the right type or not (GetTypeId functions run natively),
# the 0x0FBBDACD entity's +0x80 object with a shape of kind 5 / 7 / 8 (Fn_7100099058, x8); the object's
# flags and stored probes (+0xBC.. +0x110) varied:
#   tools/synthsnap.py 0x710121DA4C tools/synth/Update121DA4C.py
#   tools/equiv.py 0x710121DA4C --real --no-step-in --native 0x7101220864,0x7100FA19E8,0x7100FAE600 \
#       --max-insns 100000 --max-calls 200
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
T647, TAB8, TFBB, TOTHER = 0x7101220864, 0x7100FA19E8, 0x7100FAE600, 0x7100F52440
LINKREF, ENDPT, PROBE, SHAPE = 0x7101213CA0, 0x71000EA2A4, 0x7100CB81DC, 0x7100099058
OBJFN, KINDFN = 0x7100005340, 0x71000691E0   # stubs for the +0x80 and the shape's +0x20 vcalls
STATES = []
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None

for case in range(120):
    if only is not None and case not in only:
        continue
    rnd = random.Random(0x121DA4C + case)
    base = A + case * 0x1000000
    self, plist, pentries, prm, xform, ents, misc = [base + k * 0x40000 for k in range(7)]
    world = base + 0x800000
    chunks, rets, mems = [], [], []
    nent = [0]

    def entity(h, tid, alive=True, size=0x300, extra=()):
        e = ents + nent[0] * 0x400
        nent[0] += 1
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, e + size)
        struct.pack_into('<IB', b, 0x18, h, 2 if rnd.random() < 0.9 else 4)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        # vtable: +0x10 / +0x18 GetTypeId, +0x80 the object getter
        vt = [0] * 0x12
        vt[2] = tid
        vt[3] = tid
        vt[0x10] = OBJFN
        chunks.append((e + size, struct.pack('<%dQ' % len(vt), *vt)))
        if alive:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    # the probe list
    n = rnd.choice([0, 1, 3])
    act = rnd.randrange(n) if n and rnd.random() < 0.8 else -1
    pe = b''
    for k in range(n):
        o = misc + 0x100 * k
        chunks.append((o, struct.pack('<QQQ', 0, 0, (misc + 0x8000) if k == act else 0)))
        pe += struct.pack('<QQ', o if rnd.random() < 0.9 else 0, 0)
    chunks.append((pentries, pe or b'\0' * 16))
    chunks.append((plist, bytes(0x20) + struct.pack('<i4xQ', n, pentries)))
    chunks.append((world + 0x6F0178, struct.pack('<Q', plist)))
    # the parameter set at +0x20
    keys, vals = [], []
    for key, tid, h in ((0x21C57D2B, T647, 0x10100), (0x0AB8E103, TAB8, 0x10200), (0x647EFCCA, T647, 0x10300)):
        if rnd.random() < 0.75:
            keys.append(key)
            vals.append(h if rnd.random() < 0.85 else 0xFFFFFFFF)
            if key == 0x21C57D2B:
                tid = TFBB if rnd.random() < 0.75 else T647
            entity(h, tid if rnd.random() < 0.8 else TOTHER, alive=rnd.random() < 0.85,
                   extra=[(0x6C, '<f', rnd.uniform(-5, 5)), (0x7C, '<f', rnd.uniform(-5, 5)),
                          (0x8C, '<f', rnd.uniform(-5, 5)), (0x1A0, '<B', rnd.randrange(2)),
                          (0x180, '<I', rnd.choice([0, 1, 6])), (0x2EC, '<B', rnd.randrange(2)),
                          (0x2CC, '<I', rnd.choice([0, 2, 5]))])
    kv = list(zip(keys, vals))
    rnd.shuffle(kv)
    keys, vals = [k for k, _ in kv], [v for _, v in kv]
    # the second list (0x0FBBDACD when 0x21C57D2B gives -1)
    k2 = [0x0FBBDACD] if rnd.random() < 0.7 else [0x1234]
    hf = 0x10400
    shape = misc + 0x9000
    entity(hf, TFBB if rnd.random() < 0.85 else TOTHER, alive=rnd.random() < 0.9)
    kind = rnd.choice([5, 7, 8, 3])
    chunks.append((shape, struct.pack('<Q', shape + 0x100) + bytes(0x28) + struct.pack('<fxxxxxxxxf', rnd.choice([40.0, -40.0]), rnd.choice([60.0, -60.0]))))
    chunks.append((shape + 0x100, struct.pack('<8Q', *[KINDFN] * 8)))
    chunks.append((misc + 0xA000, bytes(0x168) + struct.pack('<Q', shape if case % 8 else 0)))
    for k in range(4):
        rets.append((OBJFN, k, 0, misc + 0xA000 if case % 7 else 0))
        rets.append((KINDFN, k, 0, kind))
        mems.append((SHAPE, k, 8, 0x1C, 4, fbits(rnd.choice([-50.0, 50.0]))))
    pv = vals + [0x99] * (len(keys) - len(vals))
    p = bytearray(0x100)
    struct.pack_into('<Q', p, 0x38, xform)
    struct.pack_into('<Q', p, 0xB0, prm + 0x200)
    struct.pack_into('<i4xQ', p, 0xC8, len(k2), prm + 0x300)
    struct.pack_into('<i4xQ', p, 0xE8, len(keys), prm + 0x400)
    chunks.append((prm, bytes(p)))
    chunks.append((prm + 0x200, struct.pack('<%dI' % max(len(pv), 1), *(pv or [0]))))
    chunks.append((prm + 0x300, struct.pack('<%dI' % len(k2), *k2)))
    chunks.append((prm + 0x400, struct.pack('<%dI' % max(len(keys), 1), *(keys or [0]))))
    # with the second list, its value (index 0 of the same values) is the 0x0FBBDACD handle
    if k2[0] == 0x0FBBDACD and not pv:
        chunks.append((prm + 0x200, struct.pack('<I', hf)))
    chunks.append((xform, struct.pack('<12f', *[rnd.uniform(-5, 5) for _ in range(12)])))
    # the object
    s = bytearray(0x140)
    struct.pack_into('<Q', s, 0x20, prm)
    struct.pack_into('<I', s, 0x80, rnd.choice([1, 2, 4, 7]))
    for off in range(0x84, 0xC0, 4):
        struct.pack_into('<f', s, off, rnd.uniform(-4, 4))
    for off in range(0xC4, 0x100, 4):
        struct.pack_into('<f', s, off, rnd.uniform(-4, 4))
    s[0xBC] = rnd.randrange(2)
    s[0xC0] = rnd.randrange(2)
    s[0xFC] = rnd.randrange(2)
    s[0x100] = rnd.randrange(2)
    s[0x110] = rnd.randrange(2)
    for off in (0x104, 0x108, 0x10C, 0x114, 0x118, 0x11C, 0x120, 0x124, 0x128):
        struct.pack_into('<f', s, off, rnd.uniform(-3, 3))
    struct.pack_into('<f', s, 0x12C, rnd.choice([0.0, 50.0, 99.5, 120.0]))
    chunks.append((self, bytes(s)))
    # the calls
    rets.append((LINKREF, 0, 0, rnd.choice([7, 7, 3])))
    for k in range(4):
        rets += [(ENDPT, k, 32, fbits(rnd.uniform(-5, 5))), (ENDPT, k, 33, fbits(rnd.uniform(-5, 5))),
                 (ENDPT, k, 34, fbits(rnd.uniform(-5, 5)))]
        for off in range(0, 0x24, 4):
            mems.append((PROBE, k, 8, off, 4, fbits(rnd.uniform(-5, 5))))
        mems += [(PROBE, k, 8, 0x24, 8, 0), (PROBE, k, 8, 0x38, 1, int(rnd.random() < 0.3)),
                 (PROBE, k, 8, 0x39, 1, int(rnd.random() < 0.7)), (PROBE, k, 8, 0x3C, 1, int(rnd.random() < 0.75))]
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}, {0: fbits(rnd.choice([0.016, 0.5, 2.0]))}))
