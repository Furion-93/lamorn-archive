# Entry states for CDamageComponent::KillSelf, DamageSelf8 and InstantKillSelf (0x71003064C0), hand-made: the
# result of MakeDamagePlaces (three places with an id, a 0x30-byte block and its flag) is given as what the
# stubbed call writes through x8, so the copy into the 4-entry list stays in bounds; the entity is there or null.
#   tools/synthsnap.py 0x7100F4168C tools/synth/BuildPassF4168C.py
#   tools/equiv.py 0x7100F4168C --real
import random
import struct

A = 0x7700000000
MAKE_TRIPLE = 0x71007713A0
STATES = []
rnd = random.Random(3)
for case in range(12):
    base = A + case * 0x1000000
    self_, src, block = base, base + 0x100000, base + 0x200000
    s = bytearray(0x28)
    struct.pack_into('<I', s, 0x18, 0x1000 + case)
    struct.pack_into('<Q', s, 0x20, src if case % 4 else 0)
    so = bytearray(0x40)
    struct.pack_into('<I', so, 0x18, 0x2000 + case)
    struct.pack_into('<Q', so, 0x38, block)
    writes = [(MAKE_TRIPLE, 0, 8, 0, 4, 3)]
    for i in range(3):
        e = 4 + 0x38 * i
        writes.append((MAKE_TRIPLE, 0, 8, e, 4, 0x3000 + 16 * case + i))
        for k in range(6):
            writes.append((MAKE_TRIPLE, 0, 8, e + 4 + 8 * k, 8, rnd.getrandbits(64)))
        writes.append((MAKE_TRIPLE, 0, 8, e + 0x34, 1, 0 if (case + i) % 5 == 0 else 1))
    chunks = [(self_, bytes(s)), (src, bytes(so)), (block, bytes(rnd.getrandbits(8) for _ in range(0x30)))]
    STATES.append(({0: self_, 1: base + 0x300000}, chunks, {'stack': writes}))
