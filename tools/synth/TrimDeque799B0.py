# Entry states for TrimDeque799B0 (0x71000799B0), hand-made: a block deque whose pool list (0x20) holds 0 to 7
# linked 0xFE0-byte blocks; empty deques (the pool count against max(2 * min, max), also 0) and non-empty
# ones from a front block / slot to a back block / slot (some crossing a block end), compact mode 1 or 0,
# limits {min, max} small. The heap regions (g_710182C348) map the blocks to an allocator whose Free
# (+0x30) is a big two-argument function that stays a stub. Run the list helpers and CopyMemory natively;
# the block allocators are stubs that raise the pool count in the empty-deque states.
#   tools/synthsnap.py 0x71000799B0 tools/synth/TrimDeque799B0.py
#   tools/equiv.py 0x71000799B0 --real --no-step-in --max-insns 100000 --native 0x7100919438,0x710007A074,0x710003E7D4,0x710007A0D0,0x7100022260
import struct

A = 0x7700000000
LIMITS, COMPACT, REGIONS, DEFAULT = 0x71019C8E20, 0x71019C8E30, 0x710182C348, 0x710182C368
NEWBACK, NEWFRONT = 0x710007A000, 0x710003E648
FREE = 0x7100D4C614  # _Z14AllocateD4C614P10HeapD4C614mmjjPv: a big function as the allocator's Free
# (pool blocks, count (0: empty), front block/slot, back block/slot, compact, min, max)
SCEN = [(3, 0, 0, 0, 0, 0, 1, 1, 2), (5, 0, 0, 0, 0, 0, 1, 1, 0), (2, 0, 0, 0, 0, 0, 1, 2, 3), (6, 0, 0, 0, 0, 0, 1, 1, 0), (2, 1, 0, 0, 0, 5, 1, 1, 9), (4, 0, 0, 0, 0, 0, 0, 0, 0),
        (4, 1, 1, 7, 1, 7, 1, 1, 9), (5, 1, 1, 0x1F8, 2, 3, 1, 1, 4), (6, 1, 2, 5, 3, 9, 1, 0, 12),
        (3, 1, 1, 3, 2, 2, 0, 1, 2), (7, 1, 3, 0x1F9, 4, 0, 1, 2, 10), (4, 1, 1, 5, 2, 0x10, 1, 1, 3)]
STATES = []
for case, (nb, used, fb, fi, bb, bi, compact, mn, mx) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, blocks, alloc = base, base + 0x100000, base + 0x800000
    addr = [blocks + 0x10000 * k for k in range(nb)]
    chunks = []
    for k, a in enumerate(addr):
        b = bytearray(0xFE0)
        struct.pack_into('<QQ', b, 0, addr[k - 1] if k else 0, addr[k + 1] if k + 1 < nb else 0)
        for s in range(0x1FA):
            struct.pack_into('<Q', b, 0x10 + 8 * s, 0x5500000000 + case * 0x100000 + k * 0x1000 + s)
        chunks.append((a, bytes(b)))
    count = 0
    if used:
        count = (bb - fb) * 0x1FA + bi - fi + 1
        front, back = addr[fb], addr[bb]
    else:
        front = back = 0
        fi = bi = 0
    pool = (addr[0], addr[-1], nb) if nb else (0, 0, 0)
    chunks.append((self_, struct.pack('<QQQQQQQi4x', front, fi, back, bi, *pool, count)))
    chunks.append((LIMITS, struct.pack('<QQI', mn, mx, compact)))
    chunks.append((alloc, struct.pack('<Q', alloc + 0x100)))
    chunks.append((alloc + 0x100, struct.pack('<8Q', *[FREE] * 8)))
    owners = base + 0x900000
    chunks.append((REGIONS, struct.pack('<QQQ', blocks, 0, owners)))
    chunks.append((owners, struct.pack('<Q', 0 if case % 2 else alloc)))
    chunks.append((DEFAULT, struct.pack('<Q', alloc + 0x40)))
    chunks.append((alloc + 0x40, struct.pack('<Q', alloc + 0x100)))
    mem = []
    if not used:
        for k in range(12):
            mem.append((NEWBACK, k, None, self_ + 0x30, 8, nb + k + 1))
    STATES.append(({0: self_}, chunks, {'mem': mem}))
