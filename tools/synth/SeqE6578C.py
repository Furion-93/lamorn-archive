# Entry states for ReadE6578C (0x7100E6578C), hand-made: an outer chunk whose size ends the loop after
# 0..3 sub-chunks ('MIDI' or other ids, the stubs move the stream's total), the header read by
# InitE65628 (0..4 names), the stream in memory or not (Read stub fills the byte / long), native or
# swapped order, the name array set by the resize stub, name lengths 0 / negative / positive (new[] stub buffers), name slots with owners that
# drop to zero or not.
#   tools/synthsnap.py 0x7100E6578C tools/synth/SeqE6578C.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100E6578C --real --no-step-in
import os
import random
import struct

A = 0x7700000000
CHUNK = 0x710036D114
SUB = 0x71000FE854
INIT = 0x7100E65628
COUNT = 0x71005523C4
READ = 0x71000D4AC0
NEW = 0x71000227C0
RESIZE = 0x7100E65AE8
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xE6578C)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, misc, strm = base, base + 0x100000, base + 0x200000
    chunks, ret, stack, mem = [], [], [], []
    names = misc + 0x1000
    sb = bytearray(rng.randrange(256) for _ in range(0xC8))
    struct.pack_into('<Q', sb, 0x18, names)
    chunks.append((self_, bytes(sb)))
    nb = bytearray()
    for k in range(8):
        own = 0 if rng.random() < 0.4 else misc + 0x2000 + 0x100 * k
        nb += q(misc + 0x3000, own, rng.randrange(50))
        if own:
            chunks.append((own, q(16) + struct.pack('<iI', rng.choice([1, 1, 2, 5]), 0) + bytes(16)))
    chunks.append((names, bytes(nb)))
    inmem = rng.random() < 0.7
    native = rng.choice([0, 1])
    t0 = 1000
    size = 500
    stack.append((CHUNK, 0, 0, 8, 8, size))
    nsub = rng.choice([0, 1, 1, 2, 3])
    data = bytearray()
    nread = nnew = ninit = 0
    for n in range(max(nsub, 1)):
        last = n == nsub - 1 or nsub == 0
        midi = rng.random() < 0.75
        stack.append((SUB, n, 0, 0, 4, 0x4944494D if midi else 0x4944494E))
        stack.append((SUB, n, 0, 8, 4, rng.randrange(1, 300)))
        total = t0 + size + rng.choice([0, 3]) if last else t0 + 100 * (n + 1)
        if nsub == 0:
            total = t0 + size
        mem.append((SUB, n, None, strm + 0x30, 8, total))
        if nsub == 0 or not midi:
            continue
        cnt = rng.choice([0, 1, 2, 4])
        hb = bytes([rng.randrange(256), rng.randrange(256), cnt, 0]) + struct.pack('<HHf', 0x60, 0, 0.5)
        stack.append((INIT, ninit, 0, 0, 8, struct.unpack('<Q', hb[:8])[0]))
        stack.append((INIT, ninit, 0, 8, 4, struct.unpack('<I', hb[8:])[0]))
        ret.append((COUNT, ninit, 0, rng.randrange(-3, 40) & 0xFFFFFFFF))
        mem.append((RESIZE, ninit, None, self_ + 0x18, 8, names))
        ninit += 1
        for i in range(cnt):
            idx = rng.randrange(8)
            ln = rng.choice([0, -2, 1, 5, 12])
            lb = struct.pack('<i' if native else '>i', ln)
            if inmem:
                data += bytes([idx]) + lb
            else:
                stack.append((READ, nread, 1, 0, 1, idx))
                stack.append((READ, nread + 1, 1, 0, 4, struct.unpack('<I', lb)[0]))
                nread += 2
            if ln >= 1:
                ret.append((NEW, nnew, 0, misc + 0x8000 + 0x100 * nnew))
                chunks.append((misc + 0x8000 + 0x100 * nnew, bytes(0x100)))
                stack.append((READ, nread, 1, 0, 0, 0))
                nread += 1
                nnew += 1
        if last:
            pass
    dbuf = misc + 0x6000
    chunks.append((dbuf, bytes(data) + bytes(16)))
    st = bytearray(0x40)
    struct.pack_into('<QQQQQ', st, 0, misc + 0x7000, 0, len(data) + 16, len(data) + 16, dbuf)
    st[0x28] = 0
    st[0x29] = 1 if inmem else 0
    struct.pack_into('<Qi', st, 0x30, t0, native)
    chunks.append((strm, bytes(st)))
    chunks.append((misc + 0x7000, q(0x71000FC970) * 8))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: strm}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
