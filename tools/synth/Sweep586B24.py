# Entry states for Init586B24 (0x7100586B24), hand-made: the owner (self) with plausible floats, 0..3 path
# segments (+0x1F0 count, +0x1F8 data, 0x1C bytes each), its component matrix and parameters; the triangle
# grid present or built by the EnsureRecords stub. Per segment the query start (0x71001E1E60) writes 0..4 ids
# and the hit walk (0x71001707E8, a stub) yields 0..4 hits with triangles near or off the segment (layout as in
# FindFloor5CEDD0.py). The local array reserve writes its buffer; geometry helpers are stubs whose float
# results are generated, the boolean tests stubs with given results.
#   tools/synthsnap.py 0x7100586B24 tools/synth/Sweep586B24.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100586B24 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB, ONE = 0x710007A864, 0x71000375E8
ENSURE, START, NEXT = 0x710017316C, 0x71001E1E60, 0x71001707E8
RESERVE, TRITEST, COSABOVE, E4EA0 = 0x7100587B70, 0x7100587940, 0x710061DF88, 0x71000E4EA0
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(586)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, grid, misc, bufs, segs = [base + k * 0x100000 for k in range(6)]
    chunks = []
    stack, ret, mem = [], [], []
    have = rng.random() < 0.9
    chunks.append((world + 0x6F02B8, q(grid if have else 0)))
    chunks.append((grid, bytes(0x4010)))
    if not have:
        mem.append((ENSURE, 0, None, world + 0x6F02B8, 8, grid))
    sb = bytearray(f(*[rng.uniform(-4, 4) for _ in range(0x300 // 4)]))
    nseg = rng.choice([0, 1, 1, 2, 3]) if case > 0 else 0
    sdata = segs
    pts = []
    for k in range(nseg):
        p = [rng.uniform(-10, 10) for _ in range(3)]
        pts.append(p)
    chunks.append((sdata, f(*[v for p in pts for v in (p + [rng.uniform(-1, 1) for _ in range(4)])]) + bytes(0x40)))
    struct.pack_into('<iiQ', sb, 0x1F0, nseg, nseg + rng.choice([0, 0, 2]), sdata)
    struct.pack_into('<I', sb, 0x18, rng.randrange(1 << 32))
    comp, mtx, params = misc, misc + 0x400, misc + 0x800
    chunks.append((mtx, f(*[rng.uniform(-3, 3) for _ in range(12)])))
    chunks.append((comp, bytes(0x38) + q(mtx)))
    pb = bytearray(f(*[rng.uniform(0.05, 4) for _ in range(0x140 // 4)]))
    struct.pack_into('<i', pb, 0x124, rng.choice([0, 2, 8]))
    pb[0x138] = rng.choice([0, 1])
    chunks.append((params, bytes(pb)))
    struct.pack_into('<QQ', sb, 0x20, comp, 0)
    struct.pack_into('<Q', sb, 0x30, params)
    own = misc + 0xC00
    chunks += [(own, q(own + 0x80) + struct.pack('<i', 50)), (own + 0x80, q(ONE) * 4)]
    struct.pack_into('<QQQQ', sb, 0x270, misc + 0xD00, 0, rng.randrange(1 << 64), own)
    chunks.append((self_, bytes(sb)))
    # the local array reserve: its buffer
    for n in range(4):
        stack += [(RESERVE, n, 0, 4, 4, 16 << n), (RESERVE, n, 0, 8, 8, bufs + 0x10000 * n), (RESERVE, n, 1, 0, 0, 0)]
    # per segment: ids, then hits
    nnext = 0
    for k in range(max(nseg, 1)):
        nids = rng.choice([0, 1, 4])
        stack += [(START, k, 4, 0, 4, nids)] + [(START, k, 4, 4 + 4 * j, 4, rng.randrange(100)) for j in range(nids)]
        stack += [(START, k, r, 0, 0, 0) for r in (0, 1, 2, 3, 4, 8)]
        p = pts[k] if k < len(pts) else [0, 0, 0]
        nh = rng.choice([0, 1, 2, 4])
        for j in range(nh + 1):
            more = j < nh
            ret.append((NEXT, nnext, 0, 1 if more else 0))
            stack += [(NEXT, nnext, 0, 0, 0, 0), (NEXT, nnext, 1, 0, 0, 0), (NEXT, nnext, 8, 0, 0, 0)]
            if more:
                cx, cy, cz = [c + rng.uniform(-2, 2) for c in p]
                r = rng.uniform(0.3, 3)
                tri = [(cx - r, cy, cz - r), (cx, cy + rng.uniform(-1, 1), cz + r), (cx + r, cy, cz - r)]
                nrm = [rng.uniform(-1, 1) for _ in range(3)]
                vals = [(0x27C, 4, rng.choice([-1, 1, 2]) & 0xFFFFFFFF), (0x2B8, 1, rng.choice([0, 1, 1])),
                        (0x260, 4, fb(rng.uniform(-5, 5)))]
                for t in range(3):
                    vals.append((0x254 + 4 * t, 4, fb(nrm[t])))
                    for u in range(3):
                        vals.append((0x280 + 12 * t + 4 * u, 4, fb(tri[t][u])))
                stack += [(NEXT, nnext, 0, off, size, v) for off, size, v in vals]
            nnext += 1
    ret += [(TRITEST, n, 0, rng.choice([0, 0, 1])) for n in range(40)]
    ret += [(COSABOVE, n, 0, rng.choice([0, 1])) for n in range(40)]
    ret += [(E4EA0, n, 0, rng.choice([0, 1])) for n in range(40)]
    stack += [(TRITEST, n, r, 0, 0, 0) for n in range(40) for r in (0, 1, 2)]
    stack += [(COSABOVE, n, r, 0, 0, 0) for n in range(40) for r in (0, 1)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
