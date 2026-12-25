# Entry states for ReadObjectList6930C8 (0x71006930C8), hand-made: in-memory streams in both byte orders with
# 0 to 9 u32 type ids (all eight known ones and unknown ones); the stubbed count reader returns the count,
# operator new a fixed vector, every stubbed reader a distinct pointer, and the stubbed Reserve sets the
# capacity it gets and a data buffer ('mem').
#   tools/synthsnap.py fn_71006930C8 tools/synth/ReadObjectList6930C8.py
#   tools/equiv.py fn_71006930C8 --real --no-step-in
import random
import struct

A = 0x7700000000
COUNT, NEW, RESERVE = 0x71005523C4, 0x710001B840, 0x7100693340
READERS = {0x92973FBD: 0x71006933C4, 0x2543199D: 0x71006938F4, 0xC5BB2903: 0x7100693DD0,
           0x704064A0: 0x7100693520, 0x3A771B80: 0x71006932EC, 0xF1D9A313: 0x7100693FC4,
           0x8F0CFD08: 0x71006940A8, 0xA76646E9: 0x7100694194}
OTHER = [0x2543199C, 0xA76646E8, 0x12345678, 0x92973FBE]
rnd = random.Random(0x6930C8)
STATES = []
for case in range(24):
    native = case % 2 == 1
    e = '<' if native else '>'
    n = [0, 1, 4, 5, 9, 3][case % 6]
    ids = [rnd.choice(list(READERS) + OTHER[:2] if case % 3 else list(READERS) + OTHER) for _ in range(n)]
    base = A + case * 0x1000000
    s, buf, vec, data = base, base + 0x10000, base + 0x20000, base + 0x30000
    stream = b''.join(struct.pack(e + 'I', i) for i in ids) + bytes(64)
    o = bytearray(0x40)
    struct.pack_into('<QQQ', o, 0x10, len(stream), len(stream), buf)
    o[0x29] = 1
    struct.pack_into('<I', o, 0x38, 1 if native else 0)
    first_cap = [n, n, 0, 2, 1, n][case % 6]
    ret = [(COUNT, 0, 0, n), (NEW, 0, 0, vec)]
    used = {}
    for i in ids:
        if i in READERS:
            k = used.get(i, 0)
            used[i] = k + 1
            ret.append((READERS[i], k, 0, 0x7800000000 + case * 0x10000 + len(ret) * 0x100))
    mem = [(RESERVE, 0, None, vec + 4, 4, first_cap), (RESERVE, 0, None, vec + 8, 8, data)]
    cap = first_cap
    for k in range(1, 6):
        cap = 4 if cap == 0 else cap * 2
        mem += [(RESERVE, k, None, vec + 4, 4, cap), (RESERVE, k, None, vec + 8, 8, data)]
    STATES.append(({0: s}, [(s, bytes(o)), (buf, stream), (vec, bytes(16)), (data, bytes(0x100))],
                   {'ret': ret, 'mem': mem}))
