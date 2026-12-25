# Entry states for ModelRenderer::Attach (0x71003866C8), hand-made: no model, no old node, one that goes
# away or one that stays, with and without a switch, an own value for the node's mUnk94, animations or none, lists to free.
#   tools/synthsnap.py 0x71003866C8 tools/synth/ModelAttach3866C8.py
#   tools/equiv.py 0x71003866C8 --real --no-step-in --max-insns 20000 --max-calls 200
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402

A = 0x7700000000
NONE = 0x1344B4AA
LIGHT, ASSETS, WORLD, ALLOC_SWITCH, SLOT = 0x71003871E0, 0x7100387500, 0x710057828C, 0x7100AE90C0, 0x7100387794
COPY_REF, GET, DROP_REF, COLOUR = 0x7100047F30, 0x7100058990, 0x7100019F00, 0x710049BF70
COPY_PARAMS, MAKE, COUNT, IS_SWITCH = 0x71003619BC, 0x7100387608, 0x71000FB750, 0x7100388850
CLEAR2, CLEAR, FIND2, FIND = 0x71003292F4, 0x71003294F4, 0x7100387E80, 0x7100387914
# any functions: what the virtual calls go to
DESTROY, LOAD, IS_KIND, GET_94, FREE = 0x710042FD18, 0x710007A864, 0x710001A3BC, 0x7100075210, 0x7101151540

