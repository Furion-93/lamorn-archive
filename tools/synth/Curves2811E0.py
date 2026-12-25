# Entry states for Fn_71002811E0, hand-made: x1 +0x6F02D8 names a table (+0x30 count, +0x48 16 byte entries
# {set, counted holder}); a set holds 20 byte entries sorted by key (+0 count, +8 array) and must have +0x18 set.
# The key is self +0xC0. Get281134 (stubbed) returns the hit: +0 kind 2 (records of 0x188 bytes at set +0x50) or
# 3 (0x1E8 bytes at +0x60), +4 the record index. Every curve slot of a record (+0x28 + 0x30 * i) has a mode byte at
# +0x2A (0 clamp-free, 1 clamp, 2 wrap) and its range at +0x20 / +0x24; EvaluateCurveRaw (stubbed) returns values
# inside and far outside the range, so the wrap loops of both directions run. Kinds 0 / 1 take the list path
# (self +0xF8, set +0x30); w2 == 1 takes the key at self +0x288 (if +0x29C); the shared empty holder at
# 0x7101825338 has its count at +8. Every other byte is generated.
#   tools/synthsnap.py 0x71002811E0 tools/synth/Curves2811E0.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71002811E0 --real --no-step-in --no-build --max-insns 30000
import random
import struct

GET = 0x7100281134
CURVE = 0x7100018C20

STATES = []
rnd = random.Random(0x2811E0)
for k in range(240):
    base = 0x7700000000 + k * 0x1000000
    self_, ctx, table, sets, holder, keys, hit, recs = (base + j * 0x100000 for j in range(8))
    key = 0x500 + k
    chunks = [(self_ + 0xC0, struct.pack('<I', key)), (ctx + 0x6F02D8, struct.pack('<Q', table)),
              (table + 0x30, struct.pack('<i', 1)), (table + 0x48, struct.pack('<Q', table + 0x100)),
              (table + 0x100, struct.pack('<QQ', sets, holder)),
              (holder, struct.pack('<QI', 0, rnd.choice((1, 3)))),
              (sets, struct.pack('<iIQ', 0 if k % 19 == 5 else 3, 0, keys)), (sets + 0x18, struct.pack('<Q', base + 0xF00000)),
              (sets + 0x50, struct.pack('<Q', recs)), (sets + 0x60, struct.pack('<Q', recs)),
              (keys, b''.join(struct.pack('<I', v) + bytes(16) for v in (key - 9, key if k % 13 else key + 1,
                                                                          key + 9))),
              (self_ + 0x288, struct.pack('<I', key)), (self_ + 0x29C, bytes((0 if k % 10 == 1 else 1,))),
              (self_ + 0xF4, bytes((1 if k % 7 == 3 else 0,))), (self_ + 0x30, struct.pack('<Q', base + 0xE00000)),
              (base + 0xE00000 + 0x3EB, bytes((1 if k % 5 == 4 else 0,))),
              (self_ + 0x20, struct.pack('<Q', base + 0xD00000)), (base + 0xD00090, struct.pack('<Q', base + 0xD00100)),
              (base + 0xD00100 + 0xC, struct.pack('<I', 0x77)), (ctx + 0x6F0260, struct.pack('<Q', base + 0xD00200)),
              (base + 0xD00200, struct.pack('<Q', base + 0xD00300)),
              (base + 0xD00300 + 0xC, struct.pack('<I', 0x77 if k % 3 else 0x78)),
              (self_ + 0xF8, struct.pack('<Q', 0 if k % 4 == 0 else base + 0xC00000)),
              (sets + 0x30, struct.pack('<Q', base + 0xB00000)),
              (0x7101825340, struct.pack('<I', 0 if k % 8 == 6 else 2))]
    kind = (2, 3, 2, 3, 1, 0)[k % 6]
    idx = rnd.randrange(2)
    chunks.append((hit, struct.pack('<ii', kind if k % 17 else 4, idx)))
    size = 0x188 if kind == 2 else 0x1E8
    for r in range(2):
        rec = recs + size * r
        for i in range((size - 0x30) // 0x30):
            lo = rnd.choice((-1.0, 0.0, 2.5))
            hi = lo + rnd.choice((3.0, 0.5, 0.0 if k % 9 == 0 else 3.0))
            chunks.append((rec + 0x48 + 0x30 * i, struct.pack('<ff', lo, hi)))
            chunks.append((rec + 0x52 + 0x30 * i, bytes((rnd.choice((0, 1, 2, 2)),))))
    rets = [(GET, 0, 0, hit)]
    rets += [(CURVE, n, 32, struct.unpack('<I', struct.pack('<f', rnd.choice((0.7, -9.4, 11.3, -30.0, 25.5))))[0])
             for n in range(16)]
    STATES.append(({0: self_, 1: ctx, 2: rnd.choice((0, 1, 2))}, chunks, {'ret': rets}))
