# Entry states for Node5F8DEC::SetRotation (0x71005F8DEC): quaternions with exact matrices (identity and a
# half turn about x); the transform's current matrix equals the new one in its first k elements (k = 0..11,
# all twelve in one state); one or two listeners whose callback is a big (this, pointer) function.
#   tools/synthsnap.py 0x71005F8DEC tools/synth/SetRotation5F8DEC.py
#   tools/equiv.py 0x71005F8DEC --real --no-step-in
import struct

A = 0x7700000000
CB = 0x710007A864
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    node, quat, tr, l1, l2, tgt = [base + k * 0x100000 for k in range(6)]
    world = [3.5 + case, -2.25, 7.0]
    if case % 2:
        q = (0.0, 1.0, 0.0, 0.0)
        m = [1, 0, 0, world[0], 0, -1, 0, world[1], 0, 0, -1, world[2]]
    else:
        q = (1.0, 0.0, 0.0, 0.0)
        m = [1, 0, 0, world[0], 0, 1, 0, world[1], 0, 0, 1, world[2]]
    k = case if case < 11 else 12
    cur = [m[i] if i < k else m[i] + 0.5 for i in range(12)]
    chunks = [(quat, struct.pack('<4f', *q)), (tr, struct.pack('<12f3f3f', *cur, 9, 9, 9, *world))]
    chunks.append((l1, bytes(0x10) + struct.pack('<QQQQ', l2 if case % 3 == 0 else 0, tgt, CB, 0)))
    chunks.append((l2, bytes(0x10) + struct.pack('<QQQQ', 0, tgt + 0x100, CB, 0)))
    chunks.append((node, bytes(0x38) + struct.pack('<Q', tr) + bytes(0x178 - 0x40) + struct.pack('<Q', l1 if case % 4 else 0)))
    STATES.append(({0: node, 1: quat}, chunks))
