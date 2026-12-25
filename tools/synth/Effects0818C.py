# Entry states for Rebuild0818C (0x7100F0818C), hand-made: the component active or not (+0x1C), its old
# resource optional set or not (+0x70), 0..3 transforms (+0x48), enabled or not (+0x114), asset ids zero or
# not; the resource lookup (Fn_7100817EE0, a stub) writes a result that is set or not, the assignment stub
# (Fn_7100817DD8) sets the component's optional or not; the instance array already holds instance objects
# with a vtable of functions that only return; the transform matrix stub writes its result; the world's
# shared context is null or refcounted.
#   tools/synthsnap.py 0x7100F0818C tools/synth/Effects0818C.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100F0818C --real --no-step-in
import os
import random
import struct

A = 0x7700000000
FIND, ASSIGN, CREATE, MATRIX, RELEASE = 0x7100817EE0, 0x7100817DD8, 0x71006DCB30, 0x7100283AF4, 0x71006806D0
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(818)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(48):
    base = A + case * 0x1000000
    self_, world, misc = base, base + 0x100000, base + 0x200000
    chunks, stack, ret, mem = [], [], [], []
    sb = bytearray(bytes(rng.randrange(256) for _ in range(0x120)))
    sb[0x1C] = rng.choice([0xD8, 0xD8, 0xD8, 0xDA, 0x40])
    sb[0x70] = rng.choice([0, 1])
    n = rng.choice([0, 1, 2, 3])
    struct.pack_into('<i', sb, 0x48, n)
    tr = misc
    chunks.append((tr, bytes(rng.randrange(256) for _ in range(0x28 * 4))))
    struct.pack_into('<Q', sb, 0x50, tr)
    sb[0x114] = rng.choice([0, 1, 1, 1])
    ids = misc + 0x200
    chunks.append((ids, q(0, *(rng.choice([(0, 0), (rng.randrange(1 << 64), 0), (5, 7)])))))
    struct.pack_into('<Q', sb, 0x30, ids)
    struct.pack_into('<Q', sb, 0x20, misc + 0x300)
    chunks.append((misc + 0x300, bytes(0x40)))
    # instance array: data at +0x80 with instance objects
    arr = misc + 0x400
    vt = misc + 0x800
    chunks.append((vt, q(*POOL)))
    insts = []
    for k in range(4):
        o = misc + 0x900 + 0x40 * k
        chunks.append((o, q(vt) + bytes(0x38)))
        insts.append(o)
    chunks.append((arr, b''.join(q(o, 0) for o in insts)))
    struct.pack_into('<QQ', sb, 0x78, 0, arr)
    chunks.append((self_, bytes(sb)))
    # the shared context of the world
    sh = misc + 0xC00
    ctx = misc + 0xD00
    chunks += [(world + 0x6F0268, q(sh)), (sh + 0x820, q(rng.choice([0, ctx, ctx]))), (ctx, bytes(0x30) + struct.pack('<i', 9))]
    found = rng.random() < 0.8
    stack += [(FIND, 0, 8, 0x18, 1, 1 if found else 0), (FIND, 0, 8, 0, 8, rng.randrange(1 << 64)), (FIND, 0, 0, 0, 0, 0),
              (FIND, 0, 1, 0, 0, 0), (FIND, 0, 2, 0, 0, 0)]
    mem.append((ASSIGN, 0, None, self_ + 0x70, 1, 1 if (found and rng.random() < 0.9) else 0))
    stack.append((ASSIGN, 0, 1, 0, 0, 0))
    for k in range(4):
        ret.append((CREATE, k, 0, misc + 0xE00 + 0x40 * k))
        stack += [(CREATE, k, 1, 0, 0, 0)]
        stack += [(MATRIX, k, 8, 4 * j, 4, fb(rng.uniform(-9, 9))) for j in range(12)] + [(MATRIX, k, 0, 0, 0, 0)]
        for a in POOL:
            stack += [(a, k, r, 0, 0, 0) for r in (4, 7)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
