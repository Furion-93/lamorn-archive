# States for Init766F50 (0x7100766F50, the per-frame update of a component that plays queued cues on linked
# objects): self (+0x1C kind, +0x30 settings: +0x20 / +0xC0 sorted ids, +0x108 their flags, +0x258 key, +0x290
# mask; +0x404 current pick; +0x570 / +0x578 sorted 20-byte keys and +0x588 the handles they index (+0x580
# count); the block +0x8C6C8: +0x00 / +0x08 a pointer list, +0x38 / +0x40 / +0x50 a pending list, +0x54 / +0x58,
# +0x170 / +0x178, +0x180 entry count, +0x188 entries of 0x30 bytes, +0x1A4 / +0x1A8 / +0x1AC timers, +0x1B0
# capacity, +0x1B4 / +0x1B8); the entries (+0x00 cue -> +0x38 track: +0x28 count, +0x30 items of 0x78, +0x40
# mask; +0x08 index, +0x0C / +0x10 timers, +0x14 key, +0x28 / +0x29 / +0x2A flags); the world's player
# (+0x6F0268: +0x20 params with 0xCDF88CA0 / 0x4F1C9890 links, +0x30 -> +0x08 flags) and the linked entities.
# The growing local list (PushBack8 / ArrayGrow) and the type ids run natively; every other callee is a stub.
#   tools/synthsnap.py 0x7100766F50 tools/synth/Update766F50.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Update766F50.py) tools/equiv.py 0x7100766F50 --real --no-step-in \
#     --native 0x71012516D4,0x7100F3F054,0x7100FF6AD4,0x7100FA04B8,0x71012515A4,0x710122CFE4,0x710076A9FC,\
#     0x710076AFC0,0x710076B2B4,0x710076B108,0x710076B338
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
TCUE, TB, TREC, TLINK, TNEAR = 0x0229CEAE, 0xCEA32A41, 0xCDF88CA0, 0x4F1C9890, 0x8177CD9F
ew.TYPE_FNS.update({TCUE: 0x71012516D4, TB: 0x7100F3F054, TREC: 0x7100FF6AD4, TLINK: 0x7100FA04B8,
                    TNEAR: 0x71012515A4, 1: 0x710122CFE4})
F_AAD50, F_CBC40, F_428C, F_6C3C, F_66CC, F_8240, F_8504, F_87D0, F_8B54, F_90D8, F_9BDC, F_A9DC, F_AC1C = (
    0x71001AAD50, 0x71001CBC40, 0x71001F428C, 0x71003F6C3C, 0x71003F66CC, 0x7100768240, 0x7100768504,
    0x71007687D0, 0x7100768B54, 0x71007690D8, 0x7100769BDC, 0x710076A9DC, 0x710076AC1C)
ARITY = {F_AAD50: '3:0', F_CBC40: '2:0', F_428C: '2:0', F_6C3C: '3:0', F_66CC: '5:0', F_8240: '3:0',
         F_8504: '3:0', F_87D0: '3:0', F_8B54: '3:0', F_90D8: '2:0', F_9BDC: '3:1', F_A9DC: '1:0',
         F_AC1C: '3:0'}
