# Entry states for RemoveMarkers (0x71002CEEA0), hand-made: an owner with 0..9 markers of 0x28 bytes, some
# with the id and the same position (removed), others with another id or a position 10 units off in one
# axis (kept); locked once, empty once.
#   tools/synthsnap.py 0x71002CEEA0 tools/synth/RemoveMarkers2CEEA0.py
#   tools/equiv.py 0x71002CEEA0 --real --no-step-in
import random
import struct

BASE = 0x7700000000
ID = 0x55
STATES = []
rnd = random.Random(21)
for case in range(12):
    base = BASE + case * 0x1000000
    self_, data, posp = base, base + 0x100000, base + 0x200000
    pos = [rnd.uniform(-50, 50) for _ in range(3)]
    n = [0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 5, 4][case]
    recs = b''
    for i in range(n):
        kind = rnd.randrange(4)     # 0, 1: match, 2: other id, 3: position off
        p = list(pos)
        mid = ID
        if kind == 2:
            mid = ID + 1 + i
        elif kind == 3:
            p[rnd.randrange(3)] += 10.0
        recs += struct.pack('<I3f', mid, *p) + bytes(rnd.randrange(256) for _ in range(0x18))
    s = bytearray(0x1C8)
    struct.pack_into('<i', s, 0x190, n)
    struct.pack_into('<Q', s, 0x198, data)
    s[0x1C4] = 1 if case == 11 else 0
    chunks = [(self_, bytes(s)), (posp, struct.pack('<3f', *pos))]
    if recs:
        chunks.append((data, recs))
    STATES.append(({0: self_, 1: 0, 2: posp, 3: ID}, chunks))
