# Entry states for Init101A0B0 (0x710101A0B0), hand-made: the optional +0xD0 object (Fn_7100F41F14 first; its
# count +0 is checked later); the 0x1F8-byte entries at +0xB8 (count +0xB0) are updated by DamageOverTime::Update
# (stub: keep = 1) or erased by DamageOverTimeList::Erase (stub: same position, lower count); when the
# list ends empty, SendStateFrom gets the last entry's +0x14, then for flags +0x1C & 0xF8 == 0xD8 the counts
# decide whether the +0x48 listener's virtual +0x10 is called.
#   tools/synthsnap.py 0x710101A0B0 tools/synth/Init101A0B0.py
#   tools/equiv.py 0x710101A0B0 --real --no-step-in
import struct

A = 0x7700000000
UPD, ERASE, VT = 0x710085FA80, 0x71008A0784, 0x7100F6CF14

# (keep sequence, d0 object (None / count), flags, listener)
SCEN = [
    ([], None, 0xD8, 1),
    ([1, 1], None, 0xD8, 1),
    ([0], None, 0xD8, 1),
    ([0, 0, 0], 3, 0xD8, 1),
    ([0, 0], 0, 0xD8, 1),
    ([0, 0], -1, 0xDC, 1),
    ([0], None, 0xD0, 1),
    ([0], None, 0x18, 1),
    ([0, 0], None, 0xD8, 0),
    ([1, 0, 1], 2, 0xD8, 1),
    ([0, 1, 0], None, 0xD8, 1),
    ([1], 0, 0xD8, 1),
    ([0, 0, 0, 0], None, 0x58, 1),
]

STATES = []
for case, (seq, d0, flags, lis) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, ents, dobj, lobj, x1 = [base + k * 0x100000 for k in range(5)]
    chunks, ret, mem = [], [], []
    n0 = len(seq)
    eb = bytearray(0x1F8 * max(n0, 1))
    for j in range(n0):
        struct.pack_into('<I', eb, 0x1F8 * j + 0x14, 0x900 + 0x10 * case + j)
    chunks.append((ents, bytes(eb)))
    # simulate the loop for the stub results
    i, n, ku, ke = 0, n0, 0, 0
    while i != n:
        keep = seq[ku]
        ret.append((UPD, ku, 0, keep))
        ku += 1
        if keep:
            i += 1
        else:
            n -= 1
            ret.append((ERASE, ke, 0, ents + 0x1F8 * i))
            mem.append((ERASE, ke, None, self_ + 0xB0, 4, n))
            ke += 1
    sb = bytearray(0xD8)
    struct.pack_into('<Q', sb, 0x20, base + 0x500000)
    sb[0x1C] = flags
    struct.pack_into('<Q', sb, 0x48, lobj if lis else 0)
    struct.pack_into('<iiQ', sb, 0xB0, n0, 0, ents)
    struct.pack_into('<Q', sb, 0xD0, dobj if d0 is not None else 0)
    chunks.append((self_, bytes(sb)))
    if d0 is not None:
        chunks.append((dobj, struct.pack('<i', d0) + bytes(0x20)))
    chunks.append((lobj, struct.pack('<Q', lobj + 0x100) + bytes(0xF8) + struct.pack('<3Q', VT, VT, VT)))
    chunks.append((base + 0x500000, bytes(0x40)))
    chunks.append((x1, bytes(0x40)))
    STATES.append(({0: self_, 1: x1}, chunks, {'ret': ret, 'mem': mem}, {0: 0x3E800000 + 0x10000 * case}))
