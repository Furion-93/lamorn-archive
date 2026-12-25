# Entry states for Fn_7100343F20 (src/ctor/Ctor343F20.cpp): the link search (Fn_7100085A70, kind w2) finds a
# live entity whose component table (+0x20: types +0xF0, count +0xE8, handles +0xB0) holds a live
# 0xD898656D entity (or not); mode w7 is 1 or not; everything else is generated. Every stubbed callee that
# gets a frame address is described (size 0). In mode 1 the list x6 gives the start and the chain
# (LinkedParamEntityA2D390). An allocation changes the output vectors' counts (the code reloads them, so old
# entries are copied and the vectors grow again); chains of more than 32 entities make the handle list grow.
#   tools/synthsnap.py 0x7100343F20 tools/synth/Ctor343F20.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_INTRET=1 MP4_EQUIV_ARITY=0x7100085A70=4:0 tools/equiv.py 0x7100343F20 --real
#     --no-step-in --native 0x7101030548,0x710026DFF8,0x710026E1E0 --max-insns 60000 --max-calls 800
import random
import struct

BASE = 0x7700000000
NEXT = 0x7100085A70
CALLEES = (0x71000223E4, 0x71000227C0, NEXT, 0x7100088B58, 0x710026DFF8, 0x710026E1E0, 0x710034519C,
           0x71003452B4, 0x71005659DC, 0x710069FA00, 0x7100A2D390, 0x710138EDC0)


TYPE_FN = 0x7101030548  # returns 0xD898656D
FREE = 0x7100002A38     # the heap's free (a bare ret, stubbed)
ZNAM, TAGGED, LINKED = 0x71000227C0, 0x71000223E4, 0x7100A2D390


