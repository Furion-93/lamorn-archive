# Entry states for QuadRenderer::MakeNode (0x71001215F8), hand-made: without a texture, a node that cannot be made,
# with and without a clip rectangle (also a wrong one), the flags of the source, old nodes that go away or stay.
#   tools/synthsnap.py 0x71001215F8 tools/synth/QuadMakeNode1215F8.py
#   MP4_EQUIV_POINTEE_AT=0x7100121A54=0xE0 tools/equiv.py 0x71001215F8 --real --no-step-in
import struct

A = 0x7700000000
MAKE_NODE, DELETE = 0x7100121A54, 0x710042FD18
# texture, the node is made, the nine flags at +0x3C, clip rectangle (left, right, top, bottom), its switch,
# mUnk38, references to the old node
CASES = [
    (0, 1, 0, (0, 1, 1, 0), 0, 0.0, 2),
    (1, 0, 0, (0, 1, 1, 0), 0, 0.0, 2),
    (1, 1, 0, (0, 1, 1, 0), 0, 0.0, 2),
    (1, 1, 0x7F, (0, 1, 1, 0), 1, 0.5, 2),
    (1, 1, 0x02, (-2, 3, 5, -4), 1, 0.000001, 1),
    (1, 1, 0x01, (3, -2, 5, -4), 1, -0.5, 1),
    (1, 1, 0x41, (-2, 3, -4, 5), 1, 0.0, 2),
    (1, 1, 0x155, (2, 2, 7, 7), 1, 1.0, 1),
    (1, 1, 0x2A, (0, 1, 1, 0), 0, 2.0, 1),
]
STATES = []
for case, (texture, made, flags, clip, clipped, value, references) in enumerate(CASES):
    base = A + case * 0x10000000
    (me, ctx, owner, source, entity, placement, calls, node, counts, vtable,
     material) = (base + k * 0x1000000 for k in range(11))
    body = bytearray(0x138)
    struct.pack_into('<QQ', body, 8, source, counts + 0x40)
    struct.pack_into('<QQ', body, 0x20, node + 0x1000, counts)
    struct.pack_into('<QQ', body, 0xE0, node + 0x1000, counts + 0x20)
    struct.pack_into('<4f', body, 0x110, 0.25, 0.5, 0.75, 1.0)
    s = bytearray(0x80)
    struct.pack_into('<f', s, 0x38, value)
    for i in range(7):
        s[0x3C + i] = flags >> i & 1
    s[0x43], s[0x44], s[0x45], s[0x46] = flags >> 7 & 1, clipped, flags >> 1 & 1, flags >> 8 & 1
    struct.pack_into('<3I4f', s, 0x58, 11, 12, case % 8, *clip)
    c = bytearray(0x40)
    struct.pack_into('<I', c, 0x18, 0x4321)
    struct.pack_into('<Q', c, 0x20, entity)
    e = bytearray(0x98)
    struct.pack_into('<Q', e, 0x38, placement)
    struct.pack_into('<Q', e, 0x90, calls)
    count = struct.pack('<QiI', vtable, references, 0)
    chunks = [
        (me, bytes(body)), (source, bytes(s)), (owner, bytes(c)), (entity, bytes(e)),
        (placement, struct.pack('<15f', *(0.5 * i - 2 for i in range(12)), 2.0, 3.0, 0.5)),
        (calls, struct.pack('<4Q', 1, 2, 0x1111, 0x2222)), (node, bytes(0x100)), (vtable, struct.pack('<4Q', *[DELETE] * 4)),
        (counts, count + bytes(16) + count + bytes(16) + count), (material, struct.pack('<QQ', 0x3333, 0x4444)),
    ]
    regs = {0: me, 1: 0x5555 * texture, 2: 0x6666 * texture, 3: ctx, 4: owner, 5: material}
    STATES.append((regs, chunks, {'ret': [(MAKE_NODE, 0, 0, node if made or flags & 3 else 0)]}))
