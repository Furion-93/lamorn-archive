# Entry states for GetBCECA0 (0x7100BCECA0), hand-made: x1 the world (entity table, history ring at +0x6F0268
# with 0 or more handles, offset before / past the position), w2 the handle of an entity (alive or not, with
# params or none). The params name (second key list) a 0xAFD50F72 flags object, (first list) a 0x97422C3F
# object (enabled or not) and a 0x2095A979 object linking to an entity whose kind-0x1B (or other) object has its
# own flags object; the actor the ring names is a 0x3BBBE401 entity with two masks or not. Fn_71001CBC40 is a
# stub; the type ids run natively.
#   tools/synthsnap.py 0x7100BCECA0 tools/synth/FnBCECA0.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100BCECA0 --real --no-step-in --no-build \
#       --native 0x7100F2B294,0x7100FD511C,0x7100F60478,0x7100F8EBD8,0x7100F52440
import random
import struct

T_ACT, T_FLG, T_EN, T_LNK, T_OTHER = 0x7100F2B294, 0x7100FD511C, 0x7100F60478, 0x7100F8EBD8, 0x7100F52440
ACCEPT = 0x71001CBC40

STATES = []
rnd = random.Random(0xBCECA0)
for k in range(400):
    base = 0x7700000000 + k * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks, rets = [], []
    chunks += [(0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)), (0x71013D20F0, struct.pack('<I', rnd.choice([0, 3]))),
               (0x71013D20F8, struct.pack('<I', rnd.choice([0, 5]))), (0x71013D20FC, struct.pack('<I', rnd.choice([0, 1, 4])))]
    vts = {}

    def vt(t):
        if t not in vts:
            a = alloc(0x40)
            chunks.append((a, struct.pack('<8Q', *([t] * 8))))
            vts[t] = a
        return vts[t]

    nh = [0x1000 + (k % 64) * 0x40]

    def entity(t, size=0x130, fields=(), alive=True, ok=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt(t))
        struct.pack_into('<IB', b, 0x18, h if ok else h + 0x20000, 2 if alive else 6)
        for off, fmt, v in fields:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    def r(p):
        return rnd.random() < p

    def flags_obj():
        if r(0.15):
            return 0xFFFFFFFF
        return entity(T_FLG if r(0.85) else T_OTHER, fields=[(0x38, '<I', rnd.choice([0, 1, 2, 4, 7]))], alive=r(0.9))

    def params(kv, kv2, kind=0xD8):
        # both key lists index the one value array from 0: the first list skips the second one's slots
        p = alloc(0x300)
        keys2 = [q for q, _ in kv2]
        keys = [0x5555] * len(kv2) + [q for q, _ in kv]
        vals = [v for _, v in kv2] + [v for _, v in kv]
        b = bytearray(0x100)
        b[0x1C] = kind
        struct.pack_into('<Q', b, 0xB0, p + 0x100)
        struct.pack_into('<i4xQ', b, 0xC8, len(keys2), p + 0x180)
        struct.pack_into('<i4xQ', b, 0xE8, len(keys), p + 0x200)
        chunks.append((p, bytes(b)))
        chunks.append((p + 0x100, struct.pack('<%dI' % max(len(vals), 1), *(vals or [0]))))
        chunks.append((p + 0x180, struct.pack('<%dI' % max(len(keys2), 1), *(keys2 or [0]))))
        chunks.append((p + 0x200, struct.pack('<%dI' % max(len(keys), 1), *(keys or [0]))))
        return p

    def junk():
        return [(0x1234 + i, 7) for i in range(rnd.randint(0, 2))]

    # the linked kind object and the 0x2095A979 object
    q = params([], junk() + ([(0xAFD50F72, flags_obj())] if r(0.85) else []) + junk(),
               kind=0xD8 if r(0.85) else rnd.choice([0xD0, 0xDF, 0x18]))
    le = entity(T_OTHER, fields=[(0x20, '<Q', q if r(0.92) else 0)], alive=r(0.92))
    lo = entity(T_LNK if r(0.9) else T_OTHER, fields=[(0x120, '<I', le if r(0.92) else 0xFFFFFFFF)], alive=r(0.92))
    en = entity(T_EN if r(0.85) else T_OTHER, fields=[(0x88, '<i', rnd.choice([0, 0, 1]))], alive=r(0.9))
    kv = junk() + ([(0x97422C3F, en)] if r(0.8) else []) + ([(0x2095A979, lo)] if r(0.9) else []) + junk()
    rnd.shuffle(kv)
    p = params(kv, junk() + ([(0xAFD50F72, flags_obj())] if r(0.85) else []))
    h = entity(T_OTHER, fields=[(0x20, '<Q', p if r(0.93) else 0)], alive=r(0.93), ok=r(0.95))
    rets.append((ACCEPT, 0, 0, rnd.choice([0, 1, 1, 1, 3, 2])))

    # the actor and the history ring
    info = alloc(0x30)
    chunks.append((info, struct.pack('<28xI4xI', rnd.choice([0, 1, 4, 6, 0xFF]), rnd.choice([0, 2, 4, 0xFF]))))
    act = entity(T_ACT if r(0.85) else T_OTHER, fields=[(0x30, '<Q', info)], alive=r(0.9))
    n = rnd.choice([0, 3, 8])
    hs = [rnd.choice([act, act, 0xFFFFFFFF, h]) for _ in range(max(n, 1))]
    hd = alloc(4 * len(hs))
    chunks.append((hd, struct.pack('<%dI' % len(hs), *hs)))
    hist = alloc(0x98)
    pos = rnd.randrange(max(n, 1))
    chunks.append((hist, bytes(0x78) + struct.pack('<QQ8xii', hd, pos, rnd.randrange(max(n, 1)), n)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', hist)))
    handle = h if r(0.95) else 0xFFFFFFFF
    STATES.append(({0: 0, 1: world, 2: handle}, chunks, {'ret': rets}))
