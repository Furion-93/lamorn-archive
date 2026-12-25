# Entry states for Fn_7100D87EE0: a set of 128 bits, n1 entries from the front and n2 from the back of its 20 slots, each
# with a mask and an object whose virtual (+0x20) looks the bit up. The bit stays below 128: generated inputs take any,
# and the read of the copied set then runs past it on the stack.
#   tools/synthsnap.py 0x7100D87EE0 tools/synth/SlotState_D87EE0.py
#   tools/equiv.py 0x7100D87EE0 --real --real-x0 0x7750000000      (and --real-x0 0)
import random
import struct

SET, KEY, FLAGS, VTABLE, OBJS, FOUND = 0x7700000000, 0x7710000000, 0x7720000000, 0x7730000000, 0x7740000000, 0x7750000000
VIRTUAL = 0x7100015B50  # any function: the call is stubbed
STATES = []

for case in range(80):
    rnd = random.Random(0xD87EE0 + case)
    bit = rnd.randrange(128)
    front = rnd.choice([0, 1, 3, 20])
    back = rnd.choice([0, 1, 5]) if front < 20 else 0
    want = [0, 0]
    want[bit >> 6] = 1 << (bit & 63)
    block = bytearray(0x200)
    struct.pack_into('<QQ', block, 8, *(want if rnd.random() < 0.9 else [w ^ (1 << 64) - 1 for w in want]))
    struct.pack_into('<HH', block, 0x1C, front, back)
    for slot in range(20):
        struct.pack_into('<QQ', block, 0x20 + slot * 16, *(want if rnd.random() < 0.5 else [0, 0]))
        struct.pack_into('<Q', block, 0x160 + slot * 8, OBJS + slot * 0x100)
    chunks = [(SET, bytes(block)), (KEY, struct.pack('<Ii', 0, bit)), (FLAGS, struct.pack('<I', case & 7)),
              (VTABLE, struct.pack('<8Q', *[VIRTUAL] * 8)), (FOUND, bytes(0x70))]
    chunks += [(OBJS + slot * 0x100, struct.pack('<Q', VTABLE)) for slot in range(20)]
    full = rnd.choice([0, 1, 2])  # none, all or some of the found object's six pointers
    for k in range(6):
        chunks.append((FOUND + 0x70 + k * 16, struct.pack('<Q', 0x7760000000 + k if full == 1 or full == 2 and rnd.random() < 0.6 else 0)))
    STATES.append(({0: 0x7770000000, 1: SET, 2: KEY, 3: FLAGS}, chunks))
