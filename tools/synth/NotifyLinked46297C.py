# Entry states for NotifyLinked46297C (0x710046297C), hand-made: the selection from the pair list (flag at +0x78),
# from the first id, or none (no ids); object / id lists of different lengths (the loop ends at the shorter
# one), empty slots and invalid ids (0xFFFFFFFF) skipped, the optional pointer set or not.
#   tools/synthsnap.py 0x710046297C tools/synth/NotifyLinked46297C.py
#   tools/equiv.py 0x710046297C --real   (Fn_7100EF1020 runs: it ignores the value of an empty optional)
import struct

A = 0x7700000000
PAIRSEL, IDSEL, SELECT, NOTIFY = 0x7100462AB8, 0x71001F00D8, 0x71001EE804, 0x7100EF1020
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, objs, ids, arg, owner = [base + k * 0x100000 for k in range(5)]
    nobj = [0, 3, 2, 4, 1, 5, 3, 0, 2, 6, 4, 3][case]
    nid = [2, 3, 4, 2, 0, 5, 3, 0, 1, 6, 4, 3][case]
    s = bytearray(0x80)
    struct.pack_into('<Q', s, 0, owner)
    struct.pack_into('<iiQiiQ', s, 0x10, nobj, 0, objs, nid, 0, ids)
    s[0x78] = 1 if case in (1, 5, 9) else 0
    struct.pack_into('<I', s, 0x7C, 0x51A00000 + 0x1357 * case)
    o = b''.join(struct.pack('<Q', 0 if (k + case) % 4 == 3 else base + 0x800000 + 0x100 * k) for k in range(8))
    i = b''.join(struct.pack('<I', 0xFFFFFFFF if (k * 3 + case) % 5 == 4 else 0x2E000000 + 0x10101 * (k + case))
                 for k in range(8))
    a = struct.pack('<QB', base + 0x900000 + case, 1 if case % 3 else 0) + bytes(7)
    chunks = [(self_, bytes(s)), (objs, o), (ids, i), (arg, a)]
    regs = {0: self_, 1: 0x6C000000 + 0x2468 * case, 2: arg}
    ret = [(c, n, 0, 0) for c in (PAIRSEL, IDSEL, SELECT) for n in range(1)]
    STATES.append((regs, chunks, {'ret': ret}))