def entity(chunks, world, addr, handle, comp=0, alive=True, links=0):
    """a live (or dead) entity of type 0xD898656D; its owner (+0x10) has `links` links"""
    e = bytearray(0x30)
    struct.pack_into('<Q', e, 0, addr + 0x8000)
    struct.pack_into('<I', e, 0x18, handle)
    e[0x1C] = 2 if alive else 4
    struct.pack_into('<Q', e, 0x10, addr + 0x10000)
    struct.pack_into('<Q', e, 0x20, comp)
    chunks += [(addr, bytes(e)), (addr + 0x8010, struct.pack('<Q', TYPE_FN)),
               (addr + 0x10000 + 0x50, struct.pack('<iiQ', links, 0, addr + 0x20000)),
               (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', addr, 0))]
    if comp:
        xf = addr + 0x30000
        chunks += [(comp + 0x38, struct.pack('<Q', xf)),
                   (xf, b''.join(struct.pack('<f', v) for v in (1, 0, 0, 3, 0, 1, 0, 4, 0, 0, 1, 5, 6, 7, 8)))]


STATES = []
rnd = random.Random(17)
for case in range(300):
    world, owner, ent = BASE, BASE + 0x10000000, BASE + 0x11000000
    h1, h2 = 0x1111, 0x2222  # e2 is the chain's first entity
    chunks = [(owner + 0x10, struct.pack('<Q', ent)),
              (ent + 0x50, struct.pack('<iiQ', 0 if case % 12 == 10 else 1, 0, BASE + 0x12000000))]
    comp, e1 = BASE + 0x13000000, BASE + 0x14000000
    entity(chunks, world, e1, h1, comp, rnd.random() < 0.9)
    types = [0x123 + i for i in range(rnd.randrange(0, 3))]
    if rnd.random() < 0.85:
        types.insert(rnd.randrange(len(types) + 1), 0xD898656D)
    chunks += [(comp + 0xB0, struct.pack('<Q', comp + 0x400)), (comp + 0xE8, struct.pack('<i', len(types))),
               (comp + 0xF0, struct.pack('<Q', comp + 0x300)),
               (comp + 0x300, b''.join(struct.pack('<I', t) for t in types)),
               (comp + 0x400, b''.join(struct.pack('<I', h2 if t == 0xD898656D else 0x9999) for t in types))]
    # the chain from e2: each owner's one link leads on (call k + 1 of the link search), back to e2 or to
    # the end of the links
    length = 40 if case % 25 == 7 else rnd.randrange(1, 4)
    cycle = rnd.random() < 0.6
    chain = [(BASE + 0x30000000 + k * 0x100000, 0x2222 + k) for k in range(length)]
    calls = {'ret': [], 'stack': [(NEXT, 0, 3, 0x48, 4, h1 if rnd.random() < 0.9 else 0xFFFFFFFF)]}
    for k, (addr, h) in enumerate(chain):
        entity(chunks, world, addr, h, addr + 0x40000, k > 0 or rnd.random() < 0.9, links=1)
        if k + 1 < length:
            calls['stack'].append((NEXT, k + 1, 3, 0x48, 4, chain[k + 1][1]))
        elif cycle:
            calls['stack'].append((NEXT, k + 1, 3, 0x48, 4, chain[0][1]))
        else:
            calls['stack'].append((NEXT, k + 1, 1, 0, 8, addr + 0x20000 + 0x30))
    mode = 1 if case % 4 == 3 else 0
    # mode 1: the list x6 (handles) gives the start, LinkedParamEntityA2D390 the entities of the chain
    for k in range(length):
        calls['ret'].append((LINKED, k, 0, chain[k][0] if k + 1 < length or cycle else 0))
    listed = [h1 if rnd.random() < 0.9 else 0xFFFFFFFF] + [0x3000 + k for k in range(length + 2)]
    # the heaps: a table entry per megabyte of the freed pointer, or the default heap (or none)
    heap = BASE + 0x1D000000
    chunks += [(0x710182C348, struct.pack('<QQQ', BASE, 0, heap)),
               (0x710182C368, struct.pack('<Q', rnd.choice([0, heap + 0x10000]))),
               (heap, b''.join(struct.pack('<Q', rnd.choice([0, heap + 0x10000])) for _ in range(0x400))),
               (heap + 0x10000, struct.pack('<Q', heap + 0x20000)), (heap + 0x20000, struct.pack('<8Q', *[FREE] * 8))]
    # the output vectors (positions, rotations, offsets, handles): empty or full (then grown and copied), with
    # or without room
    for reg, size in ((3, 12), (4, 16), (5, 12), (6, 4)):
        cap = rnd.choice([0, 1, 2, 3, 8])
        cnt = rnd.choice([0, 0, cap, cap, min(cap, 1)])
        data = BASE + 0x1B000000 + reg * 0x100000
        if reg == 6 and mode == 1:
            cnt = cap = 0 if case % 48 == 3 else rnd.choice([1, 2, 3, len(listed)])
            chunks.append((data, struct.pack('<%dI' % len(listed), *listed)))
        head = BASE + 0x17000000 + (reg - 3) * 0x1000000
        chunks.append((head, struct.pack('<iiQ', cnt, cap, data if rnd.random() < 0.85 or reg == 6 else 0)))
        if case % 3 == 1 and not (reg == 6 and mode == 1):
            calls.setdefault('mem', [])
            calls['mem'] += [(fn, i, None, head, 4, rnd.randrange(1, 5)) for fn in (ZNAM, TAGGED) for i in range(6)]
    calls['ret'] += [(0x71000227C0, i, 0, BASE + 0x1C000000 + i * 0x10000) for i in range(6)]
    for callee in CALLEES:
        for i in range(12 if length < 40 else 50):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: world, 1: owner, 2: rnd.getrandbits(32), 3: BASE + 0x17000000, 4: BASE + 0x18000000,
            5: BASE + 0x19000000, 6: BASE + 0x1A000000, 7: mode}
    if case % 10 == 9:
        regs[rnd.choice([3, 4, 5] + [6] * (mode == 0))] = 0
    STATES.append((regs, chunks, calls))
