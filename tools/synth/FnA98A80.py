# Entry states for VertexPlaces::Read (0x7100A98A80): the query (Fn_7100A98CB0, stubbed) succeeds or not and
# fills 1..8 records of 0x1C bytes (count first) whose key (+0x10) is 0, 0xB, 0xA or another; the records of the three keys are
# all present (a missing one makes both sides read near address 0) and their checked words (+0, +0xC) match
# the wanted values or not, so the rectangle (+4/+8 of each, >> 2) is written into a1 or not.
#   tools/synthsnap.py 0x7100A98A80 tools/synth/FnA98A80.py
#   tools/equiv.py 0x7100A98A80 --real --no-step-in
import random

A = 0x7700000000
Q = 0x7100A98CB0
STATES = []
for case in range(80):
    rnd = random.Random(25 + case)
    keys = [0, 0xB, 0xA] + [rnd.choice([1, 2, 0x22, 0x1E, 0x16, 7]) for _ in range(rnd.randrange(6))]
    if case % 9 != 4:
        rnd.shuffle(keys)
    if case % 13 == 6:
        keys.insert(0, keys[-1])                # a duplicate key before the real one
    want = {0: (0, rnd.choice([0x25, 0x22])), 0xB: (1, 0x1E), 0xA: (1, 0x16)}
    bad = rnd.randrange(8) if case % 3 == 0 else None
    stack = [(Q, 0, 1, 0, 4, len(keys))]
    for i, k in enumerate(keys):
        o = 4 + i * 0x1C
        w0, wc = want.get(k, (rnd.randrange(3), rnd.randrange(0x40)))
        if bad is not None and k in want and [0, 0xB, 0xA].index(k) == bad % 3:
            if bad < 3:
                w0 ^= rnd.choice([1, 2])
            else:
                wc ^= rnd.choice([1, 0x10])
        stack += [(Q, 0, 1, o, 4, w0), (Q, 0, 1, o + 4, 4, rnd.randrange(1 << 32)),
                  (Q, 0, 1, o + 8, 4, rnd.randrange(1 << 32)), (Q, 0, 1, o + 0xC, 4, wc),
                  (Q, 0, 1, o + 0x10, 4, k)]
    ret = [(Q, 0, 0, 0 if case % 11 == 5 else rnd.choice([1, 3, 0x101]))]
    out = A + 0x100000
    STATES.append(({0: A, 1: out}, [(A, bytes(0x40)), (out, bytes(0x40))], {'stack': stack, 'ret': ret}))
