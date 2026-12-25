# Entry states for TSharedArray<AudioPlayer>::erase: arrays of 1..6 references, any element erased, some elements empty,
# reference counts that reach zero (the owner is destroyed) or not.
#   tools/synthsnap.py 0x7100B67720 tools/synth/EraseB67720.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x7100B67720 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY, EMPTY = 0x7100005000, 0x7101825338
STATES = []
for case in range(120):
    rnd = random.Random(6772 + case)
    arr, data, vt, n = A, A + 0x10000, A + 0x20000, 1 + case % 6
    chunks = [(vt + 8, struct.pack('<Q', DESTROY)), (arr, struct.pack('<iiQ', n, n + rnd.randrange(3), data)),
              (EMPTY, struct.pack('<Qi', vt, rnd.choice([0, 1, 7, -1])))]
    for k in range(n + 1):
        ref = A + 0x100000 + k * 0x10000
        chunks += [(ref, struct.pack('<Qi', vt, rnd.choice([0, 1, 1, 2, 9]))),
                   (data + k * 16, struct.pack('<QQ', ref + 0x8000, EMPTY if rnd.random() < 0.15 else ref))]
    STATES.append(({0: arr, 1: data + 16 * rnd.randrange(n)}, chunks, {}, {}))
