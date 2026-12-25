# Entry states for LoadTable498F84 (0x7100498F84), hand-made: an in-memory stream (native or big-endian order)
# with the block count, per block its size, two longs and a guid, the group count and per group its name
# count, then the guid count and the guids. ReadHashedString (0x7100499A5C) is a stub that writes the string
# (names from a small hash set, so the group lookups find blocks or not; buffers with refcount 1 or more, so
# some are freed through the heap regions), the block bytes read is a stub, the allocations return buffers
# of their own. ReadGuid is a stub that writes the guid; CInputStream::Read is a stub that writes the values of
# the streams not in memory.
#   tools/synthsnap.py 0x7100498F84 tools/synth/Load498F84.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100498F84 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
READ, GUID = 0x71000D4AC0, 0x7100144F8C
READSTR, READBYTES = 0x7100499A5C, 0x7100499B8C
ALLOC, NEW, NEWA = 0x71000223E4, 0x710001B840, 0x71000227C0
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(49884)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(40):
    base = A + case * 0x1000000
    self_, stream, data, strs, bufs, blocks, groups, arrs = [base + k * 0x100000 for k in range(8)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8)]
    native = rng.random() < 0.7
    pk = '<' if native else '>'
    inmem = case < 4 or rng.random() < 0.75
    reads = []

    def L(v):
        raw = struct.pack(pk + 'I', v & 0xFFFFFFFF)
        if inmem:
            return raw
        reads.append(raw)
        return b''

    nguid = [0]

    def G():
        n = nguid[0]
        nguid[0] += 1
        stack.extend([(GUID, n, 0, 0, 8, rng.randrange(1 << 64)), (GUID, n, 0, 8, 8, rng.randrange(1 << 64)),
                      (GUID, n, 1, 0, 0, 0)])
        return b''
    hashes = [rng.randrange(1 << 32) for _ in range(4)]
    nstr = [0]
    stack = []

    def name(h=None):
        n = nstr[0]
        nstr[0] += 1
        s = strs + 0x100 * n
        chunks.append((s, b'name%d\0' % n))
        b = 0 if rng.random() < 0.3 else bufs + 0x100 * n
        if b:
            chunks.append((b, q(0) + struct.pack('<i', rng.choice([1, 1, 2, 5]))))
        h = rng.choice(hashes) if h is None else h
        stack.extend([(READSTR, n, 0, 0, 8, s), (READSTR, n, 0, 8, 8, b), (READSTR, n, 0, 0x10, 8, 5),
                      (READSTR, n, 0, 0x18, 4, h), (READSTR, n, 1, 0, 0, 0)])

    buf = b''
    nb = rng.choice([0, 1, 2, 3]) if case > 1 else case
    buf += L(nb)
    for i in range(nb):
        buf += L(rng.randrange(0, 0x40))
        name(hashes[i % 4] if rng.random() < 0.8 else None)
        buf += L(rng.randrange(1 << 32)) + L(rng.randrange(1 << 32)) + G()
        stack += [(READBYTES, i, 0, 0, 0, 0), (READBYTES, i, 1, 0, 0, 0), (READBYTES, i, 2, 0, 0, 0)]
    ng = rng.choice([0, 1, 2, 3]) if case > 2 else case
    buf += L(ng)
    for i in range(ng):
        name()
        nr = rng.choice([0, 1, 2])
        buf += L(nr)
        for j in range(nr):
            name(rng.choice(hashes + [rng.randrange(1 << 32)]))
    nu = rng.choice([0, 1, 2])
    buf += L(nu)
    for i in range(nu):
        buf += G()
    buf += bytes(64)
    st = bytearray(0x40)
    struct.pack_into('<QQQQQ', st, 0, stream + 0x400, 0, len(buf), len(buf), data)
    st[0x28], st[0x29] = 0, 1 if inmem else 0
    for n, r in enumerate(reads):
        stack.append((READ, n, 1, 0, len(r), int.from_bytes(r, 'little')))
    struct.pack_into('<QI', st, 0x30, 0, 1 if native else 0)
    chunks += [(stream, bytes(st)), (stream + 0x400, q(STUB) * 8), (data, buf)]
    chunks.append((self_, bytes(rng.randrange(256) for _ in range(0x68))))
    ret = [(NEWA, n, 0, arrs + 0x1000 * n) for n in range(16)]
    ret += [(ALLOC, n, 0, blocks + 0x1000 * n) for n in range(8)]
    ret += [(NEW, n, 0, groups + 0x1000 * n) for n in range(8)]
    for n in range(16):
        chunks.append((arrs + 0x1000 * n, bytes(rng.randrange(256) for _ in range(0x200))))
    for n in range(8):
        chunks.append((blocks + 0x1000 * n, bytes(rng.randrange(256) for _ in range(0x80))))
        chunks.append((groups + 0x1000 * n, bytes(rng.randrange(256) for _ in range(0x30))))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: stream}, chunks, {'stack': stack, 'ret': ret}))
