# Entry states for Fn_71004D7088, hand-made from Split4D83AC.py: the convex polygon node (self) with its
# flags (+0x40), neighbour counts (+0x84..+0x89) and id (+0x148), a list of 0..4 cutting planes (a3: count,
# 0x24-byte entries) and the tree owner (a1). The polygon split Get4D83AC runs natively with its helpers;
# the neighbour, collection and link callees are stubs.
# The leaf collection (Init1A3080) and the neighbour list (Init4D7B78) are stubs that write 0..3 leaves sharing
# edges (edge lists inline, full or on the heap) and 0..3 references through 'stack' entries.
#   tools/synthsnap.py 0x71004D7088 tools/synth/Insert4D7088.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x71004D7088 --real --no-step-in --native 0x71004D83AC,<NATIVE below>
import math
import os
import random
import struct

A = 0x7700000000
STUB, ONE = 0x710007A864, 0x71000375E8
NEW, NEWA = 0x710001B840, 0x71000227C0
GNULL = 0x7101825338
DELEG = 0x71004010F0  # returns only
NATIVE = '0x71004D9A38,0x71004D96BC,0x71004D9CCC,0x71004D95FC,0x71004D9E3C,0x71003D5888,0x71004D9914,' \
         '0x71004DA608,0x71004DA7A0,0x71004DA7E0,0x71004DA818,0x71004DA888,0x71004DA910,0x71002129E0,' \
         '0x71004DA67C,0x71004DA998,0x71003D5930'
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(7088)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    node, ctx, plane, pts, ovf, bufs = [base + k * 0x100000 for k in range(6)]
    self_ = node + 0x10
    misc_a2 = ovf + 0x8000
    chunks_a2 = (misc_a2, bytes(0x40))
    chunks = [(0x7101822E08, q(GNULL)), (GNULL, q(GNULL + 0x80) + struct.pack('<i', 1000)), (GNULL + 0x80, q(STUB) * 4)]
    stack, ret = [], []
    n = rng.choice([0, 2, 3, 3, 4, 5, 7]) if case > 0 else 0
    # polygon in the plane y = 0 around the origin, then tilted
    pl = []
    r = rng.uniform(1, 5)
    for k in range(n):
        a = 2 * math.pi * k / max(n, 1)
        pl.append([r * math.cos(a), rng.choice([0.0, rng.uniform(-0.3, 0.3)]), r * math.sin(a)])
    pb = b''.join(f(*p) + bytes(rng.randrange(256) for _ in range(0x1C)) for p in pl)
    use_ovf = rng.random() < 0.2
    sb = bytearray(bytes(rng.randrange(256) for _ in range(0x170)))
    struct.pack_into('<iIQ', sb, 0x10, 0 if use_ovf else n, 8, pts)
    if use_ovf:
        ob = bytearray(0x210)
        struct.pack_into('<i', ob, 0, n)
        struct.pack_into('<Q', ob, 0x200, pts)
        chunks.append((ovf, bytes(ob)))
    struct.pack_into('<Q', sb, 0x30, ovf if use_ovf else 0)
    struct.pack_into('<Q', sb, 0x38, GNULL)
    for off in range(0x54, 0x94, 4):
        struct.pack_into('<f', sb, off, rng.uniform(-5, 5))
    struct.pack_into('<Q', sb, 0x150, node + 0xAC)
    # the plane: a point and a normal (some cut through, some miss, some degenerate)
    nx, ny, nz = rng.uniform(-1, 1), rng.uniform(-1, 1), rng.uniform(-1, 1)
    if rng.random() < 0.1:
        nx = ny = nz = 0.0
    off = rng.choice([0.0, rng.uniform(-1, 1), rng.uniform(-8, 8)])
    planes = b''
    npl = rng.choice([0, 1, 2, 4]) if case > 0 else 0
    for k in range(npl):
        nx, ny, nz = rng.uniform(-1, 1), rng.uniform(-1, 1), rng.uniform(-1, 1)
        off = rng.choice([0.0, rng.uniform(-1, 1), rng.uniform(-8, 8)])
        planes += f(off * nx, off * ny, off * nz, nx, ny, nz) + bytes(rng.randrange(256) for _ in range(0xC))
    chunks.append((plane, struct.pack('<i', npl) + planes + bytes(0x40)))
    flags = rng.choice([0, 0, 0, 0x08, 0x10, 0x01])
    # the owner (a1): the tree at +0x15580 {free nodes, count, leftmost, root}, delegates at +0x235C0
    tree = ctx + 0x15580
    pool = [ctx + 0x30000 + 0x40 * k for k in range(8)]
    for k, nd in enumerate(pool):
        chunks.append((nd, q(pool[k + 1] if k + 1 < len(pool) else 0) + bytes(0x38)))
    cnt = rng.choice([0, 0, 3, 0x400])
    chunks.append((tree, q(pool[0]) + struct.pack('<iI', 0, cnt) + q(0, 0, 0)))
    dls = 0
    if rng.random() < 0.4:
        dls = ctx + 0x31000
        chunks.append((dls, bytes(0x10) + q(0, ctx + 0x32000, DELEG, 0)))
    chunks.append((ctx + 0x235C0, q(dls)))
    # the second list of the polygon (+0x30 count, +0x38 data, 0x14 bytes each)
    ne = rng.choice([0, 1, 2])
    edata = pts + 0x1000
    chunks.append((edata, b''.join(struct.pack('<5I', rng.randrange(8), 0, 0, 0, rng.choice([0, 1, 2, 3])) for _ in range(ne)) + bytes(0x20)))
    struct.pack_into('<iIQ', sb, 0x40, ne, 0, edata)
    sb[0x50] = flags
    for k in range(6):
        sb[0x94 + k] = rng.choice([0, 0, 0, 1, 2])
    struct.pack_into('<i', sb, 0x158, rng.choice([-1, -1, 5]))
    chunks += [(node, bytes(sb)), (pts, pb + bytes(0x40))]
    chunks.append(chunks_a2)
    chunks += [(0x71017B59F0, q(STUB) * 8), (0x71017B5990, q(STUB) * 8)]
    ret += [(NEW, k, 0, bufs + 0x2000 * k) for k in range(12)]
    ret += [(NEWA, k, 0, bufs + 0x40000 + 0x1000 * k) for k in range(24)]
    chunks += [(bufs + 0x2000 * k, bytes(0x700)) for k in range(12)]
    chunks += [(bufs + 0x40000 + 0x1000 * k, bytes(0x400)) for k in range(24)]
    # the leaves Init1A3080 collects (stub): 0..3 nodes sharing edges, with edge lists inline, full or on
    # the heap; the neighbour list Init4D7B78 fills (stub) with references
    COLLECT, NEAR = 0x71001A3080, 0x71004D7B78
    leafbase = ovf + 0x20000
    vt = leafbase + 0xF000
    chunks.append((vt, q(STUB) * 8))
    P = [[rng.uniform(-4, 4), rng.choice([0.0, 0.5]), rng.uniform(-4, 4)] for _ in range(6)]
    shapes = [[0, 1, 2], [1, 0, 3], [2, 1, 4, 5]]
    nl = rng.choice([0, 2, 3, 3])
    larr = leafbase + 0xE000
    lb = b''
    for k in range(nl):
        lnode, lext, lverts, lref = [leafbase + k * 0x4000 + o for o in (0, 0x400, 0x1000, 0x1800)]
        vs = shapes[k]
        vb = b''.join(f(*P[i]) + bytes(0x14) + q(0) for i in vs)
        chunks.append((lverts, vb))
        eb = bytearray(0x630)
        struct.pack_into('<i', eb, 0, len(vs))
        struct.pack_into('<Q', eb, 0x200, lverts)
        ec = rng.choice([0, 3, 11, 12, 13])
        if ec <= 12:
            struct.pack_into('<iBxxxi', eb, 0x4F8, ec, 0, ec)
        else:
            heap = leafbase + k * 0x4000 + 0x2000
            chunks.append((heap, bytes(0x14 * 16)))
            struct.pack_into('<iBxxxi', eb, 0x4F8, ec, 1, 0)
            struct.pack_into('<iiQQ', eb, 0x5F8, ec, 16, heap, heap)
        chunks.append((lext, bytes(eb)))
        nb = bytearray(0x150)
        struct.pack_into('<iIQ', nb, 0, 0, 0, 0)
        struct.pack_into('<Q', nb, 0x20, lext)
        struct.pack_into('<I', nb, 0x58, 0x5800 + k)
        chunks.append((lnode, bytes(nb)))
        chunks.append((lref, q(vt) + struct.pack('<i', rng.choice([1, 2]))))
        lb += q(lnode, lref)
    chunks.append((larr, lb + bytes(0x10)))
    stack.append((COLLECT, 0, 1, 0, 4, nl))
    stack.append((COLLECT, 0, 1, 8, 8, larr))
    nn_ = rng.choice([0, 1, 3])
    stack.append((NEAR, 0, 2, 0, 4, nn_))
    for k in range(nn_):
        r_ = leafbase + 0xD000 + k * 0x20
        chunks.append((r_, q(vt) + struct.pack('<i', rng.choice([1, 2]))))
        stack.append((NEAR, 0, 2, 8 + 16 * k, 8, leafbase + 0xC000))
        stack.append((NEAR, 0, 2, 16 + 16 * k, 8, r_))
    for n_ in range(1, 8):
        stack += [(COLLECT, n_, 1, 0, 0, 0), (NEAR, n_, 2, 0, 0, 0)]
    # frame pointers left in registers of stubs called by the native callees
    for n_ in range(32):
        stack += [(NEW, n_, 8, 0, 0, 0), (STUB, n_, 1, 0, 0, 0)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: ctx, 2: misc_a2, 3: plane, 4: rng.randrange(1 << 16), 5: rng.randrange(1 << 16)},
                       chunks, {'stack': stack, 'ret': ret}, {0: fb(rng.uniform(0, 1))}))
