# Entry states for Fn_7100E7B554 (report every block of a heap to a callback): a pool whose blocks (offset to the
# previous one with 2 flag bits, size) lie one after the other up to the current one, or end at a marker that leads
# there; a list of large blocks; either may be absent.
#   tools/synthsnap.py 0x7100E7B554 tools/synth/WalkBlocksE7B554.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0,0x71003731B0=3:0 tools/equiv.py 0x7100E7B554 --real --no-step-in
import random
import struct

A = 0x7700000000
DESCRIBE, REPORT = 0x7100839D50, 0x71003731B0
STATES = []
for case in range(100):
    rnd = random.Random(7550 + case)
    heap, vt, at = A, A + 0x1000, A + 0x10000
    chunks = [(vt + 0xD8, struct.pack('<Q', DESCRIBE)), (heap, struct.pack('<Q', vt)),
              (heap + 0x40, struct.pack('<QQ', A + 0x10000, A + 0x10000 + rnd.randrange(0x100, 0x10000)))]
    current = big = 0
    if rnd.random() < 0.8:
        n = rnd.choice([1, 2, 3, 5])
        place = [at]
        for _ in range(n - 1):
            place.append(place[-1] + 8 + 8 * rnd.randrange(1, 12))
        wrap = n > 1 and rnd.random() < 0.4
        if wrap:                         # a marker after the last but one block leads to the current one
            place[-1] += 0x200
        for k, block in enumerate(place):
            back = block - place[k - 1] if k else 0
            flags = rnd.randrange(2) | (2 if k == 0 and rnd.random() < 0.5 else 0)
            size = rnd.randrange(1, 12) * 8 if k + 1 == n else place[k + 1] - block - 8
            if wrap and k + 2 == n:
                size = 0x80
                chunks.append((block + 8 + size, struct.pack('<II', (place[-1] - block) | 2 | rnd.randrange(2), 0)))
            chunks.append((block, struct.pack('<II', back | flags, size)))
        current = place[-1]
    if rnd.random() < 0.6:
        big = block = A + 0x20000
        n = rnd.choice([1, 2, 4])
        for k in range(n):
            size = 8 * rnd.randrange(1, 9)
            chunks.append((block, struct.pack('<II', rnd.randrange(64) * 4 | rnd.randrange(2) | (2 if k + 1 == n else 0), size)))
            block += 8 + size
    chunks.append((heap + 0x50, struct.pack('<QQ', current, big)))
    described = [(DESCRIBE, k, 8, 8 * j, 8, rnd.randrange(1 << 48)) for k in range(12) for j in range(6)]
    STATES.append(({0: heap, 1: REPORT, 2: A + 0x5000}, chunks, {'mem': described}, {}))
