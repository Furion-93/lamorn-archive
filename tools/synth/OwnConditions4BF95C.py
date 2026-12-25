# Entry states for DamageHandler::CollectOwnConditions (0x71004BF95C): the variables x3 (virtual function +0x28, a stub),
# an entity x2 with a list of components, a handler x0 with the handles of its own, both sides (w4). Each component is
# alive, dead, of another type or missing; those of both sides are the same objects. The stubs give the types, the
# health, the velocity and the box.
#   tools/synthsnap.py 0x71004BF95C tools/synth/OwnConditions4BF95C.py
#   MP4_EQUIV_POINTEE=4 MP4_EQUIV_POINTEE_SAME=4 MP4_EQUIV_POINTEE_AT=0x7100F89420=8
#     tools/equiv.py 0x71004BF95C --real --no-step-in --max-insns 40000
# (the last one: type and value of a variable; without it only the types are compared).
import random
import struct

A = 0x7700000000
SET, ASK, COLLECT = 0x7100F89420, 0x7100017068, 0x71001097A8
VELOCITY, BOX, INSIDE, STATE = 0x71001B9490, 0x71001AAD50, 0x71001B51E0, 0x7100EC74A8
HEALTH, EMPTY, WHOLE = 0x71004C1390, 0x71002E794C, 0x71004C1420
CASTS = {0x51422A18: 0x71005EA650, 0x5453C979: 0x71009AD118, 0x6B3CDB28: 0x71004C142C}
# functions that stand for virtual ones: any with as many arguments, equiv compares only those
FNS = (0x7100048F28, 0x7100057E44, 0x71002E794C, 0x71003C0FBC, 0x71004B294C, 0x71004C5C2C, 0x71004DAFB4,
       0x7100507B04, 0x710054B63C, 0x7100554BE4, 0x71005718E0, 0x71005788B8, 0x7100578908, 0x7100579BC0,
       0x710058BB90, 0x710058FB70, 0x7100596B68, 0x71005989FC)
# handle in the handler, type
OWN = ((0x1F44, 0x91E6BDC4), (0x1F48, 0xA60A6693), (0x1F4C, 0x01B1EBDD), (0x1F50, 0x97422C3F), (0x1F54, 0x86692789),
       (0x1F58, 0x51422A18), (0x1F5C, 0x5453C979), (0x1F60, 0x3449A5DF), (0x1F64, 0x9E73EB5D), (0x1F68, 0x6B3CDB28),
       (0x1F6C, 0xC1C02476), (0x1F70, 0x1F969D66), (0x1F74, 0x81718106), (0x1F84, 0xCDB24FAD))
OTHERS = (0x21C57D2B, 0xC0366DC7, 0x931B692F)
TYPE_FN = dict(zip([t for _, t in OWN] + list(OTHERS), FNS))
GET_HEALTH = FNS[17]
STATES = []
rnd = random.Random(0x4BF95C)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
i = lambda *v: struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))
f = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
often = lambda p=0.8: rnd.random() < p

