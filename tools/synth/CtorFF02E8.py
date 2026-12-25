# Entry states for Fn_7100FF02E8, hand-made: fn_7100343F20 fills four (count, data) vectors on the stack
# (positions, 16-byte entries, 12-byte entries, one more); the loop compares them with the object's arrays
# (index wrapped or clamped by 0xC8 bit 0) until an entry differs by more than the tolerances.
#   tools/synthsnap.py 0x7100FF02E8 tools/synth/CtorFF02E8.py
#   tools/equiv.py 0x7100FF02E8 --real --max-insns 100000
import random
import struct

A = 0x7700000000
FILL = 0x7100343F20
STATES = []
rnd = random.Random(5)
for case in range(12):
    base = A + case * 0x1000000
    self_, obj, d8, a1a8, a1b8, v0, v1, v2, v3 = [base + k * 0x100000 for k in range(9)]
    n = [1, 2, 3, 4, 6, 8][case % 6]
    f0 = n if case % 3 else max(1, n - 1)
    s = bytearray(0x240)
    s[0x1C] = 0xD8 | (case & 7) if case % 5 else 0x10
    struct.pack_into('<Q', s, 0x30, obj)
    s[0xC8] = case & 1
    struct.pack_into('<I', s, 0xD0, n)
    struct.pack_into('<Q', s, 0xD8, d8)
    struct.pack_into('<I', s, 0xF0, f0)
    struct.pack_into('<QQ', s, 0x1A8, a1a8, 0)
    struct.pack_into('<Q', s, 0x1B8, a1b8)
    s[0x1FA] = case & 3
    o = bytearray(0x48)
    o[0x41] = 0 if case == 11 else 1
    bad = case % 4 and rnd.randrange(n)   # entry that differs (0: all equal)
    which = rnd.randrange(9)

    def vecs(stride, k, cnt):
        a, b = bytearray(), bytearray()
        for i in range(cnt):
            x = [rnd.uniform(-5, 5) for _ in range(stride // 4)]
            y = list(x)
            if bad and i == bad - 1 and which // 3 == k:
                y[which % 3] += 3.0
            a += struct.pack('<%df' % len(x), *x)
            b += struct.pack('<%df' % len(y), *y)
        return bytes(a), bytes(b)
    mine0, got0 = vecs(12, 0, max(n, f0))
    mine1, got1 = vecs(16, 1, n)
    mine2, got2 = vecs(12, 2, n)
    got_n = n if case != 7 else n + 1
    chunks = [(self_, bytes(s)), (obj, bytes(o)), (d8, mine0), (a1a8, mine1), (a1b8, mine2),
              (v0, got0), (v1, got1), (v2, got2), (v3, bytes(16))]
    calls = {'stack': [(FILL, 0, 3, 0, 4, got_n), (FILL, 0, 3, 8, 8, v0),
                       (FILL, 0, 4, 0, 4, n), (FILL, 0, 4, 8, 8, v1),
                       (FILL, 0, 5, 0, 4, n), (FILL, 0, 5, 8, 8, v2),
                       (FILL, 0, 6, 0, 4, 1), (FILL, 0, 6, 8, 8, v3 if case % 2 else 0)]}
    STATES.append(({0: self_, 1: base + 0xF00000}, chunks, calls))
