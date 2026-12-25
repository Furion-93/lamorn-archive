# Entry states for InputControl::GetValue: x0 the control (+8 its description, +8 the input id), x1 the snapshot. Every
# id 0..0xC0 with all axes positive, negative, and zero or not a number, every button byte different.
#   tools/synthsnap.py 0x71010F4D04 tools/synth/GetValue10F4D04.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71010F4D04 --real --no-step-in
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
    snap, control, desc = A, A + 0x10000, A + 0x20000
    chunks = [(snap, struct.pack('<%df' % len(axes), *axes)), (snap + 0x3A4, bytes(rnd.randrange(256) for _ in range(0xD0))),
              (snap + 8, struct.pack('<I', rnd.choice([3, 9]) if case % 4 == 3 and rnd.random() < 0.2 else rnd.randrange(3))),
              (control + 8, struct.pack('<Q', desc)), (desc + 8, struct.pack('<I', case // 4))]
    STATES.append(({0: control, 1: snap}, chunks, {}, {}))
