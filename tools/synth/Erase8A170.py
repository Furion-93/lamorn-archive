# Entry states for InlineOwnerRecords::Erase: 0..6 records of 0x90 bytes inside the object (+8), any range erased, the
# owned object of a record (+0x80) present or not.
#   tools/synthsnap.py 0x710008A170 tools/synth/Erase8A170.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x710008A170 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY = 0x7100005000
STATES = []
for case in range(200):
    rnd = random.Random(8170 + case)
    vec, data, vt, n = A, A + 8, A + 0x20000, case % 7
    chunks = [(vt + 8, struct.pack('<Q', DESTROY)), (vec, struct.pack('<i', n))]
    for k in range(n + 1):
        owned = A + 0x100000 + k * 0x10000
        chunks += [(owned, struct.pack('<Q', vt)), (data + k * 0x90, bytes(rnd.randrange(256) for _ in range(0x90))),
                   (data + k * 0x90 + 0x80, struct.pack('<Q', owned if rnd.random() < 0.6 else 0))]
    first = rnd.randint(0, n)
    STATES.append(({0: vec, 1: data + 0x90 * first, 2: data + 0x90 * rnd.randint(first, n)}, chunks, {}, {}))
