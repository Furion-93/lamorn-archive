# Entry states for fn_71003FFA9C (LinkedUpdate3FFA9C): the link search (Fn_7100085A70) finds a handle (written
# into the iterator state's +0x48) of a live target of type 0x7D3512D7, a dead one, one of another type or
# none; the world's current object has a transform; the owner's current elements (+0x6C0) carry apply / keep
# flags; the stubbed rebuild (Fn_710011C2FC) leaves the new list empty or not; the stubbed diff
# (Init1E4A20) reports added elements; the component finders return components with or without bit 4.
# Every stubbed callee that gets a frame address is described (size 0).
#   tools/synthsnap.py 0x71003FFA9C tools/synth/LinkedUpdate3FFA9C.py
#   tools/equiv.py fn_71003FFA9C --real --no-step-in --native 0x7100F477F8,0x710122CFE4
import random
import struct

BASE = 0x7700000000
NEXT, INSERT, DIFF, FIND1, FIND2 = 0x7100085A70, 0x710011C2FC, 0x71001E4A20, 0x710073E410, 0x7100368B40
TYPE_FN, OTHER_FN = 0x7100F477F8, 0x710122CFE4
CALLEES = (0x710001B840, NEXT, INSERT, DIFF, 0x71001E4C1C, FIND2, 0x71003FF060, 0x71004028C8, 0x7100448A58,
           0x71006C1FB0, FIND1, 0x7100901A00, 0x7101200440, 0x710138EDC0, 0x710138EDD0)


def elems(rnd, n):
    out = b''
    for i in range(n):
        e = bytearray(0x2C)
        struct.pack_into('<I', e, 0, rnd.choice([1, 2, 3, 4, 0]))
        struct.pack_into('<I', e, 0xC, 0x300 + i)
        out += bytes(e)
    return out


STATES = []
rnd = random.Random(6)
for case in range(48):
    self_, world, ent, flags = BASE, BASE + 0x10000000, BASE + 0x1000000, BASE + 0x2000000
    tgt, tvt, src, cur, ref = (BASE + 0x3000000, BASE + 0x3100000, BASE + 0x4000000, BASE + 0x4100000,
                               BASE + 0x4200000)
    handle, h2 = 0x1234, 0x2345
    nlinks = 0 if case % 12 == 11 else 1
    chunks = [(self_ + 0x10, struct.pack('<Q', ent)), (ent + 0x50, struct.pack('<iiQ', nlinks, 0, BASE + 0x5000000)),
              (self_ + 0x20, struct.pack('<Q', BASE + 0x5100000)), (self_ + 0x30, struct.pack('<Q', flags)),
              (flags + 8, struct.pack('<II', rnd.choice([1, 3, 0]), rnd.choice([2, 4, 6, 0])))]
    r = rnd.random()
    kind = 'live' if r < 0.75 else ('dead' if r < 0.85 else 'other')
    head = bytearray(0x130)
    struct.pack_into('<Q', head, 0, tvt)
    struct.pack_into('<I', head, 0x18, handle)
    head[0x1C] = 4 if kind == 'dead' else 2
    tail = BASE + 0x3200000 if rnd.random() < 0.5 else 0
    struct.pack_into('<QQQ', head, 0x38, tail, tail, 1 if tail else 0)
    tail2 = BASE + 0x3300000 if rnd.random() < 0.5 else 0
    struct.pack_into('<QQQ', head, 0x50, tail2, tail2, 1 if tail2 else 0)
    head[0x120] = rnd.randrange(2)
    chunks += [(tgt, bytes(head)), (tvt + 0x10, struct.pack('<Q', OTHER_FN if kind == 'other' else TYPE_FN)),
               (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', tgt, 0)),
               (world + 0x6F0298, struct.pack('<Q', ref)), (ref + 8, struct.pack('<Q', cur)),
               (cur + 8, struct.pack('<I', h2)), (world + 0x570160 + (h2 & 0x1FFFF) * 16, struct.pack('<QQ', src, 0)),
               (src + 0x38, struct.pack('<Q', BASE + 0x4300000)),
               (BASE + 0x4300000, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(12)))]
    ncur = rnd.randrange(0, 4)
    chunks += [(self_ + 0x6C0, struct.pack('<i', ncur)), (self_ + 0xC60, struct.pack('<Q', BASE + 0x6000000)),
               (BASE + 0x6000000, elems(rnd, ncur)), (self_ + 0xC68, struct.pack('<i', 0)),
               (self_ + 0x1208, struct.pack('<Q', BASE + 0x6100000)),
               (self_ + 0x118, struct.pack('<i', rnd.randrange(0, 5))), (self_ + 0x6B8, struct.pack('<Q', BASE + 0x6200000)),
               (self_ + 0x1D58, struct.pack('<Q', BASE + 0x6300000))]
    calls = {'ret': [(0x710001B840, i, 0, BASE + 0x7000000 + i * 0x1000) for i in range(3)], 'stack': []}
    if rnd.random() < 0.85:
        calls['stack'].append((NEXT, 0, 3, 0x48, 4, handle if rnd.random() < 0.9 else 0xFFFFFFFF))
    else:
        calls['stack'].append((NEXT, 0, 1, 0, 8, BASE + 0x5000000 + 0x30))
    calls['stack'].append((INSERT, 0, 0, 0, 4, rnd.randrange(2)))
    nadd = rnd.randrange(0, 4)
    calls['stack'].append((DIFF, 0, 4, 0, 4, nadd))
    for i, b in enumerate(elems(rnd, nadd)):
        pass
    data = elems(rnd, nadd)
    for i in range(0, len(data), 4):
        calls['stack'].append((DIFF, 0, 4, 0xC + i, 4, struct.unpack_from('<I', data, i)[0]))
    for i in range(6):
        for fn in (FIND1, FIND2):
            c = 0 if rnd.random() < 0.25 else BASE + 0x8000000 + i * 0x1000 + (fn & 0xF) * 0x100000
            calls['ret'].append((fn, i, 0, c))
            chunks.append((c + 0x2D8, struct.pack('<H', rnd.choice([0, 0x10, 0x2, 0x12])))) if c else None
    for callee in CALLEES:
        for i in range(8):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: self_, 1: world}
    STATES.append((regs, chunks, calls))
