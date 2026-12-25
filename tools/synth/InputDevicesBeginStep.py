# Entry states for InputDevices::BeginStep (0x7100181430), hand-made for the slot selection after the loop: x0 the
# devices (mode +0x14 = 1 or not, flags +0x1C..+0x1F, the allowed count +0x10, the timer +0x18, the last first-slot
# state +0x20 and mode +0x24, the app (+0x08) with its mode byte +0x08 of 0 / 1 / 2), the slot order (+0x28, a
# permutation of 0..8), each slot's active byte and the pressed bits (bit 1) of its buttons 0xF..0x2C. x1 points at
# the step. Every other byte is generated as for any input.
#   tools/synthsnap.py 0x7100181430 tools/synth/InputDevicesBeginStep.py
#   tools/equiv.py 0x7100181430 --real --no-build --max-insns 30000
import random
import struct

FN = 0x710034F2A0      # a big function as the vcall target (+0x48): stays a stub
STATES = []
rnd = random.Random(0x181430)
for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    dev, app, step = base, base + 0x100000, base + 0x200000
    chunks = [(app + 8, struct.pack('<b', rnd.choice((0, 1, 2, 0, 1)))),
              (step, struct.pack('<f', rnd.choice((0.016, 0.5, 2.0, 6.0))))]
    head = bytearray(0x28)
    vt = base + 0x300000
    struct.pack_into('<Q', head, 0, vt)
    chunks.append((vt, struct.pack('<16Q', *([FN] * 16))))
    struct.pack_into('<Q', head, 8, app)
    struct.pack_into('<ii', head, 0x10, rnd.choice((1, 2, 4)), 1 if k % 4 else rnd.choice((0, 2)))
    struct.pack_into('<f', head, 0x18, rnd.choice((0.0, 3.0, 4.9, 4.0)))
    for o in (0x1C, 0x1D, 0x1E, 0x1F):
        head[o] = rnd.choice((0, 1))
    head[0x20] = rnd.choice((0, 1))
    struct.pack_into('<i', head, 0x24, rnd.choice((0, 1, 2)))
    chunks.append((dev, bytes(head)))
    order = list(range(9))
    if k % 3:
        rnd.shuffle(order)
    chunks.append((dev + 0x28, struct.pack('<9i', *order)))
    nact = rnd.choice((0, 1, 1, 2, 3))
    act = set(rnd.sample(range(9), nact))
    for i in range(9):
        st = dev + 0x4C + i * 0x470
        chunks.append((st, bytes((1 if i in act else 0,))))
        btn = bytearray(rnd.choice((0, 1, 5)) for _ in range(0x1E))
        if rnd.random() < 0.3:
            btn[rnd.randrange(0x1E)] = 3
        chunks.append((st + 0x398 + 0xF, bytes(btn)))
    STATES.append(({0: dev, 1: step}, chunks))
