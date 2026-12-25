# Entry states for CHintSystem::SelectTab (0x710133FAB0), hand-made: a tab with a full or a partly filled last row,
# from the start, with an item (row 0, 1, in the middle, at the end) and after the list has scrolled (nothing new, a
# new first row, up and down, with and without a focused item); known and unknown places, the item for the unknown
# ones to be looked up (texts with and without a buffer, one shared already) or missing; menu items changed by the
# last call; room for the changed ones or not; the scroll bar's entity on, off or missing.
#   tools/synthsnap.py 0x710133FAB0 tools/synth/SelectTab133FAB0.py
#   tools/equiv.py 0x710133FAB0 --real --no-step-in --max-insns 60000
import struct

A = 0x7700000000
NONE, EMPTY = 0xFFFFFFFF, 0x1344B4AA
MOVING, FOCUSED, SEND = 0x710102A05C, 0x710025FFFC, 0x710102998C
GUARD, ACQUIRE = 0x7101AA94E8, 0x710138D9D0
# the type query of each kind of entity (that of the scroll bar is not called)
TYPES = {0x07EDF6B2: 0x710102A15C, 0x3CFFFC01: 0x710102B19C, 0x6E91F2AF: 0x71013410B8, 0x5F0FA37C: 0x710102AA0C}
# columns, visible rows, rows, items, tab, old tab, force, item, list row, old list row, old top row, old first item,
# focused entity, unknown item: 0 there, 1 look up, 2 missing; changed before, capacity, scroll bar
CASES = [
    (3, 2, 4, 10, 2, 2, 1, -1, 0, 0, 0, 0, -1, 1, 0, 0, 'on'),
    (3, 2, 4, 5, 2, 1, 0, -1, 0, 0, 0, 0, -1, 1, 2, 1, 'on'),
    (3, 2, 4, 20, 3, 3, 0, -1, 2, 1, 1, 0, 4, 0, 1, 4, 'off'),
    (3, 2, 4, 20, 3, 3, 0, -1, 1, 2, 4, 9, 7, 0, 0, 8, 'off'),
    (3, 2, 4, 20, 3, 3, 0, -1, 2, 1, 4, 9, 11, 2, 3, 2, 'miss'),
    (3, 2, 4, 20, 3, 3, 0, -1, 3, 1, 2, 3, -1, 0, 0, 0, 'none'),
    (3, 2, 4, 20, 3, 3, 0, 0, 0, 0, 0, 0, -1, 0, 0, 0, 'on'),
    (3, 2, 4, 20, 3, 3, 0, 4, 0, 0, 0, 0, -1, 0, 0, 0, 'on'),
    (3, 2, 4, 20, 3, 0, 1, 7, 0, 0, 0, 0, -1, 1, 0, 0, 'off'),
    (3, 2, 4, 20, 3, 3, 0, 19, 0, 0, 0, 0, -1, 0, 0, 1, 'off'),
    (4, 3, 5, 9, 0, 0, 0, -1, 1, 0, 0, 0, 2, 0, 0, 0, 'on'),
    (4, 3, 5, 17, 9, 0, 0, 16, 2, 0, 0, 0, 2, 1, 1, 0, 'dead'),
]
STATES = []
for case, (columns, visible, rows, count, tab, old_tab, force, item, row, old_row, old_top, old_first, focused,
           unknown, changed, capacity, bar) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, props, state, directory, heap = [base + 0x1000000 * i for i in (0, 1, 2, 3, 4, 5)]
    chunks, ret = [], []
    top = [heap]

    def put(data):
        address = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((address, data))
        return address

    number = [0x200 + 0x100 * case]

    def entity(kind, size, fields, how='on'):
        if how == 'none':
            return NONE
        number[0] += 1
        handle = 0x60000 + number[0]
        body = bytearray(size)
        table = put(struct.pack('<4Q', *[TYPES[kind]] * 4))
        struct.pack_into('<Q8xQIB', body, 0, table, 0, handle, 6 if how == 'dead' else 0xDA)
        for offset, value in fields:
            struct.pack_into('<Q' if value > 0xFFFFFFFF else '<I', body, offset, value)
        address = put(bytes(body))
        chunks.append((ctx + 0x570160 + 16 * number[0], struct.pack('<QQ', 0 if how == 'miss' else address, 0)))
        return handle

    entities = columns * rows
    list_handle = entity(0x07EDF6B2, 0x240, [(0x11C, row)])
    menu = [entity(0x3CFFFC01, 0x240, [(0x20C, 0x9000 + i), (0x210, 0x9100 + i if i < changed else NONE)],
                   'miss' if i == 7 and case == 2 else 'on') for i in range(entities)]
    switches = [entity(0x6E91F2AF, 0x240, [], 'dead' if i == 1 and case == 1 else 'on') for i in range(entities)]
    # the scroll bar's component, its entity and what sends the message
    calls = put(struct.pack('<QQQ', 0x7100F6CF14, 0, 0))
    dispatcher = base + 0x6000000
    chunks.append((dispatcher + 0x3FF0, struct.pack('<QQQ', dispatcher, 0x7101029F0C, 0)))
    scene = put(b'\0' * 0x90 + struct.pack('<Q', dispatcher))
    owner = bytearray(0x40)
    struct.pack_into('<IB', owner, 0x18, 0x7777, 0xD8 if bar == 'on' else 0xC8)
    struct.pack_into('<Q', owner, 0x20, scene)
    setting = entity(0x5F0FA37C, 0x240, [(0x20, put(bytes(owner)))], {'off': 'on'}.get(bar, bar))

    # the places: the id of item i of the tab is 0x100 + 2 * i; every third one is unknown, one has no place
    def map_item(place, buffers=(0, 0, 0)):
        body = bytearray(0xD0)
        for i in range(0x28 // 4, 0xD0 // 4):
            struct.pack_into('<I', body, 4 * i, 0x5000 + i)
        struct.pack_into('<5I', body, 0, place, 1, 2, 3, 4)
        struct.pack_into('<5I', body, 0x14, EMPTY, 5, 6, 7, 8)
        for i in range(3):
            struct.pack_into('<QQQ', body, 0x28 + 0x18 * i, 0x7101000000 + place + i, buffers[i], 5 + i)
        body[0xC8] = 1
        return bytes(body)

    def buffer(references):
        return put(struct.pack('<QiI', 0x1234, references, 0))

    # the texts of the looked up item and what they replace: other buffers, the same, the last user of a buffer
    shared = [buffer(5) for _ in range(3)]
    new_texts, old_texts = {
        0: ([buffer(3) for _ in range(3)], [buffer(2) for _ in range(3)]),
        1: (shared, shared),
        8: ([buffer(3), 0, buffer(1)], [buffer(1) for _ in range(3)]),
        11: ([0, buffer(4), 0], [0, shared[1], 0]),
    }.get(case, ([0] * 3, [0] * 3))
    items = b''.join(map_item(EMPTY if i == 2 and case == 1 else 0x100 + 2 * i,
                              new_texts if i == 1 else (0, 0, 0)) for i in range(count))
    items = put(items)
    known = [0x100 + 2 * i for i in range(count) if i % 3 != 2]
    keys = put(b''.join(struct.pack('<5I', k, 0, 0, 0, 0) for k in known))
    amounts = put(b''.join(struct.pack('<fI', 0.5 if i == 3 else 1.0, 0) for i in range(len(known))))
    positions = put(struct.pack('<4I', tab, 0, tab, 1))
    places = put(struct.pack('<10I', 0x100, 0, 0, 0, 0, 0x102, 0, 0, 0, 0))
    body = bytearray(0x170)
    struct.pack_into('<iiQQQ', body, 0x70, 2, 0, places, 0, positions)
    struct.pack_into('<iiQ', body, 0x98 + 16 * tab, count, 0, items)
    struct.pack_into('<iiQQQ', body, 0x148, len(known), 0, keys, 0, amounts)
    chunks.append((directory, bytes(body)))

    chunks.append((ctx + 0x10, struct.pack('<Q', put(struct.pack('<QQ', 0, state)))))
    chunks.append((state + 0x81C20, struct.pack('<Q', directory)))
    chunks.append((props + 0x168, struct.pack('<5I', 0x999 if unknown == 2 else 0x102, 0, 0, 0, 0)))
    chunks.append((GUARD, struct.pack('<Q', case != 3)))  # the empty item, made by the first call

    # the component
    self = bytearray(0x240)
    struct.pack_into('<I', self, 0x18, 0x4321)
    struct.pack_into('<Q', self, 0x30, props)
    own = map_item(EMPTY if unknown else 0x500, old_texts)
    self[0xB0:0xB0 + 0xD0] = own
    struct.pack_into('<III', self, 0x180, old_tab, list_handle, setting)
    struct.pack_into('<iiQ', self, 0x190, entities, entities, put(struct.pack('<%dI' % entities, *menu)))
    struct.pack_into('<iiQ', self, 0x1A0, entities, entities, put(struct.pack('<%dI' % entities, *switches)))
    old = put(struct.pack('<8I', *(menu[:changed] + [NONE] * 8)[:8])) if capacity or changed else 0
    struct.pack_into('<iiQ', self, 0x1B0, changed, max(capacity, changed), old)
    struct.pack_into('<iiiiiii', self, 0x1C0, entities, columns, rows, visible, old_row, old_top, old_first)
    chunks.append((me, bytes(self)))

    for kind, function in TYPES.items():
        ret += [(function, n, 0, kind) for n in range(70)]
    ret.append((MOVING, 0, 0, 0))
    ret.append((ACQUIRE, 0, 0, 1))
    ret.append((FOCUSED, 0, 0, focused & NONE))
    new = base + 0x7000000
    chunks.append((new, bytes(0x100)))
    ret += [(0x71000223E4, n, 0, new + 0x40 * n) for n in range(3)]
    STATES.append(({0: me, 1: ctx, 2: tab, 3: force, 4: item & NONE}, chunks, {'ret': ret}))
