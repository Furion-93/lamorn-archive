# Entry states for Fn_710093AB24 (src/ctor/Ctor93AB24.cpp): the message's entity (x2+8) lists its parts of type
# 0x6208A59A (Fn_710026DF44, a stub, fills the handle list on the stack: count +0, data pointer +0xA0); the first live
# one of kind 0xD8 with this component's id (+0x30 -> +8) is passed on to Fn_71006EC5A0; the list is freed.
#   tools/synthsnap.py 0x710093AB24 tools/synth/Ctor93AB24.py
#   tools/equiv.py 0x710093AB24 --real --no-step-in
import random
import struct

A = 0x7700000000
LIST, USE, FREE = 0x710026DF44, 0x71006EC5A0, 0x7100002A38
T_WANT, T_OTHER = 0x6208A59A, 0x5555
F_WANT, F_OTHER = 0x710006D674, 0x71000FC970      # plain-ret functions as vtable entries
STATES = []
rng = random.Random(0x93AB24)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
KINDS = ['ok', 'ok', 'ok', 'id', 'id', 'kind', 'none', 'empty', 'stale', 'flags', 'type']

for case in range(80):
    base = A + case * 0x1000000
    self_, misc, world, ents = base, base + 0x10000, base + 0x100000, base + 0x800000
    chunks = [(misc, q(*[F_WANT] * 8)), (misc + 0x100, q(*[F_OTHER] * 8))]

    def entity(h, kind, part, ident):
        e = ents + 0x1000 * (h - 0x100)
        eb = bytearray(0x38)
        struct.pack_into('<Q', eb, 0, misc + (0x100 if kind == 'type' else 0))
        struct.pack_into('<I', eb, 0x18, h + (0x20000 if kind == 'stale' else 0))
        eb[0x1C] = (0x10 if kind == 'kind' else 0xD8) | (6 if kind == 'flags' else 2)
        struct.pack_into('<Q', eb, 0x20, 0 if kind == 'kind' and not part else misc + 0x4000)
        struct.pack_into('<Q', eb, 0x30, misc + 0x1000 + 0x10 * (h - 0x100))
        chunks.append((misc + 0x1000 + 0x10 * (h - 0x100) + 8, struct.pack('<I', ident + (kind == 'id'))))
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + 16 * h, q(0 if kind == 'empty' else e, 0)))
        return 0xFFFFFFFF if kind == 'none' else h

    ident = 0x7000 + case
    root = entity(0x100, 'ok' if case % 5 else rng.choice(KINDS[5:10]), False, 0)
    n = rng.choice([0, 1, 2, 4, 6])
    hs = [entity(0x101 + i, rng.choice(KINDS if i == n - 1 else KINDS[3:]), True, ident) for i in range(n)]
    chunks += [(self_ + 0x1C, bytes([0xD8 | rng.randrange(8) if case % 20 else 0x10])), (self_ + 0x30, q(misc + 0x2000)),
               (misc + 0x2008, struct.pack('<I', ident)), (misc + 0x3008, struct.pack('<I', root)),
               (misc + 0x5000, struct.pack('<%dI' % max(n, 1), *(hs or [0])))]
    ret = [(F_WANT, i, 0, T_WANT) for i in range(8)] + [(F_OTHER, i, 0, T_OTHER) for i in range(8)]
    stack = [(LIST, 0, 3, 0, 4, n), (LIST, 0, 3, 0x98, 8, misc + 0x6000), (LIST, 0, 3, 0xA0, 8, misc + 0x5000)]
    # leftover registers of the calls hold frame addresses: nobody writes there
    stack += [(t, i, r, 0, 0, 0) for t in (LIST, USE, FREE, F_WANT, F_OTHER) for i in range(8) for r in range(9)]
    STATES.append(({0: self_, 1: world, 2: misc + 0x3000}, chunks, {'ret': ret, 'stack': stack}))
