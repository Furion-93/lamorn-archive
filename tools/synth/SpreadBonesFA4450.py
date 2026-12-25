# Entry states for SpreadBonesFA4450 (0x7100FA4450), hand-made after SeparateFA60CC.py (same target and
# list layout): bone lists of 2 to 8 ids over a target's matrix list (identity fall-back past its count,
# coincident bones, an end pointer before the list's end, bones turned against each other). The target's type
# hash call needs --real-x0 7240E1B9:
#   tools/synthsnap.py 0x7100FA4450 tools/synth/SpreadBonesFA4450.py
#   tools/equiv.py 0x7100FA4450 --real --real-x0 7240E1B9
import math
import random
import struct

BASEA = 0x7700000000


def f(v):
    return struct.pack('<f', v)


def rot(a, b):
    """a rotation matrix (yaw a, pitch b) as its 3x3 rows"""
    ca, sa, cb, sb = math.cos(a), math.sin(a), math.cos(b), math.sin(b)
    return [[ca, -sa * cb, sa * sb], [sa, ca * cb, -ca * sb], [0.0, sb, cb]]


STATES = []
rnd = random.Random(11)
for case in range(12):
    n = [2, 3, 4, 5, 6, 8][case % 6]
    self_, cfg, tbl, tgt, vt, mats, grp, endp, out = [BASEA + k * 0x1000000 for k in range(9)]
    hid = 0x20000 + 9 + case
    s = bytearray(0x48)
    s[0x1C] = 0xD8 | (case & 7)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<I', s, 0x38, hid)
    c = f(0.0) * 2 + f([4.0, 2.5, 8.0][case % 3]) + f([1.5, -0.5, 3.0][case % 3])
    slot = struct.pack('<QQ', tgt, 0)
    mcount = n if case % 4 else n - 1
    t = bytearray(0x1C0)
    struct.pack_into('<Q', t, 0, vt)
    struct.pack_into('<I', t, 0x18, hid)
    t[0x1C] = 2
    struct.pack_into('<i', t, 0x190, mcount)
    struct.pack_into('<Q', t, 0x1B8, mats)
    m = b''
    for k in range(n + 1):
        p = [rnd.uniform(-3, 3) for _ in range(3)]
        if case % 5 == 2 and k == 1:
            p = last
        last = p
        r = rot(rnd.uniform(-3, 3), rnd.uniform(-1.5, 1.5))
        if case % 7 == 3 and k == 2:
            r = [[-v for v in row] for row in r]
        m += b''.join(f(v) for v in r[0] + [p[0]] + r[1] + [p[1]] + r[2] + [p[2]])
    g = struct.pack('<i', n) + b''.join(struct.pack('<H', (k * 3 + case) % (n + 1)) for k in range(n))
    nend = n if case % 6 != 5 else n - 1
    e = struct.pack('<Q', grp + 4 + 2 * nend)
    offs = b''.join(f(rnd.uniform(-1, 1)) for _ in range(3 * (n + 2)))
    chunks = [(self_, bytes(s)), (cfg, c), (tbl + 0x570160 + (hid & 0x1FFFF) * 16, slot), (tgt, bytes(t)),
              (vt, struct.pack('<QQQ', 0, 0, 0x7100F53494)), (mats, m), (grp, g), (endp, e),
              (out, struct.pack('<QQ', 0, out + 0x100)), (out + 0x100, offs)]
    STATES.append(({0: self_, 1: tbl, 2: out, 3: grp, 4: endp}, chunks))
