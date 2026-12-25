# Entry states for the counting in CHintSystem::Tick (0x710133F1B0), hand-made: the counted number stops at the end
# of the range, at what the player has, or goes on; the items are missing in the table or there without numbers;
# counters and slider alive, not active, dead or missing; an empty range; one listener or two.
#   tools/synthsnap.py 0x710133F1B0 tools/synth/Tick133F1B0.py
#   tools/equiv.py 0x710133F1B0 --real --no-step-in --max-insns 20000
import struct


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


A = 0x7700000000
NONE = 0xFFFFFFFF
# the type query of each kind of entity: the real ones, they only take x0
TYPES = {0xA7DB53C1: 0x7100FCE600, 0xAD2098FA: 0x7100FB645C}
NOTIFY = 0x710102998C
# available, counted, range begin, range end, limit of the properties, speed, dt, what the entities are, listeners
CASES = [
    (50000, 1234, 0, 40000, 9, 3000.0, 0.5, 'aaaa', 1),
    (12345, 12300, 100, 40000, 9, 9000.0, 0.5, 'aaaa', 2),
    (90000, 39990, 100, 40000, 9, 9000.0, 0.5, 'aaaa', 2),
    (90000, 10, 100, -1, 23456, 0.0, 0.016, 'aaaa', 0),
    (5, 5, 7, 7, 9, 0.0, 0.016, 'aiaa', 1),
    (None, 5, 0, 700, 9, 100.0, 0.1, 'iaia', 1),
    (600, None, 0, 700, 9, 100.0, 0.1, 'dmna', 1),
    (600, 100, 650, 700, 9, 100.0, 0.1, 'aaam', 1),
    (600, 100, 0, 700, 9, 100.0, 0.1, 'nnnn', 'no numbers'),
    (1000000, 999000, 0, 2000000, 9, 8000.0, 0.25, 'aaad', 1),
]
STATES = []
for case, (available, counted, begin, end, limit, speed, dt, how, listeners) in enumerate(CASES):
    base = A + case * 0x10000000
    ctx, me, props, state, items, heap = [base + 0x1000000 * i for i in range(6)]
    chunks, top = [], [heap]

    def put(data):
        address = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((address, data))
        return address

    handles = []
    for i, kind in enumerate(how):
        number = 0x300 + 0x10 * case + i
        body = bytearray(0x100)
        table = put(struct.pack('<4Q', *[TYPES[0xAD2098FA if i == 3 else 0xA7DB53C1]] * 4))
        struct.pack_into('<Q8xQIB', body, 0, table, 0, 0x80000 + number, {'d': 6, 'i': 0xCA}.get(kind, 0xDA))
        address = put(bytes(body))
        chunks.append((ctx + 0x570160 + 16 * number, struct.pack('<QQ', 0 if kind == 'm' else address, 0)))
        handles.append(NONE if kind == 'n' else 0x80000 + number)

    entries = [(0x10, 111), (0x30, 222), (0x50, 333), (0x70, 444)]
    if available is not None:
        entries.append((0x40, available))
    if counted is not None:
        entries.append((0x60, counted))
    entries.sort()
    keys = put(b''.join(struct.pack('<5I', k, 0, 0, 0, 0) for k, _ in entries))
    counts = put(b''.join(struct.pack('<iI', v, 0) for _, v in entries))
    first = 0
    for i in range(listeners if isinstance(listeners, int) else 0):
        first = put(struct.pack('<6Q', 0, 0, first, base + 0x6000000 + i, NOTIFY, 0))
    chunks.append((items + 0x50, struct.pack('<iiQQQ', len(entries), 0, keys, 0,
                                             counts if isinstance(listeners, int) else 0)))
    chunks.append((items + 0xD0, struct.pack('<Q', first)))
    chunks.append((ctx + 0x10, struct.pack('<Q', put(struct.pack('<QQ', 0, state)))))
    chunks.append((state + 0x81C08, struct.pack('<Q', items)))
    body = bytearray(0x1A0)
    struct.pack_into('<I', body, 0xF4, 0x40)
    struct.pack_into('<I', body, 0x108, 0x60)
    struct.pack_into('<ffi', body, 0x184, 10000.0, 2.0, limit)
    chunks.append((props, bytes(body)))

    links = put(b'\0' * 0x40)
    entity = put(b'\0' * 0x38 + struct.pack('<Q', put(bytes(range(0x30)))))
    self = bytearray(0x240)
    struct.pack_into('<QIIQ', self, 0x10, links, 0x4321, 0xD8, entity)
    struct.pack_into('<Q', self, 0x30, props)
    struct.pack_into('<I', self, 0x180, NONE)
    struct.pack_into('<4Ifii', self, 0x1E0, *handles, speed, begin, end)
    self[0x1FC] = 1
    chunks.append((me, bytes(self)))
    ret = [(function, n, 0, kind) for kind, function in TYPES.items() for n in range(4)]
    STATES.append(({0: me, 1: ctx}, chunks, {'ret': ret}, {0: fbits(dt)}))
