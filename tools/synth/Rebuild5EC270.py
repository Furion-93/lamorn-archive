# Entry states for CListController::Rebuild (0x71005EC270), hand-made: vertical, horizontal and grid lists with links
# in any order, items without a place, items that want to be left out (their places are closed), a link without a
# payload, a layout that does not exist; too few items, grids with the wrong number of rows; with and without wrapping
# around; scrolling with and without a LayoutList, from no row, up, down and not at all; arrays that are large enough
# or not; an old modifier. The link iterators run as original code.
#   tools/synthsnap.py 0x71005EC270 tools/synth/Rebuild5EC270.py
#   tools/equiv.py 0x71005EC270 --real --no-step-in --max-insns 60000 --native \
#     0x7100085A70,0x7100065950,0x71002439E0,0x71005EDBD0,0x710102B19C,0x7101016280,0x710102AA0C
import struct

A = 0x7700000000
NONE = 0xFFFFFFFF
ITEMS, LAYOUT_LIST, SCROLL = 0x96AD759E, 0xA107E6E2, 0xABD349BF
MENU_ITEM, LIST, SETTING = 0x710102B19C, 0x7101016280, 0x710102AA0C  # type queries
# layout, columns, rows, visible rows, scrolling, wrap, start hidden; items: (place, state, active, unlisted), a place
# of None: no payload; room in the arrays, first row, old modifier, scroll links


def row(*places):
    return [(p, 1, 1, 0) for p in places]


