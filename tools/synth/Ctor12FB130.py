# Entry states for Init12FB130 (0x71012FB130), hand-made: the stubbed Init12FB7CC leaves 0..20 entries (0x24
# bytes: a 12-byte value, a handle or -1) at self + 0x280 / + 0x288; per entry the entity lookup and the
# casts (stubs) give nothing or an object, the check Fn_7101260F98 says yes / no and the resolved owner has
# its byte +0x54F set or not; the entries with a handle fill the 16-slot ring on the stack (it wraps past
# 16); a2's count below / above the limit at self->+0x08 + 0x290:
#   tools/synthsnap.py 0x71012FB130 tools/synth/Ctor12FB130.py
#   tools/equiv.py 0x71012FB130 --real --no-step-in --max-calls 300
import random
import struct

A = 0x7700000000
FIND, CAST, CHECK, RESOLVE = 0x710031DF70, 0x7100775544, 0x7101260F98, 0x7101260FAC
INIT7CC = 0x71012FB7CC
STATES = []
rnd = random.Random(21)
for case in range(14):
    base = A + case * 0x1000000
    self, a1, a2, a3, owner, ents, objs, res = [base + k * 0x100000 for k in range(8)]
    n = [0, 1, 3, 16, 17, 20, 5, 9][case % 8]
    limit = [4, 12, 0, 30][case % 4]
    cnt2 = [7, 2, 0, 40][(case + 1) % 4]
    s = bytearray(0x2A0)
    struct.pack_into('<Q', s, 8, owner)
    struct.pack_into('<Q', s, 0x18, base + 0xE00000)
    struct.pack_into('<I', s, 0x290, 0x10000 + case)
    o = bytearray(0x298)
    struct.pack_into('<II', o, 0x28C, 0x5150 + case, limit)
    e = bytearray(0x24 * max(n, 1))
    rets, extra = [], []
    ncast = nchk = nres = 0
    for i in range(n):
        h = 0xFFFFFFFF if rnd.random() < 0.25 else 0x20000 + 0x100 * case + i
        struct.pack_into('<QII', e, 0x24 * i, 0x1100000000 + 0x10000 * case + i, 0x3300 + i, h)
        obj = 0 if rnd.random() < 0.2 else objs + 0x100 * i
        rets.append((CAST, ncast, 0, obj))
        ncast += 1
        if obj:
            ok = rnd.random() < 0.7
            rets.append((CHECK, nchk, 0, 0x101 if ok else 0x100))
            nchk += 1
            if ok:
                r = res + 0x1000 * i
                rets.append((RESOLVE, nres, 0, r))
                nres += 1
                chunk = bytearray(0x550)
                chunk[0x54F] = 1 if rnd.random() < 0.6 else 0
                extra.append((r, bytes(chunk)))
    b2 = bytearray(0x68)
    struct.pack_into('<i', b2, 0, cnt2)
    struct.pack_into('<Q', b2, 0x60, base + 0xD00000)
    chunks = [(self, bytes(s)), (owner, bytes(o)), (ents, bytes(e)), (a2, bytes(b2)),
              (a3, bytes(b'\x44' * 0x68)), (a1, bytes(0x40))] + extra
    mem = [(INIT7CC, 0, None, self + 0x280, 4, n), (INIT7CC, 0, None, self + 0x288, 8, ents)]
    STATES.append(({0: self, 1: a1, 2: a2, 3: a3}, chunks, {'ret': rets, 'mem': mem}))
