# Entry states for Fn_7100EC39B0 (0x7100EC39B0), hand-made: the two shared pointers (+0x00 / +0x10) empty or
# set with owners whose counts are 1 (destroyed through vtable + 8, a bare ret) or more; the shared null
# resource (*0x7101822E08) with a high count or one that hits zero; the source (a1 + 0) missing or an object
# whose vtable + 0x10 (a one-argument stand-in, stub) says false / true; +0x20 empty or set (new returns a
# fixed block; Fn_7100EC3D14 stays a stub); the source call may set the pointers again:
#   tools/synthsnap.py 0x7100EC39B0 tools/synth/CtorEC39B0.py
#   tools/equiv.py 0x7100EC39B0 --real --no-step-in
import struct

A = 0x7700000000
NULLP = 0x7101822E08
NEW = 0x710001B840
FN = 0x7100005340      # Init5340(Obj5340*): stays a stub
RET = 0x710006D674
STATES = []
for case in range(24):
    base = A + case * 0x1000000
    self, nullres, vt, o1, o2, a1, src, svt, blk, buf20 = [base + k * 0x100000 for k in range(10)]
    mode = case % 3            # 0 no source, 1 source false, 2 source true
    p1 = case & 4
    p2 = case & 8
    s = bytearray(0x48)
    struct.pack_into('<QQQQQ', s, 0, base + 0xE00000 if p1 else 0, o1 if p1 else nullres,
                     base + 0xE10000 if p2 else 0, o2 if p2 else nullres, buf20 if case % 5 == 1 else 0)
    struct.pack_into('<I', s, 0x28, 0x77)
    s[0x44] = 0xF0 | case
    chunks = [(self, bytes(s)), (NULLP, struct.pack('<Q', nullres)),
              (nullres, struct.pack('<Qi', vt, 0x1000 if case < 16 and case != 6 else -(case % 4)) + bytes(4)),
              (vt, struct.pack('<2Q', RET, RET)),
              (o1, struct.pack('<Qi', vt, 1 if case % 2 else 4) + bytes(4)),
              (o2, struct.pack('<Qi', vt, 1 if case % 3 == 1 else 2) + bytes(4)),
              (a1, struct.pack('<Q', src if mode else 0)), (src, struct.pack('<Q', svt)),
              (svt, struct.pack('<3Q', FN, FN, FN)), (blk, bytes(0x10)), (buf20, bytes(0x10))]
    ret = [(FN, 0, 0, 0x301 if mode == 2 else 0x300), (NEW, 0, 0, blk)]
    mem = []
    if mode == 1 and case % 2:    # the source call hands the object new pointers (the second reset releases them)
        mem = [(FN, 0, None, self, 8, base + 0xE20000), (FN, 0, None, self + 8, 8, o1),
               (FN, 0, None, self + 0x10, 8, base + 0xE30000), (FN, 0, None, self + 0x18, 8, o2)]
    STATES.append(({0: self, 1: a1}, chunks, {'ret': ret, 'mem': mem}))
