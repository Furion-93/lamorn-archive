# Entry states for Fn_710133A978 (0x710133A978), hand-made: the other component (x2) is disabled, flagged
# (+0x30 -> +0x30), bound to another user id (+0x80 against ParamUserUnk18(self)) or free; its key is
# excluded by the list at +0x260 (count +0x200) or not; the distance between the two frames is below the
# minimum, above the maximum (config +0x30: +8 / +0x0C) or inside, the other faces away or not; WithinAngle,
# FindEntity672904 and the two lookups (Fn_7100672DA4 / Fn_7100672B18, -1 = none) are stubs with given
# results.
#   tools/synthsnap.py 0x710133A978 tools/synth/Visible133A978.py
#   tools/equiv.py 0x710133A978 --real --no-step-in
import struct

A = 0x7700000000
UNK18, ANGLE, FIND, LA, LB = 0x7100567C50, 0x71006FB338, 0x7100672904, 0x7100672DA4, 0x7100672B18

# (flags, flagged, bound, excluded, distance, facing, angle, found, a, b)
SCEN = [
    (0xD8, 0, 'none', 0, 10.0, 1, 1, 1, 3, 4),
    (0xD8, 0, 'same', 0, 10.0, 1, 1, 1, -1, 4),
    (0xD8, 0, 'other', 0, 10.0, 1, 1, 1, 3, 4),
    (0xD0, 0, 'none', 0, 10.0, 1, 1, 1, 3, 4),
    (0xD8, 1, 'none', 0, 10.0, 1, 1, 1, 3, 4),
    (0xD8, 0, 'none', 1, 10.0, 1, 1, 1, 3, 4),
    (0xD8, 0, 'none', 0, 1.0, 1, 1, 1, 3, 4),
    (0xD8, 0, 'same', 0, 50.0, 1, 1, 1, 3, 4),
    (0xD8, 0, 'none', 0, 10.0, 0, 1, 1, 3, 4),
    (0xD8, 0, 'none', 0, 10.0, 1, 0, 1, 3, 4),
    (0xD8, 0, 'none', 0, 10.0, 1, 1, 0, 3, 4),
    (0xD8, 0, 'none', 0, 12.0, 1, 1, 1, 3, -1),
    (0xD9, 0, 'same', 2, 8.0, 1, 1, 1, 7, 9),
    (0xDF, 0, 'none', 0, 20.0, 1, 1, 1, -1, -1),
]

STATES = []
for case, (flags, flagged, bound, excl, dist, facing, angle, found, ra, rb) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, other, node1, f1, node2, f2, cfg, lst, keys, oflag, ent = \
        [base + k * 0x100000 for k in range(12)]
    chunks = []
    # self: +0x20 node, +0x30 config, +0x200 list count, +0x260 list
    nlist = [0, 3, 1, 4][case % 4] + (1 if excl else 0)
    sb = bytearray(0x268)
    struct.pack_into('<Q', sb, 0x20, node1)
    struct.pack_into('<Q', sb, 0x30, cfg)
    struct.pack_into('<i', sb, 0x200, nlist)
    struct.pack_into('<Q', sb, 0x260, lst)
    chunks.append((self_, bytes(sb)))
    key = 0x5000 + case
    ids = [0x6100 + j for j in range(nlist)]
    if excl:
        ids[(excl * 2 + case) % nlist] = key
    chunks.append((lst, b''.join(struct.pack('<II', i, 0x77) for i in ids) or b'\0' * 8))
    chunks.append((cfg, struct.pack('<8x3f', 3.0, 30.0, 45.0)))
    # frames: column 2 (forward) at +8 / +0x18 / +0x28, position at +0x3C
    p1 = (100.0, 5.0, -40.0)
    p2 = (p1[0] - dist * 0.6, p1[1], p1[2] - dist * 0.8)
    fw2 = (0.6, 0.0, 0.8) if facing else (-0.6, 0.0, -0.8)
    def frame(fw, pos):
        b = bytearray(0x50)
        struct.pack_into('<f', b, 8, fw[0])
        struct.pack_into('<f', b, 0x18, fw[1])
        struct.pack_into('<f', b, 0x28, fw[2])
        struct.pack_into('<3f', b, 0x3C, *pos)
        return bytes(b)
    chunks.append((f1, frame((0.0, 0.0, 1.0), p1)))
    chunks.append((f2, frame(fw2, p2)))
    chunks.append((node1, struct.pack('<56xQ', f1)))
    chunks.append((node2, struct.pack('<56xQ', f2)))
    ob = bytearray(0x88)
    ob[0x1C] = flags
    struct.pack_into('<Q', ob, 0x20, node2)
    struct.pack_into('<Q', ob, 0x30, oflag)
    struct.pack_into('<I', ob, 0x80, {'none': 0xFFFFFFFF, 'same': 0x4242, 'other': 0x4343}[bound])
    chunks.append((other, bytes(ob)))
    chunks.append((oflag, struct.pack('<48xB', flagged) + bytes(15)))
    chunks.append((keys, struct.pack('<II', 0x4242, key)))
    chunks.append((world, bytes(0x80)))
    chunks.append((ent, bytes(0x40)))
    # ParamUserUnk18: the self id (only asked when the other is bound), then the other's key
    rets = ([keys] if bound != 'none' else []) + [keys + 4]
    ret = [(UNK18, k, 0, v) for k, v in enumerate(rets)]
    ret += [(ANGLE, 0, 0, angle), (FIND, 0, 0, ent if found else 0),
            (LA, 0, 0, ra & 0xFFFFFFFF), (LB, 0, 0, rb & 0xFFFFFFFF)]
    STATES.append(({0: self_, 1: world, 2: other}, chunks, {'ret': ret}))
