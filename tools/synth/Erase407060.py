# Entry states for SharedEntry30::Vector::Erase: arrays of 0..6 entries, any range erased (also an empty one and one up
# to the end), reference counts that reach zero (the owner is destroyed) or not.
#   tools/synthsnap.py 0x7100407060 tools/synth/Erase407060.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x7100407060 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY, EMPTY = 0x7100005000, 0x7101825338
STATES = []
for case in range(200):
    rnd = random.Random(4070 + case)
    vec, data, vt, n = A, A + 0x10000, A + 0x20000, case % 7
    chunks = [(vt + 8, struct.pack('<Q', DESTROY)), (vec + 0x10, struct.pack('<iiQ', n, n + rnd.randrange(3), data)),
              (EMPTY, struct.pack('<Qi', vt, rnd.choice([0, 1, 7, -1])))]
    for k in range(n + 1):
        ref = A + 0x100000 + k * 0x10000
        chunks += [(ref, struct.pack('<Qi', vt, rnd.choice([0, 1, 1, 2, 9]))),
                   (data + k * 0x30, struct.pack('<QQQQQQ', *[rnd.getrandbits(64) for _ in range(3)], ref + 0x8000,
                                                 EMPTY if rnd.random() < 0.15 else ref, rnd.getrandbits(64)))]
    first = rnd.randint(0, n)
    STATES.append(({0: vec, 1: data + 0x30 * first, 2: data + 0x30 * rnd.randint(first, n)}, chunks, {}, {}))
