# Entry states for InitIdRecord394300 (0x7100394300), hand-made: mode 0 with the owner's kind-0 object present
# (a fake vtable whose id reservation +0x10 is a stub with chosen results) or missing (AllocGameMemory gives
# the new object; its real reservation 0x7100B5EBDC is stubbed), mode 3 (Fn_71004674C4 gives the object),
# and other modes; the third and fourth values set or not (the fourth goes through LazyObjectOwner::Get,
# stubbed). The record's slot accessor (virtual +0x190, 0x7100E23920) runs natively.
#   tools/synthsnap.py 0x7100394300 tools/synth/IdRecord394300.py
#   tools/equiv.py 0x7100394300 --real --no-step-in --native 0x7100E23920
import struct

A = 0x7700000000
RESERVE = 0x71000D1C0C      # a big (this, u64 x4) function as the fake object's +0x10: a stub
REAL_RESERVE = 0x7100B5EBDC
ALLOC, GET, OBJ3 = 0x71000FB750, 0x71001AE970, 0x71004674C4
STATES = []
for case in range(26):
    base = A + case * 0x1000000
    self_, owner, obj, vt, newobj, va, vb, vc, vd, key = [base + k * 0x100000 for k in range(10)]
    mode = [0, 0, 0, 3, 3, 1, 2, 5][case % 8] if case < 24 else 0
    present = (case // 8) != 1 and case < 24
    c = 0 if case % 3 == 0 else 0x3C3C3C3C00 + case
    d = 0 if case % 2 == 0 else 0x4D4D4D4D00 + case
    ob = bytearray(0x78)
    struct.pack_into('<Q', ob, 0, vt)
    struct.pack_into('<ii', ob, 0x44, 0x100 + case * 7, 0x200 + case * 11)
    own = bytearray(0x90)
    struct.pack_into('<Q', own, 0x70, obj if present else 0)
    chunks = [(self_, bytes(0x40)), (owner, bytes(own)), (obj, bytes(ob)),
              (vt, struct.pack('<4Q', 0, RESERVE, RESERVE, 0)), (newobj, bytes(0x400)),
              (va, struct.pack('<Q', 0x1A1A1A1A00 + case)), (vb, struct.pack('<Q', 0x2B2B2B2B00 + case)),
              (vc, struct.pack('<Q', c)), (vd, struct.pack('<Q', d)), (key, struct.pack('<Q', 0x5E5E5E5E5E + case))]
    fn = RESERVE if (present or mode != 0) else REAL_RESERVE
    if case % 8 in (1, 2) and case >= 8:
        fn = REAL_RESERVE    # the objects made here have the real vtable
    ret = [(fn, k, 0, 0x7000 + case * 0x10 + k * 0x101) for k in range(4)]
    mem = []
    if case % 8 in (1, 2) and case >= 8:     # the reservation drops the owner's object: it is made again
        for k in range(3):
            mem.append((fn, k, None, owner + 0x70, 8, 0))
    ret += [(ALLOC, k, 0, newobj + k * 0x100) for k in range(4)]
    if case >= 24:     # an object appears while the new one is made: ResetTo deletes it (vtable +0x08, a stub)
        mem.append((ALLOC, 0, None, owner + 0x70, 8, obj))
        ret += [(RESERVE, 0, 0, 0)]
    ret += [(OBJ3, 0, 0, obj), (GET, 0, 0, obj if present else newobj),
            (GET, 1, 0, obj if present else newobj)]
    regs = {0: self_, 1: owner, 2: va, 3: vb, 4: vc, 5: vd, 6: key, 7: mode | (0xABC00000000 if case == 7 else 0)}
    STATES.append((regs, chunks, {'ret': ret, 'mem': mem, 'args': [(0, 8, 0xBEEF0000 + case * 0x111)]}))
