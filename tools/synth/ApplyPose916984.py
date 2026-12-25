# Entry states for Fn_7100916984 (ApplyPose916984): kinds inside and outside 0xD8..0xDF; the pose record
# (MakePoseRecord948080, stubbed, result through x8) holds 0..4 entries, each with its matrix set or not
# (copied by memcpy); the list goes to the stubbed Fn_7100F5DD58, whose stack argument
# equiv compares.
#   tools/synthsnap.py 0x7100916984 tools/synth/ApplyPose916984.py
#   MP4_EQUIV_POINTEE=0xE8 tools/equiv.py 0x7100916984 --real --no-step-in   (the whole list is compared)
import random
import struct

BASE = 0x7700000000
REC = 0x7100948080
STATES = []
for case in range(40):
    rnd = random.Random(50 + case)
    self_, target, owner = BASE, BASE + 0x100000, BASE + 0x200000
    kind = rnd.choice([0xD8, 0xDB, 0xDF]) if case % 5 else rnd.choice([0xD7, 0xE0, 0x18, 0xF8])
    s = bytearray(0x40)
    s[0x1C] = kind
    struct.pack_into('<Q', s, 0x20, BASE + 0x300000 + case * 0x10)
    n = case % 5 if case % 7 else rnd.choice([0, -1])
    mem = [(REC, 0, 8, 0, 4, n & 0xFFFFFFFF)]
    for i in range(max(n, 0)):
        o = 4 + i * 0x38
        mem.append((REC, 0, 8, o, 4, rnd.randrange(1 << 32)))
        for j in range(12):
            mem.append((REC, 0, 8, o + 4 + j * 4, 4, struct.unpack('<I', struct.pack('<f', rnd.uniform(-9, 9)))[0]))
        mem.append((REC, 0, 8, o + 0x34, 1, rnd.choice([0, 1])))
    STATES.append(({0: self_, 1: target, 2: owner}, [(self_, bytes(s)), (owner, bytes(0x40))], {'mem': mem}))
