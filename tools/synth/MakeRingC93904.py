# Entry states for MakeRingC93904 (0x7100C93904), hand-made. The object comes from operator new (stub returns
# OBJ); operator new[] (stub returns NB) also writes a count, an old ring (buffer, capacity, head, tail) into
# the object, so the copy loop (with wrap-around) and the free of the old buffer run. new[]'s x2 is 0, so its
# 'mem' entries use absolute addresses as offsets.
#   tools/synthsnap.py 0x7100C93904 tools/synth/MakeRingC93904.py
#   tools/equiv.py 0x7100C93904 --real --no-step-in
import struct

A = 0x7700000000
NEW, NEWA = 0x710001B840, 0x71000227C0
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    shared, ptr, owner, obj, nb, old = base, base + 0x1000, base + 0x2000, base + 0x3000, base + 0x4000, base + 0x5000
    cap = [0, 1, 3, 4, 6, 2][case % 6]
    ocap = 4
    count = [0, 1, 2, 3, 5, 4][(case // 2) % 6]
    hidx = case % 4
    tidx = (hidx + count) % ocap
    head = 0 if case in (3, 9) else old + 12 * hidx
    buf = 0 if case in (5, 10) else old
    elems = b''.join(struct.pack('<III', 0x100 * case + k, k, ~k & 0xFFFFFFFF) for k in range(ocap))
    o = bytearray(0x48)
    sp = struct.pack('<QQ', ptr, owner)
    p = bytearray(0x10)
    struct.pack_into('<i', p, 8, cap)
    ow = bytearray(0x10)
    struct.pack_into('<i', ow, 8, 1 + case % 3)        # reference count: 1 drops to 0 at the end
    mem = [(NEWA, 0, 2, obj + 0x20, 4, count), (NEWA, 0, 2, obj + 0x28, 8, ocap), (NEWA, 0, 2, obj + 0x30, 8, buf),
           (NEWA, 0, 2, obj + 0x38, 8, head), (NEWA, 0, 2, obj + 0x40, 8, old + 12 * tidx)]
    calls = {'ret': [(NEW, 0, 0, obj), (NEWA, 0, 0, nb)], 'mem': mem}
    STATES.append(({0: 0, 1: shared, 8: base + 0x8000}, [(shared, sp), (ptr, bytes(p)), (owner, bytes(ow)),
                                                       (obj, bytes(o)), (old, elems)], calls))
