# Entry states for CDamageComponent::Activate (0x7100BE5724) and OnRecentDamage (0x7100BE5A78), hand-made: links with
# and without the keep flag, connections with and without the state "damage rate", siblings that exist or not, a script
# component that is there, dead, missing or still to come; for the second function the damage of the last
# seconds above, near and below the amounts of the connections. Both functions take (component, ctx); the third
# argument is the ring. The calls are stubs.
#   tools/synthsnap.py <address> tools/synth/DamageComponentActivate.py
#   tools/equiv.py <address> --real --no-step-in
import struct

A = 0x7700000000
ENTRIES = 0x570160
ERASE, RECORD, OWNER, LISTEN = 0x7100407060, 0x710067DBBC, 0x71004EA0D0, 0x71003E6A4C
BEGIN, END, NOT_EQUAL, SUM = 0x710050B01C, 0x71005C4954, 0x71005C4970, 0x71008428EC
VT = 0x7100F6CF14
EPSILON = 0x71013BEEAC  # a constant, but the tool makes up its value like that of any other memory
RATE, HANDLER, PARTS, SCRIPT = 0xE2177CFA, 0x4A8D8E14, 0x6548CFCC, 0x8F6C4769
GET_SCRIPT_TYPE = 0x7100F2C010

# keep flags of the links; states of the connections; types of the siblings; kind of the script component
# (alive, dead, other, none); flag 0x80 of the entity; old listener; the recent damages exist
SCEN = [
    ([], [], [], None, 0, 0, 0),
    ([1, 1], [5, RATE], [HANDLER, PARTS], None, 0x80, 1, 1),
    ([0], [RATE], [PARTS], None, 0x80, 0, 0),
    ([1, 0, 1], [5, 6], [SCRIPT, HANDLER], 'alive', 0, 0, 1),
    ([], [RATE, RATE, RATE], [1, PARTS, SCRIPT], 'dead', 0x80, 0, 1),
    ([0, 1], [], [HANDLER, SCRIPT, PARTS], 'alive', 0x80, 1, 1),
    ([], [RATE, 7], [HANDLER], None, 0x7F, 1, 1),
    ([], [], [SCRIPT], 'missing', 0, 0, 1),
]
f32 = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
# amount and time of the filters, damage in that time
RATES = [(10.0, 1.0, 12.0), (10.0, 2.0, 9.0), (5.0, 3.0, 5.0), (0.000005, 0.5, 0.0), (3.0, 1.0, 3.5)]

STATES = []
for case, (links, states, siblings, script, flags, old, recent) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, defn, link, con, ent, ref, types, handles, ring, obj, fil, call = [base + k * 0x10000 for k in range(12)]
    ctx = base + 0x1000000
    chunks, ret, mem = [], [], []
    d = bytearray(0x60)
    struct.pack_into('<iiQ', d, 0x30, len(states), 0, con)
    struct.pack_into('<iiQ', d, 0x50, len(links), 0, link)
    chunks.append((defn, bytes(d)))
    lb = bytearray(0x30 * (len(links) + 1))
    # an erased link: the ones behind stay where they are, so the call returns the one after it
    for j, keep in enumerate(links):
        lb[0x30 * j + 0x28] = 2 if keep else 1
    gone = [j for j, keep in enumerate(links) if not keep]
    for k, j in enumerate(gone):
        ret.append((ERASE, k, 0, link + 0x30 * (j + 1)))
    chunks.append((link, bytes(lb)))
    cb = bytearray(0x40 * (len(states) + 1))
    fb = bytearray(0x10 * (len(RATES) + 1))
    for j, state in enumerate(states):
        struct.pack_into('<I', cb, 0x40 * j, state)
        struct.pack_into('<Q', cb, 0x40 * j + 0x20, fil + 0x10 * ((case + j) % len(RATES)))
    for j, (amount, time, _) in enumerate(RATES):
        struct.pack_into('<ff', fb, 0x10 * j + 8, amount, time)
    chunks += [(con, bytes(cb)), (fil, bytes(fb))]
    eb = bytearray(0x200)
    struct.pack_into('<I', eb, 0x18, 0x500 + case)
    struct.pack_into('<Q', eb, 0x38, ref)
    struct.pack_into('<H', eb, 0x8C, flags)
    struct.pack_into('<Q', eb, 0xB0, handles)
    struct.pack_into('<iiQ', eb, 0xE8, len(siblings), 0, types)
    chunks += [(ent, bytes(eb)), (ref, bytes(range(0x30)))]
    chunks.append((types, struct.pack('<%dI' % (len(siblings) + 1), *siblings, 0)))
    ids = [0x20000 * (case + 1) + 0x10 + j for j in range(len(siblings))]
    chunks.append((handles, struct.pack('<%dI' % (len(siblings) + 1), *ids, 0)))
    world = bytearray(0x200)
    if script in ('alive', 'dead'):
        h = ids[siblings.index(SCRIPT)]
        struct.pack_into('<Q', world, 0x10 * (h & 0x1FFFF), obj)
        ob = bytearray(0x40)
        struct.pack_into('<Q', ob, 0, obj + 0x100)
        struct.pack_into('<IB', ob, 0x18, h, 2 if script == 'alive' else 4)
        chunks += [(obj, bytes(ob)), (obj + 0x100, struct.pack('<4Q', *[GET_SCRIPT_TYPE] * 4))]
    chunks.append((ctx + ENTRIES, bytes(world)))
    ret.append((GET_SCRIPT_TYPE, 0, 0, SCRIPT))
    ret.append((OWNER, 0, 0, call if case % 2 else call + 0x800))
    ob = struct.pack('<Q', call + 0x100) + bytes(0xF8) + struct.pack('<4Q', VT, VT, VT, VT)
    other = struct.pack('<Q', call + 0x900) + ob[8:]
    chunks += [(call, ob), (call + 0x800, other)]
    sb = bytearray(0x980)
    struct.pack_into('<QI', sb, 0x10, defn, 0x700 + case)
    struct.pack_into('<Q', sb, 0x20, ent)
    struct.pack_into('<Q', sb, 0x3F0, call if old else 0)
    struct.pack_into('<Q', sb, 0x960, ring if recent else 0)
    chunks += [(self_, bytes(sb)), (ring, bytes(0x6200))]
    chunks.append((EPSILON, struct.pack('<f', 0.00001)))
    # the filtered iterator goes through all connections
    ret += [(BEGIN, 0, 0, base), (BEGIN, 0, 1, con), (END, 0, 0, base), (END, 0, 1, con + 0x40 * len(states))]
    for j in range(len(states) + 1):
        ret.append((NOT_EQUAL, j, 0, j < len(states)))
    for j in range(len(states)):
        ret.append((SUM, j, 32, f32(RATES[(case + j) % len(RATES)][2])))
    STATES.append(({0: self_, 1: ctx, 2: ring}, chunks, {'ret': ret, 'mem': mem}, {}))
