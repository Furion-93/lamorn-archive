# Entry states for Fn_71001E5DE4: copies a transform (12 floats in place, 8 moved) and replaces infinities by the
# largest float and NaN by 0; generated inputs hold only a few of them at once.
#   tools/synthsnap.py 0x71001E5DE4 tools/synth/Ctor1E5DE4.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71001E5DE4 --real --no-step-in
import random
import struct

SRC, DST = 0x7700000000, 0x7700010000
STATES = []
for case in range(120):
    rnd = random.Random(1500 + case)
    p = [0, 0.1, 0.5, 1][case % 4]
    words = []
    for k in range(19):
        if rnd.random() < p or k == case % 19:
            words.append(rnd.choice([0x7F800000, 0xFF800000, 0x7FC00000, 0xFFC00001, 0x7F800001]))
        else:
            words.append(struct.unpack('<I', struct.pack('<f', rnd.choice([0.0, -0.0, rnd.uniform(-99, 99)])))[0])
    STATES.append(({0: SRC, 1: DST}, [(SRC, struct.pack('<19I', *words)), (DST, bytes(0x50))]))
