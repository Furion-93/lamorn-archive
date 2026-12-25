# Entry states for EventState100A128 (0x710100A128), hand-made: every event 0..17 on an enabled and active
# component (flags 0xD8 in the top five bits), event 0 with indices 1..6, and disabled flags (0xD0, 0x58,
# 0xF8 with low bits). SendState (0x71000C3DB0) stays a stub: its state and context arguments are compared.
#   tools/synthsnap.py 0x710100A128 tools/synth/EventState100A128.py
#   tools/equiv.py 0x710100A128 --real --no-step-in
import struct

A = 0x7700000000
STATES = []
cases = [(e, 1, 0xD8) for e in range(18)] + [(0, i, 0xDB) for i in range(2, 7)]
cases += [(3, 1, 0xD0), (5, 1, 0x58), (7, 1, 0xF8), (0, 2, 0xDF), (14, 1, 0xD9)]
for k, (event, index, flags) in enumerate(cases):
    base = A + k * 0x1000000
    comp, ctx = base, base + 0x100000
    b = bytearray(0x50)
    b[0x1C] = flags
    struct.pack_into('<Q', b, 0x40, ctx)
    STATES.append(({0: comp, 1: event, 2: index}, [(comp, bytes(b)), (ctx, bytes(0x40))]))
