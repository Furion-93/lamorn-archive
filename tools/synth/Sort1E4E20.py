# States for Fn_71001E4E20 (0x71001E4E20, the loop of std::sort over entries of 0x2C bytes, ordered by the u32 at
# +0x08): x0 / x1 the range, x2 the comparison (empty), x3 the depth that is left, w4 1 for the leftmost range. The
# helpers for few entries (three to five, insertion sort) run; the recursive call is a stub.
#   tools/synthsnap.py 0x71001E4E20 tools/synth/Sort1E4E20.py
#   tools/equiv.py 0x71001E4E20 --real --no-step-in --max-insns 300000 --native \
#     0x71012018D0,0x7100B11C10,0x7101201A60,0x7101201BD0,0x71001E5450,0x71001E57A0
# REAL-EQUAL, 90 % / 79 % covered, 7 of the 8 mutants that ran caught.
import random
import struct

A = 0x7700000000
STATES = []

for case in range(140):
    rnd = random.Random(0x1E4E20 + case)
    base = A + 0x10000
    n = rnd.choice([0, 1, 2, 3, 4, 5, 5, 6, 7, 12, 23, 24, 25, 30, 40, 129, 130, 200])
    keys = [rnd.randrange(rnd.choice([4, 50, 1 << 31])) for _ in range(n)]
    order = rnd.choice(['random', 'random', 'sorted', 'nearly', 'reverse', 'same'])
    if order in ('sorted', 'nearly', 'reverse'):
        keys.sort(reverse=order == 'reverse')
    if order == 'nearly' and n > 1:
        i, j = rnd.randrange(n), rnd.randrange(n)
        keys[i], keys[j] = keys[j], keys[i]
    if order == 'same':
        keys = [7] * n
    # one byte of padding at the end: the original moves 0x2B bytes of the value back
    data = b''.join(struct.pack('<II', i, 0x1000 + i) + struct.pack('<I', k) + struct.pack('<8I', *(0x100 * i + j for j in range(8)))
                    for i, k in enumerate(keys))
    chunks = [(base - 0x2C, struct.pack('<11I', *([0] * 11))), (base, data + bytes(0x2C))]
    STATES.append(({0: base, 1: base + 0x2C * n, 2: A + 0x100, 3: rnd.choice([0, 1, 2, 8, 12]), 4: rnd.choice([1, 1, 0])}, chunks))
