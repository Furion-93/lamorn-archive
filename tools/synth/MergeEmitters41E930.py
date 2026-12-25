# Entry states for MergeEmitters (merge two sorted ranges in place, by rotating): both ranges of 0 to 6 elements, a key
# array (8 bytes) and an array of shared references (pointer, owner). Owners are shared or held once, so that a swap
# releases the last one; equal keys and equal pointers appear. The recursive call is stubbed, its arguments compare.
#   tools/synthsnap.py 0x710041E930 tools/synth/MergeEmitters41E930.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x710041E930 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY = 0x7100005000
STATES = []
for case in range(160):
    rnd = random.Random(4193 + case)
    keys, values, owners, vt = A + 0x100, A + 0x1000, A + 0x10000, A + 0x20000
    n1, n2 = rnd.choice([(0, 2), (2, 0), (1, 1), (1, 1)]) if case < 16 else (rnd.randrange(1, 7), rnd.randrange(1, 7))
    spread = rnd.choice([4, 20, 1 << 40])
    a = sorted(rnd.randrange(spread) for _ in range(n1))
    b = sorted(rnd.randrange(spread) for _ in range(n2))
    n = n1 + n2
    chunks = [(vt + 8, struct.pack('<Q', DESTROY)), (keys, struct.pack('<%dQ' % n, *(a + b)))]
    for k in range(n):
        o = owners + 0x100 * k
        chunks.append((o, struct.pack('<Qi', vt, rnd.choice([1, 2, 2, 3, 0]))))
        chunks.append((values + 16 * k, struct.pack('<QQ', rnd.choice([0, o + 0x40, o + 0x40, owners + 0x40]), o)))
    mid, end = n1, n
    regs = {0: keys, 1: values, 2: keys + 8 * mid, 3: values + 16 * mid, 4: keys + 8 * end, 5: values + 16 * end, 6: n1, 7: n2}
    STATES.append((regs, chunks, {'args': [(0, 8, rnd.randrange(2))]}, {}))
