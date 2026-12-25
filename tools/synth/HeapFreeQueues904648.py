# Entry states for InitHeapFreeQueues904648 (0x7100904648): self holds random bytes (the memsets clear the
# owners); the heap configuration (Fn_7100905320, stubbed) gives 11 (count, MiB) pairs whose total is below
# or above 0x74200000 and whose slot count is below or above 0x20; the page size and the minimum alignment
# (globals) vary; the tracker (Fn_7100904DA0, through x8) is a fixed object, the pool (Fn_7100904D50) and
# the ranges (Fn_7100904E00, through this) are fixed pointers; the owner move (Fn_7100905008) and the
# tracker owner's destructor run natively.
#   tools/synthsnap.py 0x7100904648 tools/synth/HeapFreeQueues904648.py
#   tools/equiv.py 0x7100904648 --real --no-step-in --native 0x7100905008,0x7100904E74
import random
import struct

A = 0x7700000000
CONF, TRACK, POOL, RANGES = 0x7100905320, 0x7100904DA0, 0x7100904D50, 0x7100904E00
STATES = []
for case in range(30):
    rnd = random.Random(165 + case)
    self_, tracker = A, A + 0x100000
    big = case % 3 == 0
    stack = []
    for i in range(11):
        c = rnd.randrange(0, 12 if big else 4)
        m = rnd.choice([1, 2, 8, 0x3C, 0xE6]) if big else rnd.randrange(0, 6)
        stack += [(CONF, 0, 0, 8 * i, 4, c), (CONF, 0, 0, 8 * i + 4, 4, m)]
    t = struct.pack('<QQQQQ', 0, A + 0x10000000, A + 0x10000000 + rnd.randrange(1, 1 << 30),
                    rnd.randrange(1 << 20), rnd.randrange(1 << 20))
    mem = [(TRACK, 0, 8, 0, 8, tracker), (POOL, 0, 8, 0, 8, A + 0x200000), (RANGES, 0, 0, 0, 8, A + 0x300000)]
    chunks = [(self_, bytes(rnd.randrange(256) for _ in range(0xD60))), (tracker, t),
              (0x7101875EF8, struct.pack('<QQ', rnd.choice([0x1000, 0x10000, 0x200000]),
                                         rnd.choice([0x1000, 0x100000, 0x400000])))]
    STATES.append(({0: self_}, chunks, {'stack': stack, 'mem': mem}))
