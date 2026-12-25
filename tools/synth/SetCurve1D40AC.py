# Entry states for SetCurve1D40AC (0x71001D40AC), hand-made: 0..8 points with ordinary coordinates (so the
# length and its inverse are finite and differ for every point), spare capacity, an empty curve in the slot,
# and 0..2 groups of 1..3 records, so the record list is grown. operator new[] (0x71000227C0) returns fixed
# buffers: the point copy first, then the record list.
#   tools/synthsnap.py 0x71001D40AC tools/synth/SetCurve1D40AC.py
#   tools/equiv.py 0x71001D40AC --real
import struct

A = 0x7700000000
NEW = 0x71000227C0
CASES = [(2, 0, 0), (3, 1, 1), (5, 2, 2), (8, 0, 1), (1, 1, 0), (0, 2, 0), (4, 0, 2), (6, 1, 1), (2, 2, 1),
         (7, 0, 0), (3, 3, 2), (5, 1, 0)]
STATES = []
for case, (n, spare, ngroups) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, slots, curve, pts, src, groups, gdata, buf0, buf1 = [base + k * 0x100000 for k in range(9)]
    index = 1 + case % 3
    s = bytearray(0x2D8)
    struct.pack_into('<Q', s, 0x220, slots)
    struct.pack_into('<i', s, 0x2D0, 0x1000 + case * 0x111)
    sl = bytearray(0x10 * 4)
    struct.pack_into('<Q', sl, 0x10 * index + 8, curve)
    c = bytearray(0x30)
    struct.pack_into('<i', c, 0x28, 0x777)
    d = bytearray(0x44 * max(n, 1))
    for i in range(n):
        h = ((case * 37 + i + 1) * 0x9E3779B1) & 0xFFFFFFFF
        o = 0x44 * i
        struct.pack_into('<4I', d, o, h, h ^ 0x1234567, h ^ 0x89ABCDE, h ^ 0x5A5A5A5)
        struct.pack_into('<fff', d, o + 0x10, 3.0 * i + case, -2.5 * i * i, 7.0 + 1.25 * i)
        struct.pack_into('<9I', d, o + 0x1C, *[(h * (k + 3)) & 0xFFFFFFFF for k in range(9)])
        struct.pack_into('<I', d, o + 0x40, h ^ 0xC0FFEE)
    chunks = [(self_, bytes(s)), (slots, bytes(sl)), (curve, bytes(c)), (src, bytes(d)),
              (pts, struct.pack('<iiQ', n, n + spare, src)), (buf0, bytes(0x44 * (n + spare + 1))),
              (buf1, bytes(0x10 * 4))]
    g = bytearray(0x10 * max(ngroups, 1))
    for k in range(ngroups):
        cnt = 1 + (case + k) % 3
        rec = gdata + 0x1000 * k
        struct.pack_into('<iiQ', g, 0x10 * k, cnt, cnt, rec)
        chunks.append((rec, b''.join(struct.pack('<QQ', 0, 0) for _ in range(cnt))))
    chunks.append((groups + 0x100, bytes(g)))
    chunks.append((groups, struct.pack('<IiQ', ngroups, ngroups, groups + 0x100)))
    calls = {'ret': [(NEW, 0, 0, buf0), (NEW, 1, 0, buf1)]}
    STATES.append(({0: self_, 1: index, 2: pts, 3: groups}, chunks, calls))
