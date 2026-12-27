# Entry states for TakeOverInput (0x71000F4BC0), hand-made: two GameFlowInput with random axes, buttons in every state
# (held / pressed / released in the low three bits) and rubbish in the parts that must stay as they are.
#   tools/synthsnap.py 0x71000F4BC0 tools/synth/InputSnapshotAssign.py
#   tools/equiv.py 0x71000F4BC0 --real --max-insns 30000
import random

A = 0x7700000000
SIZE = 0x488
rnd = random.Random(7)
STATES = []
for case in range(60):
    base = A + case * 0x10000
    to, other = base, base + 0x1000
    pages = []
    for address in (to, other):
        data = bytearray(rnd.getrandbits(8) for _ in range(SIZE))
        for first, count in ((0x3A4, 0xB8), (0x460, 14), (0x474, 5)):
            for k in range(count):
                data[first + k] = rnd.getrandbits(3) | (0 if case % 4 else rnd.getrandbits(5) << 3)
        pages.append((address, bytes(data)))
    STATES.append(({0: to, 1: other}, pages, {}, {}))
