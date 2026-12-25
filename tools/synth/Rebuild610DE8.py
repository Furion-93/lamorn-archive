# Entry states for Rebuild610DE8 (0x7100610DE8): the entity lookup (FindEntity4EA0D0, stubbed) finds one or
# none; the callback handle (Fn_71008C1F4C, through x8) is self's old one, a new one or null; each of the
# description's three entries is empty, set in its first or only in its second word; every create
# (Fn_7100417CFC, stubbed) returns the slot's old resource, a new one or null. Old resources and the old
# callback are objects whose deleting destructor (vtable +8) is a stub with a signature (Fn_7100ACFF38).
#   tools/synthsnap.py 0x7100610DE8 tools/synth/Rebuild610DE8.py
#   tools/equiv.py 0x7100610DE8 --real --no-step-in --max-insns 60000
import random
import struct

A = 0x7700000000
FIND, ADD, CTX, MASK, CREATE = 0x71004EA0D0, 0x71008C1F4C, 0x710049BE64, 0x7100611010, 0x7100417CFC
DTOR = 0x7100ACFF38
STATES = []
for case in range(30):
    rnd = random.Random(15 + case)
    self_, desc, params, objs, vt = A, A + 0x100000, A + 0x200000, A + 0x1000000, A + 0x300000
    nobj = [0]

    def obj():
        nobj[0] += 1
        return objs + nobj[0] * 0x100

    s = bytearray(0x48 + 20 * 0x68)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, desc)
    oldcb = obj() if rnd.random() < 0.7 else 0
    struct.pack_into('<Q', s, 0x38, oldcb)
    olds = []
    for i in range(20):
        row = []
        for j in range(3):
            o = obj() if rnd.random() < 0.6 else 0
            struct.pack_into('<Q', s, 0x48 + i * 0x68 + j * 8, o)
            row.append(o)
        olds.append(row)
    d = bytearray(0x40)
    kinds = [rnd.choice(['empty', 'first', 'second', 'both']) for _ in range(3)]
    for j, k in enumerate(kinds):
        struct.pack_into('<QQ', d, 8 + j * 16, rnd.randrange(1, 1 << 40) if k in ('first', 'both') else 0,
                         rnd.randrange(1, 1 << 40) if k in ('second', 'both') else 0)
    found = case % 5 != 3
    ret = [(FIND, 0, 0, A + 0x400000 if found else 0)]
    mem = []
    if found:
        r = rnd.random()
        mem.append((ADD, 0, 8, 0, 8, oldcb if r < 0.3 else (0 if r < 0.45 else obj())))
    k = 0
    for i in range(20):
        for j in range(3):
            if kinds[j] == 'empty':
                continue
            ret.append((CTX, k, 0, A + 0x500000 + k * 0x10))
            ret.append((MASK, k, 0, rnd.randrange(1 << 32)))
            r = rnd.random()
            ret.append((CREATE, k, 0, olds[i][j] if r < 0.5 else (0 if r < 0.6 else obj())))
            k += 1
    chunks = [(self_, bytes(s)), (desc, bytes(d)), (vt, struct.pack('<4Q', 0, DTOR, 0, 0))]
    for n in range(1, nobj[0] + 1):
        chunks.append((objs + n * 0x100, struct.pack('<Q', vt)))
    STATES.append(({0: self_, 1: A + 0x600000}, chunks, {'ret': ret, 'mem': mem}))
