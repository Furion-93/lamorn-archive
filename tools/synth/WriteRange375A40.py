# States for Fn_7100375A40 (0x7100375A40, writes a range of u32 to a buffered output stream) and Fn_7100375B80
# (the same for the values +0x1C of a tree's nodes): the stream (+0x08 position, +0x10 capacity, +0x20 buffer,
# +0x28 total, +0x30 native byte order, +0x34 the buffer moves on after a flush), small buffers so that a value is
# split and flushed, x1 / x2 the range. The flush (vtable +0x10) is a stub.
#   tools/synthsnap.py 0x7100375A40 tools/synth/WriteRange375A40.py; tools/equiv.py 0x7100375A40 --real --no-step-in
#   TREE=1 tools/synthsnap.py 0x7100375B80 tools/synth/WriteRange375A40.py; the same with 0x7100375B80
# REAL-EQUAL, 100 % and 98 % covered, 12 of 12 mutants caught.
import os
import random
import struct

A = 0x7700000000
FLUSH = 0x71000490DC     # stand-in for the flush function
TREE = bool(os.environ.get('TREE'))
STATES = []


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


for case in range(120):
    rnd = random.Random(0x375A40 + case)
    s, vt, buf, data, it = A, A + 0x1000, A + 0x2000, A + 0x4000, A + 0x8000
    cap = rnd.choice([4, 5, 6, 7, 8, 10, 13, 16, 32, 64])
    pos = rnd.choice([0, 0, 1, 2, 3, cap, rnd.randrange(cap + 1)])
    chunks = [(s, q(vt, min(pos, cap), cap)), (s + 0x20, q(buf, rnd.getrandbits(40))),
              (s + 0x30, struct.pack('<IB', rnd.choice([0, 1, 1]), rnd.random() < 0.4)), (vt + 0x10, q(FLUSH)),
              (buf, bytes(rnd.randrange(256) for _ in range(0x200)))]
    n = rnd.choice([0, 1, 2, 3, 5, 9])
    if TREE:
        nodes = [data + 0x40 * k for k in range(n)]
        left, right, parent = {}, {}, {}
        def build(lo, hi, up):
            if lo >= hi:
                return 0
            m = rnd.randrange(lo, hi)
            parent[m] = up
            left[m], right[m] = build(lo, m, nodes[m]), build(m + 1, hi, nodes[m])
            return nodes[m]
        root = build(0, n, 0)
        for k in range(n):
            chunks.append((nodes[k], q(left[k], right[k], parent[k], rnd.getrandbits(64))))
        chunks.append((data + 0x1000, q(root)))
        a, b = (0, 0) if not n else (rnd.randrange(n), n)
        if n and rnd.random() < 0.3:
            b = rnd.randrange(a, n)
        outer = data + 0x1000
        chunks += [(it, q(nodes[a] if n else 0, outer)), (it + 0x20, q(nodes[b] if b < n else 0, outer))]
    else:
        chunks += [(data, bytes(rnd.randrange(256) for _ in range(4 * n + 4))), (it, q(data)), (it + 0x20, q(data + 4 * n))]
    # the flush gives the stream a new capacity (else the moved buffer is empty and the loop never ends)
    calls = {'mem': [(FLUSH, k, 0, 0x10, 8, cap * (k + 2) + rnd.randrange(1, 9)) for k in range(16)]}
    STATES.append(({0: s, 1: it, 2: it + 0x20}, chunks, calls))
