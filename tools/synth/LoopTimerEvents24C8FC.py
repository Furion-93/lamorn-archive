# Entry states for CLoopTimerComponent::FireEvents (0x710024C8FC), hand-made: up to four tracks with up to 14 keys
# (none due, up to eight, which stay in the inline list, or more, which move to the heap), keys before, at and after
# both ends of the window and at the length, equal times with other orders; connections that deliver or not, with a
# fixed target or a key (zero, unknown, or with one to three receivers, also up to the end of the list); the sender is
# the timer itself or the remembered one (valid or not). The dispatcher at +0x3FF0 of the scene is a plain or a
# virtual member function, a stub with a signature. The list and the sort run natively, the allocator is a stub.
# Not reached: the second move to the heap (original 0x558..0x5D0), which the first one always forestalls.
#   tools/synthsnap.py 0x710024C8FC tools/synth/LoopTimerEvents24C8FC.py
#   MP4_EQUIV_POINTEE_AT=0x710047BB30=0x58 tools/equiv.py 0x710024C8FC --real --no-step-in --max-insns 60000 \
#       --native 0x710024CF00,0x710024D290,0x710024D130,0x710024D168,0x710024D0B0,0x710024D208
import random
import struct

RECV = 0x710047BB30
NEWARRAY = 0x71000227C0
RELEASE = 0x710003AD6C
NONE = 0xFFFFFFFF
LENGTH = 4.0

STATES = []
for case in range(160):
    rnd = random.Random(0x24C8FC + case)
    base = 0x7700000000 + case * 0x10000000
    world, self_, props, tracks, keys, cdef, conns, ent, ref, scene, recv, rvt, nodes, heap, res, owners, rdata, alloc = (
        base, *[base + 0x1000000 + k * 0x100000 for k in range(17)])
    chunks = []

    # the window: inside, up to the length, past it, or empty
    lo, hi = [(1.0, 2.0), (3.0, 4.0), (0.0, 4.0), (3.5, 5.0), (2.0, 2.0)][case % 5]
    times = [lo, hi, (lo + hi) / 2, lo - 0.5, hi + 0.5, LENGTH, LENGTH - 5e-6, LENGTH + 5e-6, 1.25, 1.5, 3.75, 0.0]
    nconn = 5
    ntracks = 0 if case % 23 == 22 else rnd.randrange(1, 5)
    t = b''
    for i in range(ntracks):
        n = rnd.choice([0, 1, 2, 3, 6] if case % 3 else [3, 8, 14])
        t += struct.pack('<HHIiIQ', rnd.randrange(nconn), 0x5A5A, 0x1234, n, n, keys + i * 0x1000)
        k = b''.join(struct.pack('<fIi', rnd.choice(times), rnd.randrange(1 << 32), rnd.randrange(-3, 4))
                     for _ in range(n))
        chunks.append((keys + i * 0x1000, k or bytes(4)))
    chunks.append((tracks, t or bytes(4)))
    p = bytearray(0x30)
    struct.pack_into('<QiiQffff', p, 0, 0x11, ntracks, ntracks, tracks, 0.0, LENGTH, 0.0, 1.0)
    p[0x2B] = case % 2
    chunks.append((props, bytes(p)))

    # the receivers: runs of nodes with the same key, one bucket each
    runs = [((0x100 + b, 0xABC0 + b), rnd.randrange(1, 4)) for b in range(3)]
    if case % 3 == 1:    # the next run differs only in the second half and is in the same bucket
        runs[1] = ((0x100, 0xABC1), runs[1][1])
    nbuckets = 8
    first = {}
    nb, at = b'', 0
    for (k0, k1), n in runs:
        first.setdefault(k0 % (nbuckets - 1), at)
        for _ in range(n):
            nb += struct.pack('<QQQQII', 0x77, nodes + (at + 1) * 0x28, k0, k1, rnd.randrange(1, 1 << 20), 0)
            at += 1
    listend = nodes + at * 0x28
    nb += struct.pack('<QQQQII', 0, 0, 0x5555, 0x6666, 0x31337, 0)
    chunks.append((nodes, nb))
    # bucket b ends where the next one starts
    starts, cur = [0] * (nbuckets + 1), at
    for b in range(nbuckets, -1, -1):
        cur = first.get(b, cur)
        starts[b] = cur
    chunks.append((world + 0x90060, struct.pack('<Q', listend)))
    chunks.append((world + 0x4B0080, struct.pack('<iI%dQ' % (nbuckets + 1), nbuckets, 0,
                                               *[nodes + s * 0x28 for s in starts])))

    c = b''
    for i in range(nconn):
        kind = rnd.randrange(6)    # 0 fixed target, 1 zero key, 2 unknown key, 3 same first half, 4/5 known
        k0, k1 = rnd.choice(runs)[0]
        key = {1: (0, 0), 2: (0x101 + 7 * 5, 1), 3: (k0, k1 ^ 1)}.get(kind, (k0, k1))
        c += struct.pack('<IIQQIBBBBQQQQ', 0xC0DE0000 + i, 0xBEEF0000 + i, *key, NONE if kind else 0x4321 + i, 0, 0,
                         rnd.choice([2, 2, 2, 3, 0, 1]), 0, 0, 0, rdata + i * 0x10, res)
    chunks.append((conns, c))
    chunks.append((cdef + 0x30, struct.pack('<iIQ', nconn, nconn, conns)))
    # the payload block: with a count of 0 the message holds the last reference
    chunks.append((res, struct.pack('<QiI', rvt, 0 if case % 7 == 3 else 100, 0)))
    chunks.append((rvt, struct.pack('<7Q', *[RELEASE] * 5, 0, RELEASE)))

    s = bytearray(0xE8)
    struct.pack_into('<Q', s, 0x10, cdef)
    struct.pack_into('<IB', s, 0x18, 0x7001 + case, 0xDA)
    struct.pack_into('<QQQ', s, 0x20, ent, 0, props)
    struct.pack_into('<III', s, 0x80, 0x9999, 0x8888, 0x6001 + case)
    s[0x8C:0xBC] = bytes(rnd.randrange(256) for _ in range(0x30))
    s[0xBC] = case // 2 % 2
    chunks.append((self_, bytes(s)))
    chunks.append((ent + 0x38, struct.pack('<Q', ref)))
    chunks.append((ent + 0x90, struct.pack('<Q', scene)))
    chunks.append((ref, bytes(rnd.randrange(256) for _ in range(0x30))))
    adj = rnd.choice([0, 0x10])
    if case % 4 == 3:
        chunks += [(scene + 0x3FF0, struct.pack('<QQQ', recv, 0x28, adj << 1 | 1)),
                   (recv + adj, struct.pack('<Q', rvt)), (rvt + 0x28, struct.pack('<Q', RECV))]
    else:
        chunks.append((scene + 0x3FF0, struct.pack('<QQQ', recv, RECV, adj << 1)))
    # who frees the heap block: its region, the default allocator or nobody
    owner = case // 3 % 3
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((owners, struct.pack('<64Q', *[alloc if owner == 0 else 0] * 64)))
    chunks.append((0x710182C368, struct.pack('<Q', alloc if owner == 1 else 0)))
    chunks.append((alloc, struct.pack('<Q', rvt)))
    calls = {'ret': [(NEWARRAY, n, 0, heap + n * 0x4000) for n in range(6)]}
    STATES.append(({0: self_, 1: world}, chunks, calls, {0: struct.unpack('<I', struct.pack('<f', lo))[0],
                                                       1: struct.unpack('<I', struct.pack('<f', hi))[0]}))
