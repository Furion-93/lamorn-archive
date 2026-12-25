# Entry states for CollectB12320 (0x7100B12320), hand-made: x0 the owner (key list A of 0-4 keys, list B of
# 0-4 entries whose keys may repeat list A's), x1 the world (registry +0x6F0260: two node lists of 0-4 values
# with keys, owners with counts 1-2), x2 the output array (0-6 ids, capacity below or above the need, data).
# new[] is a stub, old buffers are freed through the default allocator, owners' Destroy is a stub.
#   tools/synthsnap.py 0x7100B12320 tools/synth/FnB12320.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100B12320 --real --no-step-in --no-build
import random
import struct

NEWA = 0x71000227C0
FREE = 0x7100F0818C
DESTROY = 0x710006D678
NULLRES = 0x7101825338

STATES = []
rnd = random.Random(0xB12320)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks, rets = [], []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [DESTROY] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))
    chunks.append((NULLRES, struct.pack('<Qi4x', NULLRES + 0x10, rnd.choice([0, 50, 50])) + struct.pack('<2Q', DESTROY, DESTROY)))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    keys = [(rnd.randrange(4), rnd.randrange(3)) for _ in range(8)]

    def nodes(n):
        if n == 0:
            e = alloc(0x20)
            return e, e
        ns = [alloc(0x20) for _ in range(n)]
        end = alloc(0x20)
        for i, a in enumerate(ns):
            v = alloc(0x20)
            k = rnd.choice(keys)
            chunks.append((v, bytes(0xC) + struct.pack('<IQQ', 0x9000 + rnd.randrange(0x100), *k)))
            o = alloc(0x10)
            chunks.append((o, struct.pack('<Qi', ovt, rnd.choice([0, 1, 1, 2]))))
            chunks.append((a, struct.pack('<QQQQ', 0, ns[i + 1] if i + 1 < n else end, v, o)))
        return ns[0], end

    reg = alloc(0x580)
    f1, e1 = nodes(rnd.randint(0, 4))
    f2, e2 = nodes(rnd.randint(0, 4))
    chunks.append((reg, bytes(0x30) + struct.pack('<QQ', f1, e1) + bytes(0x568 - 0x40) + struct.pack('<QQ', f2, e2)))
    chunks.append((world + 0x6F0260, struct.pack('<Q', reg)))
    na, nb = rnd.randint(0, 4), rnd.randint(0, 4)
    ka = alloc(0x10 * max(na, 1))
    chunks.append((ka, b''.join(struct.pack('<QQ', *rnd.choice(keys)) for _ in range(max(na, 1)))))
    kb = alloc(0x18 * max(nb, 1))
    chunks.append((kb, b''.join(struct.pack('<IQQI', 0, *rnd.choice(keys), 0) for _ in range(max(nb, 1)))))
    own = alloc(0x3EA0)
    chunks.append((own, bytes(0x3E80) + struct.pack('<i4xQi4xQ', na, ka, nb, kb)))
    cnt = rnd.randint(0, 6)
    cap = rnd.choice([0, cnt, na + nb, na + nb + 4, 1, -1, -2, -1])
    od = alloc(4 * max(cap, cnt, 8)) if rnd.random() < 0.8 else 0
    if od:
        chunks.append((od, struct.pack('<%dI' % max(cap, cnt, 8), *range(max(cap, cnt, 8)))))
    out = alloc(0x10)
    chunks.append((out, struct.pack('<iiQ', cnt, cap, od)))
    for i in range(6):
        rets.append((NEWA, i, 0, alloc(0x100)))
    STATES.append(({0: own, 1: world, 2: out}, chunks, {'ret': rets}))
