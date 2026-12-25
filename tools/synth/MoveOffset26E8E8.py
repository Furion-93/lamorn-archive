# Entry states for Fn_710026E8E8: a position (3 doubles) set to a base plus a float offset unless it is there already;
# it differs in no axis, in one of them, by less than the limit, or is NaN.
#   tools/synthsnap.py 0x710026E8E8 tools/synth/MoveOffset26E8E8.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710026E8E8 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []
for case in range(80):
    rnd = random.Random(2688 + case)
    base = [float(rnd.randrange(-8, 9)) for _ in range(3)]
    offset = [rnd.choice([0.0, 0.5, -0.25, 2.0]) for _ in range(3)]
    at = [u + v for u, v in zip(base, offset)]
    axis = case % 5
    if axis < 3:
        at[axis] += rnd.choice([0.5, -0.5, 1e-9, float('nan')])
    chunks = [(A, bytes(rnd.randrange(256) for _ in range(0x140))), (A + 0x18, struct.pack('<Q', rnd.randrange(1 << 20))),
              (A + 0x28, struct.pack('<3d', *at)), (A + 0x120, struct.pack('<3d', *base)), (A + 0x1000, struct.pack('<3f', *offset))]
    STATES.append(({0: A, 1: A + 0x1000, 2: rnd.choice([0, 0, 1, 0x100000000])}, chunks, {}, {}))
