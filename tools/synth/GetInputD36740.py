# Entry states for GetInputValue (src/input/InputStateAxes.cpp): every input id 0..0xC0 with all axes positive,
# negative, and zero or not a
# number, every button byte different, and a device type (+8) out of range now and then.
#   tools/synthsnap.py 0x7100D36740 tools/synth/GetInputD36740.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100D36740 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []
for case in range(4 * 0xC1):
    rnd = random.Random(case)
    sign = (1.0, -1.0, 0.0, 1.0)[case % 4]
    axes = [sign * (k + 1) / 256 for k in range(0x3A4 // 4)]
    if case % 4 == 2:
        axes = [rnd.choice([0.0, -0.0, float('nan')]) for _ in axes]
    chunks = [(A, struct.pack('<%df' % len(axes), *axes)), (A + 0x3A4, bytes(rnd.randrange(256) for _ in range(0xD0))),
              (A + 8, struct.pack('<I', rnd.choice([3, 9]) if case % 4 == 3 and rnd.random() < 0.2 else rnd.randrange(3)))]
    STATES.append(({0: A, 1: case // 4}, chunks, {}, {}))
