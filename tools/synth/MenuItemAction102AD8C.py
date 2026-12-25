# Entry states for CMenuItem::DoAction (0x710102AD8C), hand-made: the responses that change the linked widget, with an
# enum selector (selected value there or not, the action for the previous or the next one or another), a slider or
# nothing; moves in all directions; firing the state with one and two connections.
#   tools/synthsnap.py 0x710102AD8C tools/synth/MenuItemAction102AD8C.py
#   tools/equiv.py 0x710102AD8C --real --no-step-in --native 0x71010296A0,0x710102AA0C,0x710102B19C
import struct

A = 0x7700000000
NONE = 0xFFFFFFFF
MENU_ITEM, SELECTOR, SLIDER = 0x710102B19C, 0x71010296A0, 0x710102AA0C  # type queries
FIND = 0x71009A9004  # FindFocusable
PREVIOUS, NEXT, OTHER = 0x61589248, 0x01632F19, 0x71BD7366
# response, action, widget, selected index, direction, pressed, delay, states of the connections
CASES = [
    (6, PREVIOUS, SELECTOR, 5, 7, 1, 0.0, []),
    (6, NEXT, SELECTOR, 9, 8, 1, 0.0, []),
    (7, OTHER, SELECTOR, 1, 8, 0, 0.0, []),
    (7, NEXT, SELECTOR, 6, 8, 0, 0.0, []),
    (6, NEXT, SLIDER, 0, 8, 1, 0.0, []),
    (7, PREVIOUS, SLIDER, 0, 7, 0, 0.0, []),
    (6, NEXT, MENU_ITEM, 0, 8, 1, 0.0, []),
    (6, NEXT, None, 0, 8, 1, 0.0, []),
    (5, OTHER, None, 0, 0, 1, 0.0, [0x1BD14AC2, 0x4F3FF594, 0x1BD14AC2]),
    (1, NEXT, None, 0, 5, 1, 0.5, []),
    (1, NEXT, None, 0, 6, 0, 0.01, []),
    (1, NEXT, None, 0, 2, 0, 0.5, []),
]
STATES = []
for case, (response, action, widget, index, direction, pressed, delay, states) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, props, record, other, other_props, nodes, table, definition, entity = (
        base + k * 0x1000000 for k in range(10))
    handle = 0x60300 + case
    body = bytearray(0x320)
    struct.pack_into('<QBxxxxxxxQIB3xQ8xQ', body, 0, table, 0, definition, 0x4321, 0xDA, entity, props)
    struct.pack_into('<4I', body, 0x80, 4, NONE, 0, 1)
    struct.pack_into('<I', body, 0x90, NONE if widget is None else handle)
    struct.pack_into('<ff', body, 0xA8, 0.0, delay)
    p = bytearray(0xB0)
    struct.pack_into('<ff', p, 0x9C, 0.4, 0.15)
    r = struct.pack('<4I', direction, response, 0x777, NONE) + (struct.pack('<I', action) + b'\x11' * 16) * 2
    chunks = [(me, bytes(body)), (props, bytes(p)), (record, r)]
    links = b''.join(struct.pack('<I', s).ljust(0x40, b'\0') for s in states)
    chunks += [
        (definition, struct.pack('<48xi4xQ', len(states), definition + 0x1000).ljust(0x100, b'\0')),
        (definition + 0x1000, links.ljust(0x40, b'\0')),
        (entity, struct.pack('<56xQ', entity + 0x1000).ljust(0x100, b'\0')),
        (entity + 0x1000, bytes(range(0x30))),
    ]
    if widget is not None:
        o = bytearray(0x100)
        struct.pack_into('<Q8xQIB', o, 0, other, 0, handle, 0xDA)
        struct.pack_into('<Q', o, 0, table + 0x100)
        struct.pack_into('<Q', o, 0x30, other_props)
        # the tree: 5 with the children 2 and 9
        struct.pack_into('<iiQQQi', o, 0x38, 0, 3, nodes + 0x100, nodes + 0x200, nodes, index)
        chunks += [
            (other, bytes(o)),
            (ctx + 0x570160 + 16 * (handle & 0x1FFFF), struct.pack('<QQ', other, 0)),
            (table + 0x100, struct.pack('<4Q', *[widget] * 4)),
            (other_props, struct.pack('<40xI16xI', PREVIOUS, NEXT).ljust(0x60, b'\0')),
            (nodes, struct.pack('<QQQii', nodes + 0x100, nodes + 0x200, 0, 1, 5).ljust(0x60, b'\0')),
            (nodes + 0x100, struct.pack('<QQQii', 0, 0, nodes, 1, 2).ljust(0x60, b'\0')),
            (nodes + 0x200, struct.pack('<QQQii', 0, 0, nodes, 1, 9).ljust(0x60, b'\0')),
        ]
    found = {'ret': [(FIND, 0, 0, 0x777 if case != 11 else NONE)]} if response == 1 else {}
    dt = struct.unpack('<I', struct.pack('<f', 1 / 60))[0]
    STATES.append(({0: me, 1: ctx, 2: record, 3: pressed}, chunks, found, {0: dt}))
