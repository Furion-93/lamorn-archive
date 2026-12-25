# Entry states for Facing1D5958 (0x71001D5958), hand-made: the target handle none, stale, dead, of
# another type, with other flag bits or inactive; then the second lookup failing, a position (Get1D5B54,
# s0..s2) with x infinite, z NaN or too short, and targets inside and outside 30 degrees of the frame's
# negated third column.
#   tools/synthsnap.py 0x71001D5958 tools/synth/Facing1D5958.py
#   tools/equiv.py 0x71001D5958 --real
import math
import struct

A = 0x7700000000
TYPEID = 0x710006D674     # a bare ret as vcall target: its return comes from the ret entries
POS = 0x71001D5B54
TYPE = 0xC9B91BDB


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
for case in range(14):
    base = A + case * 0x1000000
    owner, ent, vt, frame, mtx = (base + k * 0x10000 for k in range(5))
    world = base + 0x800000 - 0x570160
    h = 0xFFFFFFFF if case == 0 else 0x2345 + 0x1F13 * case
    o = bytearray(0x78)
    struct.pack_into('<Q', o, 0x20, frame)
    struct.pack_into('<I', o, 0x74, h)
    # frame: third column (m[2], m[6], m[10]) points along -dir for the "inside" cases
    ang = 0.3 + 0.1 * (case % 12)
    col = (-math.cos(ang), 0.25 * case, -math.sin(ang))
    m = [1.5 + 0.5 * k for k in range(12)]
    m[2], m[6], m[10] = col
    chunks = [(owner, bytes(o)), (frame, bytes(0x38) + struct.pack('<Q', mtx)), (mtx, struct.pack('<12f', *m))]
    ret = []
    if case:
        e = bytearray(0xD8)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h + 0x20000 if case == 1 else h)
        e[0x1C] = {2: 0xDC, 4: 0x9A}.get(case, 0xDA)
        e[0xD4] = 0 if case == 5 else 1
        chunks += [(ent, bytes(e)), (vt, struct.pack('<QQQ', TYPEID, TYPEID, TYPEID)),
                   (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0))]
        ret.append((TYPEID, 0, 0, 0x1234 if case == 3 else TYPE))
        ret.append((TYPEID, 1, 0, 0x4321 if case == 6 else TYPE))
        ang2 = ang + (0.2 if case in (7, 10, 12) else 1.4)
        x, z = 3.0 * math.cos(ang2), 3.0 * math.sin(ang2)
        if case == 7:
            x = math.inf
        elif case == 8:
            z = math.nan
        elif case == 9:
            x, z = 1e-15, -2e-15
        ret += [(POS, 0, 32, fb(x)), (POS, 0, 33, fb(-5.5 + case)), (POS, 0, 34, fb(z))]
    STATES.append(({0: owner, 1: world}, chunks, {'ret': ret}))
