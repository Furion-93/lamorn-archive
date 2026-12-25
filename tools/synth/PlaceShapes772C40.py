# Entry states for PlaceShapes772C40 (0x7100772C40, src/world/PlaceShapes772C40.cpp), hand-made: a list of
# 1..6 shared shapes (null entries too) of the five handled types and one other, each type id from its own
# GetTypeId (run natively), the copy into the result (Fn_710011B42C, run natively), a matrix and an offset.
# The placing functions, the shape factories and the allocation stay stubs:
#   tools/synthsnap.py 0x7100772C40 tools/synth/PlaceShapes772C40.py
#   tools/equiv.py 0x7100772C40 --real --no-step-in --native 0x710011B42C,<the GetTypeId functions>
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

A = 0x7A00000000
RET = 0x710006D674
TYPEFNS = [0x710113FD34, 0x710113EC04, 0x710113E644, 0x71011409D4, 0x710113DFC0, 0x710122CFE4]
STATES = []
for case in range(36):
    base = A + case * 0x1000000
    src, data, mtx, off, ret = [base + k * 0x100000 for k in range(5)]
    n = 1 + case % 6
    s = bytearray(0x38)
    struct.pack_into('<i', s, 0, n)
    struct.pack_into('<Q', s, 0x30, data)
    d = bytearray(0x10 * n)
    chunks = [(src, bytes(s)), (mtx, b''.join(struct.pack('<f', 0.5 + i + case) for i in range(12))),
              (off, struct.pack('<QI', 0x4000000040000000 + case, 0x40400000 + case)), (ret, bytes(0x40))]
    for i in range(n):
        kind = (case + i) % 7          # 0..5 the types (5: another one), 6: a null entry
        shape = base + 0x600000 + i * 0x10000
        owner = shape + 0x8000
        vt = shape + 0x9000
        ovt = shape + 0xA000
        struct.pack_into('<QQ', d, 0x10 * i, 0 if kind == 6 else shape, owner)
        chunks += [(owner, struct.pack('<Qi', ovt, 5)), (ovt, struct.pack('<3Q', RET, RET, RET))]
        if kind != 6:
            body = bytearray(0x80)
            struct.pack_into('<Q', body, 0, vt)
            for k in range(0x20, 0x78, 4):
                struct.pack_into('<f', body, k, 0.25 * k + i)
            chunks += [(shape, bytes(body)), (vt, struct.pack('<3Q', RET, RET, TYPEFNS[kind]))]
    chunks.append((data, bytes(d)))
    STATES.append(({0: src, 1: mtx, 2: off, 8: ret}, chunks))
