# Entry states for InitEF7180 (0x7100EF7180), hand-made: the two copied lists a1 / a2 (16-byte entries
# counted at +0, 12-byte entries counted at +0x64, a flag at +0xC8; empty or partly filled), or a1 / a2
# being the object's own copies (self + 0x60 / + 0x12C); the two arrays of 0xCC-byte elements with
# capacity below or above the wanted size (bytes +0x08 / +0x09; AllocGameMemory returns fixed blocks, the old
# data goes to the stubbed Fn_71000FBF14); the byte buffer +0x10 / +0x18 empty or not; the flag at +0xA6A9
# and the mask +0x30 (count, capacity, data; ReserveBytesEF8D40 stubbed):
#   tools/synthsnap.py 0x7100EF7180 tools/synth/CtorEF7180.py
#   tools/equiv.py 0x7100EF7180 --real --no-step-in
import struct

A = 0x7700000000
ALLOC = 0x71000FB750
STATES = []


def lst(case, k, n16, n12, flag):
    b = bytearray(0xCC)
    struct.pack_into('<i', b, 0, n16)
    for i in range(6):
        struct.pack_into('<QQ', b, 4 + 16 * i, 0x1100000000 * (k + 1) + 0x1000 * i + case, 0x2200000000 + 0x100000 * k + i)
    struct.pack_into('<i', b, 0x64, n12)
    for i in range(8):
        struct.pack_into('<QI', b, 0x68 + 12 * i, 0x3300000000 + 0x100 * i + case * 7 + k, 0x44000000 + 0x10000 * k + i)
    b[0xC8] = flag
    return bytes(b)


for case in range(14):
    base = A + case * 0x1000000
    self, a1, a2, blk1, blk2, bytesb, mask = [base + k * 0x100000 for k in range(7)]
    s = bytearray(0xA6B0)
    s[0x08] = [0, 3, 8, 1, 5, 2, 7][case % 7]
    s[0x09] = [4, 0, 2, 6, 1, 9, 3][case % 7]
    struct.pack_into('<i4xQ', s, 0x10, 0x40 * (case % 3), bytesb)
    struct.pack_into('<iiQ', s, 0x20, 2, 3 + case % 4, base + 0x900000)
    struct.pack_into('<iiQ', s, 0x30, [0, 5, 0, 0][case % 4], 1 + case % 6, mask)
    struct.pack_into('<iiQ', s, 0x40, 1, 2 + case % 5, base + 0x910000)
    s[0x60:0x60 + 0xCC] = lst(case, 7, 2, 1, 9)
    s[0x12C:0x12C + 0xCC] = lst(case, 8, 1, 3, 4)
    s[0xA6A9] = 0 if case % 5 == 4 else 1
    alias = case == 6
    pa = self + 0x60 if alias else a1
    pb = self + 0x12C if case == 9 else a2
    chunks = [(self, bytes(s)), (a1, lst(case, 1, [0, 3, 6, 1][case % 4], [5, 0, 8, 2][case % 4], case & 1)),
              (a2, lst(case, 2, [6, 2, 0, 4][case % 4], [1, 7, 3, 0][case % 4], 0x80 | case)),
              (blk1, bytes(0xCC * 10)), (blk2, bytes(0xCC * 10)), (bytesb, bytes(0x100)), (mask, bytes(0x40))]
    ret = [(ALLOC, 0, 0, blk1), (ALLOC, 1, 0, blk2)]
    STATES.append(({0: self, 1: pa, 2: pb}, chunks, {'ret': ret}))
