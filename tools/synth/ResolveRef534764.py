# Entry states for ResolveRef534764 (0x7100534764), hand-made: a reference without source, or with a source
# whose type (low four bits of +0x18) picks a resolver from the table behind the GOT entry 0x7101823D28; the
# context's flag (bit 0 of +6) picks the second lookup (vtable +0x20) instead of the first (+0x08). The result is
# missing, of another kind or of kind 1 (top four bits of +0xC); for kind 1 the context has 0 to 4 entries whose
# key (u16, stride 8) does or does not match the result's +0x20 -> +0x14, else the result is resolved again.
#   tools/synthsnap.py 0x7100534764 tools/synth/ResolveRef534764.py
#   tools/equiv.py 0x7100534764 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
TABLE = 0x7101826E28                 # what the GOT entry 0x7101823D28 points at
FIRST, SECOND = 0x7100F6CF14, 0x71002AD0E0   # big functions as vcall targets: the calls stay stubs
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    ctx, ref, src, res, res2, info, vt, resolver, entries = (base + k * 0x10000 for k in range(9))
    flag = case % 3 == 1
    kinds = ['none', 'other', 'k1', 'k1', 'k1', 'k1']
    kind = 'nosrc' if case == 0 else kinds[case % 6]
    n = [0, 1, 2, 3, 4, 2][case % 6]
    found = case % 4 < 2
    key = 0x1230 + case
    chunks = []
    table = bytearray(16 * 8)
    t = (case * 5) % 16
    struct.pack_into('<Q', table, 8 * t, resolver)
    chunks.append((TABLE, bytes(table)))
    chunks.append((resolver, struct.pack('<Q', vt)))
    chunks.append((vt, struct.pack('<QQQQQ', 0, FIRST, 0, 0, SECOND)))
    c = bytearray(0x10)
    struct.pack_into('<HH', c, 4, n, 1 if flag else 2)
    struct.pack_into('<Q', c, 8, entries)
    chunks.append((ctx, bytes(c)))
    keys = [0x700 + i for i in range(n)]
    if found and n >= 2:
        keys[(case // 2) % (n - 1)] = key
    if not found and n >= 1:
        keys[n - 1] = key             # the last entry does not count
    chunks.append((entries, b''.join(struct.pack('<HHI', k, 0, 0) for k in keys) + bytes(8)))
    r = bytearray(0x48)
    struct.pack_into('<Q', r, 0x30, 0 if kind == 'nosrc' else src)
    struct.pack_into('<Q', r, 0x40, 0x5555)
    chunks.append((ref, bytes(r)))
    s = bytearray(0x20)
    struct.pack_into('<I', s, 0x18, 0x40 + t)
    chunks.append((src, bytes(s)))
    q = bytearray(0x28)
    struct.pack_into('<I', q, 0xC, (1 << 28 if kind == 'k1' else 2 << 28) | 0x123)
    struct.pack_into('<I', q, 0x18, 0x80 + t)
    struct.pack_into('<Q', q, 0x20, info)
    chunks.append((res, bytes(q)))
    chunks.append((info, bytes(0x14) + struct.pack('<HH', key, 0)))
    first = 0 if kind == 'none' else res
    ret = [(SECOND if flag else FIRST, 0, 0, first)]
    ret.append((FIRST, 1 if not flag else 0, 0, res2))
    STATES.append(({0: ctx, 1: ref}, chunks, {'ret': ret}))
