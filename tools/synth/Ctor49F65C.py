# Entry states for Fn_710049F65C (0x710049F65C), hand-made: trees of 1..4 nodes (children through the
# assets of their 0x80-byte entries: entry + 0x58 -> asset, +0x38 payload, +0 object, +8 node) whose four
# counts (+0x50, +0x70, +0x90, +0xB0) are zero or not, the flag argument 0 / 1, an old buffer to delete or
# none, and +0x30 set (early return) or clear.
#   tools/synthsnap.py 0x710049F65C tools/synth/Ctor49F65C.py
#   tools/equiv.py 0x710049F65C --real --no-step-in
import struct

A = 0x7700000000
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_ = base
    nodes = [base + 0x100000 + 0x10000 * k for k in range(4)]
    nn = [1, 2, 3, 4][case % 4]
    chunks = []
    counts = [(1, 0, 2, 0), (0, 3, 0, 1), (2, 2, 1, 1), (0, 0, 0, 0), (5, 0, 0, 2), (0, 1, 4, 0)]
    for k in range(nn):
        kids = [j for j in range(k + 1, nn) if (j - 1) // 2 == k]   # a small binary tree
        nb = len(kids)
        a, b, c, d = counts[(case + k) % 6]
        n = bytearray(0xC0)
        struct.pack_into('<I', n, 0x50, a)
        struct.pack_into('<I', n, 0x70, d)
        struct.pack_into('<I', n, 0x90, c)
        struct.pack_into('<iI', n, 0xB0, nb, 0)
        ents = nodes[k] + 0x4000
        struct.pack_into('<Q', n, 0xB8, ents)
        chunks.append((nodes[k], bytes(n)))
        e = bytearray(0x80 * max(nb, 1))
        for i, j in enumerate(kids):
            asset = nodes[k] + 0x6000 + 0x100 * i
            struct.pack_into('<Q', e, 0x80 * i + 0x58, asset)
            chunks.append((asset, bytes(0x38) + struct.pack('<Q', asset + 0x40) + struct.pack('<Q', asset + 0x50)
                           + bytes(8) + struct.pack('<QQ', 0, nodes[j])))
        chunks.append((ents, bytes(e)))
    s = bytearray(0x260)
    struct.pack_into('<BxxxxxxxQ', s, 0, case % 3 == 1, base + 0x900000 if case % 3 == 1 else 0)
    struct.pack_into('<4I', s, 0x20, case, 2 * case % 5, case % 3, case % 2)
    struct.pack_into('<Q', s, 0x30, 0x1234 if case == 7 else 0)
    chunks.append((self_, bytes(s)))
    STATES.append(({0: self_, 1: nodes[0], 2: case % 2}, chunks))
