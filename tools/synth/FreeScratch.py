# Entry states for FreeScratch (0x7100B84350): the render scratch buffer (0x7101832A28: base, slot count, free
# mask) with the pointer inside one of its 32 slots or outside (freed through Free):
#   tools/synthsnap.py 0x7100B84350 tools/synth/FreeScratch.py
#   tools/equiv.py 0x7100B84350 --real --no-step-in
import random
import struct

BUF = 0x7780000000
STATES = []
rnd = random.Random(8)
for case in range(16):
    inside = case % 4 != 3
    p = BUF + rnd.randrange(0x200000) if inside else BUF + (0x200000 + 0x100 if case % 2 else -0x40)
    mask = rnd.getrandbits(32)
    STATES.append(({0: p}, [(0x7101832A28, struct.pack('<QII', BUF, 32, mask))], {}))
