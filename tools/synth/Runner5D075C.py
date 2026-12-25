# Entry states for ConstructRunner5D075C (0x71005D075C), hand-made: the object block (random bytes) and the
# arguments with a definition: 0..12 listed ids (the mask), limits, 0..9 entries (0x760 bytes) with kinds
# 0..6 (kind 5 pairs) and skip flags; MakeStage5D0F80 (stub) gives stage objects through its sret buffer
# ('stack' entries on x8) whose Delete is a bare ret; the reserves run natively with chosen buffers.
#   tools/synthsnap.py 0x71005D075C tools/synth/Runner5D075C.py
#   tools/equiv.py 0x71005D075C --real --no-step-in --native 0x71005D1638,0x71005D154C
import random
import struct

A = 0x7700000000
STAGE, NEWA = 0x71005D0F80, 0x71000227C0
STUB, RET = 0x710007A864, 0x710006D674
STATES = []
rng = random.Random(5075)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(32):
    base = A + case * 0x1000000
    self_, args, defp, ents, ids, stages, misc = [base + k * 0x100000 for k in range(7)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    chunks.append((self_, bytes(rng.randrange(256) for _ in range(0x330))))
    a = bytearray(rng.randrange(256) for _ in range(0x60))
    a[0x40] = rng.choice([0, 1])
    struct.pack_into('<Q', a, 0x48, misc + 0x100)
    a[0x50] = 1
    struct.pack_into('<Q', a, 0x58, defp)
    chunks.append((args, bytes(a)))
    nid = rng.choice([0, 1, 5, 12])
    d = bytearray(rng.randrange(256) for _ in range(0x1A8))
    struct.pack_into('<i4xQ', d, 0x158, nid, ids)
    struct.pack_into('<i', d, 0x168, rng.choice([0, 3]))
    ne = rng.choice([0, 1, 3, 6, 9]) if case > 1 else [0, 6][case]
    struct.pack_into('<i4xQ', d, 0x180, ne, ents)
    chunks.append((defp, bytes(d)))
    chunks.append((ids, bytes(rng.randrange(256) for _ in range(max(nid, 1)))))
    nstage = 0
    for k in range(ne):
        e = ents + 0x760 * k
        kind = rng.choice([0, 1, 2, 3, 5, 5, 6])
        skip = rng.random() < 0.2
        chunks.append((e + 0x758, bytes([kind, 1 if skip else 0])))
        if not skip:
            st = stages + 0x100 * nstage
            chunks.append((st, q(st + 0x80)))
            chunks.append((st + 0x80, q(RET, RET, RET)))
            nstage += 1
    stack = []
    for k in range(nstage):
        stack.append((STAGE, k, 8, 0, 8, stages + 0x100 * k))
    ret = [(NEWA, k, 0, base + 0x800000 + k * 0x10000) for k in range(12)]
    STATES.append(({0: self_, 1: args}, chunks, {'stack': stack, 'ret': ret}))