CASES = [
    ((0, 1, 1, 3, 0, 0, 0), row(0, 1, 2), 0, -1, 0, 0),
    ((0, 1, 1, 3, 0, 1, 1), [(2, 1, 1, 0), (0, 4, 1, 0), (1, 1, 0, 1), (-1, 1, 1, 0), (4, 1, 1, 0), (-1, 0, 1, 1)], 8, -1, 0, 0),
    ((1, 1, 1, 3, 1, 1, 0), row(1, 0, -3, 2), 2, 1, 0, 3),
    ((1, 1, 1, 2, 1, 1, 0), [(0, 1, 1, 0), (1, 0, 1, 0), (2, 4, 1, 0), (3, 1, 0, 0)], 1, -1, 1, 7),
    ((2, 3, 3, 3, 1, 1, 0), row(*range(8)), 0, -1, 0, 7),
    ((2, 3, 3, 3, 1, 0, 1), row(*range(7)), 9, -1, 0, 7),
    ((2, 2, 4, 2, 1, 1, 0), [(i, 4 if i == 6 else 1, 1, 0) for i in range(7)], 3, 0, 1, 7),
    ((2, 2, 4, 2, 1, 1, 0), [(i, 4 if i == 2 else 1, i & 1, 0) for i in range(8)], 0, 2, 0, 1),
    ((2, 3, 4, 3, 0, 0, 0), row(0, 1, 2, 3), 0, -1, 0, 0),
    ((0, 1, 1, 1, 1, 1, 0), [(0, 1, 1, 0), (None, 1, 1, 0), (2, 1, 1, 0)], 4, -1, 0, 0),
    ((3, 1, 1, 1, 1, 1, 0), row(0, 1, 2, 3, 4), 2, -1, 0, 0),
    ((0, 1, 1, 1, 1, 0, 0), [(i, 4 if i == 1 else 1, 0, 0) for i in range(34)] + [(200, 1, 1, 0)], 0, 5, 1, 6),
]
STATES = []
for case, (props, items, room, first_row, old, scroll) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, heap = base, base + 0x1000000, [base + 0x2000000]
    chunks = []

    def put(data):
        address = heap[0]
        heap[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((address, bytes(data)))
        return address

    number = [0x300 + 0x100 * case]
    world = put(b'\0' * 0x1B8 + struct.pack('<IHH', NONE, 0, 0))  # an entity without a parent

    def entity(query, size, fields=()):
        number[0] += 1
        handle = 0x60000 + number[0]
        body = bytearray(size)
        struct.pack_into('<Q8xQIB3xQ', body, 0, put(struct.pack('<4Q', *[query] * 4)), 0, handle, 0xDA, world)
        for kind, offset, value in fields:
            struct.pack_into(kind, body, offset, value)
        chunks.append((ctx + 0x570160 + 16 * number[0], struct.pack('<QQ', put(body), 0)))
        return handle

    owner = put(struct.pack('<QiI', 0x7100F6CF14, 0x500, 0))
    links = []

    def link(kind, target, place):
        payload = 0 if place is None else put(struct.pack('<QiI', 0x7100F6CF14, place, 0))
        links.append(struct.pack('<IIIIIIQQB7x', kind, 1, 2, 3, 4, target, payload, owner, len(links) & 3))

    for i, (place, state, active, unlisted) in enumerate(items):
        fields = [('<I', 0x80, state if active else 1), ('<I', 0x84, 0 if active else state), ('<B', 0xB0, unlisted),
                  ('<B', 0x1C, 0xDA if active else 0xCA), ('<Q', 0x20, world + 0)]
        for record in range(9):
            fields += [('<I', 0xBC + 0x38 * record, 0x100 * i + record), ('<I', 0xC0 + 0x38 * record, NONE)]
        link(ITEMS, entity(MENU_ITEM, 0x2C0, fields), place)
        if i == 1:
            link(0x12345678, 0x60001, 0)  # another kind
            link(ITEMS, entity(SETTING, 0x100), 0)  # another type
    if scroll & 1:
        empty = case == 4
        link(LAYOUT_LIST, entity(LIST, 0x240, [('<Q', 0x100, 0 if empty else base + 0x3000000),
                                               ('<Q', 0x108, 0 if empty else base + 0x3000000),
                                               ('<Q', 0x110, 0 if empty else 1)]), 0)
        chunks.append((base + 0x3000000, bytes(0x40)))
    if scroll & 2:
        link(SCROLL, entity(SETTING, 0x100), 0)
    if scroll & 4:
        link(SCROLL, entity(MENU_ITEM, 0x2C0), 0)

    definition = bytearray(0x60)
    struct.pack_into('<iiQ', definition, 0x50, len(links), len(links), put(b''.join(links)))
    chunks.append((ctx + 0x90060, struct.pack('<Q', 0)))

    body = bytearray(0x140)
    struct.pack_into('<QIB3xQ', body, 0x10, put(definition), 0x4321, 0xDA, world)
    layout, columns, rows, visible, scrolling, wrap, hidden = props
    struct.pack_into('<Q', body, 0x30, put(struct.pack('<8xiiiiiif6B2x', layout, columns, rows, visible, -1, 0, 0.5, 1,
                                                       hidden, wrap, scrolling, 1, 0)))
    for offset in (0xC8, 0xD8, 0xE8):
        used = min(room, 3)
        struct.pack_into('<iiQ', body, offset, used, room, put(struct.pack('<16I', *[0x900 + i for i in range(16)])) if room else 0)
    struct.pack_into('<IIfBBxxQfB3xIII', body, 0xF8, NONE, NONE, 0.0, 0, 0,
                     put(struct.pack('<Q', put(struct.pack('<4Q', *[0x7100F6CF14] * 4)))) if old else 0, 1.0, 0, NONE,
                     first_row & NONE, NONE)
    chunks.append((me, bytes(body)))

    new = base + 0x4000000
    chunks.append((new, b'\xEE' * 0x1000))
    ret = [(0x71000223E4, n, 0, new + 0x200 * n) for n in range(3)]
    ret += [(0x71000227C0, 0, 0, new + 0x800), (0x710001B840, 0, 0, new + 0xA00)]
    STATES.append(({0: me, 1: ctx}, chunks, {'ret': ret}))
