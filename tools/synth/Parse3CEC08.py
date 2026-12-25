# Entry states for fn_71003CEC08 (0x71003CEC08, src/stream/ParseRecords3CEC08.cpp, a bit-packed record parser): a
# memory stream (x0: data +0x20, read offset +0x30, end +0x40, shared owner +0x50 / +0x58) holding a header (total
# size, bit data offset, counts) and a consistent bit stream (its counts cover the records, channels and items it
# holds; short totals take the reader's refill paths); x1 the object it fills.
#   tools/synthsnap.py 0x71003CEC08 tools/synth/Parse3CEC08.py
#   tools/equiv.py 0x71003CEC08 --real --no-step-in --native 0x71008A6DEC,0x71003D07CC,0x71003D06CC
# REAL-EQUAL, 78 % / 82 % covered, 14 / 24 mutants (7 of the 10 others in code no state reaches).
# The earlier crashes ('? crash' at the alloca'd table) were spec artifacts, not a draft bug: random bit streams whose
# records overflow the table sized from their own counts, and the stubs' generated writes into frame buffers (now
# all stack-stubbed callees are in 'stack', and Init3D07CC runs natively).
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
DTOR, READ = 0x71003CE2F4, 0x71000D4AC0  # stubbed: their frames would leave bytes where the table is allocated
ALLOC, ATEND = 0x71000223E4, 0x7101007CF8  # AllocTagged; a stand-in (a one-argument getter) for the stream vtable +0x20


class Bits:
    """an LSB-first bit writer (the reader takes the low bits of each 64-bit word first)"""

    def __init__(self):
        self.v, self.n = 0, 0

    def put(self, value, n):
        self.v |= (value & ((1 << n) - 1)) << self.n
        self.n += n

    def bytes(self):
        return self.v.to_bytes((self.n + 7) // 8 + 8, 'little')


def state(case, rnd):
    st, out = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, BASE + 0x8000000)
    # a consistent bit stream: the counts in its head cover what the records hold
    w = Bits()
    recs = []
    nch = nit = 0
    for _ in range(rnd.choice([0, 1, 1, 2, 3])):
        chans = [(rnd.choice([0, 1, 5, 40]), rnd.randrange(8), rnd.randrange(2), rnd.randrange(64))
                 for _ in range(rnd.choice([0, 1, 2, 4]))]
        items = [(rnd.getrandbits(16), rnd.getrandbits(32), rnd.random() < 0.3, rnd.random() < 0.5)
                 for _ in range(rnd.choice([0, 0, 1, 2]))]
        flag1 = 1 if items or rnd.random() < 0.3 else 0
        recs.append((chans, items, flag1))
        nch += len(chans)
        nit += len(items) if flag1 else 0
    w.put(len(recs), 4)
    w.put(nch + rnd.choice([0, 0, 2]), 10)
    w.put(nit + rnd.choice([0, 1]), 4)
    for chans, items, flag1 in recs:
        w.put(rnd.getrandbits(21), 21)
        w.put(rnd.getrandbits(21), 21)
        w.put(len(chans), 4)
        w.put(flag1, 1)
        w.put(rnd.randrange(2), 1)
        w.put(rnd.randrange(16), 4)
        w.put(rnd.randrange(16), 4)
        w.put(rnd.randrange(16), 4)
        for n, kind, flag, extra in chans:
            w.put(n, 10)
            w.put(kind, 3)
            w.put(flag, 1)
            if kind == 3:
                w.put(extra, 6)
        if flag1:
            w.put(len(items), 4)
            for a, c, b1, b2 in items:
                w.put(a, 16)
                w.put(c, 32)
                w.put(b1, 1)
                if b1:
                    for _ in range(4):
                        w.put(rnd.getrandbits(32), 32)
                w.put(b2, 1)
                if b2:
                    for _ in range(3):
                        w.put(rnd.getrandbits(32), 32)
    bits = w.bytes()
    boff = rnd.choice([0x20, 0x28, 0x40])
    total = boff + len(bits) + rnd.choice([-24, -16, -12, 0, 8, 0x30])  # short totals take the refill paths
    hdr = struct.pack('<IHHIIHQH', total, boff, rnd.randrange(64), rnd.randrange(64), rnd.randrange(8),
                      rnd.randrange(1, 4), rnd.getrandbits(64), rnd.randrange(4))
    body = bytearray(rnd.getrandbits(8) for _ in range(total + 0x40))
    body[:len(hdr)] = hdr
    body[boff:boff + len(bits)] = bits
    data = b.alloc()
    off = rnd.choice([0, 8])
    b.put(data, bytes(off) + bytes(body))
    ctl = b.alloc()
    b.put(ctl + 8, struct.pack('<i', 100))
    end = off + len(body)
    sb = bytearray(0x70)
    struct.pack_into('<QQQQQQQQ', sb, 0x20, data, 0, off, 0, end, 0, rnd.choice([0, b.alloc()]), ctl)
    # a list of named entries (+0x60: next +0x20, keys +8 / +0x10, data +0x28 -> +0xB0 -> +8 an array)
    head = 0
    for k in range(rnd.choice([0, 0, 1, 2])):
        node, nd, nb, arr = b.alloc(), b.alloc(), b.alloc(), b.alloc()
        b.put(arr, b''.join(struct.pack('<Q', b.alloc()) for _ in range(16)))
        b.put(nb + 8, struct.pack('<Q', arr))
        b.put(nd + 0xB0, struct.pack('<Q', nb if rnd.random() < 0.8 else 0))
        b.put(node, bytes(8) + struct.pack('<QQQQQ', 0x1111 if rnd.random() < 0.7 else 0x1234,
                                           0x2222 if rnd.random() < 0.8 else 7, 0, head, nd))
        head = node
    b.put(0x7101875C50, struct.pack('<QQ', 0x1111, 0x2222))  # the named entry's key
    struct.pack_into('<Q', sb, 0x60, head)
    vt = b.alloc()
    b.put(vt + 0x20, struct.pack('<Q', ATEND))
    struct.pack_into('<Q', sb, 0, vt)
    b.put(st, bytes(sb))
    b.put(out, bytes(0x400))
    ret = []
    for k in range(8):
        buf = b.alloc()
        b.put(buf, bytes(0x4000))
        ret += [(ALLOC, k, 0, buf), (ATEND, k, 0, rnd.choice([0, 1]))]
    stack = [(t, k, r, 0, 0, 0) for t in (ALLOC, ATEND, DTOR, READ) for k in range(8) for r in range(8)]
    return {0: st, 1: out}, b.chunks, {'ret': ret, 'stack': stack}


rnd = random.Random(0x3CEC)
STATES = [state(case, rnd) for case in range(320)]
