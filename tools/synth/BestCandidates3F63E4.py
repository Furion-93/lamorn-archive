# Entry states for BestCandidates3F63E4 (0x71003F63E4), hand-made: 0..18 candidates (a description A, B or
# none; counts 0..2; priorities that rise, repeat or are NaN once), a context given or looked up through the
# stubbed key view (A, B or neither) and Fn_71003F6C3C (a context or none); the checks Fn_71003F66CC /
# Fn_71003F6E88 say yes or no by call number. Enough equal candidates fill the 12 inline slots, so the
# vector moves to the heap (stubbed helpers).
#   tools/synthsnap.py 0x71003F63E4 tools/synth/BestCandidates3F63E4.py
#   tools/equiv.py 0x71003F63E4 --real --no-step-in --max-insns 200000
import random
import struct

A = 0x7700000000
ACCEPT, CHECK, FIND, VIEW = 0x71003F66CC, 0x71003F6E88, 0x71003F6C3C, 0x7100555CFC
PARTITION = 0x71003F73E0
STATES = []
rnd = random.Random(17)
NAN = struct.unpack('<f', struct.pack('<I', 0x7FC00000))[0]
for case in range(12):
    base = A + case * 0x1000000
    self_, list_, data, cands, descs, ctx, out = [base + k * 0x100000 for k in range(7)]
    n = [0, 1, 3, 13, 14, 18, 5, 12, 16, 2, 13, 7][case]
    given = case % 3 != 2
    rising = case in (6, 11)
    d = b''
    chunks = []
    for i in range(n):
        c = cands + 0x100 * i
        kind = 0 if case in (3, 4, 5, 7, 8, 9, 10, 11) else rnd.randrange(3)      # 0: A, 1: B, 2: none
        da, db = descs + 0x200 * i, descs + 0x200 * i + 0x100
        cb = bytearray(0x40)
        struct.pack_into('<QQ', cb, 0x30, db if kind == 1 else 0, da if kind == 0 else 0)
        chunks.append((c, bytes(cb)))
        cnt = 1 if case in (3, 4, 5, 7, 8, 9, 10, 11) else rnd.randrange(3)
        pr = float(i) if rising else (2.0 if i % 5 or case == 9 else 1.0)
        if case == 11 and i == n - 1 or case == 6 and i == 2:
            pr = NAN        # after the best one: skipped
        x = bytearray(0x68)
        struct.pack_into('<i', x, 0x28 if kind == 0 else 0x38, cnt)
        struct.pack_into('<f', x, 0x58, pr)
        x[0x63 if kind == 0 else 0x61] = i & 1
        chunks.append((da if kind == 0 else db, bytes(x)))
        d += struct.pack('<Q', c)
    chunks += [(list_, struct.pack('<i4xQ', n, data)), (data, d or bytes(8)), (out, bytes(0x88))]
    rets = []
    for k in range(24):
        rets.append((ACCEPT, k, 0, 0 if (case + k) % 9 == 4 and case not in (9, 11) else 1))
        rets.append((CHECK, k, 0, 0 if (case + k) % 7 == 5 and case not in (9, 11) else 1))
        rets.append((FIND, k, 0, 0 if (case + k) % 5 == 3 and case not in (9, 11) else ctx))
        v = (case + k) % 3
        rets.append((VIEW, k, 0, descs if v == 0 else 0))
        rets.append((VIEW, k, 1, descs + 0x100 if v == 1 else 0))
    rets.append((PARTITION, 0, 0, out + 0x10 + 8))
    STATES.append(({0: self_, 1: base + 0x900000, 2: list_, 3: ctx if given else 0, 4: base + 0xA00000, 8: out},
                   chunks, {'ret': rets}))
