# Entry states for SetScaleE58320 (0x7100E58320), hand-made: scales 1 (clears the flag), 2.5, -0.0, NaN
# and 1e30, with different component, header and transform offsets (negative ones too).
#   tools/synthsnap.py 0x7100E58320 tools/synth/SetScaleE58320.py
#   tools/equiv.py 0x7100E58320 --real
import math
import struct

A = 0x7700000000
STATES = []
for case, s in enumerate([1.0, 2.5, -0.0, math.nan, 1e30]):
    base = A + case * 0x1000000
    obj, inp, sc = base + 0x400000, base + 0x10000, base + 0x20000
    comp_off = 0x120 + 0x40 * case
    comp = obj + comp_off
    hdr_rel = 0x300 if case % 2 else -0x200
    tr_rel = -0x180 if case % 2 else 0x500
    o = bytearray(0x18)
    struct.pack_into('<H', o, 0x16, comp_off)
    c = bytearray(0x30)
    c[0x25] = 0x77
    struct.pack_into('<h', c, 0x28, hdr_rel)
    h = bytearray(0x30)
    struct.pack_into('<h', h, 0x2C, tr_rel)
    chunks = [(obj, bytes(o)), (comp, bytes(c)), (comp + hdr_rel, bytes(h)),
              (comp + tr_rel, struct.pack('<10I', *[0x41000000 + 0x31 * k for k in range(10)])),
              (inp, struct.pack('<II', 0x12345, 0x6789A)), (sc, struct.pack('<f', s))]
    STATES.append(({0: inp, 1: obj, 2: sc}, chunks, {}))
