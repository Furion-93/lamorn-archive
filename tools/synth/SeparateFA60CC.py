# Entry states for SeparateFA60CC (0x7100FA60CC), hand-made: groups of 2 to 8 members over a target's matrix
# list (identity fall-back past its count, coincident members, fewer accumulators than members, both radius
# sources). The target's type hash call needs --real-x0 7240E1B9:
#   tools/synthsnap.py 0x7100FA60CC tools/synth/SeparateFA60CC.py
#   tools/equiv.py 0x7100FA60CC --real --real-x0 7240E1B9
import random
import struct

BASEA = 0x7700000000


def f(v):
    return struct.pack('<f', v)


STATES = []
rnd = random.Random(7)
for case in range(12):
    n = [2, 3, 4, 5, 6, 8][case % 6]
    self_, cfg, tbl, tgt, vt, mats, grp, endp, forces = [BASEA + k * 0x1000000 for k in range(9)]
    hid = 0x20000 + 5 + case
    s = bytearray(0x48)
    s[0x1C] = 0xD8 | (case & 7)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<I', s, 0x38, hid)
    struct.pack_into('<f', s, 0x3C, [3.0, 0.0, 6.0][case % 3])
    s[0x40] = case & 1
    c = f(0.0) * 2 + f([4.0, 2.5, 8.0][case % 3]) + f(1.5)
    slot = struct.pack('<QQ', tgt, 0)
    mcount = n if case % 4 else n - 1
    t = bytearray(0x1C0)
    struct.pack_into('<Q', t, 0, vt)
    struct.pack_into('<I', t, 0x18, hid)
    t[0x1C] = 2
    struct.pack_into('<i', t, 0x190, mcount)
    struct.pack_into('<Q', t, 0x1B8, mats)
    m = b''
    for k in range(n):
        p = [rnd.uniform(-3, 3) for _ in range(3)]
        if case % 5 == 2 and k == 1: p = last
        last = p
        row = [1, 0, 0, p[0], 0, 1, 0, p[1], 0, 0, 1, p[2]]
        m += b''.join(f(v) for v in row)
    g = struct.pack('<i', n if case % 3 else n) + b''.join(struct.pack('<H', (k * 3 + case) % (n + 1)) for k in range(n))
    nend = n if case % 6 != 5 else n - 1
    e = struct.pack('<Q', grp + 4 + 2 * nend)
    fo = b''.join(f(rnd.uniform(-1, 1)) for _ in range(3 * (n + 2)))
    chunks = [(self_, bytes(s)), (cfg, c), (tbl + 0x570160 + (hid & 0x1FFFF) * 16, slot), (tgt, bytes(t)),
              (vt, struct.pack("<QQQ", 0, 0, 0x7100F53494)), (mats, m), (grp, g), (endp, e), (forces + 8, b''), (forces, struct.pack('<QQ', 0, forces + 0x100)),
              (forces + 0x100, fo)]
    STATES.append(({0: self_, 1: tbl, 2: forces, 3: grp, 4: endp}, chunks))
