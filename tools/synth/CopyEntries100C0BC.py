# Entry states for CopyEntries100C0BC (0x710100C0BC), hand-made: 0 to 11 source entries into an array whose
# capacity is too small (reserve: operator new[] gives a fresh buffer, the old one is freed through its
# gHeapRegions owner, the default allocator or none) or big enough, so the push loop's grow path (4, then
# doubling) runs too when the reserved buffer is filled. Each operator new[] call returns its own buffer.
#   tools/synthsnap.py 0x710100C0BC tools/synth/CopyEntries100C0BC.py
#   tools/equiv.py 0x710100C0BC --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x71000227C0
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
STATES = []
for case in range(16):
    base = A + case * 0x10000000
    src, out, ents, old, alloc, avt, owners = [base + k * 0x1000000 for k in range(7)]
    n = [3, 0, 1, 5, 8, 11, 2, 4, 0, 7, 9, 6, 1, 10, 3, 5][case]
    cap = [0, 2, 1, 2, 8, 3, 6, 0, 0, 1, 12, 4, 0, 2, 3, 0][case]
    oldp = old if case % 4 != 1 else 0
    ow = bytearray(8 * 0x200)
    for k in range(0x200):
        if (k + case) % 3:
            struct.pack_into('<Q', ow, 8 * k, alloc)
    sb = bytearray(0xC8)
    struct.pack_into('<i', sb, 0x70, n)
    struct.pack_into('<Q', sb, 0xC0, ents)
    chunks = [(src, bytes(sb)),
              (ents, b''.join(struct.pack('<3Q', 0x1111 * (j + 1) + case, 0x2222000 + j, 0x33330000 + j * 7)
                              for j in range(max(n, 1)))),
              (out, struct.pack('<iiQ', 0x40 + case, cap, oldp)),
              (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
              (REGIONS, struct.pack('<QQQ', base, 0, owners)),
              (DEFAULT, struct.pack('<Q', 0 if case in (5, 11) else alloc))]
    ret = [(NEW, k, 0, base + 0x8000000 + k * 0x100000) for k in range(6)]
    chunks += [(base + 0x8000000 + k * 0x100000, bytes(0x200)) for k in range(6)]
    # in some states the first operator new[] call leaves a count in the array it just cleared (the original
    # reloads it), so the move loop, the free of the old buffer and the push loop's grow path run
    mem = []
    if case % 3 == 0 and oldp:
        mem = [(NEW, 0, None, out, 4, 1 + case % 4)]
    chunks.append((old, b''.join(struct.pack('<3Q', 0x7000 + j, 0x8000 + j, 0x9000 + j) for j in range(4))))
    STATES.append(({0: src, 1: out}, chunks, {'ret': ret, 'mem': mem}))
