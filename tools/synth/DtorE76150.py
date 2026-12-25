# Entry states for ~FreeChannelArray: 11 channels of 0x68 bytes, each with a chain of free nodes (+0x50), empty or not.
# FreeNodeChain::Erase is stubbed: it returns the next position (x0 the node, x1 the chain), no node ends the loop.
#   tools/synthsnap.py 0x7100E76150 tools/synth/DtorE76150.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100E76150 --real --no-step-in
import random
import struct

A = 0x7700000000
ERASE = 0x71008EFCA4
STATES = []
for case in range(100):
    rnd = random.Random(7615 + case)
    chunks, ret, n = [(A, bytes(rnd.randrange(256) for _ in range(11 * 0x68)))], [], 0
    for k in reversed(range(11)):
        chain = A + k * 0x68 + 0x50
        length = 0 if case == 0 else 1 if case == 1 else rnd.choice([0, 1, 2, 3])
        chunks.append((chain, struct.pack('<Q', A + 0x100000 + k * 0x1000 if length else 0)))
        for j in range(length):
            ret += [(ERASE, n, 0, A + 0x200000 + n * 0x100 if j + 1 < length else 0), (ERASE, n, 1, chain + 0x1000 * rnd.randrange(2))]
            n += 1
    STATES.append(({0: A}, chunks, {'ret': ret}, {}))
