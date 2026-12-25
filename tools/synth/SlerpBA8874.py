# Entry states for InitBA8874 (0x7100BA8874), hand-made: a list of entries (stride 0x68, flag +0x60, quaternion
# +0x38, owner +0x00 with a handle at +0x14) whose target quaternion is found through the handle table at
# self+0x40 (u16 offset +0x16, page pointers at +0x30, pages of 8-byte rows). Weight f0 in s0, a1 bit 0 picks
# the eased weight. Dot products below and above 0.9921875, both signs. acos/sin and Fn_71003C0878 are stubbed.
#   tools/synthsnap.py 0x7100BA8874 tools/synth/SlerpBA8874.py
#   tools/equiv.py 0x7100BA8874 --real --no-step-in: REAL-EQUAL 98 % (case 9: invalid handle, faults on both sides)
import struct


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def dbits(v):
    return struct.unpack('<Q', struct.pack('<d', v))[0]


A = 0x7700000000
NOTIFY = 0x71003C0878
QUATS = [(0.5, 0.5, 0.5, 0.5), (0.0, 0.0, 0.0, 1.0), (0.6, 0.0, 0.0, 0.8), (-0.5, 0.5, -0.5, 0.5),
         (0.0, 0.8, 0.0, -0.6), (0.1, 0.2, 0.3, 0.927)]
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    obj, cnt, ents, tab, page, rows = base, base + 0x1000, base + 0x2000, base + 0x10000, base + 0x20000, base + 0x30000
    n = 1 + case % 3
    w = [0.25, 0.5, 0.75, 0.1, 0.9, 0.0][case % 6]
    a1 = case >> 1 & 1
    o = bytearray(0x58)
    struct.pack_into('<QQQ', o, 0x40, tab, cnt, ents)
    c = bytearray(0x20)
    struct.pack_into('<i', c, 0x1C, n)
    t = bytearray(0x100)
    struct.pack_into('<H', t, 0x16, 0x40)
    for k in range(8):
        struct.pack_into('<Q', t, 0x40 + 8 * k + 0x30, page if k == 2 else 0)
    pg = bytearray(0x200)
    for k in range(64):
        struct.pack_into('<Q', pg, 8 * k, rows)
    rw = bytearray(0x400)
    e = bytearray(0x68 * 4)
    chunks = []
    for i in range(n):
        own = base + 0x40000 + i * 0x100
        row = (3 * i + case) % 32
        slot = (i + 5) % 64
        h = (2 << 21) | 0x30000 | (row << 6) | slot
        ow = bytearray(0x20)
        struct.pack_into('<I', ow, 0x14, h if not (case == 9 and i == 0) else 0xFFFFFFFF)
        chunks.append((own, bytes(ow)))
        q0 = QUATS[(case + i) % len(QUATS)]
        q1 = QUATS[(case + 2 * i + 1) % len(QUATS)] if case % 4 else q0
        if case == 5:
            q1 = tuple(-x for x in q0)
        struct.pack_into('<4f', rw, row * 8 + 4, *q1)
        struct.pack_into('<Q', e, 0x68 * i, own)
        struct.pack_into('<4f', e, 0x68 * i + 0x38, *q0)
        e[0x68 * i + 0x60] = 0 if (case == 7 and i == 1) else 1
    chunks += [(obj, bytes(o)), (cnt, bytes(c)), (ents, bytes(e)), (tab, bytes(t)), (page, bytes(pg)), (rows, bytes(rw))]
    calls = {'ret': [(NOTIFY, i, 0, obj + 8 * i) for i in range(n)] +
                    [('acos', i, 32, dbits(0.3 + 0.2 * i)) for i in range(n)] +
                    [('sin', 3 * i + j, 32, dbits(0.2 + 0.1 * j + 0.05 * i)) for i in range(n) for j in range(3)]}
    STATES.append(({0: obj, 1: a1}, chunks, calls, {0: fbits(1.0 if case == 11 else w)}))
