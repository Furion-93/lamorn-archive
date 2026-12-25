# Entry states for GetOperand38B33C (0x710038B33C), hand-made: every operand kind (0..11 and one past the
# table), the record table (5 sorted keys; the clause key found, between keys, past the end, before the
# first; no values; empty table; limit positive, zero or negative), the two counters (the stubbed counter
# returning a flag byte or not) and the entity path (handle -1, empty slot, other handle, dead or unset entity, each
# of the seven types, the double type check failing, the casts (stubs) returning null, an unknown type).
# The entity's GetTypeId (vtable +0x10) is a one-argument stub whose returns are set per call.
#   tools/synthsnap.py 0x710038B33C tools/synth/ConditionOperand38B33C.py
#   tools/equiv.py 0x710038B33C --real --no-step-in
import struct

A = 0x7700000000
STUB1 = 0x7100075210  # _Z9Init75210P8Obj75210, stands in for GetTypeId
COUNTER = 0x71001028E0
CONVERT = 0x710038B90C
COUNT964 = 0x710038B964
VALUE9DC = 0x710038B9DC
COUNTABC = 0x710038BABC
CASTS = {0xD855B36E: 0x710038B8C8, 0x91C301A5: 0x710038B994, 0x9E8A4940: 0x710038B9E4,
         0x528C1159: 0x710038BA2C, 0x5445F685: 0x710038BA74}
KEYS = [10, 20, 30, 40, 50]

# (kind, clause key, table mode, limit sign) for the table kinds
TABLE = [(0, 30, 'ok', 1), (0, 25, 'ok', 1), (0, 60, 'ok', 1), (0, 5, 'ok', 1), (0, 30, 'novalues', 1),
         (0, 30, 'empty', 1), (1, 40, 'ok', 1), (1, 45, 'ok', 1), (1, 10, 'novalues', 1), (1, 50, 'ok', 1),
         (2, 20, 'ok', 1), (2, 20, 'ok', 0), (2, 20, 'ok', -1), (2, 35, 'ok', 1), (2, 50, 'novalues', 1),
         (2, 30, 'empty', 1)]
# (kind, entity mode, type, second type, cast result present, callee result)
ENT = [(8, 'nohandle', 0, 0, 1, 0), (9, 'noentity', 0, 0, 1, 0), (10, 'otherhandle', 0, 0, 1, 0),
       (11, 'dead', 0, 0, 1, 0), (8, 'unset', 0x05DD288E, 0x05DD288E, 1, 0), (8, 'ok', 0x05DD288E, 0x05DD288E, 1, 1), (9, 'ok', 0x05DD288E, 0x05DD288E, 1, 0),
       (10, 'ok', 0x05DD288E, 0x1234, 1, 0), (11, 'ok', 0xA7DB53C1, 0xA7DB53C1, 1, -77777),
       (8, 'ok', 0xA7DB53C1, 0x5555, 1, 0), (9, 'ok', 0xD855B36E, 0, 1, 0), (10, 'ok', 0xD855B36E, 0, 0, 0),
       (11, 'ok', 0x528C1159, 0, 1, 0), (8, 'ok', 0x528C1159, 0, 0, 0), (9, 'ok', 0x5445F685, 0, 1, -4242),
       (10, 'ok', 0x5445F685, 0, 0, 0), (11, 'ok', 0x91C301A5, 0, 1, 31337), (8, 'ok', 0x91C301A5, 0, 0, 0),
       (9, 'ok', 0x9E8A4940, 0, 1, 0), (10, 'ok', 0x9E8A4940, 0, 0, 0), (11, 'ok', 0x77777777, 0, 1, 0),
       (8, 'ok', 0xD855B36D, 0, 1, 0)]
OTHER = [(3,), (4,), (5, 1), (5, 0), (6, 1), (6, 0), (7,), (12,), (0xFFFFFFFF,)]

STATES = []


def base_state(case, kind, key):
    base = A + case * 0x10000000
    clause, world, ctx, scene, game, g1, table, keys, vals, ent, evt, castobj = (
        base, base + 0x1000000, base + 0x100000, base + 0x110000, base + 0x120000, base + 0x130000,
        base + 0x140000, base + 0x150000, base + 0x160000, base + 0x180000, base + 0x190000, base + 0x1A0000)
    c = bytearray(0x60)
    for o in range(0, 0x60, 4):
        struct.pack_into('<I', c, o, 0x13570000 + o * 0x11 + case)
    struct.pack_into('<I', c, 4, key)
    struct.pack_into('<i', c, 0x24, -123456 - case)
    struct.pack_into('<f', c, 0x28, 3.75 + case)
    chunks = [(clause, bytes(c))]
    chunks.append((ctx, struct.pack('<4QQ', 1, 2, 3, 4, scene)))
    sc = bytearray(0x98)
    struct.pack_into('<Q', sc, 0x90, base + 0x170000)
    chunks.append((scene, bytes(sc)))
    chunks.append((world, struct.pack('<3Q', 0x11, 0x22, game)))
    chunks.append((game, struct.pack('<2Q', 0x33, g1)))
    chunks.append((g1 + 0x7F5F0, struct.pack('<Q', table)))
    regs = {0: clause, 1: world, 2: ctx, 3: kind, 4: 0x2468ACE + case}
    return base, regs, chunks, dict(world=world, table=table, keys=keys, vals=vals, ent=ent, evt=evt,
                                    castobj=castobj)


