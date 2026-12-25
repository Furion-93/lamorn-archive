# Entry states (the CtorB0FBDC.py ones; only an object is pushed here) for Ctor12F8710 (0x71012F8710), hand-made: the stubbed reserve call sets the vector's capacity
# (0 to 6), each stubbed factory call returns nothing, an empty result or an object (sret at x8), operator new
# returns an owner block in mapped memory and each push raises the vector's count:
#   tools/synthsnap.py 0x71012F8710 tools/synth/Ctor12F8710.py
#   tools/equiv.py 0x71012F8710 --real --no-step-in
import random
import struct

BASEA = 0x7700000000
RESERVE = 0x7100847F70   # fn_710090D490 is a duplicate: equiv names calls by the function they stand for
MAKE = 0x71004DAFB4      # fn_710090D3E8, a duplicate of GetResult4DAFB4
NEW = 0x710001B840
PUSH = 0x710090D40C

STATES = []
rnd = random.Random(5)
for case in range(12):
    self_, src, facs, objs, blocks = [BASEA + k * 0x1000000 for k in range(5)]
    cap = [0, 1, 2, 3, 4, 6][case % 6]
    s = bytearray(b"\xA5" * 0x310)
    struct.pack_into('<Q', s, 8, src)
    sr = bytearray(0x1F0)
    struct.pack_into('<i', sr, 0x1E0, cap + (case % 3))
    struct.pack_into('<Q', sr, 0x1E8, facs)
    stack = []
    ret = []
    mem = [(RESERVE, 0, 0, 4, 4, cap)]
    news = pushes = 0
    for i in range(cap):
        kind = (i + case) % 3 if case < 6 else rnd.randrange(3)
        has = 0 if kind == 0 else 1
        ptr = objs + 0x100 * i if kind == 2 else 0
        stack += [(MAKE, i, 8, 0, 1, has), (MAKE, i, 8, 8, 8, ptr)]
        if ptr:
            ret.append((NEW, news, 0, blocks + 0x40 * news))
            news += 1
        if ptr:
            mem.append((PUSH, pushes, 0, 0, 4, pushes + 1))
            pushes += 1
    chunks = [(self_, bytes(s)), (src, bytes(sr)), (facs, bytes(16 * max(cap, 1))),
              (objs, bytes(0x100 * max(cap, 1))), (blocks, bytes(0x40 * max(news, 1)))]
    STATES.append(({0: self_}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
