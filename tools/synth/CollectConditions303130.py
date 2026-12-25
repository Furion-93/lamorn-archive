# Entry states for DamageHandler::CollectConditions (0x7100303130): the variables x3 (virtual function +0x28, a stub), a
# source x2 with or without entities, damages, a DamageSource, the components that set conditions; a handler x0 with
# its four components (handles +0x1F40, +0x1F70, +0x1F78, +0x1F7C in the world x1) alive, dead or of another type,
# names for the types of damage (+0x130), parts in the props (+0x30) and delegates (+0x1E30). The stubs give what is
# predicted for the damage; lists on the heap go to a heap whose functions are stubs, too.
#   tools/synthsnap.py 0x7100303130 tools/synth/CollectConditions303130.py
#   MP4_EQUIV_POINTEE=4 MP4_EQUIV_POINTEE_SAME=4 MP4_EQUIV_POINTEE_AT=0x7100F89420=5,0x7100481480=0x48
#     tools/equiv.py 0x7100303130 --real --no-step-in --max-insns 40000 --native
#     0x7100306468,0x7100265674,0x7100264E58,0x71002673EC,0x7100002A38
# (what one of the two has inline). The sizes: a value of the variables, a placement; the results of the stubs are
# built in memory that holds old bytes.
import random
import struct

A = 0x7700000000
SET, FREE = 0x7100F89420, 0x710003E7D4
PARTS, DAMAGE, SHIELD, HEALTH = 0x6548CFCC, 0xE860F513, 0x1F969D66, 0x81519976
# functions that stand for virtual ones: any with as many arguments, equiv compares only those
TYPE_FN = {PARTS: 0x71000FC970, DAMAGE: 0x710011E2D8, SHIELD: 0x710014D92C, HEALTH: 0x710007A864}
SETTER, SETTER2, ASK, ASK2 = 0x71001097A8, 0x710004394C, 0x7100017068, 0x7100048FB0
OWN = (0x710001A5B0, 0x710003E240, 0x710003E2A4)     # +0x80, +0xE0, +0xE8
PART = (0x71000420D8, 0x710004A0D0, 0x710004E320)
CONTAINS, OF, INDEX, COLLIDER, HASH, OVERLAP = (0x71003046E4, 0x7100305FC0, 0x71003EB9B8, 0x710030581C, 0x7100304C98,
                                                0x7100481480)
PREDICT, EFFECT, PART_RESULT, HEALTH_RESULT = 0x7100383CE0, 0x7100247D70, 0x71003058E8, 0x71003060BC
BLOCKS, ACCEPTS, SHIELD_ACCEPTS, EMPTIED = 0x7100305558, 0x7100304C90, 0x71003062AC, 0x7100304A78
QUIET = (0x71004BF95C, 0x71003047B0, 0x7100304CD4, SET)
STATES = []
rnd = random.Random(0x303130)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
i = lambda *v: struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))
f = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
often = lambda p=0.8: rnd.random() < p

