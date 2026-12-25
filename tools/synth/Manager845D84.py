# Entry states for Manager845D84::Manager845D84 (0x7100845D84), hand-made: a zeroed-or-hashed manager
# (0x1DD48 bytes) whose first pool (stubbed init) already holds 25 slots {ptr, owner}; owners are refcounted
# objects with count 1 (destroyed on release) or more; one slot already points at the new item (no swap).
# operator new hands out 25 blocks of 0x720 bytes; the empty object (GOT 0x7101822E08) has a high count
# or count 1. BaseLength returns far-apart lengths.
#   tools/synthsnap.py 0x7100845D84 tools/synth/Manager845D84.py
#   tools/equiv.py 0x7100845D84 --real --no-step-in --max-insns 400000 --max-calls 200
import struct

NEW, BASE = 0x710001B840, 0x710084B570
VD = 0x7100005340          # big function as vcall target (stays a stub)
DEFOBJ = 0x7101822E08
A = 0x7700000000


def h(k):
    return (k * 0x9E3779B1 + 0x7F4A7C15) & 0xFFFFFFFF


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
for case in range(6):
    base = A + case * 0x1000000
    self_, blocks, owners, vt, defo = base, base + 0x100000, base + 0x200000, base + 0x300000, base + 0x400000
    m = bytearray(0x1DD48)
    for k in range(0, 0x3A8, 4):
        struct.pack_into('<I', m, k, h(k + case))
    for i in range(25):
        ptr = blocks + i * 0x800 + 0x10 if (case == 2 and i == 7) else h(i + 100 * case)
        struct.pack_into('<QQ', m, 0x78 + 8 + 16 * i, ptr, owners + i * 0x40)
    o = bytearray(0x40 * 25)
    for i in range(25):
        struct.pack_into('<QI', o, 0x40 * i, vt, 1 if (i + case) % 3 == 0 else 2 + i)
    chunks = [(self_, bytes(m)), (owners, bytes(o)), (vt, struct.pack('<4Q', VD, VD, VD, VD)),
              (defo, struct.pack('<QI', vt, 1 if case == 4 else 50)), (DEFOBJ, struct.pack('<Q', defo)),
              (blocks, bytes(0x800 * 25))]
    ret = [(BASE, 0, 32, fbits([1.5, 3.25, 0.0, 7.0, 0.125, 12.0][case]))]
    ret += [(NEW, i, 0, blocks + i * 0x800) for i in range(25)]
    regs = {0: self_, 1: h(case + 7) << 8 | 0x55, 2: h(case + 11), 3: h(case + 13) & 0xFF, 4: (0x5A + case) & 0xFF}
    STATES.append((regs, chunks, {'ret': ret}, {}))
