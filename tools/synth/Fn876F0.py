# Entry states for Fn_71000876F0 (0x71000876F0, attachment / pose update), partly hand-made: x0 the component
# (+0x10 a connection set, +0x1C flags, +0x20 a body, +0x30 settings, +0xC8 listeners, +0x170 / +0x460 0x90-byte
# entries with object ids, +0x470 the animator, +0x478 a scale, +0x47C an index), x1 the world (a pool of entities
# under handles 0x700.. whose type id functions run natively, [world + 0x6F02E0] + 4 the time scale), x2 a counted
# block (+0x2F0 its entries), w3 an index, s0 the time step. The animator's vtable is bare `ret`s (getters return
# the animator, float getters keep s0) but for bool stubs and +0x18 (a stub returning a pose object with bool
# slots). FindObject0895C0 returns parameter-set entities (keys +0xF0 / +0xD0, values +0xB0, listeners +0x178),
# Fn_710026DFF8 fills a frame vector with handles, Fn_7100089F60 returns the end; RotationToQuat,
# DecomposeTransform, InvertMatrix34 and Normalized2856D8 run natively; no stub writes the frame buffers it gets.
#   tools/synthsnap.py 0x71000876F0 tools/synth/Fn876F0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x710008930c=2:0,0x71000895c0=2:0,0x71000897a8=2:0,0x7100089910=2:3,0x7100089d3c=3:0,\
#     0x7100089d98=3:0,0x7100089e38=3:0,0x7100089f60=3:0,0x7100092874=3:0,0x710026dff8=2:0,0x710026e1e0=2:0,\
#     0x7100373d10=3:0,0x7100526b90=3:0,0x7100062890=2:0,0x7100132244=3:0,0x71001AEF20=1:0,0x710012DD10=4:1,\
#     0x7100065CA0=1:0\
#   tools/equiv.py 0x71000876F0 --real --no-step-in \
#     --native 0x710006D674,0x7100088B58,0x7100088CF0,0x71000BFA54,0x71002856D8,0x7100FAE5F4,0x7100FAE600,
#       0x7100F786C8,0x7100FF0B78,0x7100FCFE10
# Result (draft regenerated with QCOPY / QPHI): no difference in 1500 states, 67 % / 68 % covered; --mutate 24:
# 12 caught, 9 not executed.
import random
import struct

RET = 0x710006D674
BOOLS = {0x28: 0x7100132244, 0xB8: 0x71001AEF20}     # big W functions as bool-returning stubs (ARITY 3:0 / 1:0)
GET18 = 0x7100065CA0     # the animator's +0x18: a stub returning the pose object (ARITY 1:0)
LISTEN = 0x710012DD10     # a listener function: a stub (ARITY 4:1)
# every stubbed callee (and the animator's bool slots and the listeners): no writes into the frame buffers they get
STUBS = [GET18, 0x7100088B58, 0x7100088CF0, 0x710008930C, 0x71000895C0, 0x71000897A8, 0x7100089910, 0x7100089D3C, 0x7100089D98, 0x7100089E38, 0x7100089F60, 0x7100092874, 0x71000BFA54, 0x71000C3DB0, 0x71000E9EE0, 0x7100216650, 0x710022DA8C, 0x710026DFF8, 0x710026E1E0, 0x71002856D8, 0x7100373D10, 0x7100526B90] + list(BOOLS.values()) + [LISTEN]
WTYPES = {0xB4361E7B: 0x7100FAE5F4, 0x0FBBDACD: 0x7100FAE600, 0xA60A6693: 0x7100F786C8, 0xF0240D23: 0x7100FF0B78,
          0x21C57D2B: 0x7100FCFE10}
