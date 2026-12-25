# Entry states for InitOwnedVec3A2038 (0x71003A2038), hand-made: capacities 0..5 and type ids 0..11. The
# vector is cleared before operator new[] (stubbed), so the move / destroy loops and the free of the old
# buffer are dead in the game; here operator new[] stands in for a caller that refilled it in odd cases (it
# writes the count and an old buffer of 1..3 owned pointers, some null) so those loops run; the old buffer
# is freed through the heap region table (an owner, the default allocator or none).
#   tools/synthsnap.py 0x71003A2038 tools/synth/CountedPtrVec3A2038.py
#   tools/equiv.py 0x71003A2038 --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x71000227C0
FN = 0x710034F2A0      # a big one-argument function as the vcall target (too big for AUTO): the call stays a stub
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, key, new, old, objs, owners, alloc, vt = [base + k * 0x100000 for k in range(8)]
    cap = [0, 1, 2, 3, 4, 5][case % 6]
    chunks = [(vt, struct.pack('<7Q', *([FN] * 7))), (self_, bytes(0x30)),
              (key, struct.pack('<Q', 0x1234567800 + case)), (new, bytes(0x40))]
    calls = {'ret': [(NEW, 0, 0, new)]}
    if case % 2 and cap:
        r = 1 + case % 3
        d = bytearray(0x20)
        for i in range(r):
            o = objs + 0x100 * i if (case + i) % 3 else 0
            if o:
                chunks.append((o, struct.pack('<Q', vt)))
            struct.pack_into('<Q', d, 8 * i, o)
        chunks.append((old, bytes(d)))
        calls['mem'] = [(NEW, 0, None, self_ + 0x20, 4, r), (NEW, 0, None, self_ + 0x28, 8, old)]
        k = case % 3
        mode = (case // 3) % 3      # 0: owner, 1: default allocator, 2: none
        own = bytearray(8 * 4)
        struct.pack_into('<Q', own, 8 * k, alloc if mode == 0 else 0)
        chunks.append((owners, bytes(own)))
        chunks.append((REGIONS, struct.pack('<QQQ', old - k * 0x100000, 0, owners)))
        chunks.append((DEFAULT, struct.pack('<Q', alloc if mode == 1 else 0)))
        chunks.append((alloc, struct.pack('<Q', vt)))
    STATES.append(({0: self_, 1: case % 32, 2: case, 3: key, 4: cap}, chunks, calls))