for case in range(200):
    base = A + case * 0x1000000
    self_, var, entity, misc, world = base, base + 0x4000, base + 0x5000, base + 0x20000, base + 0x100000
    side = case & 1
    chunks, ret, stack = [], [], []
    room = [misc]

    def put(at, data):
        chunks.append((at, data))
        return at

    def new(data):
        at = room[0]
        room[0] += (len(data) + 0x1F) & ~0xF
        return put(at, bytes(data))

    def component(h, type_, size, there):
        """an entity behind the handle h -> handle, address"""
        kind = 'ok' if often(there) else rnd.choice(['none', 'empty', 'stale', 'flags', 'type'])
        vt = new(q(0, 0, TYPE_FN[type_], 0))
        body = bytearray(rnd.getrandbits(8) if often(0.1) else 0 for _ in range(size))
        body[0:8] = q(vt)
        body[0x18:0x1C] = i(h + (0x20000 if kind == 'stale' else 0))
        body[0x1C] = rnd.choice([0xD8, 0xD8, 0x98]) | (6 if kind == 'flags' else 2)
        at = room[0]
        room[0] += (size + 0x1F) & ~0xF
        put(world + 0x570160 + 16 * h, q(0 if kind == 'empty' else at, 0))
        ret.extend((TYPE_FN[type_], n, 0, 1 if kind == 'type' else type_) for n in range(4))
        return -1 if kind == 'none' else h, at, body, kind

    put(var, q(var + 0x100))
    put(var + 0x100 + 0x28, q(SET))
    things, handles = {}, {}
    for n, (at, type_) in enumerate(OWN):
        size = {0x9E73EB5D: 0x400, 0x97422C3F: 0x400, 0x86692789: 0xD20, 0x1F969D66: 0xED8, 0xCDB24FAD: 0x720}
        h, address, body, kind = component(0x101 + n, type_, size.get(type_, 0x200), 0.85)
        things[type_], handles[type_] = (address, body), h
        put(self_ + at, i(h))
        if type_ in CASTS:                       # the check that is a function of its own gets null or the entity
            fine = side and kind in ('ok',) and h != -1
            ret.append((CASTS[type_], 0, 0, address if fine else 0))
    body = things[0x91E6BDC4][1]
    vt = new(q(*[0] * 15, GET_HEALTH, 0))
    body[0x88:0x90] = q(new(q(vt)))
    health = [f(rnd.choice([0.0, 1e-7, 1.0, 0.999999, -1.0, 7.0])) for _ in range(2)]
    ret += [(GET_HEALTH, n, 32, health[n]) for n in range(2)]

    # it flies unless the record says something
    body = things[0xA60A6693][1]
    body[0xD8:0xDC] = i(rnd.choice([0, 1, 2, 2, 2, 3, 4, 5]))
    no_records = often(0.15)
    h, address, link, kind = component(0x121, 0x21C57D2B, 0x150, 1.0)
    if no_records and often(0.5):
        h = -1                                   # not tested by the original when there are records
    body[0xC8:0xCC] = i(h)
    record = bytearray(0xF0)
    record[0:4] = i(0x3805 if often(0.9) else 0x4005)
    record[0xE4:0xF0] = i(*(f(rnd.choice([0.0, 0.0, 0.0, 1e-5, -1e-5, 0.5, -3.0])) for _ in range(3)))
    link[0x140:0x144] = i(rnd.choice([0x3805] * 8 + [-1]))
    put(address, bytes(link))
    table = new(q(*[0] * 16))
    put(table + 0x10 + 8 * 5, q(new(record) if often(0.9) else 0))

    body = things[0x97422C3F][1]
    body[0x88:0x8C] = i(rnd.choice([7, 7, 6, 8]))
    body = things[0x86692789][1]
    body[0xCF8:0xCFC], body[0xD1C] = i(rnd.choice([0, 0, 1, 256])), rnd.choice([0, 0, 1])
    body = things[0x5453C979][1]
    body[0x40:0x44] = i(rnd.choice([0, 1, 256]))
    body = things[0x3449A5DF][1]
    body[0xD0:0xD4] = i(rnd.choice([0, 1, 256]))
    for type_, at in ((0x01B1EBDD, 0xC8), (0x51422A18, 0x195), (0x6B3CDB28, 0x43), (0xC1C02476, 0x190),
                      (0x9E73EB5D, 0x3FA)):
        things[type_][1][at] = rnd.randrange(2)
    things[0xCDB24FAD][1][0x718] = rnd.randrange(5)
    body = things[0x1F969D66][1]
    body[0xED4:0xED8] = i(f(rnd.choice([-1.0, 0.0, 2.0, 2.0])))

    # xICV: two entities that are used without a test
    h, address, link, kind = component(0x122, 0xC0366DC7, 0x40, 0.85)
    put(address, bytes(link))
    for at, handle in ((0xB4, 0x131), (0xB8, 0x132)):
        e = bytearray(0x90)
        e[0:8], e[0x38:0x3C], e[0x88:0x8C] = q(new(q(0, 0, TYPE_FN[0x97422C3F], 0))), i(h), i(rnd.choice([7, 8]))
        put(world + 0x570160 + 16 * handle, q(new(e), 0))
        things[0x9E73EB5D][1][at:at + 4] = i(handle)

    # xCII: an item of a list
    h, address, link, kind = component(0x123, 0x931B692F, 0x260, 0.9)
    things[0x81718106][1][0x134:0x138] = i(h)
    items = bytearray(0x1D8 * 3)
    for n in range(3):
        items[0x1D8 * n + 0x158:0x1D8 * n + 0x160] = q(rnd.choice([0, misc]))
    at = new(items)
    link[0x30:0x38] = q(new(q(0, 0, 0, rnd.choice([0, 2, 3, 3]), at if often(0.9) else 0)))
    link[0x258:0x25C] = i(rnd.choice([-1, 0, 1, 2, 2, 3]))
    put(address, bytes(link))
    for address, body in things.values():
        put(address, bytes(body))

    # the entity's list
    types = [t for _, t in OWN if often(0.9)]
    rnd.shuffle(types)
    if often(0.08):
        types = []
    put(entity + 0xA8, i(len(types), len(types)) + q(new(i(*(handles[t] for t in types), 0))))
    put(entity + 0xE8, i(len(types), len(types)) + q(new(i(*types, 0))))

    # the health without a component of the first type
    other = new(bytes([rnd.randrange(2)] * 0x1960))
    ret += [(HEALTH, 0, 0, other if often(0.7) else 0), (EMPTY, 0, 0, rnd.randrange(2)),
            (WHOLE, 0, 0, rnd.choice([0, 1, 1, 2]))]
    still = often(0.2)
    ret += [(VELOCITY, 0, 32 + n, f(0.0 if still else rnd.uniform(-20, 20))) for n in range(3)]

    # the view
    stack += [(BOX, 0, 0, 4 * n, 4, f(rnd.uniform(-9, 9))) for n in range(6)]
    ret.append((INSIDE, 0, 0, rnd.randrange(2)))
    view = bytearray(0x100)
    view[0x20:0x28] = q(rnd.choice([0, 1]) * new(bytes(0x80)))
    view[0xB8], view[0xF8] = rnd.randrange(2), rnd.choice([0, 2, 8, 0xA, 0xA, 0xFF])
    view[0xC4:0xC8] = i(rnd.choice([0, 0, 1]))
    ret += [(STATE, n, 0, new(bytes(8) + bytes([rnd.randrange(2)]) + bytes(7))) for n in range(2)]
    put(world + 0x6F0298, q(new(bytes(0x100)), new(view), 0, 0, 0 if no_records else table))

    # delegates and more variables
    def delegates(fn, count):
        out = b''
        for n in range(count):
            if often(0.6):
                out += q(new(q(fn, 0)), fn, 0, 0)
            else:                                # virtual, the object at + 8
                vt = new(q(0, fn))
                out += q(new(q(0, vt)), 8, 0x11, 0)
        return new(out or bytes(8))

    n = rnd.randrange(4)
    put(self_ + 0x1E20, i(n, n) + q(delegates(ASK, n)))
    ret += [(ASK, k, 0, rnd.choice([0, 0, 1])) for k in range(4)]
    n = rnd.choice([0, 0, 1, 2])
    put(self_ + 0x1E80, i(n, n) + q(delegates(COLLECT, n)))
    n = rnd.randrange(5)
    put(self_ + 0xF50, i(n, n) + q(new(i(*(rnd.getrandbits(31) for _ in range(10))))))
    names = [rnd.choice([0x494E564C, rnd.getrandbits(31), rnd.getrandbits(31)]) for _ in range(15)]
    put(self_ + 0x130, q(new(bytes(0x28) + i(n, n) + q(new(i(*names))))))
    quiet = (SET, ASK, COLLECT, VELOCITY, INSIDE, STATE, HEALTH, EMPTY, WHOLE) + tuple(CASTS.values()) + FNS
    stack += [(callee, n, r, 0, 0, 0) for callee in quiet for n in range(48 if callee == SET else 4)
              for r in range(5)]
    STATES.append(({0: self_, 1: world, 2: entity, 3: var, 4: side}, chunks, {'ret': ret, 'stack': stack}, {}))
