# Entry states for Fn_710071F474 (ResetLists71F474): the table holds random lists (memset clears it first,
# so only the 18 fresh blocks matter); new[] returns fixed, far apart blocks.
#   tools/synthsnap.py 0x710071F474 tools/synth/ResetLists71F474.py
#   tools/equiv.py 0x710071F474 --real --no-step-in
import random

A = 0x7700000000
NEWA = 0x71000227C0
STATES = []
for case in range(12):
    rnd = random.Random(case)
    ret = [(NEWA, i, 0, A + 0x1000000 + i * 0x10000 + case * 0x100) for i in range(18)]
    STATES.append(({0: A}, [(A, bytes(rnd.randrange(256) for _ in range(0x120)))], {'ret': ret}))
