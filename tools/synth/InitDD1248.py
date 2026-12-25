# Entry states for InitDD1248 (0x7100DD1248), hand-made: the stubbed AddDD1248 (0x7100DD1314) leaves the
# list with 1..3 entries whose last state is zero or not, so the mActive result is compared:
#   tools/synthsnap.py 0x7100DD1248 tools/synth/InitDD1248.py
#   tools/equiv.py 0x7100DD1248 --real --no-step-in
import struct

A = 0x7700000000
ADD = 0x7100DD1314
STATES = []
for case in range(8):
    base = A + case * 0x1000000
    self, data, arg, ents = [base + k * 0x100000 for k in range(4)]
    n = 1 + case % 3
    e = bytearray(0x88 * n)
    for i in range(n):
        struct.pack_into('<i', e, 0x88 * i + 0x48, (0x1234 + i) if (case + i) % 2 else 0)
    chunks = [(self, bytes(range(0x90))), (data, bytes((7 * k + case) & 0xFF for k in range(0x30))),
              (ents, bytes(e))]
    mem = [(ADD, 0, 0, 0, 4, n), (ADD, 0, 0, 4, 4, 4), (ADD, 0, 0, 8, 8, ents)]
    STATES.append(({0: self, 1: 0x5A5A0000 + case * 0x1111, 2: data, 3: arg}, chunks, {'mem': mem}))
