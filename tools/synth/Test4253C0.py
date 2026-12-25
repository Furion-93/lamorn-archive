# Entry states for Test4253C0 (0x71004253C0), hand-made: the object's parameter 0xFD46F49E is set (no test) or
# not; Fn_710008307C (stub) finds a link (no test) or -1; start / filter / hit callbacks are pointer-to-member
# entries (virtual and not, with this adjustments) whose targets are big functions with matching mangled
# parameters (stubs; filters return chosen bools); the object's bounds (vtable +0x70, sret: 'stack' entries on
# x8), matrix / scale (+0xE0 / +0xE8) and shapes (+0x80, 0..3 shapes, Fn_710055B210 returns chosen bools); the
# grid entity (type 0x7240E1B9, natively) has a margin and 0..4 cell matrices, Fn_7100425810 (stub) gives
# 0..5 cells (some past the matrices: the identity is used), inside, outside or on the edge of the bounds.
#   tools/synthsnap.py 0x71004253C0 tools/synth/Test4253C0.py
#   tools/equiv.py 0x71004253C0 --real --no-step-in --native 0x7100F52440,0x710122CFE4
import random
import struct

A = 0x7700000000
FIND, CELLS, SHAPE = 0x710008307C, 0x7100425810, 0x710055B210
START, HIT, FILT = 0x71000EBD10, 0x7100DD76B8, 0x71003A6480    # (P, P, P), (P, P, j, P) x2
BOUNDS, MATRIX, SCALE, SHAPES = 0x7100014B10, 0x71000375E8, 0x7100060748, 0x710006E810
T_GRID, T_OTHER, RET = 0x7100F52440, 0x710122CFE4, 0x710006D674
STATES = []
rng = random.Random(4253)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(40):
    base = A + case * 0x1000000
    self_, world, obj, ps, cbs, tgt, grid, misc = [base + k * 0x100000 for k in range(8)]
    chunks, stack, ret = [], [], []
    early = ['none', 'param', 'link'][case % 7 if case % 7 < 3 else 0] if case > 2 else 'none'
    # object: vtable, params
    ovt = obj + 0x800
    slots = [RET] * 0x20
    slots[0x70 // 8], slots[0x80 // 8], slots[0xE0 // 8], slots[0xE8 // 8] = BOUNDS, SHAPES, MATRIX, SCALE
    chunks.append((ovt, q(*slots)))
    chunks.append((obj, q(ovt, 0, 0, 0, ps)))
    keys = [0x1234, 0xFD46F49E] if early == 'param' else [0x1234, 0x5678]
    chunks.append((ps, bytes(0x18) + struct.pack('<I', 0x4242 + case)))
    chunks.append((ps + 0xB0, q(ps + 0x400)))
    chunks.append((ps + 0xE8, struct.pack('<i4xQ', 2, ps + 0x500)))
    chunks.append((ps + 0x400, struct.pack('<2I', 7, 0x31337)))
    chunks.append((ps + 0x500, struct.pack('<2I', *keys)))
    ret.append((FIND, 0, 0, 0x777 if early == 'link' else 0xFFFFFFFF))
    stack.append((FIND, 0, 3, 0, 0, 0))

    # callbacks: {target, fn, adj, pad}; virtual ones go through the target's vtable
    def callbacks(off, n, fn):
        es = b''
        for k in range(n):
            t = tgt + 0x1000 * (off // 8) + 0x100 * k
            virt = rng.random() < 0.5
            adj = rng.choice([0, 8])
            vt = t + adj + 0x80
            chunks.append((t + adj, q(vt)))
            chunks.append((vt, q(fn, fn, fn)))
            es += q(t, 8 if virt else fn, adj * 2 + (1 if virt else 0), 0)
        chunks.append((cbs + 0x1000 * (off // 8), es or bytes(8)))
        return struct.pack('<i4xQ', n, cbs + 0x1000 * (off // 8))
    nstart, nhit, nfilt = rng.choice([0, 1, 2]), rng.choice([0, 1, 2]), rng.choice([0, 0, 1, 2])
    s = bytearray(0x88)
    struct.pack_into('<I', s, 0x40, 0x50000 + case)
    s[0x58:0x68] = callbacks(0x58, nstart, START)
    s[0x68:0x78] = callbacks(0x68, nhit, HIT)
    s[0x78:0x88] = callbacks(0x78, nfilt, FILT)
    chunks.append((self_, bytes(s)))
    # bounds
    lo = [rng.uniform(-10, 0) for _ in range(3)]
    hi = [l + rng.uniform(1, 10) for l in lo]
    for k, v in enumerate(lo + hi):
        stack.append((BOUNDS, 0, 8, 4 * k, 4, fb(v)))
    # grid entity
    gh = 0x50000 + case
    gvt = grid + 0x800
    chunks.append((gvt, q(RET, RET, T_GRID if case % 11 != 10 else T_OTHER)))
    nm = rng.choice([0, 2, 4])
    g = bytearray(0x1C0)
    struct.pack_into('<QQQIB', g, 0, gvt, 0, 0, gh, 2)
    struct.pack_into('<Q', g, 0x30, grid + 0x400)
    struct.pack_into('<i', g, 0x190, nm)
    struct.pack_into('<Q', g, 0x1B8, grid + 0x1000)
    chunks.append((grid, bytes(g)))
    chunks.append((grid + 0x400 + 0x5C, struct.pack('<f', rng.choice([0.5, 1.0, 3.0]))))
    mats = b''
    for k in range(max(nm, 1)):
        m = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
        m[3], m[7], m[11] = [rng.uniform(-15, 12) for _ in range(3)]
        mats += struct.pack('<12f', *m)
    chunks.append((grid + 0x1000, mats))
    chunks.append((world + 0x570160 + 16 * (gh & 0x1FFFF), q(grid, 0)))
    ncells = rng.choice([0, 1, 3, 5]) if case > 2 else 3
    cells = [rng.randrange(nm + 2) for _ in range(ncells)]
    stack.append((CELLS, 0, 2, 0, 4, ncells))
    for k, c in enumerate(cells):
        stack.append((CELLS, 0, 2, 4 + 2 * k, 2, c))
    stack.append((CELLS, 0, 3, 0, 0, 0))
    # filters / shapes / matrix and scale
    nfcalls = 0
    for k in range(ncells * max(nfilt, 1)):
        ret.append((FILT, k, 0, 1 if rng.random() < 0.75 else 0))
    mat = misc
    chunks.append((mat, bytes(rng.randrange(256) for _ in range(0x30))))
    chunks.append((mat + 0x100, bytes(rng.randrange(256) for _ in range(12))))
    nsh = rng.choice([0, 1, 3])
    shp = misc + 0x1000
    chunks.append((shp, struct.pack('<i', nsh) + bytes(0x2C) + q(shp + 0x100)))
    chunks.append((shp + 0x100, b''.join(q(shp + 0x400 + 0x40 * k if rng.random() < 0.8 else 0, 0) for k in range(max(nsh, 1)))))
    for k in range(ncells):
        ret.append((MATRIX, k, 0, mat))
        ret.append((SCALE, k, 0, mat + 0x100))
        ret.append((SHAPES, k, 0, shp))
    for k in range(ncells * max(nsh, 1)):
        ret.append((SHAPE, k, 0, 1 if rng.random() < 0.5 else 0))
        stack += [(SHAPE, k, 0, 0, 0, 0), (SHAPE, k, 2, 0, 0, 0)]
    STATES.append(({0: self_, 1: world, 2: 0x2222, 3: obj}, chunks, {'stack': stack, 'ret': ret}))
