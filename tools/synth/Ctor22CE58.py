# Entry states for Fn_710022CE58, hand-made: the id comes from the stack argument or self+0x10 (none: -1);
# the entity list holds entries whose +0x235F0 transform has that id or not; a1/a2 give a position and a
# direction (some degenerate); Fn_710019FF48 returns a hit count and leaves a hit pointer / heap handle in
# its out buffer, Fn_71001A15E4 returns a hit object near the position or not; Fn_710022B978 fills the
# sret result; the heap handle is freed through gHeapRegions / gDefaultAllocator.
#   tools/synthsnap.py 0x710022CE58 tools/synth/Ctor22CE58.py
#   tools/equiv.py 0x710022CE58 --real --no-step-in --max-insns 200000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
FIND, NEAR, BUILD = 0x710019FF48, 0x71001A15E4, 0x710022B978
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x7100F6CF14
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_, lst, items, a1, a2, hit, owners, alloc, avt, out = [base + k * 0x100000 for k in range(10)]
    ents = [base + 0xA00000 + k * 0x40000 for k in range(4)]
    n = [1, 2, 3, 4][case % 4]
    want = 0x100 + case
    match = -1 if case in (5, 13) else (case % n)
    s = bytearray(0xD18)
    struct.pack_into('<Q', s, 0, lst)
    own = 0xFFFFFFFF if case == 9 else want
    struct.pack_into('<I', s, 0x10, own)
    struct.pack_into('<I', s, 0xBE4, 0x7000 + case)
    s[0xD13] = case & 1
    chunks = [(self_, bytes(s)), (lst, struct.pack('<IIQ', 0 if case == 11 else n, 0, items)),
              (items, struct.pack('<%dQ' % n, *ents[:n]))]
    for k in range(n):
        t = bytearray(0x40)
        vals = [1.0 + 0.1 * k, 0.2, -0.3, 2.0 + case * 0.25, 0.1, 1.1, 0.4, 3.0, -0.2, 0.3, 0.9 + 0.05 * case, -1.5]
        struct.pack_into('<12f', t, 0, *vals)
        struct.pack_into('<I', t, 0x34, want if k == match else want + 0x55 + k)
        chunks.append((ents[k] + 0x235F0, bytes(t)))
    chunks.append((a1, struct.pack('<3f', 4.0 + case, 1.5, -2.0 - case * 0.5)))
    d = (0.0, 0.0, 0.0) if case == 7 else (0.6, -0.8 + 0.01 * case, 0.25)
    chunks.append((a2, struct.pack('<3f', *d)))
    h = bytearray(0x80)
    struct.pack_into('<3f', h, 0, 9.0, 4.0 + case if case % 3 else 400.0, 1.0)
    struct.pack_into('<f', h, 0xC, -2.0 - case * 0.5 if case % 3 else 300.0)
    struct.pack_into('<3f', h, 0x4C, 0.3, 0.9, -0.1)
    struct.pack_into('<3f', h, 0x60, 1.0, 2.0 + case, 3.0)
    chunks.append((hit, bytes(h)))
    nown = 0x20
    ow = bytearray(8 * nown)
    for k in range(nown):
        if (k + case) % 3:
            struct.pack_into('<Q', ow, 8 * k, alloc)
    chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
               (REGIONS, struct.pack('<QQQ', base, 0, owners)),
               (DEFAULT, struct.pack('<Q', 0 if case in (6, 14) else alloc)), (out, bytes(0x20))]
    w = lambda k: (0x9E3779B1 * (k + 1) * (case + 3)) & 0x7FFFFF00
    stackid = 0xFFFFFFFF if case in (3, 9, 10) else want
    regs = {0: self_, 1: a1, 2: a2, 3: w(3) | (case % 8), 4: w(4), 5: w(5), 6: w(6), 7: w(7), 8: out}
    vregs = {k: fbits([0.5, 2.0 + case * 0.5, -1.0, 3.25][k]) for k in range(4)}
    hits = [0, 1, 2, 0, -1, 3, 1, 0][case % 8] & 0xFFFFFFFF
    heapv = (base + 0x40 + case * 0x20000) if case % 2 else 0
    calls = {'args': [(0, 4, stackid)],
             'stack': [(FIND, 0, 1, 0x10, 8, hit if case % 4 != 2 else 0), (FIND, 0, 1, 0x218, 8, heapv),
                       (BUILD, 0, 8, 0, 8, w(9)), (BUILD, 0, 8, 8, 8, w(10)), (BUILD, 0, 8, 0x10, 8, w(11))],
             'ret': [(FIND, 0, 0, hits), (NEAR, 0, 0, 0 if case in (8, 12) else hit)]}
    STATES.append((regs, chunks, calls, vregs))
