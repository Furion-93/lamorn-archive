# Entry states for SetSliderSetting (0x71005EE530), hand-made: a slider that gets a value, with the message handler as
# a direct and as a virtual function; a handle whose component is another type, dead, replaced or missing.
#   tools/synthsnap.py 0x71005EE530 tools/synth/SetSliderSetting5EE530.py
#   tools/equiv.py 0x71005EE530 --real --no-step-in --native 0x710102AA0C,0x710102B19C
import struct

A = 0x7700000000
SLIDER, MENU_ITEM = 0x710102AA0C, 0x710102B19C  # type queries
FUNCTION = 0x7100F6CF14  # a big function, stays a stub
# value, type query, flags, difference of the id, virtual handler, handle there
CASES = [
    (0.25, SLIDER, 0xDA, 0, 0, 1),
    (0.75, SLIDER, 0xDA, 0, 1, 1),
    (0.5, MENU_ITEM, 0xDA, 0, 0, 1),
    (0.5, SLIDER, 0xDC, 0, 0, 1),
    (0.5, SLIDER, 0xDA, 0x20000, 0, 1),
    (0.5, SLIDER, 0xDA, 0, 0, 0),
]
STATES = []
for case, (value, query, flags, other, virtual, there) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, slider, entity, calls, handler, table = (base + k * 0x1000000 for k in range(6))
    handle = 0x60300 + case
    body = bytearray(0x80)
    struct.pack_into('<Q8xQIB3xQ', body, 0, table, 0, handle + other, flags, entity)
    chunks = [
        (ctx + 0x570160 + 16 * (handle & 0x1FFFF), struct.pack('<QQ', slider, 0)),
        (slider, bytes(body)),
        (entity, bytes(0x90) + struct.pack('<Q', calls)),
        (calls + 0x3FF0, struct.pack('<QQQ', handler, 8 if virtual else FUNCTION, virtual)),
        (handler, struct.pack('<QQ', table + 0x100, 0)),
        (table, struct.pack('<4Q', *[query] * 4)),
        (table + 0x100, struct.pack('<4Q', *[FUNCTION] * 4)),
    ]
    bits = struct.unpack('<I', struct.pack('<f', value))[0]
    STATES.append(({0: ctx, 1: handle if there else 0xFFFFFFFF, 2: 0x4321}, chunks, {}, {0: bits}))
