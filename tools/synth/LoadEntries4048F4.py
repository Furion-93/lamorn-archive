# Entry states for LoadEntries4048F4 (0x71004048F4), hand-made: an id, a count of 0 to 4 and per entry a u32
# and a table index (-1 or an index), both byte orders, the buffered fast path or the slow CInputStream::Read
# (0x71000D4AC0, a stub that writes the bytes at x1). The GUID reader and the part loader are stubs that read
# nothing; the reserve stub sets capacity and data, in some states too small, so the loop grows the vector.
#   tools/synthsnap.py 0x71004048F4 tools/synth/LoadEntries4048F4.py
#   tools/equiv.py 0x71004048F4 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
READ = 0x71000D4AC0
RESERVE = 0x7100404CB0
GUID, PART = 0x7100144F8C, 0x7100404B64
STATES = []
for case in range(12):
    native = case % 2 == 1
    fast = case % 4 < 2
    e = '<' if native else '>'
    n = [0, 1, 2, 3, 4, 3][case % 6]
    vals = [(0x100 * case + i, -1 if (case + i) % 3 == 0 else (case + i) % 4) for i in range(n)]
    reads = [struct.pack(e + 'I', 0xA000 + case), struct.pack(e + 'i', n)]
    for v, ix in vals:
        reads += [struct.pack(e + 'I', v), struct.pack(e + 'i', ix)]
    data = b''.join(reads) + bytes(64)
    base = A + case * 0x1000000
    obj, s, buf, ctx, table, items, vec = [base + k * 0x100000 for k in range(7)]
    o = bytearray(0x40)
    struct.pack_into('<QQQQ', o, 0x8, 0, len(data), len(data), buf)
    o[0x29] = 1 if fast else 0
    struct.pack_into('<I', o, 0x38, 1 if native else 0)
    calls = {'mem': []}
    if not fast:
        calls['mem'] += [(READ, k, 1, 0, 4, int.from_bytes(b, 'little')) for k, b in enumerate(reads)]
    # reserve: the first call gets n (or less), a growth call doubles (or 4)
    small = case in (2, 5, 9, 10) and n > 0
    cap0 = n - 1 if small else n
    calls['mem'] += [(RESERVE, 0, 0, 4, 4, cap0), (RESERVE, 0, 0, 8, 8, vec)]
    calls['mem'] += [(RESERVE, 1, 0, 4, 4, 4 if cap0 == 0 else 2 * cap0), (RESERVE, 1, 0, 8, 8, vec)]
    calls['mem'] += [(GUID, i, 0, 0, 8, 0x1111000000 + 0x100 * case + i) for i in range(n)]
    it = struct.pack('<4Q', *[base + 0x800000 + 0x100 * k for k in range(4)])
    STATES.append(({0: obj, 1: ctx, 2: s, 3: table},
                   [(obj, bytes(0x20)), (s, bytes(o)), (buf, data), (ctx, bytes(0x40)),
                    (table, struct.pack('<QQ', 0, items)), (items, it), (vec, bytes(0x40 * 8))], calls))
