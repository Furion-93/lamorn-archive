# Entry states for Fn_710124C6AC (src/ctor/Ctor124C6AC.cpp): a component update that follows a linked target.
# The parameter sets at [world+0x6F0268]+0x20 and self+0x20 name an entity of type 0x387CD84E (state +0x1B0) and one of
# type 0xCDF88CA0 (sorted keys +0xB0, records +0xC0: float, flag); self+0x30 holds the keys looked up there.
# self+0x58 / +0xB0 / +0xB4 / +0x231C are handles of linked entities, self+0x2308.. the update's own state.
#   tools/synthsnap.py 0x710124C6AC tools/synth/Ctor124C6AC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71005D9718=8:0 tools/equiv.py 0x710124C6AC --real --no-step-in
import random
import struct

A = 0x7700000000
TABLE = 0x570160
E1C4, E4EC, FOLLOW, PICK, LINKED, RELINK = (0x710124E1C4, 0x710124E4EC, 0x71003FFA9C, 0x71011FF9B0, 0x710029F1D0,
                                            0x7100CAAAA0)
NODE, POSE, FIRE, NEW, PUSH = 0x7100220BCC, 0x710022245C, 0x71000E9EE0, 0x710001B840, 0x71002CA6D0
GET6, INIT36, CC95, INIT5D = 0x71000698AC, 0x7100368C78, 0x7100CC95D4, 0x71005D9718
ISLIVE, RELEASE, RELSHARED = 0x7100ECB84C, 0x7100E8BFC0, 0x7100D40930    # vtable entries of globals
T_MODE, T_KEYS, T_OTHER = 0x387CD84E, 0xCDF88CA0, 0x5555
TYPE_FN = {T_MODE: 0x710011E2D8, T_KEYS: 0x7100FF6AD4, T_OTHER: 0x71000FC970}
PART_KEY = 0x157533DD
EVENTS = {0x7101A1517C: 0x101, 0x7101A15184: 0x102, 0x7101A15188: 0x103, 0x7101A1518C: 0x104}
SHARED = 0x7101825338       # the empty shared control block: vtable, count
STATES = []
rng = random.Random(0x124C6AC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
BAD = ['none', 'empty', 'stale', 'flags', 'type']
STUBS = [E1C4, E4EC, FOLLOW, PICK, LINKED, RELINK, NODE, POSE, FIRE, PUSH, GET6, INIT36, CC95, INIT5D, ISLIVE,
         RELEASE, RELSHARED]

for case in range(1000):
    base = A + case * 0x2000000
    self_, world = base, base + 0x1000000
    chunks, ret, stack, mem = [], [], [], []
    top = [base + 0x10000]

    def alloc(n):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        return a

    def put(a, b):
        chunks.append((a, bytes(b)))

    def obj(n, fill=None):
        a = alloc(n)
        put(a, bytes(n) if fill is None else fill)
        return a

    for t, fn in TYPE_FN.items():
        ret += [(fn, i, 0, t) for i in range(24)]
    vts = {t: obj(0x80, q(*[fn] * 16)) for t, fn in TYPE_FN.items()}
    good = lambda p: 'ok' if rng.random() < p else rng.choice(BAD)
    nexth = [0x100]

    def entity(t, kind, size=0x300):
        """-> (handle to store, address)"""
        h = nexth[0]
        nexth[0] += 1
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vts[T_OTHER if kind == 'type' else t])
        struct.pack_into('<I', b, 0x18, h + (0x20000 if kind == 'stale' else 0))
        b[0x1C] = rng.choice([2, 0xDA, 0x1A, 0xDB]) if kind != 'flags' else rng.choice([0, 4, 6, 0xD8])
        put(world + TABLE + 16 * h, q(0 if kind == 'empty' else e, 0))
        return (0xFFFFFFFF if kind == 'none' else h), e, b

    def params(pairs, size=0x100):
        pairs = list(pairs)
        for _ in range(rng.choice([0, 0, 1, 3])):
            pairs.insert(rng.randrange(len(pairs) + 1), (rng.randrange(1, 1 << 30), 0xFFFFFFFF))
        p = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0xB0, obj(0x40, u(*[v for _k, v in pairs], 0)))
        struct.pack_into('<i', b, 0xE8, len(pairs))
        struct.pack_into('<Q', b, 0xF0, obj(0x40, u(*[k for k, _v in pairs], 0)))
        return p, b

    # the mode entity and its parameter set
    h, e, b = entity(T_MODE, good(0.75))
    struct.pack_into('<I', b, 0x1B0, rng.choice([1, 1, 1, 0, 2]))
    put(e, b)
    p, b = params([(T_MODE, h)] if rng.random() < 0.9 else [])
    put(p, b)
    holder = obj(0x40)
    put(holder + 0x20, q(p if rng.random() < 0.9 else 0))
    ctx = obj(0x100)
    hit = obj(0xC20)
    put(hit + 0xC08, u(77))
    put(ctx + 0x70, q(hit if rng.random() < 0.8 else 0))
    put(world + 0x6F0268, q(holder, ctx))
    put(world + 0x6F0924, u(rng.randrange(50)))
    # the key entity
    h, e, b = entity(T_KEYS, good(0.85))
    n = rng.choice([0, 1, 2, 3, 5, 5])
    keys = sorted(rng.sample(range(10, 40), n))
    struct.pack_into('<i', b, 0xA8, n)
    struct.pack_into('<Q', b, 0xB0, obj(0x40, u(*keys, 0)))
    rec = b''.join(fl(rng.choice([-1.0, 0.0, 0.5, 2000.0])) + bytes([rng.randrange(2), 7, 9, 3]) for _ in keys) + bytes(8)
    struct.pack_into('<Q', b, 0xC0, obj(0x80, rec) if rng.random() < 0.9 else 0)
    put(e, b)
    own, b = params([(T_KEYS, h)] if rng.random() < 0.9 else [])
    struct.pack_into('<Q', b, 0x38, obj(0x40, bytes(rng.randrange(256) for _ in range(0x40))))
    put(own, b)
    look = obj(0x40)
    key = lambda: rng.choice(keys + keys + [5, 50]) if keys else 12
    for off in (0x10, 0x24, 0x38):
        put(look + off, u(key()))
    # the connections of the component: 0x40 bytes each, the event id first
    nc = rng.choice([0, 1, 3])
    conns = obj(0x100)
    for k in range(nc):
        put(conns + 0x40 * k, u(rng.choice(list(EVENTS.values()) + [0x999])))
    comp = obj(0x80)
    put(comp + 0x30, struct.pack('<iIQ', nc, 0, conns))
    for a, v in EVENTS.items():
        put(a, u(v))
    put(SHARED + 8, u(rng.choice([0, 0, 1])))
    # linked entities
    linked = []
    for k in range(3):
        h, e, b = entity(T_OTHER, good(0.8))
        pos = obj(0x80, fl(*[rng.uniform(-9, 9) for _ in range(32)]))
        pairs = [(PART_KEY, rng.choice([0x50 + k, 0xFFFFFFFF])) for _ in range(rng.choice([0, 1, 1, 2]))]
        p, pb = params(pairs)
        struct.pack_into('<Q', pb, 0x38, pos)
        put(p, pb)
        struct.pack_into('<Q', b, 0x20, p if rng.random() < 0.9 else 0)
        put(e, b)
        linked.append(h)
    # the world's mode list: [[world+0x10]+8]+0x7F5D0
    play = obj(0x300)
    put(play + 0x290, u(1, 2, 3, 4, 5, 6, 7, rng.randrange(1, 9)))
    put(play + 0x2D0, u(rng.randrange(4)))
    put(play + 0x38, u(rng.choice([0, 1, 2])))
    hub = alloc(0x80000)
    put(hub + 0x7F5D0, q(play))
    hold = obj(0x20)
    put(hold + 8, q(hub))
    put(world + 0x10, q(hold))

    s = bytearray(rng.randrange(256) for _ in range(0x2340))
    put32 = lambda off, v: struct.pack_into('<I', s, off, v)
    flag = lambda off, p=0.5: s.__setitem__(off, int(rng.random() < p))
    pick = lambda v: rng.choice(v)
    struct.pack_into('<Q', s, 0x10, comp)
    put32(0x18, 0x777)
    struct.pack_into('<Q', s, 0x20, own)
    struct.pack_into('<Q', s, 0x30, look)
    put32(0x58, pick([linked[0], linked[0], linked[0], 0xFFFFFFFF]))
    flag(0x68), flag(0xAC), flag(0x114)
    put32(0xB0, pick([linked[1], linked[1], linked[1], 0xFFFFFFFF]))
    put32(0xB4, pick([linked[2], linked[2], 0xFFFFFFFF]))
    put32(0x118, pick([0, 1, 1]))
    rec = obj(0x40, bytes(rng.randrange(1, 100) for _ in range(0x40)))
    put(rec + 0xC, u(pick([linked[0], 0x900])))
    struct.pack_into('<Q', s, 0x6B8, rec)
    flag(0x2308), flag(0x2309, 0.75), flag(0x230B, 0.3), flag(0x230D), flag(0x2320, 0.6)
    put32(0x2310, pick([0, 0, 0, 1, 1, 2, 2, 3]))
    put32(0x2314, fb(pick([0.0, 0.02, 0.02, 3.0])))
    put32(0x2318, fb(pick([0.0, 0.0, 0.05, 3.0, 5.0])))
    put32(0x231C, pick([0xFFFFFFFF, linked[0], linked[1]]))
    put(self_, s)

    # what the stubs return and write into the frame
    def link():
        """a linked component as FindFilteredLink returns it"""
        l = obj(0x300, bytes(rng.randrange(256) for _ in range(0x300)))
        put(l + 0x2B0, u(pick([3, 4, 5, 6, 7, 9])))
        put(l + 0x2D8, struct.pack('<H', pick([0, 3, 0x20, 4, 0x1C])))
        put(l + 0x18, u(pick(linked)))
        return l

    ret += [(LINKED, i, 0, link() if rng.random() < 0.75 else 0) for i in range(5)]
    for i in range(3):
        node = obj(0x100)
        poser = obj(0x40)
        put(poser, q(vts[T_OTHER]))
        put(node + 0x20, q(obj(0x40)))
        put(node + 0x98, q(poser if rng.random() < 0.5 else 0))
        ret.append((NODE, i, 0, node if rng.random() < 0.8 else 0))
        stack += [(POSE, i, 8, 4 * k, 4, rng.randrange(1, 1 << 31)) for k in range(15)]
        stack.append((POSE, i, 8, 0x3C, 1, int(rng.random() < 0.7)))
    h = pick([0x58, 0x58, 0])
    stack += [(PICK, 0, 8, 0, 4, linked[0] if h else 0x901)] + [(PICK, 0, 8, 4 + 4 * k, 4, 0x1000 + k) for k in range(3)]
    ret += [(ISLIVE, i, 0, int(rng.random() < 0.6)) for i in range(16)]
    blocks = [obj(0x20, bytes([0xEE]) * 0x20) for _ in range(3)]
    ret += [(NEW, i, 0, a) for i, a in enumerate(blocks)]
    if case % 3 == 0:       # the queue keeps its copy of the message
        mem += [(PUSH, i, None, a + 8, 4, 2) for i, a in enumerate(blocks)]
    stack += [(fn, i, r, 0, 0, 0) for fn in STUBS for i in range(16 if fn in (ISLIVE, FIRE) else 6) for r in range(9)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fb(pick([0.016, 1.0]))}))
