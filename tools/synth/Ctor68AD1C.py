# Entry states for Fn_710068AD1C (a constructor copying shared pointers): the source's main object (a1+0x38,
# or null) gives a value through vtable +0x28 (through x8: a valid byte and a pointer, null or not; a stub
# with a signature, Fn_7100ACFF38); a new 0x18-byte owner wraps it (new) or the null resource stands in;
# then each of the n entries (a1+0x28 count, a1+0x30, 16 bytes) whose object (null or not) gives a value
# through its vtable +0x28 (Get47BB30 stub: two arguments) is pushed into self's vector (+0x8 count,
# +0xC capacity, +0x10 data: grown by new[] to n first).
#   tools/synthsnap.py 0x710068AD1C tools/synth/Ctor68AD1C.py
#   tools/equiv.py 0x710068AD1C --real --no-step-in
import random
import struct

A = 0x7700000000
GET1, GET2 = 0x7100ACFF38, 0x710047BB30
NEW, NEWA = 0x710001B840, 0x71000227C0
STATES = []
for case in range(60):
    rnd = random.Random(135 + case)
    self_, src, main, mvt, arr, objs, vec, owners = (A, A + 0x100000, A + 0x200000, A + 0x300000,
                                                     A + 0x400000, A + 0x500000, A + 0x1000000, A + 0x2000000)
    chunks, mem, ret = [], [], []
    n = rnd.randrange(0, 4)
    s = bytearray(0x30)
    for i in range(0x30):
        s[i] = rnd.randrange(256)
    chunks.append((self_, bytes(s)))
    a = bytearray(0x50)
    hasmain = case % 7 != 3
    struct.pack_into('<IIQQ', a, 0x28, n, 0, arr, main if hasmain else 0)
    a[0x48] = rnd.randrange(256)
    chunks.append((src, bytes(a)))
    chunks += [(main, struct.pack('<Q', mvt)), (mvt + 0x28, struct.pack('<Q', GET1))]
    nnew = 0
    if hasmain:
        valid = rnd.random() < 0.8
        p = 0 if rnd.random() < 0.2 else A + 0x3000000
        mem += [(GET1, 0, 8, 0, 1, 1 if valid else 0), (GET1, 0, 8, 8, 8, p)]
        if valid and p:
            ret.append((NEW, nnew, 0, owners + nnew * 0x100))
            nnew += 1
    ent = b''
    for i in range(n):
        o = 0 if rnd.random() < 0.2 else objs + i * 0x1000
        ent += struct.pack('<QQ', o, 0)
        if o:
            vt = o + 0x800
            chunks += [(o, struct.pack('<Q', vt)), (vt + 0x28, struct.pack('<Q', GET2))]
    chunks.append((arr, ent or bytes(16)))
    k = 0
    for i in range(n):
        o = struct.unpack_from('<Q', ent, 16 * i)[0]
        if not o:
            continue
        valid = rnd.random() < 0.8
        p = 0 if rnd.random() < 0.2 else A + 0x4000000 + i * 0x100
        mem += [(GET2, k, 8, 0, 1, 1 if valid else 0), (GET2, k, 8, 8, 8, p)]
        k += 1
        if valid and p:
            ret.append((NEW, nnew, 0, owners + nnew * 0x100))
            nnew += 1
    ret.append((NEWA, 0, 0, vec))
    chunks.append((vec, bytes(0x10 * 4)))
    STATES.append(({0: self_, 1: src}, chunks, {'mem': mem, 'ret': ret}))
