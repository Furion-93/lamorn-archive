# Entry states for SpreadDamage (0x7100265040): the source x1 with an entity (alive, dead, without an object), its list
# of components, ignored entities x5 (none, some, more than fit inside), damages x2 and x3. The stubs say what the damage
# component, the parts and the health make of it and give the lists heap blocks.
#   tools/synthsnap.py 0x7100265040 tools/synth/SpreadDamage265040.py
#   MP4_EQUIV_POINTEE_AT=0x71001F43E4=48,0x7100265D10=16,0x7100265B40=16,0x7100265800=16
#     tools/equiv.py 0x7100265040 --real --no-step-in --native 0x7100265674,0x7100002A38
import random
import struct

A = 0x7700000000
FREE, ARENA = 0x7100839D50, 0x710182C348
COMPONENT, HEALTH, PARTS = 0x7100265990, 0x7100265800, 0x7100265B40
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
i = lambda *v: struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))
f = lambda v: struct.pack('<f', v)

for case in range(240):
    rnd = random.Random(0x265040 + case)
    world, source, info, area, entity, component, base = (A + 0x1000000, A, A + 0x1000, A + 0x2000, A + 0x3000, A + 0x4000,
                                                          A + 0x40000000)
    vt, pages, heaps = A + 0x10000, A + 0x20000, [A + 0x30000, A + 0x40000]
    noise = lambda n: bytes(rnd.randrange(256) for _ in range(n))
    block = lambda: rnd.choice([0, 0, base + 0x100000 + 0x100 * rnd.randrange(1, 9)])
    chunks = [(h, q(vt)) for h in heaps]
    chunks += [(vt + 0x30, q(FREE)), (ARENA, q(base)), (ARENA + 0x10, q(pages)),
               (ARENA + 0x20, q(rnd.choice([0, heaps[1], heaps[1]]))), (pages + 8, q(rnd.choice([0, heaps[0], heaps[0]])))]
    kind = rnd.choice(['ok'] * 8 + ['none', 'empty', 'stale', 'flags', 'lost'])
    handle, own = 0x101, 0x40
    ids = [0x100 + n for n in range(rnd.choice([3, 4, 25]))]
    chunks += [(source, i(0x31, -1 if kind == 'none' else handle, len(ids), 0, len(ids), *ids)),
               (source + 0x88, q(source + 0x14, 1))]
    chunks += [(world + 0x570160 + 16 * handle, q(0 if kind == 'empty' else component)),
               (component + 0x18, i(handle + (0x20000 if kind == 'stale' else 0)) + bytes([0xDE if kind == 'flags' else 0xDA])),
               (component + 0x20, q(0 if kind == 'lost' else entity)), (entity + 0x18, i(own))]
    types = [t for t in (0xE860F513, 0x7240E1B9, 0xBDE4AB05, 0x12345678) if rnd.random() < 0.4]
    rnd.shuffle(types)
    handles = [rnd.choice([-1, 0x55, 0x56, 0x57]) for _ in types]
    chunks += [(entity + 0xA8, i(len(types), len(types)) + q(entity + 0x400)), (entity + 0x400, i(*handles, 0)),
               (entity + 0xE8, i(len(types), len(types)) + q(entity + 0x500)), (entity + 0x500, i(*types, 0))]
    ignored = [0x200 + n for n in range(rnd.choice([0, 0, 1, 7, 8, 32, 33, 40]))]
    if ignored and rnd.random() < 0.2:
        ignored[rnd.randrange(len(ignored))] = own
    chunks += [(A + 0x5000, q(A + 0x5100, len(ignored))), (A + 0x5100, i(*ignored, own))]
    chunks += [(info + 0x84, i(rnd.choice([0, 1, 5, 5, 5, 5, 5, -1]))), (area + 0x3E0, f(rnd.choice([0.0, -1.0, 2.0, 2.0])))]
    regs = {0: world, 1: source, 2: info, 3: area, 4: A + 0x6000, 5: A + 0x5000, 6: A + 0x6040}
    calls = {'stack': [(COMPONENT, 0, 0, 0x130, 1, rnd.randrange(2)), (COMPONENT, 0, 0, 0x108, 8, block()),
                       (COMPONENT, 0, 0, 0xC0, 8, block()), (PARTS, 0, 2, 0x118, 8, block()),
                       (PARTS, 0, 6, 0x10, 1, rnd.randrange(2)), (HEALTH, 0, 5, 0x10, 1, rnd.randrange(2))],
             'ret': [(PARTS, 0, 0, rnd.randrange(2)), (0x71000223E4, 0, 0, A + 0x50000)]}
    STATES.append((regs, chunks, calls))
