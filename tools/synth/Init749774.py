# Entry states for Init749774 (0x7100749774, src/game/components/Init749774.cpp), hand-made (after
# Init858F88.py): a link list with kept / stale entries, a parameter set (keys +0xF0, values +0xB0, count +0xE8)
# that holds the required 0x2095A979 handle or not and the other keys in some order, the linked entities of
# types 0x2095A979 / 0x7DB10F4C / 0x8F6C4769 / 0x4A8D8E14 / 0xBCA078F7 present or not (their GetTypeId functions
# run natively), alive entities for the 0x16169AEA and 0xA60A6693 handles whose casts (stubs) return them or
# null, and an old node at +0xD8 or none (its deleting destructor is a bare ret):
#   tools/synthsnap.py 0x7100749774 tools/synth/Init749774.py
#   tools/equiv.py 0x7100749774 --real --no-step-in --native 0x7100F8EBD8,0x7100F44F30,0x7100F2C010,0x7100F88D14,0x7100EED92C
import struct

A = 0x7900000000
RET = 0x710006D674
TYPES = {0x2095A979: 0x7100F8EBD8, 0x7DB10F4C: 0x7100F44F30, 0x8F6C4769: 0x7100F2C010, 0x4A8D8E14: 0x7100F88D14,
         0xBCA078F7: 0x7100EED92C}
CASTS = {0x16169AEA: 0x7100619D84, 0xA60A6693: 0x7100635B14}
OTHER = [0xD0368513, 0x228A335D, 0xD5DCB013]
STATES = []
for case in range(48):
    base = A + case * 0x1000000
    self, world, owner, params, keys, vals, oldnode, ovt, ents, entries = [base + k * 0x100000 for k in range(10)]
    miss = case % 12 == 11
    present = {t: (case + i) % 5 != 4 for i, t in enumerate(TYPES)}
    present[0x2095A979] = True
    allk = list(TYPES) + list(CASTS) + OTHER
    handles = {t: 0x10000 + 0x200 * i + case for i, t in enumerate(allk)}
    klist = [k for k in allk if not (miss and k == 0x2095A979) and not (k in CASTS and (case + k) % 4 == 0)]
    if case % 5 == 2:
        klist.reverse()
    s = bytearray(0xF0)
    struct.pack_into('<QQQ', s, 0, 0x1111, 0, owner)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0xD8, oldnode if case % 3 == 1 else 0)
    p = bytearray(0xF8)
    struct.pack_into('<Q', p, 0xB0, vals)
    struct.pack_into('<i4xQ', p, 0xE8, len(klist), keys)
    n = case % 4
    o = bytearray(0x60)
    struct.pack_into('<iiQ', o, 0x50, n, n, entries)
    ent_bytes = bytearray(0x30 * max(n, 1))
    for i in range(n):
        ent_bytes[0x30 * i + 0x28] = 2 if (case + i) % 3 else 0
    chunks = [(self, bytes(s)), (owner, bytes(o)), (entries, bytes(ent_bytes)), (params, bytes(p)),
              (keys, b''.join(struct.pack('<I', k) for k in klist)),
              (vals, b''.join(struct.pack('<I', handles[k]) for k in klist)),
              (oldnode, struct.pack('<Q', ovt)), (ovt, struct.pack('<3Q', RET, RET, RET))]
    rets = [(0x7100407060, k, 0, entries + 0x30 * n) for k in range(4)]   # Erase (a stub) returns the end
    for i, t in enumerate(list(TYPES) + list(CASTS)):
        if t in TYPES and not present[t]:
            continue
        ent = ents + i * 0x10000
        vt = ent + 0x8000
        h = handles[t]
        e = bytearray(0x370)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h)
        e[0x1C] = 2
        struct.pack_into('<QQQ', e, 0x158, 0, 0, 0)
        if case % 2 and t == 0x2095A979:
            struct.pack_into('<QQQ', e, 0x158, ent + 0x3000, ent + 0x3000, 1)
            chunks.append((ent + 0x3000, bytes(0x40)))
        chunks += [(world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)), (ent, bytes(e)),
                   (vt, struct.pack('<3Q', RET, RET, TYPES.get(t, RET)))]
        if t in CASTS:
            rets.append((CASTS[t], 0, 0, ent if (case // 2) % 2 else 0))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets}))
