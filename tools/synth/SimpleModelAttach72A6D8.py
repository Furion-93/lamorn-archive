# Entry states for SimpleModelRenderer::Attach (0x710072A6D8), hand-made: no model, no masks and both kinds of masks. The
# functions for the masks answer with every way of drawing, seen and not, which the game never does here; the node is
# made or not, the old one stays or goes away.
#   tools/synthsnap.py 0x710072A6D8 tools/synth/SimpleModelAttach72A6D8.py
#   tools/equiv.py 0x710072A6D8 --real --no-step-in
import struct

A = 0x7700000000
MAKE, COUNT, MASKS_1, MASKS_2, DESTROY = 0x710072AB7C, 0x71000FB750, 0x710072ADF0, 0x710072AAA0, 0x710042FD18

# model GUID (low, high), masks (0x38, 0x39), depth (0x3A, 0x3B), mode, colour, node made, references of the old node
CASES = [
    ((0, 0), (0, 0), (0, 0), 0, (1, 1, 1, 1), 1, 5),
    ((0, 7), (0, 0), (0, 0), 0, (1, 1, 1, 1), 1, 5),
    ((7, 8), (0, 0), (1, 1), 0, (1, 1, 1, 1), 1, 1),
    ((7, 8), (1, 0), (1, 0), 4, (0, 0, 0, 0.5), 1, 1),
    ((7, 8), (1, 1), (0, 1), 4, (1, 1, 1, 0), 1, 5),
    ((7, 8), (0, 1), (0, 0), 6, (0.5, 0, 0, 1), 1, 5),
    ((7, 8), (0, 1), (1, 1), 6, (0, 0.5, 0, 1), 1, 1),
    ((7, 8), (0, 1), (1, 0), 6, (0, 0, 0.5, 0), 1, 5),
    ((7, 8), (0, 1), (0, 1), 6, (0, 0, 0, 1), 0, 1),
    ((7, 8), (0, 1), (0, 0), 7, (0, 0, 0.5, 1), 1, 5),
    ((7, 8), (0, 1), (0, 0), 7, (0, -1, 0, 1), 1, 1),
    ((7, 8), (0, 0), (1, 0), 5, (1, 1, 1, 1), 0, 5),
]
STATES = []
for case, (guid, masks, depth, mode, colour, made, references) in enumerate(CASES):
    base = A + case * 0x10000000
    me, ctx, owner, source, entity, placement, world, style, nodes, counts, vtable, loader, count = (
        base + k * 0x100000 for k in range(13))
    node, old, scene = nodes + 0x1000, nodes + 0x2000, nodes + 0x3000
    body = bytearray(0xF0)
    struct.pack_into('<QQ', body, 8, source, counts + 0x80)
    struct.pack_into('<QQ', body, 0x20, old, counts)
    struct.pack_into('<QQ', body, 0xD0, scene, counts + 0x80)
    struct.pack_into('<QQ', body, 0xE0, old, counts + 0x20)
    s = bytearray(0x48)
    struct.pack_into('<QQ', s, 8, *guid)
    s[0x38:0x3D] = bytes(masks + depth + (case & 1,))
    struct.pack_into('<I', s, 0x40, case)
    c = bytearray(0x40)
    struct.pack_into('<I', c, 0x18, 0x4321)
    struct.pack_into('<Q', c, 0x20, entity)
    e = bytearray(0x98)
    struct.pack_into('<Q', e, 0x38, placement)
    struct.pack_into('<Q', e, 0x90, world)

    def shared(n):
        return struct.pack('<QiIQQ', vtable, n, 0, 0, 0)

    chunks = [
        (me, bytes(body)), (source, bytes(s)), (owner, bytes(c)), (entity, bytes(e)), (ctx, bytes(0x100)),
        (placement, struct.pack('<15f', 1.0, 0.25, 0.5, 9.0, -0.5, 2.0, 0.125, 8.0, 0.75, -0.25, 3.0, 7.0, 2.0, 3.0, 5.0)),
        (world, struct.pack('<IIIIQQ', 1, 2, 3, 0x55, 0x1111, 0x2222)), (style, bytes(0x40)),
        (node, bytes(0xC8)), (old, bytes(0xC8)), (count, bytes(0x18)), (vtable, struct.pack('<4Q', DESTROY, DESTROY, 0, 0)),
        (counts, shared(references) + shared(references) + shared(9) + shared(9) + shared(9) + shared(9)),
        (0x7101874E00, struct.pack('<Q', loader)), (0x7101825338, struct.pack('<Qi', vtable, 5 if case & 1 else 0)),
    ]
    stack = []
    for callee, flags in ((MASKS_1, 0x10003), (MASKS_2, 0x20003)):
        colours = [struct.unpack('<I', struct.pack('<f', v))[0] for v in colour]
        for i, (size, value) in enumerate([(4, mode), (4, flags), (2, 2)] + [(4, v) for v in colours] + [(1, 0x11), (1, 0x22)]):
            stack.append((callee, 0, 8, (0, 4, 8, 0xC, 0x10, 0x14, 0x18, 0x1C, 0x1D)[i], size, value))
    STATES.append(({0: me, 1: ctx, 2: owner, 3: style, 4: base + 0xF00000}, chunks,
                   {'ret': [(MAKE, 0, 0, node if made else 0), (COUNT, 0, 0, count)], 'stack': stack}))
