# Entry states for ImageRenderer::SetParam (0x710007A224), hand-made: every parameter with colours equal to what it is
# compared with and different from it in one channel, and alphas just inside and outside the tolerance (0.00001).
#   tools/synthsnap.py 0x710007A224 tools/synth/ImageSetParam7A224.py
#   tools/equiv.py 0x710007A224 --real --no-step-in
import struct

A = 0x7700000000
COLORS = [
    (1, 1, 1, 1), (0, 0, 0, 1), (0.5, 1, 1, 1), (1, 0.5, 1, 1), (1, 1, 0.5, 1), (0, 0, 0.5, 1), (0, 0.5, 0, 1),
    (0.5, 0, 0, 1), (1, 1, 1, 0.5), (0, 0, 0, 0.5), (1, 1, 1, 0.000005), (1, 1, 1, -0.000005), (1, 1, 1, 0.00002),
    (1, 1, 1, 0.999995), (1, 1, 1, 1.000005), (1, 1, 1, 0.9999), (1, 1, 1, 1.0001),
]
STATES = []
for param in range(6):
    for i, color in enumerate(COLORS):
        base = A + (param * len(COLORS) + i) * 0x100000
        me, value = base, base + 0x10000
        body = bytearray(0xE0)
        body[0x31] = 0xFF if i & 1 else 0
        STATES.append(({0: me, 1: param, 2: value}, [(me, bytes(body)), (value, struct.pack('<4f', *color))], {}))
