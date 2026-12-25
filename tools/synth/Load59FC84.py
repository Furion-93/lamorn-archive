# Entry states for Load59FC84 (0x710059FC84), hand-made: an in-memory stream (native order, every fifth big-endian) of tagged
# chunks {tag, size u64, u32, skip u64 = 0} with random payloads: 'INFO' six words, 'TREE' 0..3 records of
# 0x48 bytes (twice in some states, so the second grows the array: copy and inline HeapFree), 'MISC' a
# byte, 'VERT' / 'TRIS' / 'MTRL' (stubbed readers) and unknown tags; the last chunk may be longer than what is read
# (the skip count is negative then: SkipUnbuffered, a stub). The chunk header reader and the record readers run natively.
#   tools/synthsnap.py 0x710059FC84 tools/synth/Load59FC84.py
#   tools/equiv.py 0x710059FC84 --real --no-step-in --native 0x71000FE854,0x71003D4670,0x710033D608,0x710011F49C,0x71005955E4
import os
import random
import struct

A = 0x7700000000
NEWA = 0x71000227C0
STUB = 0x710007A864
STATES = []
TAGREV = os.environ.get('TAGREV', '1') == '1'
rng = random.Random(59)
TAGS = [b'INFO', b'TREE', b'MISC', b'VERT', b'TRIS', b'MTRL', b'XXXX', b'TRED', b'ZZZZ']


def rnd(n):
    return bytes(rng.randrange(256) for _ in range(n))


ONLY = [int(x) for x in os.environ.get("ONLY", "").split(",") if x]
for case in range(40):
    base = A + case * 0x1000000
    self_, stream, data = base, base + 0x100000, base + 0x200000
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x100), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    be = case % 5 == 1
    E = '>' if be else '<'
    buf = bytearray()
    tags = [rng.choice(TAGS) for _ in range(rng.randrange(1, 6))]
    if case < 9:
        tags = [TAGS[case]] + tags
    if case % 3 == 0:
        tags += [b'TREE', b'TREE']
    for ti, t in enumerate(tags):
        if t == b'INFO':
            pl = rnd(24)
        elif t == b'TREE':
            n = rng.choice([0, 1, 2, 3])
            pl = struct.pack(E + 'I', n)
            for k in range(n):
                pl += struct.pack(E + '15f', *[rng.uniform(-100, 100) for _ in range(15)]) + rnd(4 + 4 + 4)
        elif t == b'MISC':
            pl = bytes([rng.choice([0, 1, 2])])
        else:
            pl = rnd(rng.choice([0, 8, 16]))
        # a chunk longer than what is read makes a huge skip (the count has the wrong sign): last one only
        extra = rng.choice([0, 0, 0, 5, 16]) if ti == len(tags) - 1 else 0
        size = len(pl) + extra
        buf += (t[::-1] if be and TAGREV else t) + struct.pack(E + 'QIQ', size, rng.randrange(1 << 32), 0) + pl + rnd(extra)
    buf += rnd(8)
    total = len(buf) - 8 if case % 4 else len(buf) - 8 - rng.choice([0, 3])
    pre = rng.choice([0, 0x40])
    # CInputStream: +0x08 pos, +0x10 size, +0x20 data, +0x29 in memory, +0x30 total read, +0x38 native
    st = bytearray(0x48)
    struct.pack_into('<QQQQQ', st, 0, stream + 0x400, 0, len(buf), len(buf), data)
    st[0x28], st[0x29] = 0, 1
    struct.pack_into('<QiI', st, 0x30, pre, 0 if be else 1, 0)
    chunks.append((stream, bytes(st)))
    chunks.append((stream + 0x400, struct.pack('<Q', STUB) * 8))
    chunks.append((data, bytes(buf)))
    chunks.append((self_, rnd(0x68)))
    ret = [(NEWA, k, 0, base + 0x400000 + k * 0x10000) for k in range(8)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: stream, 2: total}, chunks, {'ret': ret}))
