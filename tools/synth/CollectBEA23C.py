# Entry states for CollectBEA23C (0x7100BEA23C), hand-made from NearestLinked282AEC.py: the default key or
# another one, a component whose link list holds 0..6 entries; the link search (NextLinkedCandidate06221C,
# a stub) hands out entries in order (some skipped) with a handle; the link data keys equal the asked one
# or not; the array grows past its first 5 slots (AllocTagged stub buffers, the old buffer freed through a
# hand-made heap region table); cursors marked active or not, shared owners that drop to zero or not. The iterator step (Fn_710028325C) runs natively.
#   tools/synthsnap.py 0x7100BEA23C tools/synth/CollectBEA23C.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100BEA23C --real --no-step-in --native 0x710028325C --max-insns 40000
import os
import random
import struct

A = 0x7700000000
NEXT, ALLOC, RES = 0x710006221C, 0x71000223E4, 0x71005659DC
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xBEA23C)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, lo, data, world = base, base + 0x1000, base + 0x2000, base + 0x100000
    refs, misc, out = base + 0x380000, base + 0xA00000, base + 0xB00000
    chunks = [(self_, bytes(0x10) + q(lo))]
    chunks.append((0x710182C348, q(misc, 0, misc + 0xE000)))
    chunks.append((misc + 0xE000, q(misc + 0xE100)))
    chunks.append((misc + 0xE100, q(misc + 0xE200)))
    chunks.append((misc + 0xE200, q(0x71000FC970) * 8))
    key = rng.randrange(1 << 32)
    keyp = misc + 0x10
    chunks.append((keyp, struct.pack('<I', 0x1344B4AA if rng.random() < 0.08 else key)))
    n = rng.choice([0, 1, 2, 4, 6, 8, 12])
    chunks.append((lo + 0x40, bytes(0x10) + struct.pack('<i4xQ', n, data)))
    chunks.append((refs, q(misc + 0x2100) + struct.pack('<i', rng.choice([50, 50, 0, -1]))))
    entries = bytearray(0x30 * max(n, 1))
    for k in range(n):
        ld = misc + 0x100 + 0x10 * k
        chunks.append((ld, bytes(8) + struct.pack('<I', key if rng.random() < 0.7 else key ^ 3)))
        struct.pack_into('<I', entries, 0x30 * k, rng.getrandbits(32))
        struct.pack_into('<QQ', entries, 0x30 * k + 0x18, ld, refs)
        entries[0x30 * k + 0x28] = rng.randrange(2)
    chunks.append((data, bytes(entries)))
    ret, stack = [], []
    pos = 0
    for i in range(16):
        pos += rng.choice([0, 0, 0, 1])
        it = data + 0x30 * min(pos, n)
        stack += [(NEXT, i, 1, 0, 8, it), (NEXT, i, 3, 0x48, 4, 0x100 + rng.randrange(1 << 16)), (NEXT, i, 0, 0, 0, 0)]
        if rng.random() < 0.3:
            stack += [(NEXT, i, 3, 0x18, 1, 1), (NEXT, i, 3, 0, 4, rng.getrandbits(32)), (NEXT, i, 3, 8, 8, misc + 0x9000),
                      (NEXT, i, 3, 0x10, 8, misc + 0x9000)]
        pos += 1
    for i in range(4):
        buf = misc + 0x4000 + 0x400 * i
        chunks.append((buf, bytes(0x400)))
        ret.append((ALLOC, i, 0, buf))
    chunks.append((0x7101825338, q(misc + 0x2100) + struct.pack('<iI', rng.choice([50, 0]), 0)))
    chunks.append((misc + 0x2100, q(0x71000FC970) * 4))
    chunks.append((out, bytes(16)))
    regs = {0: self_, 1: world, 2: keyp, 8: out}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
