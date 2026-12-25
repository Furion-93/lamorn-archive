# Entry states shared by InitBA0AC0.py and Init4194B0.py: an object (x0) takes over a counted clip (x2: {clip, count
# block}), sizes its list of 0x78-byte entries (+0x20 count, +0x24 on the heap, +0x28 / +0x30 inline, +0x210 heap)
# to the clip's track count (+0x10) and gives every channel of x3 ({lists of 0x38, count}) that has a track (clip +0x48:
# one byte per channel, 0xFF none) the address of its entry. All values are made up.
import struct

A = 0x7700000000
GLOBAL_COUNT = 0x7101825338 + 8     # the count block of the empty handle
ENTRY_VTABLE = 0x7101822F70


def state(case, n, old, heap, same=False, refs=(4, 4, 4), tracks=(), lists=(), own=None):
    """n tracks of the clip, `old` inline entries; refs: counts of the new, the old and the global block"""
    base = A + case * 0x10000000
    self_, clip, block, pair, out, arr, tmap, tabs, objs, oldclip, oldblock, data, vt, etab = [
        base + k * 0x100000 for k in range(14)]
    s = bytearray(0x400)
    for k in range(0x20, 0x400, 4):
        struct.pack_into('<I', s, k, 0x01000000 + k)
    struct.pack_into('<QQ', s, 0x10, clip if same else oldclip, block if same else oldblock)
    s[0x24] = heap
    struct.pack_into('<i', s, 0x20, 0)
    struct.pack_into('<i', s, 0x28, old)
    for k in range(4):                          # the inline entries start with a vtable
        struct.pack_into('<Q', s, 0x30 + 0x78 * k, etab + 0x40)
    struct.pack_into('<iiQQ', s, 0x210, 0, 8, data, self_ + 0x30 if not heap else data)
    if own:
        own(s, base)
    cb = bytearray(0x80)
    struct.pack_into('<i', cb, 0x10, n)
    struct.pack_into('<Q', cb, 0x48, tmap)
    struct.pack_into('<Q', cb, 0x58, tabs)
    lb = bytearray(0x38 * max(len(lists), 1))
    for i, c in enumerate(lists):               # the list grows in place: room for two more pointers
        struct.pack_into('<i', lb, 0x38 * i, c)
    db = bytearray(0x78 * 8)
    for k in range(8):
        struct.pack_into('<Q', db, 0x78 * k, etab + 0x40)
        for m in range(8, 0x78, 2):
            struct.pack_into('<H', db, 0x78 * k + m, (0x100 * k + m) if (case + k) % 3 else 0)
    chunks = [
        (self_, bytes(s)), (clip, bytes(cb)), (pair, struct.pack('<QQ', clip, block)),
        (block, struct.pack('<Qii', vt + 0x40, refs[0], 1)), (oldblock, struct.pack('<Qii', vt + 0x40, refs[1], 1)),
        (GLOBAL_COUNT, struct.pack('<i', refs[2])), (ENTRY_VTABLE, struct.pack('<Q', etab)),
        (out, struct.pack('<QQ', arr, len(lists))), (arr, bytes(lb)), (tmap, bytes(tracks) + b'\xff' * 8),
        (tabs, b''.join(struct.pack('<QQ', objs + 0x100 * k, 0) for k in range(8))),
        (objs, b''.join(bytes(0x38) + struct.pack('<Q', objs + 0x1000 + 0x40 * k) + bytes(0xC0) for k in range(8))),
        (objs + 0x1000, b''.join(struct.pack('<QQ', objs + 0x2000 + 0x40 * k, 0) + bytes(0x30) for k in range(8))),
        (data, bytes(db)),
    ]
    return ({0: self_, 1: 0x5500 + case, 2: pair, 3: out}, chunks)


# (n, old, heap, same, refs, tracks, lists)
CASES = [
    (3, 0, 0, False, (4, 4, 4), (0, 2, 0xFF, 1), (0, 1, 0, 2)),
    (2, 2, 0, False, (4, 4, 4), (1, 0xFF), (0, 0)),
    (1, 3, 0, False, (4, 1, 4), (0,), (1,)),
    (4, 1, 0, True, (4, 4, 4), (3, 3, 2), (0, 0, 0)),
    (3, 2, 1, False, (4, 4, 4), (2, 1, 0), (0, 0, 3)),
    (6, 0, 1, False, (4, 4, 1), (5, 4, 3, 2, 1, 0), (0, 0, 0, 0, 0, 0)),
    (0, 0, 0, False, (4, 4, 4), (), ()),
    (0, 2, 0, False, (4, 1, 1), (), ()),
    (2, 1, 0, True, (1, 1, 4), (0xFF, 0xFF, 1), (0, 0, 0)),
    (5, 0, 1, True, (4, 4, 4), (4, 0xFF, 0), (2, 1, 0)),
]
