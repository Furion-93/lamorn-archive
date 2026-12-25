# Entry states for Init858F88 (0x7100858F88, src/game/components/Init858F88.cpp), hand-made: an empty link list,
# a parameter set (keys +0xF0, values +0xB0, count +0xE8, placement +0x38) that holds the two required
# handles or misses one of them, the linked entities of types 0x21C57D2B / 0xBCA078F7 / 0x7DB10F4C /
# 0x8F6C4769 present or not (their GetTypeId functions run natively), the config's hook / attach flags,
# old hook nodes or none (their deleting destructor is a bare ret). The pose attachment, callback adders and
# allocations stay stubs:
#   tools/synthsnap.py 0x7100858F88 tools/synth/Init858F88.py
#   tools/equiv.py 0x7100858F88 --real --no-step-in --native 0x7100FCFE10,0x7100F44F30,0x7100F2C010,0x7100EED92C
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

A = 0x7900000000
RET = 0x710006D674
TYPES = {0x21C57D2B: 0x7100FCFE10, 0xBCA078F7: 0x7100EED92C, 0x7DB10F4C: 0x7100F44F30, 0x8F6C4769: 0x7100F2C010}
OTHER = 0xD0368513
STATES = []
for case in range(40):
    base = A + case * 0x1000000
    self, world, owner, params, keys, vals, mtx, cfg, oldnode, ovt = [base + k * 0x100000 for k in range(10)]
    miss = case % 10 == 9            # a required handle missing
    present = {t: (case + i) % 4 != 3 for i, t in enumerate((0x7DB10F4C, 0x8F6C4769, 0xBCA078F7))}
    present[0x21C57D2B] = True
    handles = {t: 0x10000 + 0x200 * i + case for i, t in enumerate(TYPES)}
    handles[OTHER] = 0x18000 + case
    klist = [t for t in TYPES if not (miss and t == (0xBCA078F7 if case % 20 == 9 else 0x21C57D2B))] + [OTHER]
    if case % 5 == 2:
        klist.reverse()
    s = bytearray(0x1C0)
    struct.pack_into('<QQQI', s, 0, 0x1111, 0, owner, 0x20000 + case)
    s[0x1C] = 0xDA if case % 3 else 0x02
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<Q', s, 0xC0, oldnode if case % 4 == 1 else 0)
    struct.pack_into('<Q', s, 0x120, oldnode + 0x40 if case % 4 == 2 else 0)
    p = bytearray(0xF8)
    struct.pack_into('<Q', p, 0x38, mtx)
    struct.pack_into('<Q', p, 0xB0, vals)
    struct.pack_into('<i4xQ', p, 0xE8, len(klist), keys)
    c = bytearray(0x28)
    struct.pack_into('<i', c, 8, 0 if case % 6 < 4 else 1)
    c[0x1E] = case % 2
    c[0x20] = (case // 2) % 2
    c[0x21] = (case // 4) % 2
    chunks = [(self, bytes(s)), (owner, bytes(0x60)), (params, bytes(p)),
              (keys, b''.join(struct.pack('<I', k) for k in klist)),
              (vals, b''.join(struct.pack('<I', handles[k]) for k in klist)),
              (mtx, b''.join(struct.pack('<f', 1.5 + i + case) for i in range(12))),
              (cfg, bytes(c)), (oldnode, struct.pack('<Q', ovt)), (oldnode + 0x40, struct.pack('<Q', ovt)),
              (ovt, struct.pack('<3Q', RET, RET, RET))]
    for i, (t, fn) in enumerate(TYPES.items()):
        if not present[t]:
            continue
        ent = base + 0xA00000 + i * 0x10000
        vt = ent + 0x8000
        h = handles[t]
        e = bytearray(0x360)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h)
        e[0x1C] = 2
        chunks += [(world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)), (ent, bytes(e)),
                   (vt, struct.pack('<3Q', RET, RET, fn))]
    STATES.append(({0: self, 1: world}, chunks))
