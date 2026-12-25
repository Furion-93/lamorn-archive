# Entry states for Fn_7100D1FDB0 (0x7100D1FDB0), hand-made: the entry vector (+0x10: count +0x50, entries +0x58,
# 0x30 bytes each) is walked by Fn_7100065950 (stub: it writes the iterator's current / end at x1 and the
# element's handle at x3 + 0x48); for each handle the entity (live, its +0x20 property map with key 0x949E5BBE
# -> another handle) and that entity (type 0x949E5BBE, asked twice) with its flag +0x5CD decide: 1 at the first
# flagged one, else 0 at the end.
#   tools/synthsnap.py 0x7100D1FDB0 tools/synth/AnyFlagged_D1FDB0.py
#   tools/equiv.py 0x7100D1FDB0 --real --no-step-in
import struct

A = 0x7700000000
NEXT, VT = 0x7100065950, 0x7100F6CF14
KEY = 0x949E5BBE

# kinds of element: none (-1), missing, dead, other handle, nomap, nokey, h2none, h2missing, wrongtype, flag0, flag1
SCEN = [
    [],
    ['flag1'],
    ['none', 'flag1'],
    ['missing', 'dead', 'other', 'flag0'],
    ['nomap', 'nokey', 'h2none', 'flag1', 'flag0'],
    ['h2missing', 'wrongtype', 'flag0'],
    ['flag0', 'flag0', 'wrongtype2', 'flag1'],
    ['emptymap', 'flag0'],
]

STATES = []
for case, items in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, vec, arr = [base + k * 0x100000 for k in range(4)]
    obj = [base + 0x2000000]
    chunks, ret, stack = [], [], []
    hn = [0x30000 + 0x777 * case]

    def handle():
        hn[0] += 0x20005
        return hn[0] & 0xFFFFFFFF

    def put(h, size, extra=(), flags=2, slot=None):
        e = obj[0]
        obj[0] += 0x100000
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, e + 0x8000)
        struct.pack_into('<IB', b, 0x18, h, flags)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((e + 0x8000, struct.pack('<3Q', VT, VT, VT)))
        chunks.append((world + 0x570160 + 16 * ((h if slot is None else slot) & 0x1FFFF), struct.pack('<QQ', e, 0)))
        return e

    n = len(items)
    chunks.append((arr, bytes(0x30 * max(n, 1))))
    chunks.append((vec, bytes(0x50) + struct.pack('<iiQ', n, 0, arr)))
    sb = bytearray(0x20)
    struct.pack_into('<Q', sb, 0x10, vec)
    chunks.append((self_, bytes(sb)))
    chunks.append((world, bytes(0x40)))
    vt_calls = 0
    end = arr + 0x30 * n
    k = 0
    for j, kind in enumerate(items):
        h = handle()
        # the iterator call that yields element j
        stack += [(NEXT, k, 1, 0, 8, arr + 0x30 * j), (NEXT, k, 1, 8, 8, end),
                  (NEXT, k, 3, 0x48, 4, 0xFFFFFFFF if kind == 'none' else h)]
        k += 1
        if kind not in ('none', 'missing'):
            # the element's entity and its property map
            pm = base + 0x1000000 + j * 0x10000
            h2 = handle()
            keys = [0x1111, KEY, 0x2222] if kind != 'nokey' else [0x1111, 0x2222]
            vals = [7, 0xFFFFFFFF if kind == 'h2none' else h2, 9] if kind != 'nokey' else [7, 9]
            if kind == 'emptymap':
                keys, vals = [], []
            chunks.append((pm + 0x1000, b''.join(struct.pack('<I', x) for x in keys) + bytes(4)))
            chunks.append((pm + 0x2000, b''.join(struct.pack('<I', x) for x in vals) + bytes(4)))
            mb = bytearray(0xF8)
            struct.pack_into('<Q', mb, 0xB0, pm + 0x2000)
            struct.pack_into('<i', mb, 0xE8, len(keys))
            struct.pack_into('<Q', mb, 0xF0, pm + 0x1000)
            chunks.append((pm, bytes(mb)))
            put(h ^ 0x40000 if kind == 'other' else h, 0x28, extra=[(0x20, '<Q', 0 if kind == 'nomap' else pm)],
                flags=6 if kind == 'dead' else 2, slot=h)
            if kind not in ('nomap', 'nokey', 'h2none', 'h2missing', 'dead', 'other', 'emptymap'):
                put(h2, 0x5D0, extra=[(0x5CD, '<B', 1 if kind == 'flag1' else 0)])
                ret.append((VT, vt_calls, 0, 0x1234 if kind == 'wrongtype' else KEY))
                vt_calls += 1
                if kind != 'wrongtype':
                    ret.append((VT, vt_calls, 0, 0x1234 if kind == 'wrongtype2' else KEY))
                    vt_calls += 1
        if kind == 'flag1':
            break
    # the last call ends the walk (after a flagged element only a broken check gets here)
    stack += [(NEXT, k, 1, 0, 8, end), (NEXT, k, 1, 8, 8, end), (NEXT, k, 3, 0x48, 4, 0xFFFFFFFF)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}))
