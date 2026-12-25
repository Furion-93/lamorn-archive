# States for Fn_710021BF48 (0x710021BF48, adds a list of placed records to self's guid maps): the records come
# from Init6CB36C's out-parameters (x2: +0x00 the count, +0x08 the records of 0x258 bytes: +0x00 a guid, +0x2C a
# kind, +0x50 / +0x60 / +0x70 a point, +0xA0 a guid); self's GuidMaps (keys {count, capacity, pointer}, values
# {count, capacity, pointer}) at +0xF0, +0x118, +0x140, +0x6E70 and +0x6EF0, +0x30 -> a header (+0x64 / +0x74 guids,
# +0x98 / +0xA0 a guid list); a3 a GuidMap with values of 0x68 bytes (+0x30 a kind); g_71019D3D68 a GuidMap.
# The guid searches run natively on keys from one small sorted pool; the allocations are stubs whose results are
# fresh buffers ('ret'); everything not given is generated.
# Also: the stack arguments a7 / a8 / a9 (PodElemArrays of 0x40 / 0x40 / 0x14 bytes) and a10 (a sorted u32 index
# with 0x24-byte values); the global map's values list entries of 0xA8 bytes (+0x10 / +0x58 guids, +0x20 the kind
# switched on: 0 / 1 / 13 have their own paths, 7 is skipped, +0x48 a counted reference, +0x78 a matrix).
# REAL-EQUAL at 87 % / 81 % (the collected buffer's growth cannot happen: it holds one guid per record); 17 of 18
# break tests caught (as INCONCLUSIVE: small counts). Neutral: Init4968BC's x2 = frame + 0x210 instead of + 0x200
# (a frame buffer a stub reads is compared only where both sides wrote it). The a4 path through KnownCF (0x888)
# needs the inserts to run: add NATIVE_INSERT to --native.
#   tools/synthsnap.py 0x710021BF48 tools/synth/Records21BF48.py
#   tools/equiv.py 0x710021BF48 --real --no-step-in --native $(python tools/synth/Records21BF48.py) \
#     --max-insns 200000 --max-calls 600
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
NEW, ALLOC, INIT6CB36C, PROJ, AB40 = 0x71000227C0, 0x71000223E4, 0x71006CB36C, 0x71001B2D04, 0x710021AB40
NATIVE = [0x71001B1EF0, 0x7100496A00, 0x71005AE3B0, 0x710132C630, 0x710065E240]
NATIVE_INSERT = [0x71005AE67C, 0x710083B2F0]   # (second run: the map inserts run too)
GMAP = 0x71019D3D68
NP = 5      # guids in the pool


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(2000):
    rnd = random.Random(0x21BF48 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    ret, stack = [], []
    # one pool of guids in the maps' order (data1, data2, data3, then the bytes); some share all but the bytes
    pool = []
    for d in rnd.sample(range(1, 1 << 31), NP):
        head = struct.pack('<IHH', d, rnd.randrange(1 << 16), rnd.randrange(1 << 16))
        if pool and rnd.random() < 0.3:
            head = pool[-1][:8]
        tail = bytes(rnd.randrange(256) for _ in range(8))
        if pool and pool[-1][:8] == head and rnd.random() < 0.5:
            k = rnd.randrange(8)
            tail = pool[-1][8:8 + k] + bytes([rnd.randrange(256)]) + tail[k + 1:]
        if head + tail not in pool:
            pool.append(head + tail)
    pool.sort(key=lambda g: (struct.unpack_from('<IHH', g), g[8:]))

    def keys(n):
        return sorted(rnd.sample(range(len(pool)), n))

    def gmap(base, at, ks, vstride, vals=None):
        """a GuidMap at `at` inside the bytearray `base` (or memory when base is None)"""
        kp, vp = b.alloc(), b.alloc()
        b.put(kp, b''.join(pool[k] for k in ks) or bytes(16))
        if vals is not None:
            b.put(vp, b''.join(vals) or bytes(vstride))
        n = len(ks)
        cap = n + rnd.randrange(0, 3)
        hdr = struct.pack('<iiQiiQ', n, cap, kp, n, cap, vp)
        if base is None:
            b.put(at, hdr)
        else:
            base[at:at + len(hdr)] = hdr
        return kp, vp

    def guidlist():
        """a value of 16 bytes: {count, capacity, pointer to guids}"""
        n = rnd.randrange(0, 4) if rnd.random() < 0.2 else rnd.randrange(1, 4)
        p = b.alloc()
        b.put(p, b''.join(rnd.choice(pool) for _ in range(n)) or bytes(16))
        return struct.pack('<iiQ', n, n + rnd.randrange(0, 2), p)

    # world -> +0x10 -> +0x08 -> +0x7F5D8: the source object handed to Init6CB36C
    w1, w2 = b.alloc(), b.alloc()
    b.put(world + 0x10, struct.pack('<Q', w1))
    b.put(w1 + 8, struct.pack('<Q', w2))
    src = b.alloc() if rnd.random() < 0.95 else 0
    b.put(w2 + 0x7F5D8, struct.pack('<Q', src))
    # the records
    hguid = rnd.choice(pool)
    nrec = rnd.randrange(1, 7)
    recs = b.alloc()
    hdr = b.alloc()
    for i in range(nrec):
        r = bytearray(0x258)
        r[0:16] = hguid if rnd.random() < 0.4 else rnd.choice(pool)
        struct.pack_into('<i', r, 0x2C, 1 if (i == 0 and rnd.random() < 0.9) else rnd.choice([1, 1, 0, 2]))
        struct.pack_into('<f', r, 0x50, rnd.uniform(-50, 50))
        struct.pack_into('<f', r, 0x60, rnd.uniform(-50, 50))
        struct.pack_into('<f', r, 0x70, rnd.uniform(-50, 50))
        r[0xA0:0xB0] = rnd.choice(pool)
        b.put(recs + 0x258 * i, r)
    if src:     # {count, ?, the records}
        b.put(src, struct.pack('<iiQ', nrec, nrec, recs))
    b.put(hdr + 0x64, hguid + rnd.choice(pool))
    hl = rnd.randrange(0, 2)
    hp = b.alloc()
    b.put(hp, b''.join(rnd.choice(pool) for _ in range(hl)) or bytes(16))
    b.put(hdr + 0x98, struct.pack('<iiQ', hl, hl, hp))
    ok = rnd.random() < 0.95
    stack += [(INIT6CB36C, 0, 2, 0, 4, nrec if rnd.random() < 0.95 else 0), (INIT6CB36C, 0, 2, 8, 8, recs)]
    ret.append((INIT6CB36C, 0, 0, int(ok)))
    # self
    self_ = b.alloc()
    s = bytearray(0x7000)
    struct.pack_into('<Q', s, 0x30, hdr)
    for at in (0xF0, 0x118, 0x140, 0x6E70, 0x6EF0):
        ks = keys(rnd.randrange(3, len(pool) + 1) if at == 0x140 else rnd.randrange(0, 3) if at == 0x6EF0 else rnd.randrange(0, len(pool) + 1))
        gmap(s, at, ks, 16, [guidlist() for _ in ks])
    struct.pack_into('<I', s, 0x268, rnd.randrange(0, 4))
    s[0x6F28:0x6F38] = rnd.choice(pool)
    b.put(self_, s)
    # a3: a GuidMap of 0x68-byte values (+0x30 a kind)
    a3 = b.alloc()
    ks = keys(rnd.randrange(2, len(pool) + 1))
    vals = []
    for _ in ks:
        v = bytearray(0x68)
        struct.pack_into('<i', v, 0x28, rnd.choice([0, 1, 2, -1]) if rnd.random() < 0.95 else -1)
        struct.pack_into('<i', v, 0x30, rnd.choice([3, 1, 2]))
        ro = b.alloc()      # +0x50 a counted reference (+0x08 the count)
        b.put(ro + 8, struct.pack('<i', rnd.choice([2, 3, 1])))
        struct.pack_into('<Q', v, 0x50, ro)
        struct.pack_into('<i', v, 0x2C, rnd.choice([0, 1, 2, -1]) if rnd.random() < 0.95 else -1)
        ro = b.alloc()      # +0x60 another one
        b.put(ro + 8, struct.pack('<i', rnd.choice([2, 3, 1])))
        struct.pack_into('<Q', v, 0x60, ro)
        vals.append(bytes(v))
    gmap(None, a3 + 0x18, ks, 0x68, vals)
    # the global map (values of 16 bytes: +0x00 a count)
    gm = b.alloc()
    ks = keys(rnd.randrange(2, len(pool) + 1))
    gvals = []
    for _ in ks:
        ne = rnd.choice([0, 1, 1, 2])
        ents = bytearray(0xA8 * max(ne, 1))
        for e in range(ne):
            o = 0xA8 * e
            ents[o + 0x10:o + 0x20] = rnd.choice(pool)
            struct.pack_into('<ii', ents, o + 0x20, rnd.choice([7, 0, 0, 1, 1, 2, 5, 13, 13, 15]), rnd.choice([3, 0, 1, 2]))
            ents[o + 0x58:o + 0x68] = hguid if rnd.random() < 0.7 else rnd.choice(pool)
            struct.pack_into('<12f', ents, o + 0x78, *[rnd.uniform(-1, 1) for _ in range(12)])
            if rnd.random() < 0.6:      # +0x48 a counted reference
                ro = b.alloc()
                b.put(ro + 8, struct.pack('<i', rnd.choice([1, 2, 3])))
                struct.pack_into('<Q', ents, o + 0x48, ro)
        ep = b.alloc()
        b.put(ep, ents)
        gvals.append(struct.pack('<iiQ', ne, ne, ep))
    gmap(None, gm, ks, 16, gvals)   # values: {count, capacity, entries of 0xA8 bytes}
    b.chunks.append((GMAP, struct.pack('<Q', gm)))
    # the heap the buffers go back to
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    # allocations: fresh buffers
    bufs = b.alloc()
    for n in range(24):
        ret.append((NEW, n, 0, bufs + n * 0x10000))
        ret.append((ALLOC, n, 0, bufs + 0x200000 + n * 0x10000))
    for n in range(16):
        ab = 0
        if rnd.random() < 0.15:
            ab = b.alloc()
            b.put(ab, bytes([rnd.randrange(2)]))
        ret.append((AB40, n, 0, ab))
    # Fn_71001B2D04 (a6, point, ...): a bool and a guid through x4
    for n in range(8):
        g = rnd.choice(pool)
        stack += [(PROJ, n, 4, 0, 8, struct.unpack_from('<Q', g)[0]), (PROJ, n, 4, 8, 8, struct.unpack_from('<Q', g, 8)[0])]
        ret.append((PROJ, n, 0, int(rnd.random() < 0.85)))
    # a6: a GuidMap at +0x188 (values of 0x?? bytes at +0x1A0)
    a6 = b.alloc() if rnd.random() < 0.95 else 0
    if a6:
        ks = keys(rnd.randrange(1, len(pool) + 1))
        if rnd.random() < 0.9 and pool.index(bytes(s[0x6F28:0x6F38])) not in ks:
            ks = sorted(ks + [pool.index(bytes(s[0x6F28:0x6F38]))])
        gmap(None, a6 + 0x188, ks, 0xF8, [bytes(0xF8) for _ in ks])
    # a7 / a8 / a9: PodElemArrays of 0x40 / 0x40 / 0x14-byte elements (room for more, or none); a10: a sorted u32 index
    # {count, capacity, keys} with values {count, capacity, entries of 0x24 bytes: +0x00 a count of 8-byte items}
    cnt = []
    for _ in range(3):
        p, n = b.alloc(), rnd.randrange(0, 4)
        b.put(p, struct.pack('<iiQ', n, n + (rnd.randrange(2, 30) if rnd.random() < 0.9 else 0), b.alloc()))
        cnt.append(p)
    a10, n = b.alloc(), rnd.randrange(0, 4)
    kp, vp = b.alloc(), b.alloc()
    b.put(kp, b''.join(struct.pack('<I', k) for k in sorted(rnd.sample(range(0, 12), n))) or bytes(4))
    ents = bytearray(0x24 * 40)
    for e in range(40):
        struct.pack_into('<i', ents, 0x24 * e, rnd.randrange(0, 4))
    b.put(vp, ents)
    room = rnd.randrange(2, 30) if rnd.random() < 0.9 else 0
    b.put(a10, struct.pack('<iiQiiQ', n, n + room, kp, n, n + room, vp))
    regs = {0: self_, 1: world, 2: b.alloc(), 3: a3, 4: int(rnd.random() < 0.6), 5: rnd.randrange(0, 3),
            6: a6, 7: cnt[2]}
    STATES.append((regs, b.chunks, {'ret': ret, 'stack': stack,
                                    'args': [(0, 8, cnt[0]), (8, 8, cnt[1]), (16, 8, a10)]}, {}))

if __name__ == '__main__':
    print(','.join('0x%X' % a for a in NATIVE))
