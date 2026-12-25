# Entry states for Dispatch67C5E0 (0x710067C5E0), hand-made: an owner with 0..2 listeners (bound member
# functions, a plain one at a stand-in address and a virtual one through the target's vtable) and a message
# of the plain type (0xF87E56D7: four values), the group type (0xDC34D3D0: four groups of 0..8 id pairs),
# another type, or none. The event's buffer at +0x2B8 stays null (Init4CF060 is stubbed).
#   tools/synthsnap.py 0x710067C5E0 tools/synth/Dispatch67C5E0.py
#   tools/equiv.py 0x710067C5E0 --real --no-step-in
import random
import struct

A = 0x7700000000
FN = 0x7100005340   # stand-in listener function
VFN = 0x7100005440  # stand-in virtual listener function (vtable +0x18)
rnd = random.Random(3)


def h(k):   # far-apart words: close ones count as double rounding in equiv's compare
    return (k * 0x9E3779B1 + 0x7F4A7C15) & 0xFFFFFFFF


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
for case in range(12):
    base = A + case * 0x10000000
    self_, owner, l0, l1, tgt, vt, msgp, msg, arg = [base + k * 0x100000 for k in range(9)]
    o = bytearray(0x700)
    nl = case % 3
    struct.pack_into('<Q', o, 0x6F8, l0 if nl else 0)
    chunks = [(self_, struct.pack('<Q', owner)), (owner, bytes(o)), (tgt, struct.pack('<Q', vt)),
              (vt, struct.pack('<4Q', 0, 0, 0, VFN))]
    if nl:
        # node: next +0x10, target +0x18, member pointer (ptr, adj) +0x20
        chunks.append((l0, bytes(0x10) + struct.pack('<4Q', l1 if nl == 2 else 0, tgt, FN, 0)))
        if nl == 2:
            chunks.append((l1, bytes(0x10) + struct.pack('<4Q', 0, tgt, 0x18, 1)))
    kind = ['plain', 'group', 'plain', 'group', 'other', 'none'][case % 6] if case < 10 else ['group', 'plain'][case % 2]
    m = bytearray(0x140)
    if kind == 'plain':
        struct.pack_into('<I', m, 8, 0xF87E56D7)
        for k in range(9):
            struct.pack_into('<I', m, 0xC + 4 * k, h(case * 16 + k))
    elif kind == 'group':
        struct.pack_into('<I', m, 8, 0xDC34D3D0)
        for g in range(4):
            n = rnd.choice([0, 1, 2, 3, 5, 8])
            struct.pack_into('<Ii', m, 0xC + 0x48 * g, h(0x100 + case * 8 + g), n)
            for k in range(8):
                struct.pack_into('<II', m, 0xC + 0x48 * g + 8 + 8 * k, h(0x200 + case * 64 + g * 16 + k), h(0x900 + case * 64 + g * 16 + k))
        for k in range(5):
            struct.pack_into('<I', m, 0x12C + 4 * k, h(0x2000 + case * 8 + k))
    else:
        struct.pack_into('<I', m, 8, 0x12345678)
    chunks += [(msgp, struct.pack('<Q', 0 if kind == 'none' else msg)), (msg, bytes(m))]
    STATES.append(({0: self_, 1: arg, 2: 0x40 + case, 3: msgp}, chunks, {}, {0: fb(0.25 * case)}))
