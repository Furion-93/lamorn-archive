# Entry states for IsMoving76645C (0x710076645C, same code at 0x7100F77EB8), hand-made: the owner's handle
# none, its object stale, dead (bit 1 clear) or of another type; then no motion table, no motion handle, an empty slot,
# a stale motion; then velocities all below 1e-4, x or y above it, z exactly at it.
#   tools/synthsnap.py 0x710076645C tools/synth/IsMoving76645C.py
#   tools/equiv.py 0x710076645C --real
import struct

A = 0x7700000000
TYPEID = 0x7100F6CF14     # a big function as vcall target: too big for AUTO, so the call stays a stub
TYPE = 0x21C57D2B
SMALL, BIG = 0.5e-4, 3.0
VELS = {8: (SMALL, -SMALL, 0.0), 9: (-BIG, 0.0, 0.0), 10: (SMALL, BIG, 0.0), 11: (-SMALL, 0.0, 1e-4)}
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    owner, ent, vt, table, motion = (base + k * 0x10000 for k in range(5))
    world = base + 0x800000 - 0x570160    # keep the touched slots in this case's range
    h = 0xFFFFFFFF if case == 0 else 0x1234 + 0x2011 * case
    mh = 0xFFFFFFFF if case == 5 else 0x300 + 0x41 * case
    chunks = [(owner, bytes(0xC8) + struct.pack('<I', h))]
    ret = []
    if case:
        e = bytearray(0x148)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h + 0x20000 if case == 1 else h)
        e[0x1C] = 0xD8 if case == 2 else 0xDA
        struct.pack_into('<I', e, 0x140, mh)
        chunks += [(ent, bytes(e)), (vt, struct.pack('<QQQ', TYPEID, TYPEID, TYPEID)),
                   (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0))]
        if case >= 3:
            ret.append((TYPEID, 0, 0, 0x1234 if case == 3 else TYPE))
    tab = case >= 5
    chunks.append((world + 0x6F02B0, struct.pack('<QQ', 0, table if tab else 0)))
    if tab:
        t = bytearray(0x10 + 0x800 * 8)
        if case != 6 and case != 5:
            struct.pack_into('<Q', t, 0x10 + (mh & 0x7FF) * 8, motion)
        chunks.append((table, bytes(t)))
        m = bytearray(0xF0)
        struct.pack_into('<I', m, 0, mh + 0x800 if case == 7 else mh)
        struct.pack_into('<3f', m, 0xE4, *VELS.get(case, (BIG, BIG, BIG)))
        chunks.append((motion, bytes(m)))
    STATES.append(({0: owner, 1: world}, chunks, {'ret': ret}))
