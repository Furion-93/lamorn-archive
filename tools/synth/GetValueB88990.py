# Entry states for GetB88990 (0x7100B88990), hand-made: present masks with and without the asked kind,
# kind 0 (clock difference of two records through the engine clock, stubbed), kinds 15..18 (the words of
# kind 15's record) and others (through 0x7100885970, stubbed: it returns a kind whose index byte is set).
#   tools/synthsnap.py 0x7100B88990 tools/synth/GetValueB88990.py
#   tools/equiv.py 0x7100B88990 --real --no-step-in [--real-x0 1000000,9000000]: REAL-EQUAL
import struct

MAP = 0x7100885970
OWNER = 0x710182E4F0  # .bss pointer to the clock owner
A = 0x7700000000
KINDS = [0, 15, 16, 17, 18, 3, 7, 22, 0, 16, 5, 27]
STATES = []
for case, kind in enumerate(KINDS):
    base = A + case * 0x1000000
    obj, recs, out = base, base + 0x10000, base + 0x20000
    present = 0xFFFFFFF if case not in (8, 10) else 0xFFFFFFF & ~(1 << kind)
    o = bytearray(0x38)
    struct.pack_into('<Q', o, 8, present)
    for i in range(0x1C):
        o[0x14 + i] = (i * 5 + case) % 24
    struct.pack_into('<Q', o, 0x30, recs)
    r = b''.join(struct.pack('<4I', 0x1000 * j + 1, 0x1000 * j + 2, 0x1000 * j + 3, 0x1000 * j + 4) for j in range(24))
    calls = {'ret': [(MAP, 0, 0, (kind * 3 + 1) % 0x1C)]}
    own = base + 0x30000
    STATES.append(({0: obj, 1: kind, 2: out}, [(obj, bytes(o)), (recs, r), (out, bytes(8)), (own, bytes(0x10)),
                                              (OWNER, struct.pack('<Q', own))], calls))