RET = 0x710006D674
DEFKEY = 0x71013CB294


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(800):
    rnd = random.Random(0x766F50 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett = b.alloc(), b.alloc()
    blk = self_ + 0x8C6C8
    gold = case % 3 == 1
    used = set()
    ret, stack = [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def ent(typ, kind=0xD8, p=0.9, extra=()):
        h = handle()
        if rnd.random() > (0.97 if gold else p):
            return h, None
        e = b.entity(h, {0x10: typ if rnd.random() < 0.93 else 1})
        b.put(e + 0x1C, bytes([(kind if rnd.random() < 0.9 else 0xC8) | 2]))
        for off, data in extra:
            b.put(e + off, data)
        return h, e

    # the keys and the cue objects they index
    # sorted keys (some twice or more: their handles form one range) and the cue entity of each key
    base_keys = sorted(rnd.sample(range(1, 500), rnd.randrange(0, 3)))
    keys = sorted(k for k in base_keys for _ in range(rnd.choice([1, 2, 3, 4])))
    nk = len(keys)
    handles = []
    kb = bytearray()
    for k in keys:
        kb += struct.pack('<I16x', k)
    for _ in range(nk):
        slot = rnd.choice([-1, -1, rnd.randrange(1, 1 << 20)])
        h, e = ent(TCUE, extra=[(0xD0, struct.pack('<i', slot))])
        if slot != -1:
            sa = 0x7101833118 + (slot & 0x7F) * 0x3B8
            b.chunks.append((sa + 8, struct.pack('<i', slot if rnd.random() < 0.7 else slot ^ 0x100)))
            b.chunks.append((sa + 0x62, struct.pack('<H', rnd.choice([0, 0x10]))))
        if e:
            cp = []
            if rnd.random() < 0.3:
                cp.append((rnd.randrange(1 << 32), handle()))
            if rnd.random() < 0.8:
                hn, en = ent(TNEAR, extra=[(0xEC, struct.pack('<I', rnd.randrange(1 << 32)))])
                cp.append((TNEAR, hn))
            cps = b.params(cp)
            b.put(e + 0x20, struct.pack('<Q', cps))
            em = b.alloc()
            b.put(cps + 0x38, struct.pack('<Q', em))
            b.put(em + 0x3C, struct.pack('<3f', *[rnd.uniform(-9, 9) for _ in range(3)]))
            b.put(e + 0xC8, bytes([rnd.randrange(2)]))
        handles.append(h if rnd.random() < 0.95 else 0xFFFFFFFF)
    karr, harr = b.alloc(), b.alloc()
    b.put(karr, bytes(kb) or bytes(20))
    b.put(harr, b''.join(struct.pack('<I', h) for h in handles) or bytes(4))
    # the entries
    ne = rnd.randrange(0, 4)
    cap = ne + rnd.choice([0, 1, 2])
    ents = b.alloc()
    eb = bytearray(0x30 * max(ne, 1))
    for i in range(ne):
        o = 0x30 * i
        cue, trk = b.alloc(), b.alloc()
        nit = rnd.randrange(0, 4)
        items = b.alloc()
        ib = bytearray(0x78 * max(nit, 1))
        for j in range(nit):
            struct.pack_into('<Q', ib, 0x78 * j, b.alloc() if rnd.random() < 0.8 else 0)
            struct.pack_into('<f', ib, 0x78 * j + 0x58, rnd.choice([0.0, 0.5, 2.0]))
            ib[0x78 * j + 0x62] = rnd.randrange(2)
        b.put(items, ib)
        b.put(trk + 0x28, struct.pack('<iIQQ', nit, 0, items, 0))
        b.put(trk + 0x40, struct.pack('<I', rnd.choice([0, 1, 6, 0xFFFF])))
        b.put(cue + 0x38, struct.pack('<Q', trk if rnd.random() < 0.97 else 0))
        struct.pack_into('<Qi', eb, o, cue, rnd.choice([-1, 0, 1, 2, 5]))
        struct.pack_into('<ff', eb, o + 0xC, rnd.choice([0.0, 0.01, 1.0, -1.0]), rnd.choice([0.0, 0.5, 3.0]))
        struct.pack_into('<I', eb, o + 0x14, rnd.choice(keys + [rnd.randrange(1, 500)]) if keys else
                         rnd.randrange(1, 500))
        if rnd.random() < 0.15:
            struct.pack_into('<I', eb, o + 0x14, 0xFFFFFFFF)
        eb[o + 0x28], eb[o + 0x29], eb[o + 0x2A] = (int(rnd.random() < 0.8), int(rnd.random() < 0.3),
                                                    int(rnd.random() < 0.2))
    b.put(ents, eb)
    # the player and its links
    q = b.alloc()
    pl, pp = b.alloc(), b.alloc()
    hr, er = ent(TREC, extra=[(0x384, bytes([int(rnd.random() < 0.2)])),
                               (0x386, bytes([int(rnd.random() < 0.6)]))])
    if er:
        b.put(er + 0xD0, struct.pack('<f', rnd.choice([0.0, 0.0, 1.0])))
        b.put(er + 0xA0, struct.pack('<i', rnd.choice([0, 0, 2])))
    hb_, eb_ = ent(TB)
    if eb_:
        bp = b.alloc()
        b.put(eb_ + 0x30, struct.pack('<Q', bp))
        b.put(bp + 0x20, struct.pack('<I', 0x1344B4AA if rnd.random() < 0.6 else 7))
    hl, el = ent(TLINK, extra=[(0xEC, struct.pack('<I', hb_ if rnd.random() < 0.9 else 0xFFFFFFFF))])
    if el:
        b.put(el + 0x50, struct.pack('<I', rnd.randrange(1 << 32)))
    pairs = [(TREC, hr), (TLINK, hl)]
    pairs = [x for x in pairs if rnd.random() < 0.93]
    params = b.params(pairs)
    b.put(params + 0x1C, bytes([0xD8 if rnd.random() < 0.95 else 0xC8]))
    b.put(pl + 0x20, struct.pack('<Q', params if rnd.random() < 0.95 else 0))
    pm = b.alloc()
    b.put(params + 0x38, struct.pack('<Q', pm))
    b.put(pm + 0x3C, struct.pack('<3f', *[rnd.uniform(-9, 9) for _ in range(3)]))
    b.put(world + 0x6F0268, struct.pack('<Q', pl))
    fl = b.alloc()
    b.put(world + 0x6F0298, struct.pack('<Q', pp))
    npl_ = rnd.randrange(0, 3)
    planes = b''.join(struct.pack('<4f', rnd.uniform(-1, 1), rnd.uniform(-1, 1), rnd.uniform(-1, 1),
                                  rnd.uniform(-5, 5)) for _ in range(max(npl_, 1)))
    b.put(pp + 0x18, struct.pack('<i', npl_))
    b.put(pp + 0x1C, planes)
    b.put(pp + 0xE0, bytes([rnd.randrange(8)]))
    b.put(pp + 8, struct.pack('<Q', fl))
    b.put(fl + 0x134, bytes([int(rnd.random() < 0.2)]))
    b.put(fl + 0x190, struct.pack('<Q', 0 if rnd.random() < 0.7 else b.alloc()))
    b.put(fl + 0x1D0, struct.pack('<Q', fl))
    # settings
    nid = rnd.randrange(0, 4)
    ids = sorted(set(rnd.sample(range(1, 300), nid) + ([7] if rnd.random() < 0.5 else []) +
                     ([0x1344B4AA] if rnd.random() < 0.3 else [])))
    nid = len(ids)
    idb, flb = b.alloc(), b.alloc()
    b.put(idb, b''.join(struct.pack('<I', i) for i in ids) or bytes(4))
    b.put(flb, bytes(rnd.randrange(2) for _ in range(max(nid, 1))))
    b.put(sett + 0x20, struct.pack('<i', nid))
    b.put(sett + 0xC0, struct.pack('<Q', idb))
    b.put(sett + 0x108, struct.pack('<Q', flb if rnd.random() < 0.9 else 0))
    b.put(sett + 0x258, struct.pack('<I', rnd.choice(keys + [7]) if keys else 7))
    b.put(sett + 0x290, struct.pack('<I', rnd.choice([0, 1, 6])))
    # self
    b.put(self_ + 0x1C, bytes([0xD8 if rnd.random() < 0.9 else 0xC8]))
    b.put(self_ + 0x30, struct.pack('<Q', sett))
    b.put(self_ + 0x404, struct.pack('<I', rnd.choice(handles + [0xFFFFFFFF]) if handles else 0xFFFFFFFF))
    b.put(self_ + 0x570, struct.pack('<iIQiIQ', nk, 0, karr, len(handles), 0, harr))
    # the pointer list and the pending list
    npl = rnd.randrange(0, 3)
    plist = b.alloc()
    pb = b''
    for _ in range(npl):
        o = b.alloc()
        b.put(o + 0x28, struct.pack('<f', rnd.choice([0.0, 0.01, 2.0])))
        pb += struct.pack('<Q', o)
    b.put(plist, pb or bytes(8))
    pend = b.alloc()
    npd = rnd.randrange(0, 3)
    pdb = b''
    for _ in range(npd):
        o, t = b.alloc(), b.alloc()
        b.put(o + 0x38, struct.pack('<Q', t if rnd.random() < 0.9 else 0))
        b.put(t + 0x28, struct.pack('<iIQ', rnd.choice([0, 1, 2]), 0, 0 if rnd.random() < 0.7 else b.alloc()))
        pdb += struct.pack('<Q', o)
    b.put(pend, pdb or bytes(8))
    bb = bytearray(0x1C0)
    struct.pack_into('<iIQ', bb, 0, npl, 0, plist)
    # a ring of npd entries: +0x40 the read index (wraps at +0x50), +0x54 how many are queued
    struct.pack_into('<QQ', bb, 0x38, pend, rnd.randrange(2 * npd) if npd else 0)
    struct.pack_into('<i', bb, 0x50, npd)
    nt = rnd.choice([0, 0, 1, 2])
    tl = b.alloc()
    b.put(tl, b''.join(struct.pack('<QfI', b.alloc(), rnd.choice([0.0, 0.01, 2.0]), 0) for _ in range(max(nt, 1))))
    struct.pack_into('<ii', bb, 0x54, rnd.randrange(npd + 1) if rnd.random() < 0.5 else 0, nt)
    struct.pack_into('<Q', bb, 0x60, tl)
    struct.pack_into('<QQ', bb, 0x170, b.alloc() if rnd.random() < 0.15 else 0, b.alloc())
    struct.pack_into('<iIQ', bb, 0x180, ne, 0, ents)
    struct.pack_into('<fff', bb, 0x1A4, rnd.choice([0.0, 0.01, 2.0]), rnd.choice([0.0, 9.99, 3.0, 9.5, 9.8]),
                     rnd.choice([0.0, 0.01, 2.0]))
    struct.pack_into('<ifB', bb, 0x1B0, cap, rnd.uniform(0, 3), rnd.randrange(2))
    b.put(blk, bb)
    # stub results
    for n in range(8):
        ret += [(F_CBC40, n, 0, int(rnd.random() < 0.6)), (F_66CC, n, 0, int(rnd.random() < 0.5)),
                (F_A9DC, n, 0, int(rnd.random() < 0.5))]
        o = b.alloc()
        b.put(o + 0x1C, bytes([0xD8 if rnd.random() < 0.8 else 0xC8]))
        b.put(o + 0x20, struct.pack('<Q', b.alloc()))
        ret.append((F_6C3C, n, 0, o if rnd.random() < 0.8 else 0))
        for k in range(3):
            stack.append((F_AAD50, n, 0, 8 * k, 8, fb(rnd.uniform(-5, 5)) | fb(rnd.uniform(-5, 5)) << 32))
    for n in range(6):
        ret.append((0x71000227C0, n, 0, b.alloc()))     # operator new[] of the growing local list
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    stack += ew.no_frame_writes([F_CBC40, F_428C, F_8240, F_8504, F_87D0, F_8B54, F_90D8, F_9BDC, F_AC1C], 8)
    dt = rnd.choice([0.016, 0.1, 0.5, 2.0])
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
