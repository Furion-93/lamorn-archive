# Entry states for the gen_ctor draft of 0x7100268CC8 (src/ctor/Ctor268CC8.cpp): in the world x0 it finds the
# record with id x2 (+0xC) in one of three lists (+0x30 of the world's +0x6F0260 object, then that object's
# +0x568 and +0xAA0 lists; nodes +8 next, +0x10 record, +0x18 control block), builds an object and places it
# at the entity of the handle in the last stack argument (world table +0x570160). x6 points at four words
# (all zero: nothing to do). Only the bytes given here are fixed; the rest is generated
# (MP4_EQUIV_NONULL=1 keeps generated pointers usable).
#   tools/synthsnap.py 0x7100268CC8 tools/synth/Ctor268CC8.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100268CC8 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []
rng = random.Random(0x268CC8)


def q(v):
    return struct.pack('<Q', v)


for case in range(150):
    base = A + case * 0x10000000
    world, heap = base, base + 0x2000000
    chunks = []
    rid = 0x40 + case
    W = heap
    chunks.append((world + 0x6F0260, q(W)))
    # three lists: the record is in one of them (or none)
    where = rng.choice([0, 0, 1, 2, 3])
    for k, off in enumerate((0x30, 0x568, 0xAA0)):
        n, e = heap + 0x10000 * (k + 1), heap + 0x10000 * (k + 1) + 0x1000
        if where == k:
            rec, ctl = n + 0x100, n + 0x200
            chunks.append((W + off, q(n) + q(e)))
            chunks.append((n + 8, q(e) + q(rec) + q(ctl)))
            chunks.append((rec + 0xC, struct.pack('<I', rid)))
            chunks.append((ctl + 8, struct.pack('<I', rng.choice([1, 5]))))
        else:
            chunks.append((W + off, q(e) + q(e)))
    six = heap + 0x80000
    chunks.append((six, q(rng.choice([0, 1])) + q(0) + q(0) + q(0)) if rng.random() < 0.2 else (six, q(0x3333)))
    # the handle's entity
    hh = 0x200 + case
    ent = heap + 0x90000
    if rng.random() < 0.85:
        chunks.append((world + 0x570160 + (hh & 0x1FFFF) * 16, q(ent) + q(0)))
        chunks.append((ent + 0x18, struct.pack('<IB', hh, rng.choice([2, 2, 2, 4]))))
    # the other arguments point at generated objects
    obj = [heap + 0x100000 + 0x10000 * k for k in range(8)]
    args = [(0, 8, obj[0]), (8, 1, rng.choice([0, 1])), (0x10, 8, obj[1]), (0x18, 8, obj[2]),
            (0x20, 8, rng.choice([0, 1, 2])),
            (0x28, 8, hh if rng.random() < 0.9 else 0xFFFFFFFF)]
    regs = {0: world, 1: obj[3], 2: rid if where < 3 else rid + 1, 3: obj[4], 4: obj[5], 5: obj[6], 6: six, 7: obj[7]}
    # operator new gives heap blocks; Fn_71001451E4 (reserve) gives the stack array at x0 a buffer
    ret, stack = [], []
    blocks = heap + 0x400000
    chunks.append((blocks, bytes(0x10000)))
    for i in range(12):
        ret.append((0x710001B840, i, 0, blocks + 0x1000 * i))
    arr = heap + 0x500000
    for i in range(6):
        stack += [(0x71001451E4, i, 0, 0x14, 4, 8), (0x71001451E4, i, 0, 0x18, 8, arr + 0x1000 * i)]
    # fn_710038A00C fills the descriptor at x0: {object, control block}, +0x48 a value object (+0x10 object, +0x18 its control block)
    val, vctl = heap + 0x600000, heap + 0x601000
    chunks += [(val + 0x10, q(heap + 0x602000) + q(vctl)), (vctl, q(heap + 0x603000) + struct.pack('<I', rng.choice([1, 5])))]
    dctl = heap + 0x604000
    chunks.append((dctl, q(heap + 0x603000) + struct.pack('<I', rng.choice([1, 5]))))
    for i in range(2):
        stack += [(0x710038A00C, i, 0, 0x48, 8, val), (0x710038A00C, i, 0, 0, 8, heap + 0x605000),
                  (0x710038A00C, i, 0, 8, 8, dctl), (0x710038A00C, i, 0, 0x40, 1, rng.choice([0, 0, 1])),
                  (0x710038A00C, i, 0, 0x50, 1, rng.choice([0, 0, 1])), (0x710038A00C, i, 0, 0x58, 8, heap + 0x606000)]
    # ... and two arrays it owns: +0x88 inline storage, +0x90 count, +0x98 data (0x30 bytes, +0x20 a control
    # block); +0xB0 count, +0xB8 data (0x40 bytes, +0x28 / +0x38 control blocks); heap data is freed
    ea, eb = heap + 0x700000, heap + 0x710000
    ab, bb = bytearray(0x30 * 4), bytearray(0x40 * 4)
    for j in range(4):
        c_ = heap + 0x720000 + 0x100 * j
        chunks.append((c_, q(heap + 0x603000) + struct.pack('<I', rng.choice([1, 5]))))
        struct.pack_into('<Q', ab, 0x30 * j + 0x20, c_)
        struct.pack_into('<Q', bb, 0x40 * j + 0x38, c_)
        struct.pack_into('<Q', bb, 0x40 * j + 0x28, c_ + 0x80)
        chunks.append((c_ + 0x80, q(heap + 0x603000) + struct.pack('<I', rng.choice([1, 5]))))
    chunks += [(ea, bytes(ab)), (eb, bytes(bb))]
    for i in range(2):
        na, nb = rng.choice([0, 0, 1, 2]), rng.choice([0, 0, 1, 2])
        stack += [(0x710038A00C, i, 0, 0x88, 8, ea if rng.random() < 0.5 else 0), (0x710038A00C, i, 0, 0x90, 4, na),
                  (0x710038A00C, i, 0, 0x98, 8, ea if na or rng.random() < 0.5 else 0),
                  (0x710038A00C, i, 0, 0xA8, 8, eb if rng.random() < 0.5 else 0), (0x710038A00C, i, 0, 0xB0, 4, nb),
                  (0x710038A00C, i, 0, 0xB8, 8, eb if nb or rng.random() < 0.5 else 0)]
    STATES.append((regs, chunks, {'args': args, 'ret': ret, 'stack': stack}))