# model GUID (low, high), node made, old node (0 none, 1 stays alive, 2 goes away), flags 0x3C..0x4C as bits, u32 at 0x50,
# f32 at 0x38, id at 0x58, IsSwitch, parts (answers of IsKind), lists (objects in the third, data in the others), scale z,
# references of the null owner
CASES = [
    ((0, 0), 1, 1, 0, 0, 0.0, NONE, 0, (), (0, 0), 1.0, 5),
    ((0, 7), 1, 1, 0, 0, 0.0, NONE, 0, (), (0, 0), 1.0, 5),
    ((7, 0), 1, 2, 0x1FFFF, 1, 0.5, NONE, 1, (1,), (1, 1), 1.0, 5),
    ((7, 8), 1, 2, 0x00001, 2, -0.5, 0x77, 0, (0, 0), (2, 1), 0.0, 5),
    ((7, 8), 1, 1, 0x000C0, 3, 0.000001, 0x77, 1, (0, 1, 0), (0, 1), 2.0, 5),
    ((7, 8), 1, 0, 0x00180, 1, 1.0, NONE, 1, (1,), (0, 0), 1.0, 5),
    ((7, 8), 1, 2, 0x15554, 0, 0.0, 0x78, 0, (0,), (3, 0), -1.0, 5),
    ((7, 8), 1, 1, 0x0AAA8, 2, 0.0, 0x78, 0, (), (0, 1), 1.0, 0),
    ((7, 8), 1, 2, 0x00003, 0, 2.0, 0x79, 0, (1, 1), (1, 0), 0.0, 0),
    ((7, 8), 1, 1, 0x00040, 0, 2.0, NONE, 0, (0, 0, 1), (1, 1), 1.0, 1),
    ((7, 8), 1, 2, 0x10180, 1, 0.0, 0x7A, 1, (), (0, 0), 1.0, 1),
    ((7, 8), 1, 1, 0x00480, 2, 0.0, 0x7A, 0, (1,), (2, 1), 1.0, 1),
]
STATES = []
for case, (guid, made, old, flags, kind, value, name, is_switch, parts, lists, scale, empty) in enumerate(CASES):
    base = A + case * 0x10000000
    (me, ctx, owner, source, entity, placement, world, style, nodes, counts, vtables, loader, asset, names, switches, heap,
     data, new_count) = (base + k * 0x400000 for k in range(18))
    node, old_node, scene = nodes + 0x1000, nodes + 0x2000, nodes + 0x3000
    body = bytearray(0x140)
    struct.pack_into('<QQ', body, 8, source, counts + 0x80)
    struct.pack_into('<QQ', body, 0x20, old_node if old else 0, counts)
    struct.pack_into('<QQ', body, 0xD0, scene, counts + 0x80)
    struct.pack_into('<QQ', body, 0xE0, old_node if old else 0, counts + 0x20)
    struct.pack_into('<4Q', body, 0xF0, 0x1110, 0x1120, 0x1130, 0x1140)
    struct.pack_into('<IIi', body, 0x110, 3, 4, -1)
    struct.pack_into('<iBB', body, 0x138, -1, case & 1 | case & 2, 0)
    s = bytearray(0x70)
    struct.pack_into('<QQ', s, 8, *guid)
    struct.pack_into('<iiQ', s, 0x28, 2, 2, data + 0x8000)
    struct.pack_into('<f', s, 0x38, value)
    for i in range(17):
        s[0x3C + i] = flags >> i & 1
    struct.pack_into('<IfI4I', s, 0x50, kind, 0.25 * case, name, 1, 2, 3, 4)
    struct.pack_into('<I', s, 0x6C, case % 3)
    c = bytearray(0x40)
    struct.pack_into('<I', c, 0x18, 0x4321)
    struct.pack_into('<Q', c, 0x20, entity)
    e = bytearray(0x98)
    struct.pack_into('<Q', e, 0x38, placement)
    struct.pack_into('<Q', e, 0x90, world)

    def count(references):
        return struct.pack('<QiIQQ', vtables, references, 0, 0, 0)

    goes = 1 if old == 2 else 3
    model = bytearray(0xA0)
    struct.pack_into('<iiQ', model, 0x90, len(parts), len(parts), asset + 0x1000)
    table = bytearray(0x100)
    struct.pack_into('<4Q', table, 0, DESTROY, DESTROY, 0, 0)
    loads, kinds, gets, frees = (bytearray(0x100) for _ in range(4))
    struct.pack_into('<Q', loads, 0x20, LOAD)
    struct.pack_into('<Q', kinds, 0x20, IS_KIND)
    struct.pack_into('<Q', gets, 0xA8, GET_94)
    struct.pack_into('<Q', frees, 0x30, FREE)
    objects, others = lists
    chunks = [
        (me, bytes(body)), (source, bytes(s)), (owner, bytes(c)), (entity, bytes(e)),
        (placement, struct.pack('<15f', 1.0, 0.25, 0.5, 9.0, -0.5, 2.0, 0.125, 8.0, 0.75, -0.25, 3.0, 7.0, 2.0, 3.0, scale)),
        (world, struct.pack('<IIIIQQ', 1, 2, 3, 0x55, 0x1111, 0x2222)),
        (style, bytes(0x38) + bytes([case & 1, case >> 1 & 1, 0, 0])),
        (node, bytes(range(0x90)) + bytes([1, 2, 3, 4, 9, 0, 0xFF if case & 1 else 0, 0, 0, 4]) + bytes(0x66)),
        (old_node, bytes(0x100)), (counts, count(goes) + count(goes) + count(9) + count(9) + count(9) + count(9)),
        (vtables, bytes(table)), (vtables + 0x1000, bytes(loads)), (vtables + 0x2000, bytes(kinds)),
        (vtables + 0x3000, bytes(gets)), (vtables + 0x4000, bytes(frees)),
        (loader, struct.pack('<Q', vtables + 0x1000)), (names, struct.pack('<Q', vtables + 0x3000)),
        (heap, struct.pack('<Q', vtables + 0x4000)), (new_count, bytes(0x18)),
        (asset, struct.pack('<QQ', 0, asset + 0x2000)), (asset + 0x2000, bytes(model)),
        (ctx + 0x6F0270, struct.pack('<Q', names) + bytes(0x28) + struct.pack('<Q', switches)),
        (0x7101874E00, struct.pack('<Q', loader)),
        # gNullSharedControl, not locked; gNullResource; the heaps (all blocks belong to the fallback heap)
        (0x710182C840, struct.pack('<QiiII', 0x5550, 0, 0, 5, 5)),
        (0x7101825338, struct.pack('<Qi', vtables, empty)),
        (0x710182C348, struct.pack('<QQQQQ', base, 0, heap + 0x1000, 0, heap)), (heap + 0x1000, bytes(0x2000)),
        (data + 0x8000, bytes(0x88)),
    ]
    if parts:
        chunks.append((asset + 0x1000, b''.join(struct.pack('<QQ', asset + 0x3000 + 0x10 * i, 0) for i in range(len(parts)))))
        chunks.append((asset + 0x3000, b''.join(struct.pack('<QQ', vtables + 0x2000, i) for i in range(len(parts)))))
    stack = []
    # both copies of the lists: count, capacity, data
    for callee, register, where in ((ASSETS, 1, data), (COPY_PARAMS, 0, data + 0x1000)):
        for i, (n, at) in enumerate(((others, where + 0x100), (others, where + 0x200), (objects, where + 0x300))):
            stack += [(callee, 0, register, 0x10 * i, 4, n), (callee, 0, register, 0x10 * i + 4, 4, n),
                      (callee, 0, register, 0x10 * i + 8, 8, at if n else 0)]
        if objects:
            chunks.append((where + 0x300, b''.join(struct.pack('<QQ', 0x99, where + 0x400 + 0x20 * i) for i in range(objects))))
            chunks.append((where + 0x400, b''.join(count(1 + (i & 1)) for i in range(objects))))
    ret = [(LIGHT, 0, 0, 0x500000003), (GET, 0, 0, asset), (MAKE, 0, 0, node if made else 0), (COUNT, 0, 0, new_count),
           (IS_SWITCH, 0, 0, is_switch), (SLOT, 0, 0, 12 + case), (ALLOC_SWITCH, 0, 0, 0x1234), (WORLD, 0, 0, 0x55),
           (GET_94, 0, 0, 6), (FIND2, 0, 0, 0x20), (FIND, 0, 0, 0x40)]
    ret += [(IS_KIND, i, 0, answer) for i, answer in enumerate(parts)]
    silent = no_frame_writes([t for t in (LIGHT, WORLD, ALLOC_SWITCH, SLOT, COPY_REF, GET, DROP_REF, COLOUR, MAKE, LOAD, IS_KIND,
                                          GET_94, FREE, DESTROY, CLEAR, CLEAR2, FIND, FIND2)], 8)
    regs = {0: me, 1: ctx, 2: owner, 3: style, 4: base + 0x7F00000}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack + silent}))
