# Entry states for Fn_71006048D4 (tell linked objects about each other): the two handles a2 / a3 (-1, no
# slot, another handle, other flags, or live) give their linked handle lists (Fn_71001FB630 for a2 under the
# keys at 0x71013D1744 / 0x71013D1748, Fn_7100605000 for a3: stubbed, writing the size (+0), the inline count (+8) and the entries into
# the small vectors on the stack); the lists of a3 are appended (Init604DF8, run natively); then every handle
# of both lists gets a message (0x58 bytes: 'VTCI' or 'VTCA', the null resource) through the pointer-to-member
# at self+0x20 -> +0x90 -> +0x3FF0 (plain or virtual; the receiver is a stub with a signature).
#   tools/synthsnap.py 0x71006048D4 tools/synth/Notify6048D4.py
#   MP4_EQUIV_POINTEE_AT=0x710047BB30=0x58 tools/equiv.py 0x71006048D4 --real --no-step-in --native 0x7100604DF8
import random
import struct

A = 0x7700000000
LINKS, LINKS2, RECV = 0x71001FB630, 0x7100605000, 0x710047BB30
ALLOC, HEAPS, FREE = 0x71000223E4, 0x710182C348, 0x71001AE04C
TABLE = 0x570160
STATES = []
for case in range(80):
    rnd = random.Random(185 + case)
    world, self_, owner, disp, recv, rvt, objs = (A, A + 0x10000000, A + 0x11000000, A + 0x12000000,
                                                  A + 0x13000000, A + 0x14000000, A + 0x15000000)
    chunks, stack = [], []
    nobj = [0]

    def handle_for(mode):
        h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
        if mode == 0:
            return 0xFFFFFFFF
        nobj[0] += 1
        e = objs + nobj[0] * 0x10000
        if mode == 1:
            chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
            return h
        b = bytearray(0x20)
        struct.pack_into('<I', b, 0x18, h ^ 0x20000 if mode == 2 else h)
        b[0x1C] = 4 if mode == 3 else 2
        chunks.append((e, bytes(b)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    m2 = 4 if case % 3 else rnd.randrange(4)
    m3 = 4 if case % 4 else rnd.randrange(4)
    a2, a3 = handle_for(m2), handle_for(m3)
    if m2 == 4:
        for occ in range(2):
            n = rnd.randrange(0, 4)
            stack += [(LINKS, occ, 3, 0, 4, n), (LINKS, occ, 3, 8, 4, n)]
            for i in range(n):
                stack.append((LINKS, occ, 3, 0xC + 4 * i, 4, rnd.randrange(1, 1 << 30)))
    if m3 == 4:
        for occ in range(2):
            n = rnd.randrange(0, 4)
            stack += [(LINKS2, occ, 4, 0, 4, n), (LINKS2, occ, 4, 8, 4, n)]
            for i in range(n):
                stack.append((LINKS2, occ, 4, 0xC + 4 * i, 4, rnd.randrange(1, 1 << 30)))
    s = bytearray(0x30)
    struct.pack_into('<Q', s, 0x20, owner)
    chunks += [(self_, bytes(s)), (owner + 0x90, struct.pack('<Q', disp))]
    adj = rnd.choice([0, 0x10])
    if case % 2:
        chunks += [(disp + 0x3FF0, struct.pack('<QQQ', recv, 0x28, adj << 1 | 1)),
                   (recv + adj, struct.pack('<Q', rvt)), (rvt + 0x28, struct.pack('<Q', RECV))]
    else:
        chunks.append((disp + 0x3FF0, struct.pack('<QQQ', recv, RECV, adj << 1)))
    # a vector that starts empty (capacity 0) grows through AllocTagged: fixed blocks, freed through a stub heap
    blocks, alloc = A + 0x20000000, A + 0x2F000000
    ret = [(ALLOC, i, 0, blocks + i * 0x100000) for i in range(4)]
    for i in range(4):
        chunks.append((alloc + 8 * ((blocks + i * 0x100000 - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    chunks += [(HEAPS, struct.pack('<QQQ', A, 0, alloc)), (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
               (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    STATES.append(({0: self_, 1: world, 2: a2 | rnd.randrange(1 << 16) << 32, 3: a3}, chunks,
                   {'stack': stack, 'ret': ret}))
