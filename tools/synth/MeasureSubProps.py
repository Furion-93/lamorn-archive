# Entry states for MeasureProps504724 (0x7100504724), hand-made: in-memory streams in both byte orders with
# 1 to 6 properties: 0x06A6023B (its value is read by the stubbed fn_7100504970, so the stream holds none),
# 0x9C59E837 (a u32 count, zero or not, then the stubbed Fn_71001543E0) and skipped unknown ids. The stubs
# return {alignment, size} pairs with sizes 0 and non-zero and alignments 0 to 32.
#   tools/synthsnap.py _Z18MeasureProps504724R12CInputStream tools/synth/MeasureSubProps.py
#   tools/equiv.py _Z18MeasureProps504724R12CInputStream --real --no-step-in --max-insns 200000
# Other passes of that kind: SYNTH_SUBS / SYNTH_ARRAYS (comma separated id:callee, hex) give the ids whose value a
# stubbed callee reads and the ids of a u32 count then a stubbed callee (Fn_7100AB7F04):
#   SYNTH_SUBS=4BD1EF29:71004CDA68,200557EE:71003A5BD4,4B9C10DE:71003A5BD4,1206E569:7100A0AC24 SYNTH_ARRAYS=
import os
import random
import struct

A = 0x7700000000
def pairs(name, default):
    v = os.environ.get(name, default)
    return [(int(a, 16), int(b, 16) | 0x7100000000) for a, b in (x.split(':') for x in v.split(',') if x)]


SUBS = pairs('SYNTH_SUBS', '06A6023B:7100504970')
ARRAYS = pairs('SYNTH_ARRAYS', '9C59E837:71001543E0')
RESULTS = [(8, 0x48), (1, 0x3), (16, 0x130), (4, 0x1C), (2, 0), (32, 0x44), (0, 0x10), (1, 0)]
rnd = random.Random(0x504724)
STATES = []
for case in range(24):
    native = case % 2 == 1
    e = '<' if native else '>'
    n = 1 + case % 6
    recs = []
    for k in range(n):
        kind = rnd.choice([0, 0, 1, 1, 2])
        if kind == 1 and not ARRAYS:
            kind = 0
        if kind == 0:
            recs.append(struct.pack(e + 'IH', rnd.choice(SUBS)[0], rnd.randrange(0x40)))
        elif kind == 1:
            cnt = rnd.choice([0, 1, 3, 7])
            recs.append(struct.pack(e + 'IHI', rnd.choice(ARRAYS)[0], 4, cnt))
        else:
            pay = bytes(rnd.randrange(256) for _ in range(rnd.randrange(1, 9)))
            recs.append(struct.pack(e + 'IH', 0x0BADF00D + k, len(pay)) + pay)
    data = struct.pack(e + 'H', n) + b''.join(recs) + bytes(64)
    base = A + case * 0x1000000
    s, buf = base, base + 0x10000
    o = bytearray(0x40)
    struct.pack_into('<QQQ', o, 0x10, len(data), len(data), buf)
    o[0x29] = 1
    struct.pack_into('<I', o, 0x38, 1 if native else 0)
    ret = []
    for k in range(8):
        a, sz = RESULTS[(case + k) % len(RESULTS)]
        b, sz2 = RESULTS[(case + 3 * k + 1) % len(RESULTS)]
        for _, f in SUBS:
            ret += [(f, k, 0, a), (f, k, 1, sz)]
        for _, f in ARRAYS:
            ret += [(f, k, 0, b), (f, k, 1, sz2)]
    STATES.append(({0: s}, [(s, bytes(o)), (buf, data)], {'ret': ret}))
