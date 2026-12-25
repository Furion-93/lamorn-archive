# Entry states for Init62D0D8 (0x710062D0D8, src/game/components/Init62D0D8.cpp), hand-made (after Init749774.py):
# a link list with kept / stale entries, 0..2 parts whose IsReady says ready or not (a stub with set results),
# a parameter set (keys +0xF0, values +0xB0, count +0xE8) with the five required keys or one missing and the
# optional ones in some order, the linked entities of the checked types (their GetTypeId functions run natively)
# present or not, the unchecked +0xD8 / +0xD0 / +0xC8 entities (the +0xC8 one with its +0x2E8 holder), the
# 0x16169AEA entity whose cast (a stub) returns it or null, and an old node at +0xC0 or none:
#   tools/synthsnap.py 0x710062D0D8 tools/synth/Init62D0D8.py
#   tools/equiv.py 0x710062D0D8 --real --no-step-in --native 0x7100F2C010,0x7100F44F30,0x7100F91A58,0x7100FF14E8,0x7100F60854,0x7100EED92C
import struct

A = 0x7900000000
RET = 0x710006D674
READY = 0x7100617EF0   # IsReady: a stub with set results
TYPES = {0x8F6C4769: 0x7100F2C010, 0x7DB10F4C: 0x7100F44F30, 0x8BB84EB1: 0x7100F91A58, 0xD0368513: 0x7100FF14E8,
         0x444959AD: 0x7100F60854, 0xBCA078F7: 0x7100EED92C, 0x02C9D30B: RET, 0xA60A6693: RET, 0x16169AEA: RET}
REQUIRED = [0xBCA078F7, 0xA60A6693, 0x02C9D30B, 0xD0368513, 0x21C57D2B]
OPTIONAL = [0x0AE5B877, 0xD5DCB013, 0x8BB84EB1, 0x49ECFCA2, 0xC8308724]
MORE = [0xF3133CDF, 0xFC76D74C, 0x5FF35B9C, 0x8F6C4769, 0x16169AEA, 0x7DB10F4C, 0x444959AD]
CAST = 0x7100619D84
ERASE = 0x7100407060
STATES = []
for case in range(64):
    base = A + case * 0x1000000
    self, world, owner, params, keys, vals, oldnode, ovt, ents, entries = [base + k * 0x100000 for k in range(10)]
    parts = base + 0xA00000
    allk = REQUIRED + OPTIONAL + MORE
    handles = {t: 0x10000 + 0x200 * i + case for i, t in enumerate(allk)}
    miss = REQUIRED[case % 5] if case % 9 == 8 else None
    klist = [k for k in allk if k != miss and not (k in OPTIONAL + MORE and (case + k) % 5 == 0)]
    if case % 4 == 2:
        klist.reverse()
    present = {t: t in klist and (t in (0xBCA078F7, 0xA60A6693, 0x02C9D30B) or (case + t) % 4 != 3) for t in TYPES}
    s = bytearray(0x4E8)
    struct.pack_into('<QQQI', s, 0, 0x1111, 0, owner, 0x77 + case)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0xC0, oldnode if case % 3 == 1 else 0)
    npart = 0 if case % 16 == 15 else 1 + case % 2
    struct.pack_into('<iiQ', s, 0xF0, npart, npart, parts)
    pb = bytearray(0x20)
    for i in range(npart):
        obj = parts + 0x1000 * (i + 1)
        struct.pack_into('<QQ', pb, 0x10 * i, obj if (case + i) % 3 else 0, 0)
    p = bytearray(0xF8)
    struct.pack_into('<Q', p, 0xB0, vals)
    struct.pack_into('<i4xQ', p, 0xE8, len(klist), keys)
    n = case % 4
    o = bytearray(0x60)
    struct.pack_into('<iiQ', o, 0x50, n, n, entries)
    ent_bytes = bytearray(0x30 * max(n, 1))
    for i in range(n):
        ent_bytes[0x30 * i + 0x28] = 2 if (case + i) % 3 else 0
    chunks = [(self, bytes(s)), (owner, bytes(o)), (entries, bytes(ent_bytes)), (params, bytes(p)), (parts, bytes(pb)),
              (keys, b''.join(struct.pack('<I', k) for k in klist)),
              (vals, b''.join(struct.pack('<I', handles[k]) for k in klist)),
              (oldnode, struct.pack('<Q', ovt)), (ovt, struct.pack('<3Q', RET, RET, RET))]
    for i in range(npart):
        obj = parts + 0x1000 * (i + 1)
        pvt = obj + 0x800
        chunks += [(obj, struct.pack('<Q', pvt)),
                   (pvt, struct.pack('<4Q', RET, RET, RET, READY))]
    rets = [(ERASE, k, 0, entries + 0x30 * n) for k in range(4)]
    rets += [(READY, k, 0, 0 if case % 11 == 10 else 1) for k in range(2)]
    for i, (t, fn) in enumerate(TYPES.items()):
        if not present[t]:
            continue
        ent = ents + i * 0x10000
        vt = ent + 0x8000
        h = handles[t]
        e = bytearray(0x4C0)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h)
        e[0x1C] = 2
        struct.pack_into('<QQQ', e, 0x90, 0, 0, 0)
        if case % 2 and t == 0xD0368513:
            struct.pack_into('<QQQ', e, 0x90, ent + 0x3000, ent + 0x3000, 1)
            chunks.append((ent + 0x3000, bytes(0x40)))
        if t == 0x8BB84EB1:
            e[0x498:0x4B8] = bytes(range(0x41, 0x61))   # the callback slot the setup overwrites
        if t == 0xBCA078F7:
            struct.pack_into('<Q', e, 0x2E8, ent + 0x4000)
            chunks += [(ent + 0x4000, struct.pack('<Q', ent + 0x5000)), (ent + 0x5000, bytes(0x4E0))]
        chunks += [(world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)), (ent, bytes(e)),
                   (vt, struct.pack('<3Q', RET, RET, fn))]
        if t == 0x16169AEA:
            rets.append((CAST, 0, 0, ent if (case // 2) % 2 else 0))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets}))
