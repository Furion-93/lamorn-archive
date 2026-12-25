# Entry states for Cells4E2430::Collect (0x71004E2430), hand-made: six buckets of 0..5 entries (owner 7 or
# others, pending or not, shared positions, priorities) with their sorted packed keys, six grids (positions
# inside and outside), cell lists of both frames with room or without (AllocTagged returns fixed buffers;
# full lists start without data), handles whose owners count 1..3 (vtable of bare `ret`s).
#   tools/synthsnap.py 0x71004E2430 tools/synth/CellLists4E2430.py
#   tools/equiv.py 0x71004E2430 --real --no-step-in --max-insns 30000 --native 0x71004E1DD8
import struct

A = 0x7700000000
ALLOC = 0x71000223E4
RET = 0x710006D674
STATES = []
seed = 4242


def rnd(n):
    global seed
    seed = (seed * 1103515245 + 12345) & 0x7FFFFFFF
    return (seed >> 8) % n


def pack(p):
    return ((p[0] + 0x100000) & 0x1FFFFF) << 42 | ((p[1] + 0x100000) & 0x1FFFFF) << 21 | ((p[2] + 0x100000) & 0x1FFFFF)


POS = [(1, 2, 3), (4, -5, 6), (1, 2, 3), (7, 8, -9), (0, 0, 0), (2, 3, 4)]
for case in range(12):
    base = A + case * 0x1000000
    self_, owner, keys, ents, objs, vt, cells, bufs = [base + k * 0x100000 for k in range(8)]
    chunks = [(vt, struct.pack('<4Q', RET, RET, RET, RET))]
    s = bytearray(0x428)
    for b in range(6):
        n = [0, 1, 2, 3, 5, 4][(b + case) % 6]
        es = []
        for i in range(n):
            pos = POS[rnd(len(POS))]
            own = [7, 7, 3, 5][rnd(4)]
            es.append((pack(pos), pos, rnd(6), own, rnd(2) * 3 - 1, rnd(2), i))
        es.sort(key=lambda t: t[0])
        kb, eb = b'', b''
        for j, (k, pos, grid, own, prio, pend, i) in enumerate(es):
            o = objs + 0x1000 * b + 0x100 * j
            chunks.append((o, struct.pack('<Qi4x', vt, 1 + (j + case) % 3)))
            kb += struct.pack('<Q', k)
            eb += struct.pack('<iiiiQQIiBB6x', pos[0], pos[1], pos[2], grid, 0x5000 + 0x10 * j + b, o, own, prio,
                              0x77, pend)
        kp, ep = keys + 0x1000 * b, ents + 0x1000 * b
        if n:
            chunks.append((kp, kb))
            chunks.append((ep, eb))
        struct.pack_into('<iiQiiQQ', s, 0xF0 + 0x28 * b, n, n + 2, kp, n, n + 1, ep, 0)
    for g in range(6):
        lo = [(-1, -1, -1), (0, -6, 0), (5, 5, 5), (-10, -10, -10), (1, 2, 3), (0, 0, -10)][(g + case) % 6]
        hi = [(5, 5, 5), (8, 8, 8), (9, 9, 9), (10, 10, 10), (1, 2, 3), (7, 9, 0)][(g + case) % 6]
        struct.pack_into('<6iQQQ', s, 0x240 + 0x30 * g, *lo, *hi, 0x10 + g, 0x100 + 3 * g, 0x10000 + 7 * g)
    for f in range(2):
        for g in range(6):
            k = (f * 6 + g + case) % 4
            cnt, cap = [(0, 0), (1, 4), (2, 2), (0, 1)][k]
            data = cells + 0x1000 * (f * 6 + g) if cap else 0
            if k == 2:
                data = 0     # full: reserved, nothing to free (count 2 with no data is never read)
                cnt = 0
                cap = 0
            struct.pack_into('<iiQ', s, 0x360 + 0x60 * f + 0x10 * g, cnt, cap, data)
            if data:
                chunks.append((data, bytes(range(0x28)) * max(cap, 1)))
    struct.pack_into('<i', s, 0x420, case % 2)
    chunks.append((self_, bytes(s)))
    chunks.append((owner, bytes(0x28) + struct.pack('<I12xQ', 7, 0 if case == 11 else 0x1234)))
    # heap regions: every 1 MB of the states belongs to one allocator whose Free is a bare `ret`
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    chunks.append((0x710182C348, struct.pack('<QQQ', A, 0, regown)))
    chunks.append((0x710182C368, struct.pack('<Q', 0)))
    chunks.append((regown, struct.pack('<Q', alloc) * 256))
    chunks.append((alloc, struct.pack('<Q', avt)))
    chunks.append((avt, struct.pack('<Q', RET) * 8))
    calls = {'ret': [(ALLOC, n, 0, bufs + 0x10000 * n) for n in range(12)]}
    STATES.append(({0: self_, 1: owner}, chunks, calls))
