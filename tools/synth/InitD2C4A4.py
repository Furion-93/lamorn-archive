# Entry states for InitD2C4A4 (0x7100D2C4A4), hand-made: a joint chain (a1 +0x48: count +0x30, parent
# indices +0x38, bit 31 = none) with world matrices (a1 +0x50, 0x68 per joint, 3x4 at +8; null or present), the
# local output (+0x68, 0x30 per joint) and its dirty bits (+0x60), written only while the flags +0x70 / +0x72
# are clear; self +0x30 config (+0x24 chain limit), +0x80 / +0x8C parameters. The matrices are rotations
# about different axes with translations, so every float of the result depends on them. The quaternion
# helpers are stubs; sinf / cosf are computed.
#   tools/synthsnap.py 0x7100D2C4A4 tools/synth/InitD2C4A4.py
#   tools/equiv.py 0x7100D2C4A4 --real --no-step-in
import math
import struct

A = 0x7700000000

# (count, limit, parents, mats, f70, f72, p80, p8C)
SCEN = [
    (3, 4, [-1, 0, 1], 1, 0, 0, 0.5, 0.75),
    (4, 2, [-1, 0, 1, 2], 1, 0, 0, 1.0, -0.5),
    (5, 9, [-1, 0, 1, 2, 3], 1, 0, 0, 0.25, 1.25),
    (2, 1, [-1, 0], 1, 0, 0, 0.8, 0.3),
    (3, 0, [-1, 0, 1], 1, 0, 0, 0.6, -1.5),
    (3, -1, [-1, 0, 1], 1, 0, 0, 0.6, 0.9),
    (4, 3, [-1, 0, -1, 2], 1, 0, 0, 0.4, 0.6),
    (3, 4, [-1, 0, 1], 0, 0, 0, 0.5, 0.75),
    (3, 4, [-1, 0, 1], 1, 1, 0, 0.5, 0.75),
    (3, 4, [-1, 0, 1], 1, 0, 1, 0.5, 0.75),
    (1, 4, [-1], 1, 0, 0, 0.5, 0.75),
    (4, 4, [-1, 0, 1, -1], 1, 0, 0, 0.7, 2.0),
    (5, 4, [-1, 0, 0, 2, 3], 1, 0, 0, 0.0, 0.0),
    (3, 4, [-1, 0, 1], 1, 0, 0, -0.5, 0.2),
]


def rot(axis, ang, pos, scale=1.0):
    c, s = math.cos(ang) * scale, math.sin(ang) * scale
    if axis == 0:
        m = [[scale, 0, 0], [0, c, -s], [0, s, c]]
    elif axis == 1:
        m = [[c, 0, s], [0, scale, 0], [-s, 0, c]]
    else:
        m = [[c, -s, 0], [s, c, 0], [0, 0, scale]]
    return struct.pack('<12f', *(m[0] + [pos[0]] + m[1] + [pos[1]] + m[2] + [pos[2]]))


STATES = []
for case, (n, limit, parents, mats, f70, f72, p80, p8c) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, a1, skel, idx, wm, out, bits, cfg = [base + k * 0x100000 for k in range(8)]
    chunks = []
    sb = bytearray(0x90)
    struct.pack_into('<Q', sb, 0x30, cfg)
    struct.pack_into('<f', sb, 0x80, p80)
    struct.pack_into('<f', sb, 0x8C, p8c)
    chunks.append((self_, bytes(sb)))
    chunks.append((cfg, struct.pack('<36xi', limit) + bytes(8)))
    ab = bytearray(0x78)
    struct.pack_into('<QQQQQ', ab, 0x48, skel, wm if mats else 0, 0, bits, out)
    ab[0x70], ab[0x71], ab[0x72] = f70, 0, f72
    chunks.append((a1, bytes(ab)))
    chunks.append((skel, bytes(0x30) + struct.pack('<iiQ', n, 0, idx)))
    chunks.append((idx, b''.join(struct.pack('<i', p) for p in parents) + bytes(4)))
    wb = b''
    for j in range(n):
        ang = 0.3 + 0.17 * j + 0.05 * case
        pos = (1.0 + j * 0.5 + case * 0.1, 2.0 - j * 0.25, -0.5 + j * 0.75)
        wb += bytes(8) + rot((j + case) % 3, ang, pos, 1.0 + 0.1 * (j % 2)) + bytes(0x68 - 0x38)
    chunks.append((wm, wb))
    chunks.append((out, bytes(0x30 * n + 0x10)))
    chunks.append((bits, struct.pack('<II', 0x10 * case, 0)))
    STATES.append(({0: self_, 1: a1}, chunks))
