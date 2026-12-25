# Entry states for ReadyE1F4C4 (0x7100E1F4C4), hand-made: flag combinations over the counter/threshold and
# busy guards and the four slot lists; every item's IsReady (+0xD8) / IsBlocking (+0x48) go to one stubbed
# target whose results come from 'ret' entries in call order.
#   tools/synthsnap.py 0x7100E1F4C4 tools/synth/ReadyE1F4C4.py
#   tools/equiv.py 0x7100E1F4C4 --real
import struct

A = 0x7700000000
RET = 0x71000D3B90      # a big function with (pointer, pointer, u32) as vcall target: stubbed
STATES = []


def state(case, flags, counter=5, threshold=3, busy=0, count=2, results=()):
    """results: per item visited, (ready, blocking); the function's own early exits decide how many are used."""
    base = A + case * 0x1000000
    vt = base + 0x100000
    chunks = [(vt, struct.pack('<28Q', *[RET] * 28))]
    obj = bytearray(0x560)
    struct.pack_into('<i', obj, 0x2C, counter)
    struct.pack_into('<i', obj, 0x1A8, threshold)
    struct.pack_into('<i', obj, 0x1C4, count)
    struct.pack_into('<I', obj, 0x4A8, busy)
    struct.pack_into('<H', obj, 0x558, flags)
    for k in range(4):
        arr = base + 0x200000 + k * 0x100000
        struct.pack_into('<Q', obj, 0x4C0 + k * 0x10, arr)
        data = b''
        for i in range(max(count, 0)):
            item = base + 0x600000 + k * 0x10000 + i * 0x1000
            chunks.append((item, struct.pack('<Q', vt)))
            data += struct.pack('<QQ', 0x1111 * (i + 1), item)
        if data:
            chunks.append((arr, data))
    chunks.append((base, bytes(obj)))
    # replay the call order to give each call its result
    rets, n, it = [], 0, iter(results)
    ok = not ((flags & 1) and counter < threshold) and not busy
    for k in range(4):
        if not ok or not flags & (2 << k):
            continue
        for i in range(count):
            ready, blocking = next(it, (1, 0))
            rets.append((RET, n, 0, ready)); n += 1
            if ready:
                continue
            if not flags & 0x80:
                ok = False
                break
            rets.append((RET, n, 0, blocking)); n += 1
            if blocking:
                ok = False
                break
        if not ok:
            break
    STATES.append(({0: base}, chunks, {'ret': rets}))


state(0, 0)
state(1, 1, counter=2, threshold=3)
state(2, 1, counter=3, threshold=3, busy=0)
state(3, 0, busy=7)
state(4, 1 | 2 | 8, count=3)
state(5, 2 | 4 | 8 | 16, count=2, results=[(1, 0), (0, 0)])
state(6, 2 | 4 | 8 | 16 | 0x80, count=2, results=[(1, 0), (0, 0), (0, 0), (1, 0), (0, 0), (1, 0), (1, 0), (0, 0)])
state(7, 4 | 16 | 0x80, count=3, results=[(1, 0), (0, 0), (0, 1)])
state(8, 2 | 16 | 0x80, count=0)
state(9, 30 | 0x80, count=1, results=[(1, 0), (1, 0), (0, 0), (0, 1)])
state(10, 1 | 30, counter=-4, threshold=-9, count=2)
