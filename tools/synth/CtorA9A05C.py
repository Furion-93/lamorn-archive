# Entry states for CtorA9A05C (0x7100A9A05C): a component description (owned references, id, flag) whose
# second reference is the resource with a name and 0..5 records; the two temporary strings get a buffer or
# not (refcount 1: freed, 2: kept) through 'stack' entries of the stubbed String constructor. The base
# constructor runs natively.
#   tools/synthsnap.py 0x7100A9A05C tools/synth/CtorA9A05C.py
#   tools/equiv.py 0x7100A9A05C --real --no-step-in --native 0x7100283BC0 --max-insns 80000
import struct

A = 0x7700000000
STRCTOR = 0x71005B5FA0
STATES = []
for case in range(10):
    base = A + case * 0x1000000
    self_, desc, res, recs, text, bufs = base, base + 0x200000, base + 0x210000, base + 0x220000, base + 0x230000, base + 0x240000
    n = case % 6
    d = bytearray(0x60)
    struct.pack_into('<I', d, 0x18, 0x1234 + case)
    d[0x3C] = case & 1
    d[0x40] = 1
    struct.pack_into('<Q', d, 0x48, base + 0x250000)
    d[0x50] = case & 1
    struct.pack_into('<Q', d, 0x58, res)
    r = bytearray(0x2D0)
    struct.pack_into('<QQQ', r, 0x08, text, 0, 5 + case)
    struct.pack_into('<i4xQ', r, 0x2B0, n, recs)
    for k in range(0x2C0, 0x2D0, 4):
        struct.pack_into('<I', r, k, 0xABCD0000 + k)
    rb = b''.join(struct.pack('<6I', *[(0x1000 * (k + 1) + case * 16 + j) for j in range(6)]) for k in range(n))
    calls = {'stack': []}
    for k in range(2):
        mode = (case + k) % 3
        if mode:
            calls['stack'].append((STRCTOR, k, 0, 8, 8, bufs + k * 0x100))
    chunks = [(desc, bytes(d)), (res, bytes(r)), (text, b'name of thing\0'), (self_, bytes(0x40)),
              (bufs, struct.pack('<Qi', 0, 1 if (case % 3) == 1 else 2)),
              (bufs + 0x100, struct.pack('<Qi', 0, 1 if (case % 3) == 0 else 2))]
    if n:
        chunks.append((recs, rb))
    STATES.append(({0: self_, 1: desc}, chunks, calls))
