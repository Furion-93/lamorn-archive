# Entry states for Place122EE64 (0x710122EE64), hand-made: no group object, an empty group, 1..3
# contact entries whose far side is either half (the own handle on A or B), far entities dead / without
# a component, components with 0..3 handles of type 0x70156B52 among others (the push stub fills the
# inline set), linked objects dead / of another type / not listing the far handle / done before or after
# the placer stub sets the flag.
#   tools/synthsnap.py 0x710122EE64 tools/synth/Place122EE64.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710122EE64 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
GROUP = 0x710073F500
RESERVE = 0x710026E1E0
PUSH = 0x710026DFF8
PLACE = 0x71002A6F40
PLACEAT = 0x710073F2C0
TYPE = 0x71000FC970
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x22EE64)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, misc, world, data = base, base + 0x100000, base + 0x200000, base + 0x300000
    chunks, ret, stack, mem = [], [], [], []
    used = set()

    def slot():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i

    def handle():
        i = slot()
        return i, i | (rng.randrange(0x7FFF) << 17)

    def entity(addr, vt, h, alive, comp=0):
        b = bytearray(0x28)
        struct.pack_into('<QQQI', b, 0, vt, 0, 0, h if alive else h ^ 0x20000)
        b[0x1C] = 2 | (rng.randrange(32) << 3)
        struct.pack_into('<Q', b, 0x20, comp)
        return bytes(b)

    myid = rng.randrange(1 << 32)
    chunks.append((self_, bytes(0x18) + struct.pack('<I', myid)))
    group = 0 if rng.random() < 0.08 else misc + 0x100
    ret.append((GROUP, 0, 0, group))
    vt = misc
    chunks.append((vt, q(TYPE) * 4))
    n = rng.choice([0, 1, 2, 3]) if group else 1
    entries = data + 0x100
    contacts = data + 0x1000
    points = data + 0x3000
    db = bytearray(0xBE0)
    struct.pack_into('<i', db, 0, n)
    struct.pack_into('<Q', db, 0x40, entries)
    struct.pack_into('<Q', db, 0x968, contacts)
    struct.pack_into('<Q', db, 0xBD0, points)
    chunks.append((data, bytes(db)))
    chunks.append((points, f(*[rng.uniform(-50, 50) for _ in range(3 * 8)])))
    eb = b''
    cb = bytearray(0x90 * 8)
    npush = ntype = nplace = 0
    for k in range(n):
        ci = rng.randrange(8)
        eb += struct.pack('<iI', ci, 0)
        ie, he = handle()
        far_b = rng.random() < 0.5
        own, far = (0, 0x48) if far_b else (0x48, 0)
        struct.pack_into('<I', cb, 0x90 * ci + own + 0x34, myid)
        struct.pack_into('<I', cb, 0x90 * ci + far + 0x34, he if rng.random() < 0.9 else 0xFFFFFFFF)
        struct.pack_into('<h', cb, 0x90 * ci + far + 4, rng.randrange(8))
        struct.pack_into('<h', cb, 0x90 * ci + own + 4, rng.randrange(8))
        e = misc + 0x10000 + k * 0x10000
        comp = e + 0x100 if rng.random() < 0.9 else 0
        chunks.append((e, entity(e, vt, he, rng.random() < 0.9, comp)))
        chunks.append((world + 0x570160 + ie * 16, q(e, 0)))
        if not comp:
            continue
        cnt = rng.choice([0, 1, 2, 3, 4])
        types, hs = [], []
        for j in range(cnt):
            types.append(0x70156B52 if rng.random() < 0.6 else rng.randrange(1 << 32))
            hs.append(rng.randrange(1 << 32))
        tb, hb = comp + 0x200, comp + 0x300
        c = bytearray(0x100)
        struct.pack_into('<I', c, 0x18, rng.randrange(1 << 32))
        struct.pack_into('<iIQ', c, 0xA8, cnt, 0, hb)
        struct.pack_into('<iIQ', c, 0xE8, cnt, 0, tb)
        chunks.append((comp, bytes(c)))
        chunks.append((tb, struct.pack('<%dI' % (cnt + 1), *types, 0)))
        matches = sum(t == 0x70156B52 for t in types)
        objs = []
        for j in range(cnt):
            if types[j] != 0x70156B52:
                continue
            io = slot()
            ho = io | (rng.randrange(0x7FFF) << 17)
            hs[j] = ho
            stack.append((PUSH, npush, 0, 0, 4, len(objs) + 1))
            stack.append((PUSH, npush, 0, 0xC + 4 * len(objs), 4, ho))
            npush += 1
            o = e + 0x2000 + 0x1000 * j
            alive = rng.random() < 0.9
            ob = bytearray(0x650)
            ob[:0x28] = entity(o, vt, ho, alive)
            lst = o + 0x800
            lc = rng.choice([0, 1, 2])
            vals = [rng.randrange(1 << 32) for _ in range(lc)]
            if lc and rng.random() < 0.75:
                vals[rng.randrange(lc)] = he
            struct.pack_into('<iIQ', ob, 0x128, lc, 0, lst)
            ob[0x644] = 1 if rng.random() < 0.15 else 0
            chunks.append((o, bytes(ob)))
            chunks.append((lst, struct.pack('<%dI' % (lc + 1), *vals, 0)))
            chunks.append((world + 0x570160 + io * 16, q(o, 0)))
            if alive:
                ret.append((TYPE, ntype, 0, 0x70156B52 if rng.random() < 0.85 else 3))
                ntype += 1
            objs.append(o)
        chunks.append((hb, struct.pack('<%dI' % (cnt + 1), *hs, 0)))
    chunks.append((entries, eb + bytes(8)))
    chunks.append((contacts, bytes(cb)))
    for k in range(12):
        if rng.random() < 0.25:
            pass
    st = {'ret': ret, 'stack': stack + [(RESERVE, k, 0, 0, 0, 0) for k in range(8)] +
          [(PLACEAT, k, 4, 0, 0, 0) for k in range(8)] + [(PLACEAT, k, 5, 0, 0, 0) for k in range(8)]}
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: data}, chunks, st, {}))
