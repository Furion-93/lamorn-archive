# Entry states for InitEEDC54 (0x7100EEDC54), hand-made: three node lists (+0x00 / +0x18 / +0x30) with 0..4
# nodes each (linked both ways, each pointing back at its list; the first one's prev an outside node in
# some cases):
#   tools/synthsnap.py 0x7100EEDC54 tools/synth/CtorEEDC54.py
#   tools/equiv.py 0x7100EEDC54 --real --no-step-in
import struct

A = 0x7700000000
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self = base
    s = bytearray(b'\x5a' * 0x50)
    chunks = []
    for li in range(3):
        n = (case + 2 * li) % 5
        nodes = base + 0x100000 * (li + 1)
        outside = nodes + 0x80000
        ns = [nodes + 0x1000 * i for i in range(n)]
        struct.pack_into('<QQq', s, 0x18 * li, ns[0] if n else 0, ns[-1] if n else 0, n + 0x30 * case + li)
        for i, a in enumerate(ns):
            prev = ns[i - 1] if i else (outside if (case + li) % 3 == 0 else 0)
            chunks.append((a, struct.pack('<QQQ', 0x1111, prev, ns[i + 1] if i + 1 < n else 0) +
                           bytes(0x20) + struct.pack('<Q', self + 0x18 * li)))
        chunks.append((outside, bytes(0x40)))
    chunks.append((self, bytes(s)))
    STATES.append(({0: self}, chunks, {}))
