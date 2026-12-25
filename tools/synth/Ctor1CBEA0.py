# Entry states for Get1CBEA0 (src/ctor/Ctor1CBEA0.cpp): a parameter set (values +0xB0, count +0xE8, keys +0xF0) names
# the entity of type 0xEFED81F1; when it is live, of kind 0xD8 and enabled (+0x38), its conditions (+0x48, 0x20 bytes:
# object, function or vtable offset, adjustment * 2 + virtual) are asked in turn until one says no.
#   tools/synthsnap.py 0x71001CBEA0 tools/synth/Ctor1CBEA0.py
#   tools/equiv.py 0x71001CBEA0 --real --no-step-in
import random
import struct

A = 0x7700000000
T_WANT, T_OTHER = 0xEFED81F1, 0x5555
F_WANT, F_OTHER, F_ASK = 0x710006D674, 0x71000FC970, 0x710011E2D8     # plain-ret functions
STATES = []
rng = random.Random(0x1CBEA0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
KINDS = ['ok'] * 10 + ['none', 'empty', 'stale', 'flags', 'type', 'second', 'kind', 'off']

for case in range(96):
    base = A + case * 0x1000000
    world, misc, params, ent = base, base + 0x800000, base + 0x810000, base + 0x820000
    kind = KINDS[case % len(KINDS)]
    h = 0x100 + rng.randrange(0x1000)
    nkeys = rng.choice([0, 1, 2, 4])
    keys = [0x1000 + k for k in range(nkeys)]
    if nkeys and case % 8:
        keys[rng.randrange(nkeys)] = T_WANT
    values = [h if k == T_WANT else 0xFFFFFFFF for k in keys]
    if kind == 'none':
        values = [0xFFFFFFFF] * nkeys
    if kind == 'ok' and not nkeys:
        nkeys, keys, values = 1, [T_WANT], [h]
    eb = bytearray(0x50)
    struct.pack_into('<Q', eb, 0, misc + (0x100 if kind == 'type' else 0))
    struct.pack_into('<I', eb, 0x18, h + (0x20000 if kind == 'stale' else 0))
    eb[0x1C] = (0x10 if kind == 'kind' else 0xD8) | (6 if kind == 'flags' else 2)
    eb[0x38] = kind != 'off'
    n = rng.choice([0, 1, 2, 3, 3])
    struct.pack_into('<iIQ', eb, 0x40, n, 0, misc + 0x1000)
    conds = b''
    for i in range(max(n, 1)):
        virt = rng.randrange(2)
        adj = 8 * rng.randrange(3)
        obj = misc + 0x2000 + 0x100 * i
        off = 8 * rng.randrange(4)
        conds += q(obj, off if virt else F_ASK, adj * 2 + virt, 0)
    chunks = [(misc, q(*[F_WANT] * 8)), (misc + 0x100, q(*[F_OTHER] * 8)), (misc + 0x200, q(*[F_ASK] * 8)),
              (misc + 0x1000, conds), (misc + 0x2000, q(misc + 0x200) * 0x60),
              (params + 0x8C, struct.pack('<H', 0x100 | rng.getrandbits(8) if case % 24 else 0xFEFF)),
              (params + 0xB0, q(misc + 0x3000)), (params + 0xE8, struct.pack('<iIQ', nkeys, 0, misc + 0x3100)),
              (misc + 0x3000, struct.pack('<%dI' % max(nkeys, 1), *(values or [h]))),
              (misc + 0x3100, struct.pack('<%dI' % max(nkeys, 1), *(keys or [0]))),
              (ent, bytes(eb)), (world + 0x570160 + 16 * h, q(0 if kind == 'empty' else ent, 0))]
    ret = [(F_WANT, i, 0, T_OTHER if kind == 'second' and i else T_WANT) for i in range(4)]
    ret += [(F_OTHER, i, 0, T_OTHER) for i in range(4)]
    stop = rng.randrange(n + 2)
    ret += [(F_ASK, i, 0, rng.choice([0, 2, 0x100]) if i == stop else rng.choice([1, 0x101])) for i in range(8)]
    STATES.append(({0: world, 1: params}, chunks, {'ret': ret}))
