# Entry states for Fn_71007619AC (InitBuffers7619AC): the stubbed resize (Fn_7100761B78) sets the buffer count
# (+4) to 0..5; AllocTagged gives far apart blocks or null; the blocks are freed through the heap table
# (Free +0x30 is a stub with a signature, so its argument is compared); the side (Fn_71006285EC) is 0..9.
#   tools/synthsnap.py 0x71007619AC tools/synth/InitBuffers7619AC.py
#   tools/equiv.py 0x71007619AC --real --no-step-in
import random
import struct

A = 0x7700000000
HEAPS, FREE = 0x710182C348, 0x71001AE04C
SIDE, RESIZE, ALLOC = 0x71006285EC, 0x7100761B78, 0x71000223E4
STATES = []
for case in range(40):
    rnd = random.Random(20 + case)
    self_, desc, blocks, alloc = A, A + 0x100000, A + 0x1000000, A + 0x400000
    n = rnd.randrange(6)
    d = bytearray(0x28)
    struct.pack_into('<II', d, 0x18, rnd.randrange(1, 0x10000), rnd.randrange(1, 200))
    ret = [(SIDE, 0, 0, rnd.randrange(10))]
    ret += [(ALLOC, i, 0, 0 if rnd.random() < 0.25 else blocks + i * 0x100000 + case * 0x40) for i in range(n)]
    mem = [(RESIZE, 0, 0, 4, 4, n)]
    chunks = [(self_, bytes(rnd.randrange(256) for _ in range(0x50))), (desc, bytes(d)),
              (HEAPS, struct.pack('<QQQ', A, 0, alloc)),
              (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
              (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    for i in range(n):
        chunks.append((alloc + 8 * ((blocks + i * 0x100000 - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    STATES.append(({0: self_, 1: desc}, chunks, {'ret': ret, 'mem': mem}))
