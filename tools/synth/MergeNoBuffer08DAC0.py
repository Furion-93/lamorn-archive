# States for MergeNoBuffer08DAC0 (0x710008DAC0, an in-place merge of two sorted runs over parallel arrays of 0x10-byte
# keys and 0x18-byte values): x0 / x1 the first run, x2 / x3 the second, x4 / x5 the end, x6 / x7 the lengths, the
# comparison object on the stack. The swap runs natively; the recursive call is a stub (its half stays unsorted).
#   tools/synthsnap.py 0x710008DAC0 tools/synth/MergeNoBuffer08DAC0.py
#   tools/equiv.py 0x710008DAC0 --real --no-step-in --native 0x710008DDC0 --max-insns 100000
# REAL-EQUAL, 97 % / 95 % covered, 12 of 12 mutants caught.
import random
import struct

A = 0x7700000000
STATES = []
for case in range(150):
    rnd = random.Random(0x8DAC0 + case)
    n1, n2 = rnd.choice([(0, 3), (3, 0), (1, 1), (1, 1)]) if case % 8 == 0 else (rnd.randrange(1, 12), rnd.randrange(1, 12))
    wide = rnd.random() < 0.5

    def key():
        return (rnd.randrange(3) * 0x9E3779B97F4A7C15 & (1 << 64) - 1, rnd.getrandbits(64) if wide else rnd.randrange(4) << 61)

    keys = sorted(key() for _ in range(n1)) + sorted(key() for _ in range(n2))
    k, v = A, A + 0x1000
    chunks = [(k, b''.join(struct.pack('<QQ', *x) for x in keys) + b'\0' * 0x10),
              (v, bytes(rnd.randrange(256) for _ in range(0x18 * (n1 + n2 + 1))))]
    n = n1 + n2
    STATES.append(({0: k, 1: v, 2: k + 0x10 * n1, 3: v + 0x18 * n1, 4: k + 0x10 * n, 5: v + 0x18 * n, 6: n1, 7: n2}, chunks,
                   {'args': [(0, 8, 0)]}))
