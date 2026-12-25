# Entry states for SyncState2317B0 (0x71002317B0), hand-made: the pending / enabled flags in every
# combination, a target whose list id is the same or another one, its old list of 0..4 shared pointers
# (owners with counts 1..3: count 1 is destroyed through vtable + 8) and a capacity below, at or above the
# new list's count (the stubbed AllocGameMemory returns a block of its own and in some states sets the
# target's count again, so the move loop runs; Insert and the free are stubs).
#   tools/synthsnap.py 0x71002317B0 tools/synth/SyncState2317B0.py
#   tools/equiv.py 0x71002317B0 --real --no-step-in
import random
import struct

A = 0x7700000000
FN = 0x710034F2A0      # a big one-argument function as the vcall target: the call stays a stub
ALLOC = 0x71000FB750
STATES = []
rnd = random.Random(11)
for case in range(12):
    base = A + case * 0x1000000
    self_, tgt, olddata, newdata, owners, vt, block = (base + k * 0x100000 for k in range(7))
    flags = [3, 2, 1, 0, 3, 3, 2, 3, 3, 2, 3, 3][case]
    same_id = case in (4, 9)
    old_n = [2, 0, 1, 3, 4, 1, 2, 0, 3, 1, 2, 4][case]
    new_n = [3, 1, 2, 0, 2, 4, 1, 3, 0, 2, 5, 4][case]
    cap = [2, 0, 4, 3, 4, 1, 2, 0, 3, 4, 2, 4][case]
    chunks = [(vt, struct.pack('<7Q', *([FN] * 7)))]
    # the old list of the target
    arr = bytearray()
    for i in range(max(old_n, cap)):
        w = owners + 0x40 * i
        chunks.append((w, struct.pack('<Qi', vt, 1 + (case + i) % 3) + bytes(4)))
        arr += struct.pack('<QQ', 0x9000 + i, w)
    if arr:
        chunks.append((olddata, bytes(arr)))
    t = bytearray(0x80)
    t[0:0x48] = bytes(rnd.randrange(256) for _ in range(0x48))
    struct.pack_into('<I', t, 0x48, 0x500 + case)
    struct.pack_into('<iiQ', t, 0x50, old_n, cap, olddata if arr else 0)
    t[0x60:0x80] = bytes(rnd.randrange(256) for _ in range(0x20))
    chunks.append((tgt, bytes(t)))
    # the pending state
    s = bytearray(0xD8)
    s[0:0x48] = bytes(rnd.randrange(256) for _ in range(0x48))
    s[0x48] = flags
    struct.pack_into('<Q', s, 0x50, tgt)
    s[0x60:0xA0] = bytes(rnd.randrange(256) for _ in range(0x40))
    struct.pack_into('<I', s, 0xA0, 0x500 + case if same_id else 0x600 + case)
    struct.pack_into('<iiQ', s, 0xA8, new_n, new_n + 1, base + 0x800000)
    s[0xB8:0xD8] = bytes(rnd.randrange(256) for _ in range(0x20))
    chunks.append((self_, bytes(s)))
    chunks.append((base + 0x800000, bytes(16 * max(new_n, 1))))
    calls = {'ret': [(ALLOC, 0, 0, newdata)]}
    if case % 2 == 0 and cap:
        # the allocation sets the target's count again (absolute address): the otherwise dead move and
        # destroy loops of the reserve run on the old elements
        calls['mem'] = [(ALLOC, 0, None, tgt + 0x50, 4, min(cap, 2))]
    chunks.append((newdata, bytes(16 * max(new_n, 1))))
    STATES.append(({0: self_}, chunks, calls))
