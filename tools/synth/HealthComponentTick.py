# Entry states for CHealthComponent::Tick (0x710101A0B0) and OnRecentDamage (0x710101A248), hand-made: the ring of the
# last damages (none, empty, used), 0 to 4 damages over time that go on or end; connections whose amount is below, equal
# to or above the damage in their time. Both take (component, ctx); the third argument is the ring.
#   tools/synthsnap.py <address> tools/synth/HealthComponentTick.py
#   tools/equiv.py <address> --real --no-step-in --native 0x7100F41F14
import random
import struct

A = 0x7700000000
UPDATE, ERASE = 0x710085FA80, 0x71008A0784
BEGIN, END, NOT_EQUAL, SUM = 0x710050B01C, 0x71005C4954, 0x71005C4970, 0x71008428EC
SET_ACTIVE = 0x7100B57434  # a stand-in with three parameters
SIZE, DAMAGE = 0x1F8, 0x610
f32 = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

STATES = []
for case in range(64):
    rnd = random.Random(1010 + case)
    base = A + case * 0x10000000
    self_, run, ring, defn, con, fil, sig, ctx, ent, ref = [base + k * 0x100000 for k in range(10)]
    chunks, ret, mem = [], [], []

    count = rnd.randrange(5)
    goes_on = [rnd.random() < 0.3 for _ in range(count)]
    items = bytearray(SIZE * (count + 1))
    for j in range(count):
        struct.pack_into('<I', items, SIZE * j + 0x14, 0x900 + 0x10 * case + j)
    chunks.append((run, bytes(items)))
    # Erase leaves the items where they are and lowers the count: the next one is the item behind the result
    at, left, call, erased = 0, count, 0, 0
    while at != left:
        ret.append((UPDATE, call, 0, goes_on[call]))
        if goes_on[call]:
            at += 1
        else:
            left -= 1
            ret.append((ERASE, erased, 0, run + SIZE * at))
            mem.append((ERASE, erased, None, self_ + 0xB0, 4, left))
            erased += 1
        call += 1

    sb = bytearray(0x100)
    struct.pack_into('<QIB', sb, 0x10, defn, 0x700 + case, 0xDA if rnd.random() < 0.8 else 0xD2)
    struct.pack_into('<Q', sb, 0x20, ent)
    struct.pack_into('<Q', sb, 0x48, sig if rnd.random() < 0.8 else 0)
    struct.pack_into('<iiQ', sb, 0xB0, count, 4, run)
    struct.pack_into('<Q', sb, 0xD0, ring if rnd.random() < 0.7 else 0)
    chunks.append((self_, bytes(sb)))
    rb = bytearray(0x6130)
    used, first = rnd.choice([0, 0, 2, 16]), rnd.randrange(16)
    struct.pack_into('<i', rb, 0, used)
    for j in range(16):
        struct.pack_into('<f', rb, 4 + DAMAGE * j + 0x60C, 0.5 * j)
    struct.pack_into('<QQ', rb, 0x6108, ring + 4 + DAMAGE * first, ring + 4 + DAMAGE * ((first + used) % 16))
    chunks.append((ring, bytes(rb)))

    conns = rnd.randrange(4)
    chunks.append((defn, bytes(0x30) + struct.pack('<iiQ', conns, 0, con)))
    cb, fb = bytearray(0x40 * (conns + 1)), bytearray(0x10 * (conns + 1))
    ret += [(BEGIN, 0, 0, base), (BEGIN, 0, 1, con), (END, 0, 0, base), (END, 0, 1, con + 0x40 * conns)]
    for j in range(conns):
        struct.pack_into('<I', cb, 0x40 * j, 0xF0716361)
        struct.pack_into('<Q', cb, 0x40 * j + 0x20, fil + 0x10 * j)
        struct.pack_into('<ff', fb, 0x10 * j + 8, 10.0, 1.0 + j)
        ret.append((SUM, j, 32, f32(rnd.choice([9.5, 10.0, 10.5, 30.0]))))
    ret += [(NOT_EQUAL, j, 0, j < conns) for j in range(conns + 1)]
    chunks += [(con, bytes(cb)), (fil, bytes(fb))]
    chunks += [(sig, q(sig + 0x100)), (sig + 0x100, q(*[SET_ACTIVE] * 4)), (ctx, bytes(0x40))]
    chunks += [(ent, bytes(0x38) + q(ref) + bytes(0x100)), (ref, bytes(range(0x30)))]
    STATES.append(({0: self_, 1: ctx, 2: ring}, chunks, {'ret': ret, 'mem': mem}, {0: 0x3E800000 + 0x10000 * case}))
