# Entry states for Init11F3484 (0x71011F3484), hand-made: no listener or a chain of 1..3 listeners
# (member function pointers, plain or virtual through the target's vtable, this adjusted), calls to a big
# stand-in that stays a stub and may clear the owner (self + 0x38); then every kind 0..22 against a player
# whose state info is missing, inactive or carries different level masks:
#   tools/synthsnap.py 0x71011F3484 tools/synth/Ctor11F3484.py
#   tools/equiv.py 0x71011F3484 --real --no-step-in
import struct

A = 0x7700000000
FN = 0x710006C7F8   # Init6C7F8(Obj*, unsigned long, unsigned char*): three integer arguments
MASKS = [0, 1, 2, 8, 9, 0xC, 0x1F8, 0x100, 0x80, 0xF, 0x10, 0x40, 0x20, 4, 0x18, 0xFFFFFE00]
STATES = []
for case in range(46 + 2 * len(MASKS)):
    base = A + case * 0x1000000
    self, owner, game, world, host, player, info, objs, vt = [base + k * 0x100000 for k in range(9)]
    kind = case % 23 if case < 46 else (2, 13)[case % 2]
    nl = [0, 1, 2, 3][case % 4]
    chunks = [(vt, struct.pack('<4Q', FN, FN, FN, FN))]
    first = 0
    for i in reversed(range(nl)):
        node = base + 0xA00000 + i * 0x100
        obj = objs + i * 0x100
        virt = (case + i) % 2
        adj = 0x10 * i
        chunks.append((obj + adj, struct.pack('<Q', vt)))
        fn = 8 * i if virt else FN
        chunks.append((node, bytes(0x10) + struct.pack('<QQQq', first, obj, fn, adj * 2 + virt)))
        first = node
    chunks += [(self, bytes(0x38) + struct.pack('<Q', owner) + bytes(0x10) + struct.pack('<II', 0x77, 0x66)),
               (owner, bytes(0x10) + struct.pack('<Q', game) + bytes(0x18) + struct.pack('<Q', host)),
               (game, bytes(8) + struct.pack('<Q', world)),
               (world + 0x7F5D0, struct.pack('<Q', player)),
               (host + 0xA8, struct.pack('<Q', first))]
    mode = (case // 4) % 4 if case < 46 else 2
    p = bytearray(0x1A8)
    struct.pack_into('<I', p, 0x160, 0x5554 + case)
    struct.pack_into('<Q', p, 0x1A0, 0 if mode == 0 else info)
    chunks.append((player, bytes(p)))
    chunks.append((info, bytes(8) + bytes([0 if mode == 1 else 3]) + bytes(0x8F) +
                   struct.pack('<I', MASKS[case % len(MASKS) if case < 46 else (case - 46) // 2])))
    mem = [(FN, 0, None, self + 0x38, 8, 0)] if nl and case % 7 == 3 else []
    STATES.append(({0: self, 1: kind | 0x500000000}, chunks, {'mem': mem}))