def add_table(chunks, p, mode, sign, case):
    t = bytearray(0x68)
    count = 0 if mode == 'empty' else len(KEYS)
    struct.pack_into('<i', t, 0x48, count)
    struct.pack_into('<Q', t, 0x50, p['keys'])
    struct.pack_into('<Q', t, 0x60, 0 if mode == 'novalues' else p['vals'])
    chunks.append((p['table'], bytes(t)))
    k = bytearray(0x14 * len(KEYS))
    for i, key in enumerate(KEYS):
        struct.pack_into('<I', k, 0x14 * i, key)
        struct.pack_into('<4I', k, 0x14 * i + 4, 0xABC0 + i, 0xDEF0, 0x1111, 0x2222)
    chunks.append((p['keys'], bytes(k)))
    v = bytearray(0x18 * len(KEYS))
    for i in range(len(KEYS)):
        struct.pack_into('<f', v, 0x18 * i, 17.5 + 3 * i + case)
        struct.pack_into('<ff', v, 0x18 * i + 4, -1.0, 2.0)
        struct.pack_into('<f', v, 0x18 * i + 0xC, sign * (6.25 + 5 * i))
        struct.pack_into('<ff', v, 0x18 * i + 0x10, 9.0, 10.0)
    chunks.append((p['vals'], bytes(v)))


case = 0
for kind, key, mode, sign in TABLE:
    base, regs, chunks, p = base_state(case, kind, key)
    add_table(chunks, p, mode, sign, case)
    STATES.append((regs, chunks, {}))
    case += 1

for kind, mode, typ, typ2, present, res in ENT:
    base, regs, chunks, p = base_state(case, kind, 30)
    h = 0x40000 + 0x1234 + case if mode != 'nohandle' else 0xFFFFFFFF
    regs[4] = h
    slot = p['world'] + 0x570160 + 16 * (h & 0x1FFFF)
    chunks.append((slot, struct.pack('<QQ', 0 if mode == 'noentity' else p['ent'], 0x99)))
    e = bytearray(0x60)
    struct.pack_into('<Q', e, 0, p['evt'])
    struct.pack_into('<I', e, 0x18, h + 1 if mode == 'otherhandle' else h)
    struct.pack_into('<B', e, 0x1C, 0x7 if mode == 'dead' else 0x09 if mode == 'unset' else 0xF2 if case & 1 else 0x3A)
    struct.pack_into('<B', e, 0x38, case & 1)
    struct.pack_into('<i', e, 0x50, res)
    chunks.append((p['ent'], bytes(e)))
    chunks.append((p['evt'], struct.pack('<3Q', 0, 0, STUB1)))
    co = bytearray(0x40)
    struct.pack_into('<f', co, 0x38, -12.625 - case)
    struct.pack_into('<I', co, 0x38, 0xF0000000 + case) if typ == 0x528C1159 else None
    chunks.append((p['castobj'], bytes(co)))
    rets = [(STUB1, 0, 0, typ), (STUB1, 1, 0, typ2)]
    if typ in CASTS:
        rets.append((CASTS[typ], 0, 0, p['castobj'] if present else 0))
    rets += [(COUNT964, 0, 0, res & 0xFFFFFFFF | 0x5500000000), (COUNTABC, 0, 0, res & 0xFFFFFFFF | 0x6600000000)]
    rets.append((VALUE9DC, 0, 32, struct.unpack('<I', struct.pack('<f', 0.3125 + case))[0]))
    STATES.append((regs, chunks, {'ret': rets}))
    case += 1

for o in OTHER:
    kind = o[0]
    base, regs, chunks, p = base_state(case, kind, 30)
    rets = [(COUNTER, 0, 0, (0x7700000000 if len(o) > 1 and o[1] else 0x8800000000 << 8) | (0xFFFF0000 + case)),
            (CONVERT, 0, 0, 0x4045600000000000 + case), (CONVERT, 0, 1, 0xABCDEF0123456701)]
    STATES.append((regs, chunks, {'ret': rets}))
    case += 1
