# Entry states for Construct564108 (0x7100564108), hand-made: a source with four lists of 0..5 entries; an
# entry has no maker (none), or one whose Make (vtable +0x28: a big (P, P) stub, sret 'stack' entries on x8)
# gives an empty optional or an owned object (Delete: a bare ret); Fn_710058BFF8 runs natively; the
# arrays' buffers come from chosen operator new[] results.
#   tools/synthsnap.py 0x7100564108 tools/synth/Construct564108.py
#   tools/equiv.py 0x7100564108 --real --no-step-in --native 0x710058BFF8
import random
import struct

A = 0x7700000000
MAKE, NEWA = 0x7100014B10, 0x71000227C0
STUB, RET = 0x710007A864, 0x710006D674
STATES = []
rng = random.Random(564)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(30):
    base = A + case * 0x1000000
    self_, src, ents, makers, objs = [base + k * 0x100000 for k in range(5)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    chunks.append((self_, bytes(rng.randrange(256) for _ in range(0x78))))
    s = bytearray(rng.randrange(256) for _ in range(0xC8))
    stack, ncall = [], 0
    mvt = makers + 0x8000
    chunks.append((mvt, q(RET, RET, RET, RET, RET, MAKE)))
    ovt = objs + 0x8000
    chunks.append((ovt, q(RET, RET, RET)))
    for k in range(4):
        n = rng.choice([0, 1, 2, 5]) if case > 1 else 3
        lst = ents + 0x1000 * k
        struct.pack_into('<i4xQ', s, 0x38 + 0x20 * k, n, lst)
        es = b''
        for j in range(n):
            has = rng.random() < 0.8
            m = makers + 0x1000 * k + 0x40 * j if has else 0
            if m:
                chunks.append((m, q(mvt)))
                mode = rng.choice(['obj', 'obj', 'none', 'nullobj'])
                o = objs + 0x1000 * k + 0x40 * j
                if mode == 'obj':
                    chunks.append((o, q(ovt)))
                stack += [(MAKE, ncall, 8, 0, 1, 0 if mode == 'none' else 1),
                          (MAKE, ncall, 8, 8, 8, o if mode == 'obj' else 0)]
                ncall += 1
            es += q(m, 0x1111 * (j + 1))
        if es:
            chunks.append((lst, es))
    s[0xC4] = rng.randrange(256)
    chunks.append((src, bytes(s)))
    ret = [(NEWA, k, 0, base + 0x800000 + k * 0x10000) for k in range(12)]
    STATES.append(({0: self_, 1: src}, chunks, {'stack': stack, 'ret': ret}))
