# States for Fn_71002985E0 (0x71002985E0, the in-place merge of std::stable_sort over keys and values that lie in two
# arrays): x0/x1 the first keys (u64) and values (0x30 bytes, with a counted reference: +0x10 object, +0x18 count block), x2/x3 where the second run starts, x4/x5 the end,
# x6/x7 the lengths of the two sorted runs. Entries are exchanged by 0x7100298888.
#   tools/synthsnap.py 0x71002985E0 tools/synth/ZipMerge2985E0.py
#   tools/equiv.py 0x71002985E0 --real --no-step-in --native 0x7100298888 --max-insns 100000
# No difference, 97 % / 96 % covered (x1 at the return is a leftover), 12 of 12 mutants caught.
import random
import struct

A = 0x7700000000
STATES = []

for case in range(120):
    rnd = random.Random(0x2985E0 + case)
    keys, vals = A + 0x1000, A + 0x4000
    a, b = (rnd.choice([0, 1, 1, 2, 3, 5, 8]) for _ in range(2))
    span = rnd.choice([3, 20, 1 << 40])
    k = sorted(rnd.randrange(span) for _ in range(a)) + sorted(rnd.randrange(span) for _ in range(b))
    if case % 10 == 0:
        k.sort()
    chunks = [(keys, struct.pack('<%dQ' % (len(k) + 1), *k, 0xDEAD)),
              (vals, b''.join(struct.pack('<6Q', 0x1111111100000000 + i, 0x2222222200000000 + i, A + 0x10000 + 0x40 * i,
                                          A + 0x20000 + 0x40 * i, 0x3333333300000000 + i, 0x100 + i)
                              for i in range(len(k) + 1)))]
    chunks += [(A + 0x20000 + 0x40 * i, struct.pack('<QII', 0, 5, 1)) for i in range(len(k) + 1)]
    STATES.append(({0: keys, 1: vals, 2: keys + 8 * a, 3: vals + 0x30 * a, 4: keys + 8 * (a + b),
                    5: vals + 0x30 * (a + b), 6: a, 7: b}, chunks))