STATES = []
rnd = random.Random(0x876F0)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(1500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def fl(n):
        return b''.join(struct.pack('<f', rnd.choice((0.0, 1.0, rnd.uniform(-2, 2)))) for _ in range(n))

    chunks, rets = [], []
    world = 0x7800000000 + case * 0x1000000
    # world entities under the handles the parameter sets name (0x700..): type ids by functions run natively
    for h in range(0x700, 0x740):
        if r(0.2):
            continue
        we, wvt, wx = alloc(0x200), alloc(0x100), alloc(0x80)
        chunks.append((wvt, struct.pack('<32Q', *([rnd.choice(list(WTYPES.values()))] * 32))))
        chunks.append((wx, fl(0x20)))
        wb = bytearray(fl(0x80))
        struct.pack_into('<QQQI', wb, 0, wvt, 0, 0, h)
        wb[0x1C] = (0xD8 if r(0.7) else 0) | (2 if r(0.9) else 4)
        struct.pack_into('<Q', wb, 0x38, wx)
        wbd = alloc(0x200)     # +0x20 a body with its world matrix at +0x138
        chunks.append((wbd, fl(0x80)))
        struct.pack_into('<Q', wb, 0x20, wbd)
        wb[0xA8:0xF8] = bytes(0x50)     # empty parameter sets
        wb[0x160:0x180] = bytes(0x20)
        chunks.append((we, bytes(wb)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', we, 0)))
    vt = alloc(0x200)
    slots = [RET] * 64
    for off, fn in BOOLS.items():
        slots[off // 8] = fn
    chunks.append((vt, struct.pack('<64Q', *slots)))
    for fn in BOOLS.values():
        for n in range(32):
            rets.append((fn, n, 0, int(r(0.5))))
    # vtable +0x18 (a stub) returns a pose object whose +0x20 / +0x28 return bools (stubs)
    pvt, pose = alloc(0x100), alloc(0x40)
    ps = [RET] * 32
    ps[0x20 // 8] = ps[0x28 // 8] = BOOLS[0x28]
    chunks.append((pvt, struct.pack('<32Q', *ps)))
    chunks.append((pose, struct.pack('<Q', pvt) + fl(0xE)))
    slots[0x18 // 8] = GET18
    chunks[-3] = (vt, struct.pack('<64Q', *slots))
    for n in range(32):
        rets.append((GET18, n, 0, pose))
    anim = alloc(0x100)
    chunks.append((anim, struct.pack('<Q', vt) + fl(0x3E)))
    sets = alloc(0x100)
    sb = bytearray(fl(0x40))
    sb[0x24] = int(r(0.6))
    chunks.append((sets, bytes(sb)))
    obj = alloc(0x500)
    ob = bytearray(fl(0x140))
    struct.pack_into('<Q', ob, 0x30, sets)
    # +0x10 -> a connection set (+0x30 its count: 0), +0x20 a body (+0x38 a transform)
    inner, body, xf = alloc(0x100), alloc(0x200), alloc(0x80)
    chunks.append((inner, bytes(0x100)))
    chunks.append((xf, fl(0x20)))
    bb = bytearray(fl(0x80))     # +0x38 a transform, +0x138 a world matrix
    struct.pack_into('<Q', bb, 0x38, xf)
    chunks.append((body, bytes(bb)))
    struct.pack_into('<QIIQ', ob, 0x10, inner, 0x300 + case, (0xD8 if r(0.8) else 0) | 2, body)
    ne = rnd.choice((0, 1, 2, 3))
    ents = alloc(0x90 * 3)
    enb = bytearray(fl(0x90 * 3 // 4))
    for i in range(3):     # +0x78 an object id, +0x88 a flag
        struct.pack_into('<I', enb, 0x90 * i + 0x78, 0x500 + i)
        enb[0x90 * i + 0x88] = int(r(0.3))
    chunks.append((ents, bytes(enb)))
    struct.pack_into('<i', ob, 0x170, ne)
    struct.pack_into('<QQQfi', ob, 0x460, ents, 0, anim, rnd.uniform(0, 2), rnd.choice((-1, 0, 1, 2)))
    # +0xC8 listeners: nodes {+0x10 next, +0x18 object, +0x20 function (a stub), +0x28 adjustment 0}
    head = 0
    for k in range(rnd.choice((0, 0, 1, 2))):
        nd = alloc(0x40)
        chunks.append((nd, bytes(0x10) + struct.pack('<QQQQ', head, alloc(0x40), LISTEN, 0) + bytes(0x10)))
        head = nd
    struct.pack_into('<Q', ob, 0xC8, head)
    chunks.append((obj, bytes(ob)))
    # FindObject0895C0 (a stub): 0 or an entity {+0x1C flags, +0x38 a transform, +0x20 a body}
    for n in range(64):
        e = 0
        if r(0.85):
            e, ex = alloc(0x200), alloc(0x80)
            chunks.append((ex, fl(0x20)))
            eb = bytearray(fl(0x80))
            eb[0x1C] = (0xD8 if r(0.85) else 0) | 2
            struct.pack_into('<Q', eb, 0x38, ex)
            struct.pack_into('<Q', eb, 0x20, body)
            # parameter sets: keys +0xF0 (count +0xE8) and +0xD0 (count +0xC8) into the values +0xB0 (handles)
            keys, keys2, vals = alloc(0x10), alloc(0x10), alloc(0x10)
            ks = (0xA60A6693, 0xF0240D23, 0x55)
            chunks.append((keys, struct.pack('<II', rnd.choice(ks), rnd.choice(ks))))
            chunks.append((keys2, struct.pack('<II', rnd.choice((0x0FBBDACD, 0x77)), 0x0FBBDACD)))
            chunks.append((vals, struct.pack('<II', *[rnd.choice((0xFFFFFFFF, 0x700 + n)) for _ in range(2)])))
            struct.pack_into('<Q', eb, 0xB0, vals)
            struct.pack_into('<IIQ', eb, 0xC8, rnd.choice((0, 1, 2)), 0, keys2)
            struct.pack_into('<IIQ', eb, 0xE8, rnd.choice((0, 1, 2)), 0, keys)
            struct.pack_into('<I', eb, 0xA8, rnd.choice((0, 1, 2)))     # the count the +0xD0 keys are searched with
            # +0x178 the entity's listeners {+0x10 next, +0x18 object, +0x20 function, +0x28 0}
            eh = 0
            for k in range(rnd.choice((0, 0, 1))):
                nd = alloc(0x40)
                chunks.append((nd, bytes(0x10) + struct.pack('<QQQQ', eh, alloc(0x40), LISTEN, 0) + bytes(0x10)))
                eh = nd
            struct.pack_into('<Q', eb, 0x178, eh)
            chunks.append((e, bytes(eb)))
        rets.append((0x71000895C0, n, 0, e))
    # x2: a counted block {+0 a count, +0x2F0 its 0x90-byte entries with ids +0x78}
    blk, bents = alloc(0x400), alloc(0x90 * 3)
    bb2 = bytearray(fl(0x90 * 3 // 4))
    for i in range(3):
        struct.pack_into('<I', bb2, 0x90 * i + 0x78, 0x500 + rnd.randrange(4))
    chunks.append((bents, bytes(bb2)))
    kb = bytearray(fl(0x100))
    struct.pack_into('<i', kb, 0, rnd.choice((0, 0, 1, 2)))
    struct.pack_into('<Q', kb, 0x2F0, bents)
    chunks.append((blk, bytes(kb)))
    # [world + 0x6F02E0] -> +4 the time scale
    ts = alloc(0x20)
    chunks.append((ts, fl(8)))
    chunks.append((world + 0x6F02E0, struct.pack('<Q', ts)))
    # Fn_7100089F60 erases an entry and returns the next one: the end of the entries
    for n in range(16):
        rets.append((0x7100089F60, n, 0, ents + 0x90 * ne))
    # Fn_710026DFF8 (x0 = a frame vector {count, -, -, handles from +0xC}) collects handles of the world pool
    stack = []
    for n in range(16):
        hl = [0x700 + rnd.randrange(0x40) for _ in range(rnd.choice((0, 1, 2, 3)))]
        stack.append((0x710026DFF8, n, 0, 0, 4, len(hl)))
        stack += [(0x710026DFF8, n, 0, 0xC + 4 * i, 4, h) for i, h in enumerate(hl)]
    given = {(e[0], e[1], e[2]) for e in stack}
    stack += [(t, n, rg, 0, 0, 0) for t in STUBS for n in range(16) for rg in range(9) if (t, n, rg) not in given]
    STATES.append(({0: obj, 1: world, 2: blk, 3: rnd.choice((0xFFFFFFFF, 0, 1, 2))}, chunks, {'ret': rets, 'stack': stack},
                   {0: fb(rnd.uniform(0, 0.1))}))
