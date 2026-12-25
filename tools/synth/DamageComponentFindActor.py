# Entry states for CDamageComponent::FindActor (0x7100416300), hand-made: 0 to 4 links whose payload has an index or
# none, the search for links of the kind (a stub) hands them out in order and skips some; their components are
# alive, gone, missing or without an entity; the entities have an actor or not.
#   tools/synthsnap.py 0x7100416300 tools/synth/DamageComponentFindActor.py
#   tools/equiv.py 0x7100416300 --real --no-step-in --native 0x710028325C
import random
import struct

A = 0x7700000000
NEXT, NO_INDEX = 0x710006221C, 0x7100768600
ACTOR = 0x91E6BDC4
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

STATES = []
for case in range(96):
    rnd = random.Random(4163 + case)
    base = A + case * 0x1000000
    self_, defn, links, misc, refs, minus = [base + k * 0x1000 for k in range(6)]
    components, entities, ctx = base + 0x10000, base + 0x20000, base + 0x100000
    chunks, ret, stack = [(minus, struct.pack('<i', -1)), (refs, q(misc) + struct.pack('<i', 50))], [], []

    def entity(at, has):
        types = [rnd.getrandbits(32) for _ in range(rnd.randrange(4))]
        if has:
            types.insert(rnd.randrange(len(types) + 1), ACTOR)
        eb = bytearray(0x200)
        struct.pack_into('<Q', eb, 0xB0, at + 0x200)
        struct.pack_into('<iiQ', eb, 0xE8, len(types), 0, at + 0x240)
        chunks.append((at, bytes(eb) + struct.pack('<16I', *[0x500 + case * 16 + j for j in range(16)]) +
                       struct.pack('<%dI' % (len(types) + 1), *types, 0)))

    own = entities + 0x8000
    entity(own, rnd.random() < 0.7)
    sb = bytearray(0x980)
    struct.pack_into('<Q', sb, 0x10, defn)
    struct.pack_into('<Q', sb, 0x20, own)
    n = rnd.randrange(5)
    chunks += [(self_, bytes(sb)), (defn, bytes(0x50) + struct.pack('<iiQ', n, n, links))]
    lb = bytearray(0x30 * (n + 1))
    for k in range(n):
        payload = misc + 0x100 + 0x10 * k
        chunks.append((payload, bytes(8) + struct.pack('<ii', rnd.choice([-1, -1, -1, 0, 3]), 0)))
        struct.pack_into('<IQQB', lb, 0x30 * k, 0x9C62D2DB, 7, 9, 0)
        struct.pack_into('<QQB', lb, 0x30 * k + 0x18, payload, refs, k)
    chunks.append((links, bytes(lb)))
    world = bytearray(0x400)
    for k in range(8):
        handle, comp, ent = 0x20010 + k, components + 0x100 * k, entities + 0x400 * k
        if rnd.random() < 0.15:
            continue
        struct.pack_into('<Q', world, 0x10 * (0x10 + k), comp)
        cb = bytearray(0x40)
        struct.pack_into('<IB', cb, 0x18, handle + 0x20000 * (rnd.random() < 0.15), rnd.choice([2, 2, 2, 0xDA, 4, 6]))
        struct.pack_into('<Q', cb, 0x20, ent if rnd.random() < 0.8 else 0)
        chunks.append((comp, bytes(cb)))
        entity(ent, rnd.random() < 0.7)
    chunks.append((ctx + 0x570160, bytes(world)))
    pos = 0
    for i in range(8):
        pos += rnd.choice([0, 0, 1])
        handle = 0xFFFFFFFF if rnd.random() < 0.15 else 0x20010 + rnd.randrange(8)
        stack += [(NEXT, i, 1, 0, 8, links + 0x30 * min(pos, n)), (NEXT, i, 3, 0x48, 4, handle), (NEXT, i, 0, 0, 0, 0)]
        ret.append((NO_INDEX, i, 0, minus))
        pos += 1
    STATES.append(({0: self_, 1: ctx}, chunks, {'ret': ret, 'stack': stack}, {}))
