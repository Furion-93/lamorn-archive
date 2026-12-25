# Entry states for BuildSorted645B68 (0x7100645B68), hand-made: an object whose sorted header array (20-byte
# records, keyed by their first word) has room or must grow (operator new[] returns fresh buffers, the heap
# table owns nothing, so the old buffer is not freed), a sorted key list (the stubbed InsertU32CopiesB leaves
# it as it is) and source entries whose keys are below, between, above or equal to the listed ones.
#   tools/synthsnap.py 0x7100645B68 tools/synth/BuildSorted645B68.py
#   tools/equiv.py 0x7100645B68 --real --no-step-in --native 0x71005DA3D8,0x7100647B74,0x710024928C
# (the function clears its arrays and fills them through these callees, so they have to run)
import struct

A = 0x7700000000
NEW = 0x71000227C0
REGIONS = 0x710182C348
STATES = []
for case in range(14):
    base = A + case * 0x1000000
    obj, src, ents, hdrs, keys, vals, heap, table = [base + k * 0x100000 for k in range(8)]
    nh = [0, 1, 3, 4, 2, 5, 7, 0, 6, 3, 8, 1, 4, 2][case]
    cap = nh + [0, 3, 0, 1, 6, 0, 2, 4, 0, 1, 9, 0, 2, 1][case]
    nk = [0, 2, 3, 1, 4, 5, 2, 3, 0, 6, 1, 4, 2, 3][case]
    ne = [1, 3, 4, 2, 5, 6, 3, 4, 2, 7, 3, 5, 4, 6][case]
    hk = sorted({(0x100 + 0x40 * i + case * 7) for i in range(nh)})
    kk = sorted({(0x110 + 0x30 * i + case * 5) for i in range(nk)})
    o = bytearray(0x358)
    struct.pack_into('<iiQ', o, 0x60, len(hk), cap, hdrs)
    struct.pack_into('<iiQ', o, 0x70, len(kk), len(kk) + 2, keys)
    struct.pack_into('<iiQ', o, 0x80, len(kk), len(kk) + 2, vals)
    h = bytearray(0x14 * max(cap, 1) + 0x14)
    for i, k in enumerate(hk):
        struct.pack_into('<IIIII', h, 0x14 * i, k, 0xA000 + i, 0xB000 + i, 0xC000 + i, 0xD000 + i)
    kb = bytearray(4 * max(len(kk), 1) + 8)
    for i, k in enumerate(kk):
        struct.pack_into('<I', kb, 4 * i, k)
    e = bytearray(0x28 * ne)
    pool = kk + [0x10, 0x5000, 0x111 + case, 0x190 + case * 3, 0x2FF]
    for i in range(ne):
        k = pool[(i * 3 + case) % len(pool)]
        struct.pack_into('<IIIII', e, 0x28 * i, k, 0x1000 * case + i, 0x2000 + i, 0x3000 + i, 0x4000 + i)
        struct.pack_into('<QQ', e, 0x28 * i + 0x18, 0x5000 + i, 0x6000 + i)
    s = bytearray(0x58)
    struct.pack_into('<iiQ', s, 0x48, ne, 0, ents)
    chunks = [(obj, bytes(o)), (src, bytes(s)), (ents, bytes(e)), (hdrs, bytes(h)), (keys, bytes(kb)),
              (vals, bytes(0x40)), (heap, bytes(0x14 * 0x80 * 8)), (table, bytes(8 * 0x400)),
              (REGIONS, struct.pack('<QQQ', A, 0, table)), (0x710182C368, bytes(8))]
    calls = {'ret': [(NEW, k, 0, heap + 0x14 * 0x80 * k) for k in range(8)]}
    STATES.append(({0: obj, 1: src}, chunks, calls))
