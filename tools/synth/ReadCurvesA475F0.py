# Entry states for InitA475F0 (0x7100A475F0, reads up to 13 curve properties into a fresh object): the object
# comes from Fn_7100A47CB0 (run natively, new[] gives a fixed block); the in-memory stream (ReadShort /
# ReadLong run natively, native byte order) holds the property count and per property its id (one of the
# twelve known, or another: skipped through ReadBuffered, stubbed) and size; the curve reader
# (Fn_71004C6670, stubbed) gives each curve's header word and 0..8 key pairs in its frame buffer.
#   tools/synthsnap.py 0x7100A475F0 tools/synth/ReadCurvesA475F0.py
#   tools/equiv.py 0x7100A475F0 --real --no-step-in --native 0x7100A47CB0,0x71001A5D18,0x710012C0C0
import random
import struct

A = 0x7700000000
NEWA, CURVE = 0x71000227C0, 0x71004C6670
IDS = [0x30E7FF0F, 0x78DC0CE6, 0x83F4E496, 0x89067CA5, 0xAB64A811, 0xB86092B1, 0xE27D6D8F, 0x25C7F75C,
       0x703F9294, 0x7EE737C5, 0x8AAB2CA0, 0xD616E13A]
STATES = []
for case in range(60):
    rnd = random.Random(235 + case)
    ins, data, obj = A, A + 0x1000000, A + 0x2000000
    n = 0 if case % 10 == 9 else rnd.randrange(1, 8)
    buf = struct.pack('<H', n)
    stack = []
    k = 0
    for i in range(n):
        pid = rnd.choice(IDS) if rnd.random() < 0.85 else rnd.randrange(1 << 32)
        buf += struct.pack('<IH', pid, rnd.randrange(1, 0x40))
        if pid in IDS:
            c = rnd.randrange(0, 9)
            stack += [(CURVE, k, 0, 0, 4, rnd.randrange(1 << 32)), (CURVE, k, 0, 4, 4, c)]
            for j in range(c):
                stack += [(CURVE, k, 0, 8 + 8 * j, 4, rnd.randrange(1 << 32)),
                          (CURVE, k, 0, 12 + 8 * j, 4, rnd.randrange(1 << 32))]
            k += 1
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, 0x7101774F80, 0, len(buf), len(buf), data)
    s[0x29] = 1
    struct.pack_into('<Qi', s, 0x30, 0, 1)
    chunks = [(ins, bytes(s)), (data, buf + bytes(16)), (obj, bytes(0x3C0))]
    STATES.append(({0: ins, 1: A + 0x3000000}, chunks, {'stack': stack, 'ret': [(NEWA, 0, 0, obj)]}))
