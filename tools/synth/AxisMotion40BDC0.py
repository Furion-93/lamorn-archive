# Entry states for IsAxisMotionActive: six axes asked for value and rate; the first one beyond its limit (or NaN) ends
# the search at any place, otherwise the pending count decides.
#   tools/synthsnap.py 0x710040BDC0 tools/synth/AxisMotion40BDC0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x710065F8EC=1:0 tools/equiv.py 0x710040BDC0 --real --no-step-in
import random
import struct

A = 0x7700000000
VALUE, RATE = 0x7100005000, 0x710065F8EC
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(100):
    rnd = random.Random(4000 + case)
    axes = [A + 0x1000 + 0x100 * k for k in range(6)]
    kind = 0xD0 if case % 9 == 0 else rnd.choice([0xD8, 0xDF, 0xD9, 0xDA, 0xDB])
    chunks = [(A, bytes(rnd.randrange(256) for _ in range(0x290))), (A + 0x1C, bytes([kind])),
              (A + 0x260, struct.pack('<6Q', *axes)), (A + 0x90, struct.pack('<i', rnd.choice([0, 0, 1, -1]))),
              (A + 0x2000 + 0x58, struct.pack('<Q', VALUE)), (A + 0x2000 + 0x50, struct.pack('<Q', RATE))]
    chunks += [(axis, struct.pack('<Q', A + 0x2000)) for axis in axes]
    stop = case % 14                     # 12 and 13: no axis moves
    ret = []
    for k in range(6):
        for which, target in enumerate((VALUE, RATE)):
            limit = 0.001 if which == 0 or k >= 3 else 0.01
            small = [0.0, limit * 0.99, -limit * 0.99, limit * 0.5, 1e-30]
            large = [limit * 1.01, -limit * 1.01, limit * 5, float('nan'), float('inf'), -3.0]
            ret.append((target, k, 32, fbits(rnd.choice(large if 2 * k + which == stop else small))))
    STATES.append(({0: A}, chunks, {'ret': ret}, {}))
