# Entry states for GetResultCategory: every description number the original compares with, its neighbours, and random
# ones, each with a random module (low 9 bits) and random bits above the description; and 0 (success).
#   tools/synthsnap.py 0x71002263C0 tools/synth/GetResultCategory2263C0.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71002263C0 --real --no-step-in
import random

rnd = random.Random(2263)
EDGES = [0x1E, 0x32, 0x3C, 0x46, 0x3E8, 0x7D0, 0x9C4, 0x9E2, 0xA45, 0xBB8, 0xBBE, 0xC80, 0xDAB, 0xFA0, 0x1091, 0x1158,
         0x125C, 0x12AD, 0x1388, 0x1FFF]
numbers = set(range(0x50)) | {v for e in EDGES for v in range(e - 8, e + 9) if v < 0x2000}
numbers |= {rnd.randrange(0x2000) for _ in range(200)}
STATES = [({0: 0}, [], {}, {})]
for number in sorted(numbers):
    STATES.append(({0: rnd.getrandbits(10) << 22 | number << 9 | rnd.randrange(1 if number else 0, 0x200)}, [], {}, {}))
