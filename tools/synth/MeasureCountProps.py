# Entry states for measuring property passes `AllocSize f(CInputStream&)` (u16 count, then id, u16 size and a
# value per property), hand-made: streams in both byte orders, read through the buffered fast path or the slow
# CInputStream::Read path (+0x29 == 0, data still in the buffer), counts 0..3 and unknown ids that get skipped.
# The ids of the cases come from SYNTH_IDS (comma separated hex); each case value starts with a u32 count:
#   SYNTH_IDS=312BAC0A tools/synthsnap.py fn_7100C719D0 tools/synth/MeasureCountProps.py
#   tools/equiv.py fn_7100C719D0 --real --max-insns 200000
# On the slow path CInputStream::Read (0x71000D4AC0) is described as a stub: its n-th call writes the bytes it would
# have read at x1 ('mem' entries); run equiv with --no-step-in so it stays a stub.
import os
import random
import struct

A = 0x7700000000
IDS = [int(x, 16) for x in os.environ.get('SYNTH_IDS', '0').split(',')]
COUNT = os.environ.get('SYNTH_NOCOUNT') is None   # SYNTH_NOCOUNT=1: the case value is read by a stubbed callee
rnd = random.Random(5)
STATES = []
for case in range(12):
    native = case % 2 == 1          # +0x38 != 0: no byte swap
    fast = case % 4 < 2             # +0x29 != 0: buffered fast path
    e = '<' if native else '>'
    recs = []
    reads = [struct.pack(e + 'H', 1 + case % 3)]
    n = 1 + case % 3
    for k in range(n):
        if (case + k) % 5 == 4:
            pay = bytes(rnd.randrange(256) for _ in range(6))
            recs.append(struct.pack(e + 'IH', 0x0BADF00D, len(pay)) + pay)
            reads += [struct.pack(e + 'I', 0x0BADF00D), struct.pack(e + 'H', len(pay))]
        else:
            cid = IDS[(case + k) % len(IDS)]
            cnt = (case // 2 + k) % 4
            pay = struct.pack(e + 'I', cnt) + bytes(16)
            recs.append(struct.pack(e + 'IH', cid, len(pay)) + pay)
            reads += [struct.pack(e + 'I', cid), struct.pack(e + 'H', len(pay))] + ([struct.pack(e + 'I', cnt)] if COUNT else [])
    data = struct.pack(e + 'H', n) + b''.join(recs) + bytes(64)
    base = A + case * 0x1000000
    s, buf = base, base + 0x10000
    o = bytearray(0x40)
    struct.pack_into('<Q', o, 0x8, 0)
    struct.pack_into('<Q', o, 0x10, len(data))
    struct.pack_into('<Q', o, 0x18, len(data))
    struct.pack_into('<Q', o, 0x20, buf)
    o[0x29] = 1 if fast else 0
    struct.pack_into('<Q', o, 0x30, 0)
    struct.pack_into('<I', o, 0x38, 1 if native else 0)
    calls = {} if fast else {'mem': [(0x71000D4AC0, k, 1, 0, len(b), int.from_bytes(b, 'little'))
                                     for k, b in enumerate(reads)]}
    STATES.append(({0: s}, [(s, bytes(o)), (buf, data)], calls))
