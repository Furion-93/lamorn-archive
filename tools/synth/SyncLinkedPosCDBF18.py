# Entry states for SyncLinkedPosCDBF18 (Fn_7100CDBF18), hand-made. The link iterator Fn_7100065950 is a stub:
# its n-th call writes the n-th found handle into the cursor (x3 + 0x48) and moves the iterator (x1) on, to
# the end after the last one. Linked objects are missing, stale, dead, without component, at the context's
# position (within FLT_EPSILON on all, two or one axes) or away from it, with 0..2 listeners (plain and
# virtual member function pointers, stubs).
#   tools/synthsnap.py 0x7100CDBF18 tools/synth/SyncLinkedPosCDBF18.py
#   tools/equiv.py 0x7100CDBF18 --real --no-step-in
import struct

A = 0x7700000000
ADV = 0x7100065950
VFN = 0x7100002A38


def f(v):
    return struct.pack('<f', v)


STATES = []
for case in range(12):
    W = A + case * 0x10000000
    base = W + 0x1000000
    ctx, owner, data, node, posb, vt = (base + k * 0x1000 for k in range(6))
    chunks = [(vt, struct.pack('<Q', VFN) * 8)]
    P = (0.001, -0.002, 0.003) if case == 11 else (1.5, -2.0, 3.25)   # near 0 the epsilon test is exact
    kinds = [['away'], ['same', 'away'], ['none', 'stale', 'away'], ['dead', 'nocomp'], ['x', 'xy'], ['z', 'y'],
             ['away', 'away'], ['same'], ['away'], ['xy', 'none'], ['away', 'same', 'away'], ['tiny']][case]
    handles = []
    for k, kind in enumerate(kinds):
        h = 0x10000 * (k + 1) + 0x40 + k + case * 4
        handles.append(0xFFFFFFFF if kind == 'none' else h)
        if kind == 'none':
            continue
        e, obj, xf, lst = (base + 0x10000 * (k + 1) + j * 0x1000 for j in range(4))
        eb = bytearray(0x28)
        struct.pack_into('<I', eb, 0x18, h + (0x40000 if kind == 'stale' else 0))
        eb[0x1C] = 0xDC if kind == 'dead' else 0xDA
        struct.pack_into('<Q', eb, 0x20, 0 if kind == 'nocomp' else obj)
        chunks.append((e, bytes(eb)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        d = {'same': (0, 0, 0), 'x': (1e-8, 0.5, 0), 'xy': (0, 0, 0.25), 'y': (0, -0.125, 0), 'z': (0.75, 0, 1e-9),
             'tiny': (1.5e-7, 0, 0)}.get(kind, (0.5 + k, 1.0, -2.0))
        xb = bytearray(0x48)
        for r in range(3):
            for c in range(4):
                struct.pack_into('<f', xb, 16 * r + 4 * c, 1.0 if r == c else 0.0)
        xb[0x3C:0x48] = f(P[0] + d[0]) + f(P[1] + d[1]) + f(P[2] + d[2])
        chunks.append((xf, bytes(xb)))
        nl = (case + k) % 3
        ob = bytearray(0x180)
        struct.pack_into('<Q', ob, 0x38, xf)
        struct.pack_into('<Q', ob, 0x178, lst if nl else 0)
        chunks.append((obj, bytes(ob)))
        for j in range(nl):
            nb = bytearray(0x30)
            struct.pack_into('<Q', nb, 0x10, lst + 0x100 * (j + 1) if j + 1 < nl else 0)
            tgt = lst + 0x800 + 0x40 * j
            struct.pack_into('<Q', nb, 0x18, tgt)
            if (case + j) % 2:
                struct.pack_into('<Qq', nb, 0x20, 0x10, 1 + 2 * 4)      # virtual: vtable +0x10, this + 4
                chunks.append((tgt + 4, struct.pack('<Q', vt)))
            else:
                struct.pack_into('<Qq', nb, 0x20, VFN, 0)
            chunks.append((lst + 0x100 * j, bytes(nb)))
    n = len(handles)
    end = data + n * 0x30
    mem = []
    for c in range(n + 1):
        if c < n:
            mem.append((ADV, c, 3, 0x48, 4, handles[c]))
        mem.append((ADV, c, 1, 0, 8, data + (c + 1) * 0x30 if c < n else end))
    ow = bytearray(0x60)
    struct.pack_into('<i', ow, 0x50, n)
    struct.pack_into('<Q', ow, 0x58, data)
    cb = bytearray(0x28)
    struct.pack_into('<Q', cb, 0x10, owner)
    struct.pack_into('<Q', cb, 0x20, node)
    chunks += [(owner, bytes(ow)), (ctx, bytes(cb)), (node + 0x38, struct.pack('<Q', posb)),
               (posb + 0x3C, f(P[0]) + f(P[1]) + f(P[2])), (data, bytes(0x30 * max(n, 1)))]
    STATES.append(({0: ctx, 1: W}, chunks, {'mem': mem}))
