# Entry states for CMenuItemArea::Tick (0x71000F557C), hand-made: the bounds of texts and images (up to date, stale,
# inactive, without a renderer or a model, dead, of another type), a rectangle, the shapes without bounds.
#   tools/synthsnap.py 0x71000F557C tools/synth/MenuItemAreaTickF557C.py
#   tools/equiv.py 0x71000F557C --real --no-step-in --native 0x710101FE64,0x7101007CF8,0x710102B19C,0x71000F5874
import struct

A = 0x7700000000
TEXT, IMAGE, MENU_ITEM = 0x710101FE64, 0x7101007CF8, 0x710102B19C  # type queries
GET_RENDERER = 0x7100F6CF14  # a big function, stays a stub
NOTHING, CONTENT, RECTANGLE, CIRCLE = range(4)
ACTIVE, INACTIVE, DEAD = 0xDA, 0x02, 0xDC
# shape, content: (type query, flags, what is special)
CASES = [
    (NOTHING, []),
    (CIRCLE, []),
    (RECTANGLE, []),
    (CONTENT, []),
    (CONTENT, [(TEXT, ACTIVE, '')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (TEXT, ACTIVE, 'far'), (TEXT, INACTIVE, '')]),
    (CONTENT, [(IMAGE, ACTIVE, '')]),
    (CONTENT, [(IMAGE, ACTIVE, 'stale')]),
    (CONTENT, [(IMAGE, ACTIVE, ''), (TEXT, ACTIVE, 'far'), (IMAGE, INACTIVE, 'far')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (IMAGE, ACTIVE, 'no renderer')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (IMAGE, ACTIVE, 'no source')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (IMAGE, ACTIVE, 'no model')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (IMAGE, DEAD, 'far')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (TEXT, DEAD, 'far')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (MENU_ITEM, ACTIVE, '')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (TEXT, ACTIVE, 'replaced')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (TEXT, ACTIVE, 'gone')]),
    (CONTENT, [(TEXT, ACTIVE, ''), (TEXT, ACTIVE, 'no handle')]),
]
ROWS = (0.5, 0.25, -1.0, 10.0, -2.0, 1.5, 0.125, 20.0, 1.0, -0.75, 3.0, 30.0)
STATES = []
for case, (shape, content) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, props, entity, placement, rectangle, sizes, handles, table, source = (base + k * 0x1000000
                                                                                   for k in range(10))
    body = bytearray(0xC0)
    struct.pack_into('<Q', body, 0x20, entity)
    struct.pack_into('<Q', body, 0x30, props)
    struct.pack_into('<IIQ', body, 0x80, len(content), 8, handles)
    struct.pack_into('<QQ', body, 0x90, 1, rectangle)
    struct.pack_into('<4f', body, 0xB0, 1.0, 2.0, 3.0, 4.0)
    chunks = [
        (me, bytes(body)), (props, bytes(0x28) + struct.pack('<iI', shape, 0)),
        (entity, bytes(0x38) + struct.pack('<Q', placement)),
        (placement, struct.pack('<15f', *ROWS, 1.0, 2.0, 0.5) + b''),
        (placement + 0x3C, struct.pack('<2f', 640.0, 360.0)),
        (rectangle, struct.pack('<QQ', 0, sizes)), (sizes, struct.pack('<Q2f', 0, 50.0, 300.0)),
        (table + 0x100, bytes(0x100) + struct.pack('<Q', GET_RENDERER)), (source, struct.pack('<Q', table + 0x100)),
    ]
    returns = []
    for i, (query, flags, special) in enumerate(content):
        component, vtable, model, renderer = (base + 0xA000000 + i * 0x100000 + k * 0x10000 for k in range(4))
        handle = 0x60300 + case * 16 + i
        chunks.append((handles + 4 * i, struct.pack('<I', 0xFFFFFFFF if special == 'no handle' else handle)))
        chunks.append((ctx + 0x570160 + 16 * (handle & 0x1FFFF),
                       struct.pack('<QQ', 0 if special == 'gone' else component, 0)))
        far = 100.0 if special == 'far' else 0.0
        box = struct.pack('<6f', -7.0 - far, -3.0 + i, -1.0, 5.0, 4.0 + far, 2.0)
        o = bytearray(0x318)
        struct.pack_into('<Q16xIB3xQ', o, 0, vtable, handle + (0x20000 if special == 'replaced' else 0), flags, entity)
        struct.pack_into('<Q', o, 0xC0, model + 0x8000)
        struct.pack_into('<Q', o, 0x148, 0 if special == 'no source' else source)
        o[0x2FC:0x314] = box
        o[0x314] = 1
        m = bytearray(0x1B0)
        struct.pack_into('<12f', m, 0x60, *ROWS)
        m[0x99] = 8 if special == 'stale' else 0
        m[0xB4:0xCC] = box
        r = bytearray(0x140)
        struct.pack_into('<Q', r, 0xE0, 0 if special == 'no model' else model)
        r[0x120:0x138] = struct.pack('<6f', -9.0, -8.0 - far, -7.0, 6.0 + far, 5.0, 4.0)
        chunks += [(component, bytes(o)), (vtable, struct.pack('<4Q', *[query] * 4)), (model, bytes(m)),
                   (model + 0x8000, struct.pack('<Q', model)), (renderer, bytes(r))]
        if query == IMAGE and flags == ACTIVE and special != 'no source':
            returns.append((GET_RENDERER, len(returns), 0, 0 if special == 'no renderer' else renderer))
    STATES.append(({0: me, 1: ctx}, chunks, {'ret': returns}, {0: 0x3C888889}))
