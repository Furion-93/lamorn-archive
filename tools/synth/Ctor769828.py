# Entry states for Fn_7100769828 (src/ctor/Ctor769828.cpp): the entries with the key [x2] of a table sorted by key
# (count self+0x570, 0x14-byte keys +0x578, handles in parallel at +0x588); every live entity of type 0x0229CEAE and
# kind 0xD8 goes into the result (x8): inline while there is one, then into the hash set at +0x18 (stubs).
#   tools/synthsnap.py 0x7100769828 tools/synth/Ctor769828.py
#   tools/equiv.py 0x7100769828 --real --no-step-in
import random
import struct

A = 0x7700000000
STUBS = (0x710076B040, 0x710076B23C, 0x710076B3C4, 0x710076AA5C, 0x710076B168)
T_WANT, T_OTHER = 0x0229CEAE, 0x5555
F_WANT, F_OTHER = 0x710006D674, 0x71000FC970      # plain-ret functions as vtable entries
STATES = []
rng = random.Random(0x769828)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
KINDS = ['ok'] * 8 + ['kind', 'none', 'empty', 'stale', 'flags', 'type']

for case in range(96):
    base = A + case * 0x1000000
    self_, misc, world, ents = base, base + 0x10000, base + 0x100000, base + 0x800000
    chunks = [(misc, q(*[F_WANT] * 8)), (misc + 0x100, q(*[F_OTHER] * 8))]
    key = 100
    before, same, after = rng.choice([0, 1, 2, 5]), rng.choice([0, 1, 1, 2, 3, 5]), rng.choice([0, 1, 2, 6])
    if case % 24 == 0:
        before = same = after = 0
    keys = sorted([key - 1 - rng.randrange(50) for _ in range(before)] + [key] * same
                  + [key + 1 + rng.randrange(50) for _ in range(after)])
    handles = []
    for i in range(len(keys)):
        h, kind = 0x100 + i, rng.choice(KINDS)
        e = ents + 0x1000 * i
        eb = bytearray(0x20)
        struct.pack_into('<Q', eb, 0, misc + (0x100 if kind == 'type' else 0))
        struct.pack_into('<I', eb, 0x18, h + (0x20000 if kind == 'stale' else 0))
        eb[0x1C] = (0x10 if kind == 'kind' else 0xD8) | (6 if kind == 'flags' else 2)
        chunks += [(e, bytes(eb)), (world + 0x570160 + 16 * h, q(0 if kind == 'empty' else e, 0))]
        handles.append(0xFFFFFFFF if kind == 'none' else h)
    n = len(keys)
    chunks += [(self_ + 0x570, struct.pack('<iIQ', n, 0, misc + 0x1000)), (self_ + 0x588, q(misc + 0x2000)),
               (misc + 0x1000, b''.join(struct.pack('<5I', k, *[rng.getrandbits(31) for _ in range(4)]) for k in keys)
                or bytes(0x14)),
               (misc + 0x2000, struct.pack('<%dI' % max(n, 1), *(handles or [0]))),
               (misc + 0x3000, struct.pack('<I', key)), (misc + 0x4000, bytes([0xCC]) * 0x80)]
    ret = [(F_WANT, i, 0, T_WANT) for i in range(16)] + [(F_OTHER, i, 0, T_OTHER) for i in range(16)]
    # leftover registers of the calls hold frame addresses: nobody writes there
    stack = [(t, i, r, 0, 0, 0) for t in STUBS + (F_WANT, F_OTHER) for i in range(16) for r in range(9)]
    STATES.append(({0: self_, 1: world, 2: misc + 0x3000, 8: misc + 0x4000}, chunks, {'ret': ret, 'stack': stack}))
