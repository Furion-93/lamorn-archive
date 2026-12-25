# Entry states for ShowItem (0x71005EE138), hand-made: a MenuItem that is shown or hidden, for each of the four
# transitions and one that does not exist; the message handler as a direct and as a virtual function; a handle whose
# component is another type, dead, replaced or missing.
#   tools/synthsnap.py 0x71005EE138 tools/synth/ShowItem5EE138.py
#   tools/equiv.py 0x71005EE138 --real --no-step-in --native 0x710102B19C,0x710102A15C
import struct

A = 0x7700000000
MENU_ITEM, LIST = 0x710102B19C, 0x710102A15C  # type queries
FUNCTION = 0x7100F6CF14  # a big function, stays a stub
# mShown, transition, type query, flags, difference of the id, virtual handler
CASES = [
    (0, 0, MENU_ITEM, 0xDA, 0, 0),
    (0, 1, MENU_ITEM, 0xDA, 0, 1),
    (1, 2, MENU_ITEM, 0xDA, 0, 0),
    (1, 3, MENU_ITEM, 0xDA, 0, 1),
    (1, 0, MENU_ITEM, 0xDA, 0, 0),
    (0, 2, MENU_ITEM, 0xDA, 0, 0),
    (1, 7, MENU_ITEM, 0xDA, 0, 0),
    (0, 0, LIST, 0xDA, 0, 0),
    (0, 0, MENU_ITEM, 0xDC, 0, 0),
    (0, 0, MENU_ITEM, 0xDA, 0x20000, 0),
    (0, 1, MENU_ITEM, 0xDA, 0, 0),
    (1, 2, MENU_ITEM, 0xDA, 0, 1),
]
STATES = []
for case, (shown, transition, query, flags, other, virtual) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, item, entity, calls, handler, table = (base + k * 0x1000000 for k in range(6))
    handle = 0x60000 + 0x300 + case
    body = bytearray(0x320)
    struct.pack_into('<Q8xQIB3xQ', body, 0, table, 0, handle + other, flags, entity)
    struct.pack_into('<I', body, 0x8C, shown)
    chunks = [
        (ctx + 0x570160 + 16 * (handle & 0x1FFFF), struct.pack('<QQ', item, 0)),
        (item, bytes(body)),
        (entity, struct.pack('<18xQ', 0).ljust(0x90, b'\0') + struct.pack('<Q', calls)),
        (calls + 0x3FF0, struct.pack('<QQQ', handler, 8 if virtual else FUNCTION, virtual)),
        (handler, struct.pack('<QQ', table + 0x100, 0)),
        (table, struct.pack('<4Q', *[query] * 4)),
        (table + 0x100, struct.pack('<4Q', *[FUNCTION] * 4)),
    ]
    STATES.append(({0: ctx, 1: handle, 2: 0x4321, 3: transition}, chunks))
