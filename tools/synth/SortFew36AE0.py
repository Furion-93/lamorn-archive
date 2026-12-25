# Entry states for Fn_7100B36AE0 (std::sort's insertion sort that gives up after 8 moves): 0 to 24 elements of 0x38
# bytes with a float key at +0x1C, sorted, nearly sorted or in any order, with equal keys and NaN. The sorting of three
# to five elements is stubbed.
#   tools/synthsnap.py 0x7100B36AE0 tools/synth/SortFew36AE0.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100B36AE0 --real --no-step-in --max-insns 40000
import random
import struct

A = 0x7700000000
STATES = []
for case in range(120):
    rnd = random.Random(3600 + case)
    n = case % 6 if case < 36 else rnd.choice([6, 7, 9, 12, 24])
    keys = [rnd.choice([rnd.uniform(-9, 9), float(rnd.randrange(4))]) for _ in range(n)]
    order = rnd.choice(['sorted', 'nearly', 'nearly', 'any'])
    if order != 'any':
        keys.sort()
        if order == 'nearly' and n > 1:
            for _ in range(rnd.randrange(1, 9)):
                k = rnd.randrange(n)
                keys.insert(rnd.randrange(n), keys.pop(k))
    if case % 10 == 9 and n:
        keys[rnd.randrange(n)] = float('nan')
    data = b''.join(bytes(rnd.randrange(256) for _ in range(0x1C)) + struct.pack('<f', v) + bytes(rnd.randrange(256) for _ in range(0x18)) for v in keys)
    STATES.append(({0: A + 0x1000, 1: A + 0x1000 + 0x38 * n}, [(A, bytes(0x1000) + data + bytes(0x100))], {}, {}))
