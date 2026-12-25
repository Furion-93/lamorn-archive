# Entry states for Fn_7100BB4A50 (NotifyListenersBB4A50), hand-made: the owner's state kind (1..3 map to
# table slots 0/2/1, others end at once), a pending entry in the world's state table, 0 to 3 listeners
# (non-virtual member function pointers) and 1 or 2 rounds: the event builder (0x7100082584) clears the
# pending word in its last round (calls 'mem'), so the loop ends.
#   tools/synthsnap.py 0x7100BB4A50 tools/synth/NotifyListenersBB4A50.py
#   tools/equiv.py 0x7100BB4A50 --real
import struct

A = 0x7700000000
MAKE = 0x7100082584
LISTENER = 0x7100002A38   # fake member function target (a stubbed call)
STATES = []
SLOT = {1: 0, 2: 2, 3: 1}
for case in range(12):
    base = A + case * 0x1000000
    self_, vt, info, world, tables, tbl, lists, nodes = [base + k * 0x100000 for k in range(8)]
    kind = [1, 2, 3, 1, 2, 3, 1, 2, 3, 0, 4, 3][case]
    nl = case % 4
    rounds = 1 + (case // 4) % 2
    s = struct.pack('<Q', vt) + bytes(0x30) + struct.pack('<Q', info)
    i = bytearray(0x38)
    struct.pack_into('<I', i, 8, kind)
    struct.pack_into('<Q', i, 0x10, world)
    struct.pack_into('<Q', i, 0x30, lists)
    w = bytes(8) + struct.pack('<Q', tables)
    t = bytearray(0x2D8 + 0x60)
    for k in range(3):
        struct.pack_into('<I', t, 0x2D8 + 32 * k + 0x1C, 1 + k)
    ls = bytes(0x90) + struct.pack('<Q', nodes if nl else 0)
    nd = bytearray(0x30 * 4)
    for k in range(nl):
        o = 0x30 * k
        struct.pack_into('<QQQQ', nd, o + 0x10, nodes + 0x30 * (k + 1) if k + 1 < nl else 0,
                         base + 0xF00000 + k * 0x100, LISTENER, 0)
    chunks = [(self_, s), (vt, bytes(0x50) + struct.pack('<Q', 0x7100002A40)), (info, bytes(i)),
              (world, w), (tables + 0x7F5D0, struct.pack('<Q', tbl)), (tbl, bytes(t)), (lists, ls),
              (nodes, bytes(nd))]
    calls = {}
    if kind in SLOT:
        pend = tbl + 0x2D8 + 32 * SLOT[kind] + 0x1C
        calls = {'mem': [(MAKE, rounds - 1, 1, pend - info, 4, 0)]}
    STATES.append(({0: self_}, chunks, calls))
