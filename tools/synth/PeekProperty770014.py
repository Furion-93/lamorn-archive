# Entry states for PeekProperty770014 (0x7100770014): property blocks (u16 count, then id, u16 size and a value
# per property) in both byte orders, read through the buffered fast path or the slow CInputStream::Read path
# (+0x29 == 0, data still in the buffer), with property 0x79AE3474 holding 0 or another value, 0..4 properties
# and unknown ids that get skipped. Based on MeasureCountProps.py:
#   tools/synthsnap.py 0x7100770014 tools/synth/PeekProperty770014.py
#   tools/equiv.py 0x7100770014 --real --no-step-in
# On the slow path CInputStream::Read (0x71000D4AC0) is a stub: its n-th call writes the bytes it would have
# read (or peeked) at x1 ('mem' entries).
import random
import struct

A = 0x7700000000
ID = 0x79AE3474
rnd = random.Random(7)
STATES = []
for case in range(12):
    native = case % 2 == 1          # +0x38 != 0: no byte swap
    fast = case % 4 < 2             # +0x29 != 0: buffered fast path
    e = '<' if native else '>'
    n = case % 5
    recs = []
    reads = [struct.pack(e + 'H', n)]
    for k in range(n):
        if (case + k) % 3 == 2:
            pay = bytes(rnd.randrange(256) for _ in range(2 + k))
            recs.append(struct.pack(e + 'IH', 0x0BADF00D, len(pay)) + pay)
            reads += [struct.pack(e + 'I', 0x0BADF00D), struct.pack(e + 'H', len(pay))]
        else:
            val = 0 if (case + k) % 4 == 0 else rnd.randrange(1, 1 << 32)
            pay = struct.pack(e + 'I', val) + bytes(k)
            recs.append(struct.pack(e + 'IH', ID, len(pay)) + pay)
            reads += [struct.pack(e + 'I', ID), struct.pack(e + 'H', len(pay)), struct.pack(e + 'I', val)]
    data = struct.pack(e + 'H', n) + b''.join(recs) + bytes(64)
    base = A + case * 0x1000000
    s, buf = base, base + 0x10000
    o = bytearray(0x40)
    struct.pack_into('<Q', o, 0x8, 0)
    struct.pack_into('<Q', o, 0x10, len(data))
    struct.pack_into('<Q', o, 0x18, len(data))
    struct.pack_into('<Q', o, 0x20, buf)
    o[0x29] = 1 if fast else 0
    struct.pack_into('<Q', o, 0x30, 0)
    struct.pack_into('<I', o, 0x38, 1 if native else 0)
    calls = {} if fast else {'mem': [(0x71000D4AC0, k, 1, 0, len(b), int.from_bytes(b, 'little'))
                                     for k, b in enumerate(reads)]}
    STATES.append(({0: s}, [(s, bytes(o)), (buf, data)], calls))
