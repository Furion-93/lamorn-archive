# Entry states for CHintSystem::FindLinks (0x7100AA01DC), hand-made: the entry list is missing, dead, of another
# type, no grid, empty or a grid with 1 to 4 items (missing, dead or alive); 0 to 6 subtitle sequencers (missing,
# dead, dropped by the cast, a channel below / above the hint channels or past mNumSubtitles, a slot that is
# taken already); with and without an old message listener.
#   tools/synthsnap.py 0x7100AA01DC tools/synth/FindLinksAA01DC.py
#   tools/equiv.py 0x7100AA01DC --real --no-step-in
import struct

A = 0x7700000000
LISTEN, LINK, COPY, GRID, UNK, RESIZE, SIBLING, LINKS, CAST = (
    0x7100626C88, 0x7100321464, 0x71006A9408, 0x7100AA05BC, 0x7100AA05A0, 0x71006A9858, 0x71003ADE40,
    0x71001C2C70, 0x7100918B98)
TYPE_LIST = 0x07EDF6B2
# big functions as the vcall targets (they stay stubs); the type query is the first distinct one
GET_TYPE, DELETE = 0x7100F6CF14, 0x7100005340
# list: None, 'dead', 'type', 'nogrid' or the items; subtitles: (kind, channel); slots in use; old listener
CASES = [
    (None, [], 5, False),
    ('dead', [('ok', 11), ('ok', 15)], 5, False),
    ('type', [('ok', 11), ('ok', 11), ('ok', 12)], 5, True),
    ('nogrid', [('null', 0), ('ok', 13)], 5, False),
    ([], [('ok', 10), ('ok', 16), ('ok', 14)], 5, True),
    (['ok'], [('dead', 11), ('ok', 11)], 1, False),
    (['ok', 'none', 'ok'], [('nocast', 11), ('ok', 12), ('ok', 11)], 1, False),
    (['none', 'dead', 'ok', 'ok'], [('ok', 15), ('ok', 14), ('ok', 13), ('ok', 12), ('ok', 11), ('ok', 5)], 4, True),
    (['dead'], [('ok', 12)], 0, False),
    (['miss', 'ok'], [('miss', 12), ('ok', 12)], 3, True),
]
STATES = []
for case, (entries, subtitles, slots, old) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, scene, items, switches, links = (base, base + 0x1000000, base + 0x1100000, base + 0x1200000,
                                              base + 0x1210000, base + 0x1220000)
    chunks, stack, ret = [], [], []
    number = [0x101 + 0x40 * case]

    def entity(kind, offset=0, extra=b''):
        """a handle and the address of its entity (0: none)"""
        number[0] += 1
        n = number[0]
        handle = 0x40000 + n
        if kind == 'none':
            return 0xFFFFFFFF, 0
        address = base + 0x1300000 + n * 0x1000
        chunks.append((ctx + 0x570160 + 16 * n, struct.pack('<QQ', 0 if kind == 'miss' else address, 0)))
        body = bytearray(0x200)
        struct.pack_into('<Q8xQIB', body, 0, address + 0x800, 0, handle, 6 if kind == 'dead' else 2)
        struct.pack_into('<Q', body, 0x20, address + 0x900)
        if extra:
            body[offset:offset + len(extra)] = extra
        chunks.append((address, bytes(body)))
        chunks.append((address + 0x800, struct.pack('<4Q', DELETE, DELETE, GET_TYPE, GET_TYPE)))
        return handle, address

    self = bytearray(0x240)
    listeners = base + 0x1500000
    for i in range(2):
        chunks.append((listeners + 0x100 * i, struct.pack('<Q', listeners + 0x800)))
    chunks.append((listeners + 0x800, struct.pack('<4Q', DELETE, DELETE, DELETE, DELETE)))
    struct.pack_into('<Q', self, 0x80, listeners + 0x100 if old else 0)
    struct.pack_into('<i5I', self, 0x88, slots, *[0x4444 if case == 7 and i == 2 else 0xFFFFFFFF for i in range(5)])
    for i in range(0xA4, 0xB0, 4):
        struct.pack_into('<I', self, i, 0x1000 + i)

    # the links: tab list, entry list, then the others in the order of the calls
    if isinstance(entries, list):
        entry_list = entity('ok')
    else:
        entry_list = entity({None: 'none', 'dead': 'dead'}.get(entries, 'ok'))
    for i in range(10):
        ret.append((LINK, i, 0, entry_list[0] if i == 1 else 0x50000 + 0x11 * i + case))
    ret.append((GET_TYPE, 0, 0, 0x1234 if entries == 'type' else TYPE_LIST))
    count = len(entries) if isinstance(entries, list) else 2
    handles = [entity(k)[0] for k in entries] if isinstance(entries, list) else [0xFFFFFFFF] * 2
    struct.pack_into('<iiQ', self, 0x190, count, 4, items)
    struct.pack_into('<iiQ', self, 0x1A0, 0, 4, switches)
    chunks.append((items, struct.pack('<4I', *(handles + [0xFFFFFFFF] * 4)[:4])))
    chunks.append((switches, struct.pack('<4I', *[0x7000 + i for i in range(4)])))
    ret.append((GRID, 0, 0, int(isinstance(entries, list))))
    ret.append((UNK, 0, 0, 3 + case))
    for i in range(4):
        ret.append((SIBLING, i, 0, 0x61000 + i))
    chunks.append((me, bytes(self)))
    chunks.append((ctx + 0x30, struct.pack('<Q', scene)))
    stack.append((LISTEN, 0, 8, 0, 8, listeners))

    # the subtitles
    found, casts = [], 0
    for kind, channel in subtitles:
        handle, address = entity({'null': 'none', 'nocast': 'ok'}.get(kind, kind), 0x30,
                                 struct.pack('<Q', base + 0x1600000 + 0x100 * channel))
        chunks.append((base + 0x1600000 + 0x100 * channel, struct.pack('<QI', 0, channel)))
        ret.append((CAST, casts, 0, address if kind == 'ok' else 0))
        casts += 1
        found.append(handle)
    if found:
        chunks.append((links, struct.pack('<%dI' % len(found), *found)))
    stack.append((LINKS, 0, 4, 0, 4, len(found)))
    stack.append((LINKS, 0, 4, 4, 4, len(found)))
    stack.append((LINKS, 0, 4, 8, 8, links if found else 0))
    STATES.append(({0: me, 1: ctx}, chunks, {'stack': stack, 'ret': ret}))
