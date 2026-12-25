# Entry states for SortStates60E330 (0x710060E330), hand-made: x0 / x1 bound an array of 0x370-byte states
# whose counts stay in range (two-ended array front + back <= 20 at +0x34 / +0x36, entries <= 2 at +0x254,
# quads <= 4 at +0x2BC; random counts overrun the 0x370-byte copies) and whose keys +0x368 / +0x358 come from a
# few far-apart values, so ties on the first key happen. Every other byte is random.
#   tools/synthsnap.py 0x710060E330 tools/synth/SortStates60E330.py
#   tools/equiv.py 0x710060E330 --real --no-step-in --no-build --max-insns 400000 --max-calls 4000 \
#       --native 0x710060EE90,0x710060EF8C,0x710060E9B0   (median, pivot copy and swap run)
import random
import struct

SIZE = 0x370
KEYS = [0x1111000000001111, 0x2222000000002222, 0x3333000000003333, 0x4444000000004444]

STATES = []
rnd = random.Random(0x60E330)
for k in range(120):
    base = 0x7700000000 + k * 0x1000000
    n = rnd.choice((0, 1, 2, 3, 5, 12, 20, 21, 24, 33))
    arr = bytearray(rnd.getrandbits(8) for _ in range(SIZE * n))
    for e in range(n):
        o = e * SIZE
        front = rnd.randrange(0, 21)
        back = rnd.randrange(0, 21 - front)
        struct.pack_into('<HH', arr, o + 0x34, front, back)
        struct.pack_into('<i', arr, o + 0x254, rnd.randrange(0, 3))
        struct.pack_into('<i', arr, o + 0x2BC, rnd.randrange(0, 5))
        struct.pack_into('<Q', arr, o + 0x358, rnd.choice(KEYS))
        struct.pack_into('<Q', arr, o + 0x368, rnd.choice(KEYS[:3]))
    chunks = [(base, bytes(arr))] if n else []
    regs = {0: base, 1: base + SIZE * n}
    STATES.append((regs, chunks))
