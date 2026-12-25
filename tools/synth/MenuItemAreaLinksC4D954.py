# Entry states for CMenuItemArea::OnLinksResolved (0x7100C4D954), hand-made: entities with a text, an image, both or
# neither, one that is gone; the list of the entities in place and on the heap, with more room than the area has.
#   tools/synthsnap.py 0x7100C4D954 tools/synth/MenuItemAreaLinksC4D954.py
#   tools/equiv.py 0x7100C4D954 --real --no-step-in
import struct

A = 0x7700000000
COLLECT = 0x71001FB630  # fills the list in x3
TEXT, IMAGE, OTHER = 0x47F1169B, 0xDF31EC16, 0x3CFFFC01  # classes
# shape, entities (their classes, None: gone), the list is on the heap with this capacity, capacity of the area
CASES = [
    (0, [], 0, 0),
    (2, [[TEXT]], 0, 0),
    (1, [], 0, 0),
    (1, [[TEXT]], 0, 0),
    (1, [[IMAGE], [OTHER, TEXT, IMAGE], [IMAGE, TEXT]], 0, 32),
    (1, [[OTHER], None, [], [OTHER, IMAGE]], 0, 40),
    (1, [[TEXT], [IMAGE]], 64, 0),
    (1, [[IMAGE], [TEXT], [OTHER]], 64, 80),
]
STATES = []
for case, (shape, entities, heap, room) in enumerate(CASES):
    base = A + case * 0x10000000
    me, ctx, props, content, buffer = (base + k * 0x1000000 for k in range(5))
    body = bytearray(0xC0)
    struct.pack_into('<Q', body, 0x30, props)
    struct.pack_into('<IIQ', body, 0x80, 0, room, content)
    chunks = [(me, bytes(body)), (props, bytes(0x28) + struct.pack('<iI', shape, 0)), (content, bytes(4 * 80)),
              (buffer, bytes(4 * 64))]
    stack = [(COLLECT, 0, 3, 0, 4, len(entities)), (COLLECT, 0, 3, 4, 1, 1 if heap else 0)]
    if heap:
        stack += [(COLLECT, 0, 3, 0x90, 4, len(entities)), (COLLECT, 0, 3, 0x94, 4, heap),
                  (COLLECT, 0, 3, 0x98, 8, buffer), (COLLECT, 0, 3, 0xA0, 8, buffer)]
    else:
        stack.append((COLLECT, 0, 3, 8, 4, len(entities)))
    for i, classes in enumerate(entities):
        component, entity, types, handles = (base + 0xA000000 + i * 0x100000 + k * 0x10000 for k in range(4))
        handle = 0x60300 + case * 16 + i
        if heap:
            chunks.append((buffer + 4 * i, struct.pack('<I', handle)))
        else:
            stack.append((COLLECT, 0, 3, 0xC + 4 * i, 4, handle))
        chunks.append((ctx + 0x570160 + 16 * (handle & 0x1FFFF),
                       struct.pack('<QQ', 0 if classes is None else component, 0)))
        classes = classes or []
        o = bytearray(0x40)
        struct.pack_into('<IB3xQ', o, 0x18, handle, 0xDA, entity)
        e = bytearray(0x100)
        struct.pack_into('<Q', e, 0xB0, handles)
        struct.pack_into('<IIQ', e, 0xC8, len(classes), len(classes), types)
        chunks += [(component, bytes(o)), (entity, bytes(e)), (types, struct.pack('<4I', *(classes + [0] * 4)[:4])),
                   (handles, struct.pack('<4I', *(0x500 + case * 64 + i * 8 + k for k in range(4))))]
    STATES.append(({0: me, 1: ctx}, chunks, {'stack': stack}))
