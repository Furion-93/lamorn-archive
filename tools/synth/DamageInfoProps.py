# Entry states for the constructors of DamageInfo (0x710046CB0C) and DamageOverTime (0x710046D428) from properties,
# hand-made. The first one takes (info, properties, scene, component), the second one (damage, properties, reference,
# component, flags); both properties lie behind each other, so x1 depends on the function: SPEC_OVER_TIME=1 for the
# second one. With and without the amounts, the damage over time, the two objects, 0 to 4 conditions, of which some
# have no maker or nothing to give away.
#   tools/synthsnap.py <address> tools/synth/DamageInfoProps.py
#   tools/equiv.py <address> --real --no-step-in --max-insns 200000 --max-calls 2000 --native \
#       0x71010DF840,0x710065FD1C,0x7100F0491C,0x7100F047F8,0x710060B584,0x710036B5B0,0x710046D828
import os
import random
import struct

A = 0x7700000000
MAKE, DELETE, SHARE, FREE = 0x7100F04C10, 0x7100F419FC, 0x7100F41804, 0x7100839D50
NEW, NEW_ARRAY = 0x710001B840, 0x71000227C0
HEAPS, FALLBACK = 0x710182C348, 0x710182C368
OVER_TIME = os.environ.get('SPEC_OVER_TIME') == '1'
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

STATES = []
for case in range(96):
    rnd = random.Random(4600 + case)
    base = A + case * 0x4000000
    self_, props, maker, made, conditions, lists, scene, component, heap, pages, owner = [
        base + k * 0x4000 for k in range(11)]
    blocks = base + 0x1000000
    chunks, ret, stack = [], [], []
    flag = lambda p=0.5: int(rnd.random() < p)
    amount = lambda: rnd.choice([0.0, 0.0, 1.5, 20.0, -1.0])

    def damage_lists(b, at, k):
        """the two lists of DamageLists, inside"""
        for off, size, items in ((0, 4, 0x18), (0xA8, 1, 0x18)):
            n = rnd.randrange(4)
            place = lists + 0x400 * k + off * 4
            struct.pack_into('<i', b, at + off, n)
            struct.pack_into('<Q', b, at + off + (0xA0 if off == 0 else 0x40), place)
            chunks.append((place, bytes(rnd.randrange(256) for _ in range(n * size + 8))))
        struct.pack_into('<QQ', b, at + 0xF8, rnd.randrange(1 << 60), rnd.randrange(1 << 60))

    pb = bytearray(0x370)
    for off in range(0, 0x28, 4):
        struct.pack_into('<I', pb, off, rnd.randrange(1 << 32))
    struct.pack_into('<5f', pb, 0x28, *[0.0 if case % 5 == 0 else amount() for _ in range(5)])
    damage_lists(pb, 0x40, 0)
    for off in (0x148, 0x158):
        struct.pack_into('<QQ', pb, off, maker if flag() else 0, off)
    struct.pack_into('<3f', pb, 0x168, 1.0, 2.0, 3.0)
    for off in range(0x328, 0x35C, 4):
        struct.pack_into('<f', pb, off, amount())
    for off in range(0x360, 0x369):
        pb[off] = flag()

    o = 0x178  # the damage over time
    struct.pack_into('<5f', pb, o, *[amount() for _ in range(5)])
    for off in range(0x14, 0x28, 4):
        struct.pack_into('<I', pb, o + off, rnd.randrange(1 << 32))
    damage_lists(pb, o + 0x28, 1)
    for off in range(0x160, 0x174, 4):
        struct.pack_into('<I', pb, o + off, rnd.randrange(1 << 32))
    n = rnd.randrange(5)
    struct.pack_into('<iiQ', pb, o + 0x188, n, n, conditions)
    struct.pack_into('<ffif', pb, o + 0x198, amount(), 0.25, rnd.randrange(9), 0.75)
    for off in range(0x1A8, 0x1AD):
        pb[o + off] = flag()
    chunks.append((props, bytes(pb)))
    for k in range(4):
        chunks.append((conditions + 0x10 * k, q(maker if flag(0.8) else 0, k)))

    chunks.append((maker, q(maker + 0x100)))
    chunks.append((maker + 0x100, q(*[MAKE] * 8)))
    chunks.append((made, q(made + 0x100)))
    chunks.append((made + 0x100, q(DELETE, DELETE, DELETE, SHARE, DELETE, DELETE, DELETE, DELETE)))
    chunks.append((owner, q(owner + 0x100, 5)))
    chunks.append((owner + 0x100, q(*[DELETE] * 4)))
    for i in range(16):
        # the two objects of DamageInfo have to be there, a condition does not
        stack += [(MAKE, i, 8, 0, 1, flag(0.7)), (MAKE, i, 8, 8, 8, made if not OVER_TIME or flag(0.8) else 0)]
        stack += [(SHARE, i, 8, 0, 8, component + 0x100 * i if flag(0.7) else 0), (SHARE, i, 8, 8, 8, owner)]
        ret += [(NEW, i, 0, blocks + 0x100 * i), (NEW_ARRAY, i, 0, blocks + 0x100000 + 0x1000 * i)]
    chunks += [(HEAPS, q(blocks, 0, pages)), (FALLBACK, q(heap)), (pages, bytes(0x800))]
    chunks += [(heap, q(heap + 0x100)), (heap + 0x100, q(*[FREE] * 8))]
    regs = {0: self_, 1: props, 2: scene, 3: component}
    if OVER_TIME:
        flags = rnd.randrange(1 << 9)
        regs = {0: self_, 1: props + o, 2: props, 3: 0x1234, 4: flags}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
