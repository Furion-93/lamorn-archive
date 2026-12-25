# Entry states for Init6007B0 (0x71006007B0): the vector argument (s0..s2) has an inf / NaN component (each
# returns the vector unchanged), a length near the threshold at 0x71013BE960 or a plain length; the
# objects behind self and a1 are generated. The vector comes back in s0..s2 (Init11473A8 reads it).
#   tools/synthsnap.py 0x71006007B0 tools/synth/Init6007B0.py
#   tools/equiv.py 0x71006007B0 --real
import random
import struct

A = 0x7700000000


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


INF, NAN = 0x7F800000, 0x7FC00001
STATES = []
for case in range(40):
    rnd = random.Random(5 + case)
    v = [fb(rnd.uniform(-5, 5)) for _ in range(5)]
    k = case % 5
    if k < 3:
        v[k] = rnd.choice([INF, NAN, INF | 0x80000000])
    elif k == 3:
        v[:3] = [fb(rnd.choice([0.0, 1e-4, 1e-3])), fb(0.0), fb(rnd.choice([0.0, 1e-4]))]
    STATES.append(({0: A, 1: A + 0x1000000}, [], {}, {i: v[i] for i in range(5)}))
