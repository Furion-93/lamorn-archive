# Entry states for CListController::ResetScrolling (0x710102998C), hand-made: items that already are where they were at
# first, up to rounding, or whose transform differs in one of its twelve numbers; with and without listeners; items that
# are missing; the LayoutList active or not, with entries or not, with its first or second ticker added.
#   tools/synthsnap.py 0x710102998C tools/synth/ResetScrolling102998C.py
#   tools/equiv.py 0x710102998C --real --no-step-in --native 0x710102B19C,0x7101016280
import struct

A = 0x7700000000
NONE = 0xFFFFFFFF
MENU_ITEM, LIST = 0x710102B19C, 0x7101016280  # type queries
FUNCTION = 0x7100F6CF14  # a big function, stays a stub
HOME = [0.5, -0.25, 2.0, 7.0, 1.5, 0.75, -1.0, -3.0, 0.125, 4.0, 1.0, 11.0]
SCALE = [2.0, 0.5, 4.0]
# items: the number that differs (-1: none, None: item missing) and by how much; first row, visible rows, show the first
# row; the list: flags, entries, added ticker, moving
CASES = [
    ([(-1, 0), (0, 1), (5, 1e-3), (-1, 0)], 3, 2, 1, 0xDA, 4, 0, 0),
    ([(i, 0.5) for i in range(1, 7)], 0, 2, 1, 0xDA, 6, 1, 1),
    ([(i, -2.0) for i in range(6, 12)], -1, 2, 1, 0xCA, 6, 0, 1),
    ([(None, 0), (8, 1e-9), (11, 3)], -3, 2, 1, 0xDA, 0, 2, 0),
    ([(3, 1e-9), (7, 1), (10, 0.1)], 5, 2, 0, 0xDA, 3, 0, 1),
]
STATES = []
for case, (items, first_row, visible, show, flags, entries, ticker, moving) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, heap = base, base + 0x1000000, [base + 0x2000000]
    chunks = []

    def put(data):
        address = heap[0]
        heap[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((address, bytes(data)))
        return address

    number = [0x300 + 0x100 * case]
    table = put(struct.pack('<4Q', *[FUNCTION] * 4))

    def entity(query, size, fields):
        number[0] += 1
        handle = 0x60000 + number[0]
        body = bytearray(size)
        struct.pack_into('<Q8xQIB', body, 0, put(struct.pack('<4Q', *[query] * 4)), 0, handle, 0xDA)
        for kind, offset, value in fields:
            struct.pack_into(kind, body, offset, value)
        chunks.append((ctx + 0x570160 + 16 * number[0], struct.pack('<QQ', put(body), 0)))
        return handle

    handles = []
    for i, (differs, amount) in enumerate(items):
        if differs is None:
            handles.append(NONE)
            continue
        now = [HOME[k] * (SCALE[k % 4] if k % 4 < 3 else 1) for k in range(12)]
        if differs >= 0:
            now[differs] += amount
        transform = put(struct.pack('<12f', *now) + b'\x11' * 0x20)
        listeners = 0
        for k in range(i % 3):
            listeners = put(struct.pack('<QQQQQQ', 0, 0, listeners, 0x5000 + k, FUNCTION, 0))
        place = bytearray(0x180)
        struct.pack_into('<Q', place, 0x38, transform)
        struct.pack_into('<15f4xQ', place, 0x138, *HOME, *SCALE, listeners)
        handles.append(entity(MENU_ITEM, 0x100, [('<Q', 0x20, put(place))]))
    fields = [('<B', 0x1C, flags), ('<i', 0x148, entries), ('<f', 0x178, 3.0), ('<B', 0x185, moving)]
    signal = put(struct.pack('<Q', table))
    if ticker < 2:
        fields.append(('<Q', 0x48 + 0x40 * ticker, signal))
    if case != 4:
        fields.append(('<Q', 0xC8, signal))
    layout_list = entity(LIST, 0x240, fields)

    body = bytearray(0x140)
    struct.pack_into('<IB', body, 0x18, 0x4321, 0xDA)
    struct.pack_into('<Q', body, 0x30, put(struct.pack('<8xiiiiiif8x', 0, 1, 1, visible, -1, 0, 0.5)))
    struct.pack_into('<iiQ', body, 0xD8, len(handles), len(handles), put(struct.pack('<%dI' % len(handles), *handles)))
    struct.pack_into('<B3xIii', body, 0x114, 1, layout_list, first_row, 9)
    chunks.append((me, bytes(body)))
    STATES.append(({0: me, 1: ctx, 2: show}, chunks))
