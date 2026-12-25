# Entry states for SampleKeys21DFD0 (0x710021DFD0), hand-made to add to the real inputs: entries with
# compressed rotation (lerp and QuatNlerpMid, run natively), scale (three values and uniform) and
# translation key pairs at a time between the keys and on the first key, and raw pool values, with
# distinct fixed-point values per axis (uniform scale keys read the same data as 12-byte pairs).
#   tools/synthsnap.py 0x710021DFD0 tools/synth/SampleKeys21DFD0.py
#   tools/equiv.py 0x710021DFD0 --real
import struct

A = 0x7700000000
STATES = []
for case, (tm, flag) in enumerate([(7.25, 0), (7.25, 0x80), (5.0, 0), (9.5, 0x80)]):
    base = A + case * 0x10000000
    ent, ctx, clip, hdr, pool, outs, out = (base, base + 0x1000, base + 0x2000, base + 0x3000, base + 0x4000,
                                            base + 0x5000, base + 0x6000)
    # header: pool, group 1: time base 3, data offset 0x40
    h = bytearray(0x80)
    struct.pack_into('<Q', h, 0x10, pool)
    struct.pack_into('<HHH', h, 0x1A + 6 * 1, 3, 0x40, 0)
    # clip: header, times at +0x100, data at +0x400
    c = bytearray(0x1000)
    struct.pack_into('<Q', c, 0, hdr)
    struct.pack_into('<II', c, 0x18, 0x100, 0x400)
    for k in range(16):
        struct.pack_into('<Hxxf', c, 0x100 + 8 * k, 5, 0.125 + 0.01 * k)
    data = 0x400 + 0x40
    for key in range(8):
        o = data + 0x1C * key
        struct.pack_into('<BBBB6i', c, o, 0, 4 | flag, 3, 0x40 if key & 1 else 0x80,
                         3 + key, -5 + 2 * key, 7 - key, 11 + 3 * key, -13 + key, 2 + 5 * key)
    x = bytearray(0x20)
    struct.pack_into('<Qxxxxf', x, 0x10, clip, tm)
    p = bytearray([3]) + struct.pack('<H', 1 | (2 << 6))
    # entries: rotation, scale, translation ids (bit 15 = compressed, bits 10-13 group, low 10 key)
    p += struct.pack('<HHH', 0x8000 | (1 << 10) | 1, 0x8000 | (1 << 10) | 2, 0x8000 | (1 << 10) | 3)
    p += struct.pack('<HHH', 0x8000 | (1 << 10) | 4, 0xC000 | (1 << 10) | 1, 2)
    p += struct.pack('<HHH', 5, 0x4000 | 6, 0x8000 | (1 << 10) | 5)
    pl = struct.pack('<16f', *[0.5 + 0.25 * i for i in range(16)])
    o = bytearray(0x400)
    chunks = [(ent, bytes(p)), (ctx, bytes(x)), (clip, bytes(c)), (hdr, bytes(h)), (pool, pl), (out, bytes(o)),
              (outs, struct.pack('<4Q', 0, out, 0, 0))]
    STATES.append(({0: ent, 1: ctx, 2: outs}, chunks, {}))
