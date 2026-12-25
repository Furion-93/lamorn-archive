# Entry states for the gen_ctor draft of 0x71003E941C (src/ctor/Ctor3E941C.cpp), an audio voice built from its
# description x1 (+0 / +2 header, +8 / +0xC count and capacity of the 16-byte records
# at +0x10, +0x18 a PCM format {+0 channels?, +4, +8 rate, +0xC bits,
# +0xD flag} or +0x20 an ADPCM one, +0x28 count and +0x60 entries of 0x18 bytes {+0 count, +4 floats, +8
# data, +0x10 a value}); x3 is the stream (vtable +0x20 / +0x28 stubs), x5 +0x28 a default for x6. Only the
# bytes given here are fixed; the rest is generated (MP4_EQUIV_NONULL=1).
# The constructor empties its two vectors (+0x54.. effects, +0x90.. voices) and then calls out; in half of the
# states a callee changes them ('mem'), so that the growth, move and free paths run.
#   tools/synthsnap.py 0x71003E941C tools/synth/Ctor3E941C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NONULL=1 tools/equiv.py 0x71003E941C --real --no-step-in --max-calls 3000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder  # noqa: E402

A = 0x7700000000
S20, S28, FREE = 0x7100002A40, 0x7100002A48, 0x7100002A38
NEWM, NEW, NEWA, MOVE, RESERVE, MOVE2 = (0x71000223E4, 0x710001B840, 0x71000227C0, 0x7100DD292C, 0x71003EA910,
                                         0x71003EA9FC)
PARSE = 0x710138E060
STATES = []
rng = random.Random(0x3E941C)


def q(v):
    return struct.pack('<Q', v)


for case in range(300):
    b = Builder(A + 0x10000000, A + 0x1000000)
    ret = []
    self_, desc, strm, svt, x5 = b.alloc(), b.alloc(), b.alloc(), b.alloc(), b.alloc()
    # (the object's old fields are generated: old buffers are freed)
    d = bytearray(0x70)
    d[0] = rng.choice([0, 1, 2])     # the kind: 1 PCM (+0x18 format), 2 ADPCM (+0x20 headers)
    struct.pack_into('<BBBB', d, 2, rng.randrange(4), rng.randrange(4), rng.choice([0, 1, 1, 2, 3, 5]), rng.randrange(4))     # +4: blocks
    c8 = rng.choice([0, 0, 1, 2])
    struct.pack_into('<ii', d, 8, c8, c8 + rng.choice([0, 0, 1]))     # count, capacity
    hdr = b.alloc()
    b.put(hdr, bytes(range(64)))
    struct.pack_into('<Q', d, 0x10, hdr)     # +0x10: the +8 count's 16-byte records
    kind = {0: rng.choice(['pcm', 'adpcm', 'none']), 1: 'pcm', 2: 'adpcm'}[d[0]]
    if kind == 'pcm':
        fm = b.alloc()
        b.put(fm, struct.pack('<IIIBB', rng.choice([1, 2]), rng.choice([0, 1, 4]), rng.choice([32000, 48000]),
                              rng.choice([8, 16]), rng.choice([0, 1])))
        struct.pack_into('<Q', d, 0x18, fm)
    elif kind == 'adpcm':
        struct.pack_into('<Q', d, 0x20, b.alloc())
    n = rng.choice([0, 1, 1, 2, 3])
    ents = b.alloc()
    struct.pack_into('<iiQ', d, 0x28, n, n, 0)
    struct.pack_into('<Q', d, 0x60, ents)
    eb = bytearray(0x18 * max(1, n))
    for j in range(n):
        c = rng.choice([0, 1, 2, 3])
        data = b.alloc()
        b.put(data, struct.pack('<4f', 1.0, 0.5, 0.25, 2.0))
        struct.pack_into('<iiQi', eb, 0x18 * j, c, c, data, rng.randrange(100))
    b.put(ents, eb)
    b.put(desc, d)
    b.put(strm, q(svt))
    b.put(svt + 0x20, q(S20) + q(S28))
    b.put(x5 + 0x28, q(b.alloc()))
    # the heaps: a table entry per megabyte of the freed pointer, or the default heap (or none)
    heap = A + 0x2000000
    b.put(0x710182C348, struct.pack('<QQQ', 0, 0, heap - (A >> 20) * 8))
    b.put(0x710182C368, q(rng.choice([0, heap + 0x10000])))
    b.put(heap, b''.join(q(rng.choice([0, heap + 0x10000])) for _ in range(0x1000)))
    b.put(heap + 0x10000, q(heap + 0x10100))
    b.put(heap + 0x10100, q(FREE) * 8)
    mem = []

    def at(fn, n, off, size, v):
        mem.append((fn, n, None, self_ + off, size, v))

    def buf():
        return b.alloc() if rng.random() < 0.8 else 0

    if case % 2:
        if rng.random() < 0.7:       # voices: the second +0x20 call changes flag, counts, capacity and data
            at(S20, 1, 0x94, 1, rng.choice([0, 1, 1]))
            at(S20, 1, 0x90, 4, rng.choice([0, 0, 1, 3]))
            at(S20, 1, 0x98, 4, rng.choice([0, 1, 2]))
            c = rng.choice([0, 1, 2, 3])
            at(S20, 1, 0xB8, 4, c)
            at(S20, 1, 0xBC, 4, c + rng.choice([0, 0, 1, 8]))
            at(S20, 1, 0xC0, 8, buf())
        for fn in (NEWA, MOVE):
            for i in range(4):
                if rng.random() < 0.4:
                    at(fn, i, 0xB8, 4, rng.choice([1, 2, 3]))
                    at(fn, i, 0xC0, 8, buf())
                if rng.random() < 0.2:
                    at(fn, i, 0x94, 1, rng.choice([0, 1]))
        at(RESERVE, 0, 0x58, 4, rng.choice([0, 1, 2]))
        if rng.random() < 0.5:
            at(RESERVE, 0, 0x54, 1, 0)
            at(RESERVE, 0, 0x58, 4, rng.choice([0, 1, 2, 3, 0xFFFFFFFF]))
        for i in range(3):
            at(NEW, i, 0x40, 8, buf())
            at(NEW, i, 0x48, 8, buf())
    # nobody writes into the frame buffers it gets (leftover registers hold frame addresses)
    stack = [(t, i, r, 0, 0, 0) for t in (NEWM, NEW, NEWA, MOVE, RESERVE, MOVE2, S28, FREE, S20, 0x710097588C, 0x7100975578)
             for i in range(16) for r in range(9)]
    for i in range(8):       # the parsed ADPCM header
        stack += [(PARSE, i, 0, 0x48, 4, rng.randrange(1, 100000)), (PARSE, i, 0, 0x4C, 4, rng.choice([32000, 48000])),
                  (PARSE, i, 0, 0x50, 1, rng.choice([0, 1])), (PARSE, i, 0, 0x54, 4, rng.randrange(9)),
                  (PARSE, i, 0, 0x58, 4, rng.randrange(9))]
    for i in range(32):
        ret.append((0x71000223E4, i, 0, A + 0x30000000 + 0x10000 * i))
        ret.append((0x710001B840, i, 0, A + 0x40000000 + 0x10000 * i))
        ret.append((0x71000227C0, i, 0, A + 0x50000000 + 0x10000 * i))
    regs = {0: self_, 1: desc, 2: rng.choice([0, 1, 2]), 3: strm, 4: rng.choice([0, 1, 0x1000, 0x8000]),
            5: x5, 6: rng.choice([0, b.alloc()])}
    STATES.append((regs, b.chunks, {'ret': ret, 'mem': mem, 'stack': stack}))
