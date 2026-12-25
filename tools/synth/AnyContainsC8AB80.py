# Entry states for AnyContainsC8AB80 (0x7100C8AB80), hand-made: the position from the source's record or
# its optional block (stubbed Block writes the sret at x8) or none, empty lists, buckets without heads or
# nodes, nodes with an empty, stale, dead or wrong-type handle, entities without shapes, and shape tests
# (stubbed Fn_71000F43E0) that fail or hit on a later shape / node / bucket. Virtual calls go to two stubs:
#   tools/synthsnap.py 0x7100C8AB80 tools/synth/AnyContainsC8AB80.py
#   tools/equiv.py 0x7100C8AB80 --real --no-step-in
import struct

A = 0x7700000000
PLACED = 0x7100002A38   # vtable +0x20 of the source
TYPEID = 0x71000227C0   # vtable +0x10 of the entities
BLOCK = 0x71003D8CF0
CONTAINS = 0x71000F43E0
TYPE = 0x97E65DDD


def f(v):
    return struct.pack('<f', v)


def mtx(t):
    b = bytearray(0x30)
    for r in range(3):
        for c in range(4):
            struct.pack_into('<f', b, (r * 4 + c) * 4, t[r] if c == 3 else (1.0 if r == c else 0.25 * (r + c)))
    return bytes(b)


STATES = []
for case in range(10):
    W = A + case * 0x10000000
    world, src, rec, svt, evt, lists, buckets = W, W + 0x1000000, W + 0x1001000, W + 0x1002000, W + 0x1003000, \
        W + 0x1004000, W + 0x1005000
    chunks = [(svt, struct.pack('<Q', PLACED) * 5), (evt, struct.pack('<Q', TYPEID) * 3), (src, struct.pack('<Q', svt))]
    calls = {'ret': [], 'mem': []}
    pos_kind = ['rec', 'block', 'none', 'recoff', 'rec', 'rec', 'block', 'rec', 'rec', 'rec'][case]
    r = bytearray(0x70)
    r[0x38:0x68] = mtx((1.5 + case, -2.0, 3.25))
    r[0x68] = 1 if pos_kind == 'rec' else 0
    chunks.append((rec, bytes(r)))
    calls['ret'].append((PLACED, 0, 0, 0 if pos_kind == 'block' else rec))
    if pos_kind in ('block', 'recoff', 'none'):
        blk = mtx((7.0, 8.5, -9.0)) + (b'\x00' if pos_kind == 'none' else b'\x01')
        for k in range(0, 0x30, 8):
            calls['mem'].append((BLOCK, 0, 8, k, 8, int.from_bytes(blk[k:k + 8], 'little')))
        calls['mem'].append((BLOCK, 0, 8, 0x30, 1, blk[0x30]))
    # bucket layout: list of buckets, each None (no head), [] (head without nodes) or a list of node kinds
    layout = {3: [], 4: [None, []], 5: [None, ['good']], 6: [['empty', 'stale'], [], ['dead', 'type', 'good']],
              7: [['noshape', 'good'], None, ['good']], 8: [['good', 'good']], 9: [[], ['type'], None]}.get(
        case, [['good']])
    hits = {5: [0], 6: [0, 1], 7: [0, 0, 1], 8: [0, 0, 0, 1], 0: [0, 1], 1: [1]}.get(case, [])
    bk = bytearray(16 * max(1, len(layout)))
    nnode = 0
    tcalls = 0
    for i, nodes in enumerate(layout):
        if nodes is None:
            continue
        head = W + 0x1100000 + i * 0x1000
        struct.pack_into('<Q', bk, i * 16, head)
        prev = head + 0x10 - 0x48
        first = None
        hb = bytearray(0x18)
        for kind in nodes:
            node = W + 0x1200000 + nnode * 0x1000
            ent = W + 0x1400000 + nnode * 0x1000
            owner, fsrc, shapes = node + 0x400, node + 0x500, node + 0x600
            nnode += 1
            h = 0xFFFFFFFF if kind == 'empty' else 0x20000 + nnode * 0x111
            nb = bytearray(0x50)
            struct.pack_into('<Q', nb, 0x20, owner)
            struct.pack_into('<I', nb, 0x38, h)
            chunks += [(owner + 0x38, struct.pack('<Q', fsrc)),
                       (fsrc, mtx((0.5 * nnode, 1.0, 2.0)) + struct.pack('<QI', 0x1111000000 + nnode, 0x77 + nnode))]
            if kind != 'empty':
                e = bytearray(0x140)
                struct.pack_into('<Q', e, 0, evt)
                struct.pack_into('<I', e, 0x18, h + 0x40000 if kind == 'stale' else h)
                e[0x1C] = 0xDC if kind == 'dead' else 0xDA
                ns = 0 if kind == 'noshape' else 1 + nnode % 3
                struct.pack_into('<i', e, 0x108, ns)
                struct.pack_into('<Q', e, 0x138, shapes)
                chunks.append((shapes, b''.join(struct.pack('<QQ', W + 0x1600000 + nnode * 0x100 + k, 0) for k in range(ns))))
                chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
                chunks.append((ent, bytes(e)))
                if kind not in ('stale', 'dead'):
                    calls['ret'].append((TYPEID, tcalls, 0, 0x12345678 if kind == 'type' else TYPE))
                    tcalls += 1
            chunks.append((node, bytes(nb)))
            if first is None:
                struct.pack_into('<Q', hb, 0x10, node)
                first = node
            else:
                chunks.append((prev + 0x48, struct.pack('<Q', node)))
            prev = node
        chunks.append((head, bytes(hb)))
    for k in range(16):
        calls['ret'].append((CONTAINS, k, 0, 1 if hits and k == hits[-1] else 0))
    l = bytearray(0x260)
    struct.pack_into('<i', l, 0x250, len(layout))
    struct.pack_into('<Q', l, 0x258, buckets)
    chunks += [(lists, bytes(l)), (buckets, bytes(bk)), (world + 0x6F0178, struct.pack('<Q', lists))]
    STATES.append(({0: W + 0x1800000, 1: world, 2: src}, chunks, calls))
