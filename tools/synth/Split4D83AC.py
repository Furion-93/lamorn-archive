# Entry states for Get4D83AC (0x71004D83AC), hand-made: a convex polygon (self: point count, 0x28-byte points,
# no overflow block or one with points) of 0..7 points around a plane (a2: point and normal, the normal
# pointing any way, the plane cutting the polygon or not, points on it). The node constructors and point and
# record helpers run natively; operator new / new[] return buffers of their own, Free is a stub.
#   tools/synthsnap.py 0x71004D83AC tools/synth/Split4D83AC.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x71004D83AC --real --no-step-in --native <NATIVE below>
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
rng = random.Random(83)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(64):
    base = A + case * 0x1000000
    node, ctx, plane, pts, ovf, bufs = [base + k * 0x100000 for k in range(6)]
    self_ = node + 0x10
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
    chunks.append((plane, f(off * nx, off * ny, off * nz, nx, ny, nz) + bytes(rng.randrange(256) for _ in range(0x20))))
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
    chunks += [(node, bytes(sb)), (pts, pb + bytes(0x40))]
    chunks += [(0x71017B59F0, q(STUB) * 8), (0x71017B5990, q(STUB) * 8)]
    ret += [(NEW, k, 0, bufs + 0x2000 * k) for k in range(12)]
    ret += [(NEWA, k, 0, bufs + 0x40000 + 0x1000 * k) for k in range(24)]
    chunks += [(bufs + 0x2000 * k, bytes(0x700)) for k in range(12)]
    chunks += [(bufs + 0x40000 + 0x1000 * k, bytes(0x400)) for k in range(24)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: ctx, 2: plane}, chunks, {'stack': stack, 'ret': ret}))