for case in range(240):
    base = A + case * 0x1000000
    self_, src, var, misc, world, heap = (base, base + 0x10000, base + 0x14000, base + 0x20000, base + 0x100000,
                                          base + 0xA00000)
    chunks = [(0x710182C348, q(base, 0, heap)), (0x710182C368, q(rnd.choice([0, heap + 0x8000]))),
              (heap, b''.join(q(rnd.choice([0, heap + 0x8000, heap + 0x8000])) for _ in range(0x80))),
              (heap + 0x8000, q(heap + 0x9000)), (heap + 0x9000, q(*[FREE] * 8)),
              (var, q(var + 0x100)), (var + 0x100 + 0x28, q(SET))]
    ret, stack = [], []
    room = [misc]

    def new(size):
        at = room[0]
        room[0] += (size + 0xF) & ~0xF
        return at

    def put(at, data):
        chunks.append((at, data))
        return at

    def handle(h, kind, vtable, size=0x20):
        e = new(size)
        put(e, q(vtable))
        put(e + 0x18, i(h + (0x20000 if kind == 'stale' else 0)) + bytes([0xD8 | (6 if kind == 'flags' else 2)]))
        put(world + 0x570160 + 16 * h, q(0 if kind == 'empty' else e, 0))
        return e

    def component(at, h, kind_of, size, there=0.75):
        """the handle at +at of the handler and its component"""
        kind = 'ok' if often(there) else rnd.choice(['none', 'empty', 'stale', 'flags', 'type'])
        vt = new(0x20)
        put(vt + 0x10, q(TYPE_FN[kind_of]))
        e = handle(h, kind, vt, size)
        ret.extend((TYPE_FN[kind_of], n, 0, 1 if kind == 'type' else kind_of) for n in range(3))
        put(self_ + at, i(-1 if kind == 'none' else h))
        return e

    def info(h, kind='ok'):
        """an entity: its EntityInfo, h: the handle"""
        e = new(0x40)
        put(e + 0x18, i(h))
        return e

    own, hitting, hit = info(0x101), info(0x102), info(0x103)
    if often():                                                  # the live one behind the handle of `hitting`
        kind = rnd.choice(['ok', 'ok', 'ok', 'empty', 'stale', 'flags'])
        e = handle(0x102, kind, 0, 0x40)
        put(e + 0x20, q(rnd.choice([hitting, hitting, 0])))
    else:
        put(hitting + 0x18, i(-1))
    put(self_ + 0x20, q(own))

    def delegates(fns, count):
        at, vt = new(0x20 * (count + 1)), new(0x40)
        put(vt, q(vt, *fns))
        for k in range(count):
            fn = rnd.randrange(2)
            if often(0.6):
                put(at + 0x20 * k, q(vt + 0x20, fns[fn], 0, 0))
            else:
                put(at + 0x20 * k, q(vt - 8, 8 + 8 * fn, 0x11, 0))        # virtual, the object at + 8
        return at

    n = rnd.randrange(4)
    put(self_ + 0x1E30, i(n, n) + q(delegates((ASK, ASK2), n)))
    ret += [(fn, k, 0, rnd.choice([0, 0, 1])) for fn in (ASK, ASK2) for k in range(4)]

    def setters():
        if often(0.4):
            return 0
        e, n = new(0xA0), rnd.randrange(3)
        put(e + 0x38, i(n))
        put(e + 0x98, q(delegates((SETTER, SETTER2), n)))
        return e

    # the source
    s = bytearray(0x1890)
    put_in = lambda at, data: s.__setitem__(slice(at, at + len(data)), data)
    both = often(0.7)
    first = hitting if both or often(0.6) else 0
    second = hit if both or not first or often(0.6) else 0
    if not both and first and second:
        first, second = rnd.choice([(0, second), (first, 0)])
    # the damaged one is only used by stubs; without an entity that hits its part of the rules is not reached
    put_in(0x1820, q(first, second, rnd.choice([0, 1]) * new(0x10), rnd.choice([0, 1]) * new(0x10), 0, setters(),
                     setters()))
    put_in(0x1858, i(rnd.choice([-1, 0, 0]), rnd.randrange(7), rnd.randrange(7), rnd.randrange(7),
                     rnd.choice([0, 3, 4]), rnd.choice([-1, 0, 1]), rnd.randrange(5)))
    s[0x1888] = rnd.randrange(2)
    s[0xBB8], s[0x1778], s[0x1818] = often(), rnd.randrange(2), rnd.randrange(2)
    others = rnd.randrange(3)
    put_in(0x1780, i(rnd.getrandbits(31), rnd.getrandbits(31), others))
    put_in(0x1780 + 0x14, i(*(rnd.getrandbits(31) for _ in range(3))))
    put_in(0x1780 + 0x88, q(src + 0x1780 + 0x14) + i(rnd.randrange(3), rnd.getrandbits(31)))
    types = sorted(rnd.sample(range(1, 40), 8))
    put_in(0x8C, i(rnd.choice(types)))
    put_in(0xBC0 + 0x8C, i(rnd.choice(types)))
    put(src, bytes(s))

    # the names for the types of damage
    names = new(0x90)
    put(self_ + 0x130, q(names))
    for at in (0x38, 0x60):
        n = rnd.randrange(7)
        keys = sorted(rnd.sample(types, n))
        put(names + at, i(n, n) + q(put(new(0x14 * 8), b''.join(i(k, 0, 0, 0, 0) for k in keys) or b'\0')) + i(n, n) +
            q(rnd.choice([0, 1, 1, 1]) * put(new(0x100), b''.join(i(*(rnd.getrandbits(31) for _ in range(8)))
                                                                    for _ in range(8)))))

    # the handler's components
    parts = component(0x1F78, 0x111, PARTS, 0x100, 0.85)
    n = rnd.randrange(4)
    items = new(0x20)
    pointers = [new(0x15C0) for _ in range(n)]
    for item in pointers:
        put(item + 0x15BD, bytes([often(0.7)]))
    put(items + 0x10, i(n, 0) + q(put(new(0x20), q(*pointers, 0))))
    put(parts + 0xC0, q(items))
    put(parts + 0xF9, bytes([rnd.choice([0, 0, 1]), rnd.choice([0, 0, 1])]))
    ret += [(CONTAINS, k, 0, rnd.choice([0, 0, 1])) for k in range(4)]
    component(0x1F7C, 0x112, DAMAGE, 0x20, 0.5)
    component(0x1F40, 0x114, HEALTH, 0x20, 0.85)
    shield = component(0x1F70, 0x113, SHIELD, 0x900, 0.85)
    put(shield + 0x20, q(info(0x104)))
    responses = new(0x200)
    put(responses + 0x180, q(new(0x600)))
    put(shield + 0x880, q(responses) + i(rnd.choice([-1, 0, 1, 2])))

    # the parts that the entity may touch
    n = rnd.randrange(4)
    props = new(0x60)
    put(self_ + 0x30, q(props))
    put(props + 0x38, i(n, 0) + q(put(new(0x60), b''.join(q(misc + 0x10 * k, 0, 0) for k in range(4)))))

    def collider(fns, p):
        e, vt = new(0x20), new(0x100)
        put(e, q(vt))
        put(e + 0x18, i(0x200) + bytes([0xDA if often(p) else rnd.choice([2, 0x9A])]))
        put(vt + 0x80, q(fns[0]))
        put(vt + 0xE0, q(fns[1], fns[2]))
        return e

    ret += [(OF, 0, 0, rnd.choice([0, 1, 1, 1, 1]) * collider(OWN, 0.9))]
    for k in range(4):
        ret += [(HASH, k, 0, rnd.getrandbits(31)), (INDEX, k, 0, rnd.choice([-1, 0, 1, 2])),
                (COLLIDER, k, 0, rnd.choice([0, 1, 1, 1]) * collider(PART, 0.8)),
                (OVERLAP, k, 0, rnd.choice([0, 0, 1]))]
        for fns in (OWN, PART):
            place = put(new(0x30), i(*(f(rnd.uniform(-9, 9)) for _ in range(12))))
            scale = put(new(0x10), i(*(f(rnd.uniform(-9, 9)) for _ in range(3))))
            ret += [(fns[0], k, 0, new(0x40)), (fns[1], k, 0, place), (fns[2], k, 0, scale)]

    # what the stubs say about the damage
    def fill(callee, at, value, size=4):
        stack.append((callee, 0, 8, at, size, value))

    def heap_pointer():
        return rnd.choice([0, 0, base + 0x20000 * rnd.randrange(1, 8)])

    def arrays(callee, at):
        """DamageLists: each array {count, on heap, inline count, items, heap {count, capacity, items}, items}"""
        for state, capacity in ((at, 0x80), (at + 0xA8, 0x20)):
            count = rnd.choice([0, 0, 1, 3])
            fill(callee, state, count)
            fill(callee, state + 4, 0)
            fill(callee, state + 8, count)
            for k in range(0, 16, 4):
                fill(callee, state + 0xC + k, rnd.getrandbits(31))
            heap_at = state + ((0xC + capacity + 7) & ~7)
            fill(callee, heap_at, 0, 8)
            fill(callee, heap_at + 8, heap_pointer(), 8)

    fill(PREDICT, 0x130, often(0.75), 1)
    for at, value in ((0, 0), (4, 0x101), (8, f(2.0)), (0xC, f(2.0)), (0x10, f(rnd.choice([-1.0, 0.0, 0.5, 4.0]))),
                      (0x14, 0), (0x18, 0), (0x1C, rnd.randrange(3)), (0x20, rnd.randrange(3)),
                      (0x24, rnd.choice([0, 0, 1, 2]))):
        fill(PREDICT, at, value)
    arrays(PREDICT, 0x28)
    fill(EFFECT, 4, rnd.choice([0, 0, 1, 2]))
    arrays(EFFECT, 0x10)
    for callee, none in ((PART_RESULT, 0.4), (HEALTH_RESULT, 0.2)):
        fill(callee, 0, 0x101)
        fill(callee, 4, 0 if often(none) else rnd.randrange(1, 9))
        fill(callee, 8, f(rnd.choice([-1.0, 0.0, 0.5, 4.0])))
        fill(callee, 0xC, 0)
        fill(callee, 0x10, 1, 1)
    ret += [(BLOCKS, 0, 0, rnd.choice([0, 0, 1])), (ACCEPTS, 0, 0, rnd.choice([0, 1, 1])),
            (SHIELD_ACCEPTS, 0, 0, rnd.randrange(2)), (EMPTIED, 0, 0, rnd.randrange(2))]
    quiet = QUIET + (CONTAINS, OF, INDEX, COLLIDER, HASH, OVERLAP, BLOCKS, ACCEPTS, SHIELD_ACCEPTS, EMPTIED, SETTER,
                     SETTER2, ASK, ASK2) + OWN + PART + tuple(TYPE_FN.values())
    stack += [(callee, n, r, 0, 0, 0) for callee in quiet for n in range(48 if callee == SET else 6) for r in range(5)]
    STATES.append(({0: self_, 1: world, 2: src, 3: var}, chunks, {'ret': ret, 'stack': stack}, {}))
