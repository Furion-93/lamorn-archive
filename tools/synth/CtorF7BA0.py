# Entry states for Fn_71000F7BA0, hand-made: the state of a particle system that is handed to the renderer. A state that
# nobody uses is taken again, or a new one is made from the lists of small blocks (full, empty, locked); then models,
# copies of the particles or nothing, with every switch of the description, and materials with all kinds of values:
#   tools/synthsnap.py 0x71000F7BA0 tools/synth/CtorF7BA0.py
#   tools/equiv.py: see the status comment in src/ctor/CtorF7BA0.cpp
import random
import struct

A = 0x7700000000
(DESTROY, FREE, TIME, DRAW, DONE, PLACE, READY, SHOWN) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x71007AF060, 0x7100839D50, 0x71008B5428)
(FREEPV, DROPREF, COPY, ALLOCTAGGED, NEWARRAY, COPYREF, GETREF, QUEUE, ALLOC, KILL, FREEMEM, TAKE, TRYLOCK, ENQUEUE, ROTATE,
 MAKESLOTS, SETSLOT, NODE, LOCKANY, YIELD, LOCK, UNLOCK) = CALLEES = (
    0x7100002A38, 0x7100019F00, 0x7100022260, 0x71000223E4, 0x71000227C0, 0x7100047F30, 0x7100058990, 0x7100063580,
    0x71000FB750, 0x71000FBD68, 0x71000FBF14, 0x71000FC0A0, 0x71000FC980, 0x71001C0B60, 0x71001FC7D0, 0x71002A8388,
    0x71002A8754, 0x7100B79D0C, 0x7100B7A240, '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os9LockMutexEPNS0_9MutexTypeE',
    '_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE')
SMALL = 0x710182BAE0
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *[x & 0xFFFFFFFFFFFFFFFF for x in v])
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
h = lambda *v: struct.pack('<%dH' % len(v), *[x & 0xFFFF for x in v])
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
X = 1 << 30                                            # a value that is there

for case in range(700):
    rng = random.Random(0xF7BA0 + case)
    base = A + case * 0x1000000
    flip = lambda p=0.5: rng.random() < p
    pick = lambda *v: rng.choice(v)
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    some = lambda a=-4, b=4: rng.uniform(a, b)

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    def make(size, data=None, **fields):
        b = bytearray(noise(size) if data is None else data)
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    def table(**slots):
        t = [DESTROY] * 20
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    thing = lambda **slots: alloc(q(table(**slots)) + noise(0x30))

    # --- heaps
    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((0x710182C348, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 128)), 0, heap if flip(0.8) else 0)))

    # --- the allocator of small blocks
    small = bytearray(0x7D8)
    blocks = [0]

    def node(block=None):
        return alloc(q(alloc(noise(0x180)) if block is None else block, pick(0, alloc(q(0, 0)))))

    def put_small(off, data):
        small[off:off + len(data)] = data

    arena = alloc(noise(0x800))
    put_small(0, q(arena) + w(0x800, 0) + q(alloc(bytes(pick(0, 1, 5, 9) for _ in range(0x48)))))
    for k in range(23):
        bin_ = 0x150 + 0x48 * k
        counts = [pick(0, 1, 2, 3, 3, 7) for _ in range(4)] if flip(0.85) else [0] * 4
        locks = [int(flip(0.25)) for _ in range(4)] if flip(0.9) else [1] * 4
        if flip(0.04):
            counts[rng.randrange(4)] = -2              # taken in the meantime
        put_small(bin_, w(*counts) + w(*locks) + w(0x20 << k // 2, 0) + q(*[node() for _ in range(4)]))
    free = 0xB0
    put_small(free, w(*[rng.randrange(6) for _ in range(5)]) +
              w(*([1] * 5 if flip(0.06) else [int(flip(0.3)) for _ in range(5)])) + q(*[node(0) for _ in range(5)]))
    for n in range(4):
        # whoever waits gets one
        mem.append((YIELD, n, None, SMALL + free + 0x14 + 4 * rng.randrange(5), 4, 0))
    small[0x7C8] = flip()
    chunks.append((SMALL, small))

    # --- the context: {.., +8 material, +0x18 tables of values}
    values = alloc(b''.join(fl(some()) if flip(0.85) else fl(pick(0.0, 1.0, -0.0)) for _ in range(0x100)))
    shorts = alloc(h(*[pick(0, 1, 3, 5, 9, 0xFFFF) for _ in range(0x200)]))
    ident = lambda p=0.5, kind=None, shared=None: (X if flip(p) else 0) | (
        rng.randrange(8) if kind is None else kind) << 26 | rng.randrange(0xE0)

    def loaded(p):
        # a reference: {.., +0x38 the thing that it stands for}
        return alloc(q(make(0x40, x38=q(alloc(q(pick(0, 5))) if flip(p) else 0)), 0, 0))

    def has(p):
        return alloc(q(make(0x40, x38=q(alloc(q(5)))), 0, 0)) if flip(p) else loaded(0.5)

    layout = make(0x40, x2c=w(pick(0, 1, 4, 16)))
    asset = has(0.85) if flip(0.9) else 0
    stage = make(0x40, x4=w(pick(1, 2, 4, 5)))
    kinds = make(0x40, x10=q(asset, stage))
    model = make(0x100, x8=w(pick(1, 2, 2)), x18=q(layout), xf0=q(kinds))
    material = make(0x40, x18=q(model))
    ctx = make(0xA0, x8=q(material), x18=q(*[values] * 8), x58=fl(some()))

    def slots_of(p, wide):
        lists, total = [], [pick(0, 1, 2, 3) if flip(p) else 0 for _ in range(4)]
        for _ in range(sum(total)):
            if wide:
                lists.append(w(ident(), rng.getrandbits(32)) + bytes([rng.getrandbits(8), rng.randrange(4), 0, 0]))
            else:
                lists.append(w(ident()) + bytes([rng.randrange(6), rng.randrange(4)]) + noise(6))
        return make(0x40, x20=q(alloc(b''.join(lists) + bytes(12))), x38=bytes(total))

    # --- the description
    mode = pick(2, 2, 2, 4, 4, 0, 6)
    flags = rng.getrandbits(8) & ~6 | mode
    turn = pick(0, 0x10, 0x20, 1, 0x21, 1, 0x11) | (2 if flip(0.4) else 0) | (8 if flip() else 0) | rng.getrandbits(1) << 2
    there = lambda p: q(0x1234500 if flip(p) else 0)
    desc = make(0x4D0, x18=q(make(0x40, x2c=w(pick(0, 1, 4, 16, 0xFFFFFFFF))) if flip(0.85) else 0),
                xf0=q(make(0x40, x18=there(0.7))), x170=w(ident()), x300=w(1 if mode == 4 else pick(1, 1, 1, 0, 2)), x304=bytes([flags]),
                x320=w(ident(0.6)), x324=w(ident(0.6)), x370=w(ident(0.6)), x374=w(ident(0.7)),
                x3a0=there(0.5), x3a8=there(0.6), x3b0=there(0.5), x3b8=there(0.4), x3c0=there(0.5),
                x3c8=w(ident(), ident(), ident(), ident(), ident()), x3dc=fl(some(-1, 1), some(-1, 1), some(-1, 1), some(-1, 1)),
                x3ec=bytes([turn]), x420=q(make(0x10, xa=h(pick(0x177, 0x178, 5, 5)))), x428=w(pick(1, 4, 6, 12)),
                x42c=w(pick(7) << 26 | rng.randrange(0x40)),
                x4a0=q(slots_of(0.7, True) if flip(0.6) else 0), x4a8=q(slots_of(0.7, False) if flip(0.6) else 0),
                x4b0=q(make(0x30, x18=w(pick(0, 1, 2, 3)), x20=q(alloc(w(*[ident() for _ in range(4)])))) if flip(0.6) else 0),
                x4c4=w(ident()))
    if flags & 8 == 0:
        # the numbers of pictures are short integers in a table of their own
        chunks[[c[0] for c in chunks].index(ctx)] = (ctx, dict(chunks)[ctx][:0x50] + q(shorts) + dict(chunks)[ctx][0x58:])

    # --- the constants of the system
    consts = [some() for _ in range(0x100)]
    spot = lambda: rng.randrange(0x7C)
    place = [spot() for _ in range(8)]
    quat = [some(-1, 1) for _ in range(4)]
    size = sum(v * v for v in quat) ** 0.5
    for k, v in enumerate(quat):
        if flip(0.97):
            consts[place[0] + k] = v / size
    move = rng.randrange(0x80, 0xE0)
    if flip(0.15):
        # a direction that stands (nearly) upright, or none at all
        d = pick((0, 0, 1), (0, 0, -3), (1e-5, 0, 2), (0, 0, 0), (1e-9, 1e-9, 0), (0, 1, 0), (1, 0, 0))
        data = bytearray(dict(chunks)[values])
        data[move * 4:move * 4 + 12] = fl(*d)
        chunks[[c[0] for c in chunks].index(values)] = (values, bytes(data))
        at = [c[0] for c in chunks].index(desc)
        old = bytearray(chunks[at][1])
        old[0x3D4:0x3D8] = w(move)
        old[0x3B8:0x3C0] = q(1)
        chunks[at] = (desc, bytes(old))
    bone = make(0xF0, x0=q(table(x18=TIME)), x6c=w(rng.getrandbits(8)),
                xa8=w(place[1], place[2], place[3], 0, place[4], place[0]), xec=w(ident(0.6)))
    if flip(0.9):
        for k in range(3):
            consts[place[3] + k] = pick(1.0, 2.0, 0.5, some())

    # --- states
    refs = lambda: pick(1, 1, 2, 2, 2, 3)

    def extension():
        n = rng.randrange(0, 4)
        cap = pick(0, 2, 8, 24)
        n2, cap2 = rng.randrange(0, 4), pick(0, 4, 16, 64)
        near = lambda p: arena + rng.randrange(0x40) * 0x20 if flip(p) else 0
        a = alloc(noise(24 * 40)) if cap else 0
        b = alloc(noise(16 * 200)) if cap2 else 0
        return make(0x40, x0=q(a) + w(min(n, cap), cap), x10=q(b) + w(min(n2, cap2), cap2),
                    x20=q(thing(x30=PLACE) if flip() else 0))

    def colors(cap=None):
        cap = pick(0, 0, 1, 3, 12) if cap is None else cap
        return q(alloc(noise(12 * 14)) if cap or flip(0.3) else 0) + w(min(cap, rng.randrange(3)), cap)

    def copies(room):
        return make(0x40, x0=w(rng.randrange(4)), x8=q(alloc(noise(0x20 + 0x48 * 20))), x10=colors(),
                    x20=q(alloc(noise(0x40)) if flip() else 0) + w(1, pick(0, 1, 12)))

    def state(count):
        cap = pick(0, 2, 8)
        return make(0xF0, x0=w(count), x8=w(min(cap, 1), cap) + q(alloc(noise(0x20)) if cap or flip(0.5) else 0),
                    x18=q(copies(12) if flip(0.9) or mode & 4 else 0), x20=q(alloc(noise(0x58 * 20))), x40=q(extension() if flip(0.8) else 0),
                    x48=colors())

    count = pick(0, 1, 2, 3, 4)
    used = [state(refs()) for _ in range(count)]
    if flip(0.45):
        used = [state(2 + rng.randrange(2)) for _ in range(count)]
    room = count + pick(0, 0, 1, 3)
    room += room == 0 and flip(0.5)
    num = pick(0, 1, 2, 3, 3, 5, 8, 9, 10, 17)
    frame = rng.randrange(1000)
    parts = bytearray()
    for _ in range(max(num, 1)):
        start = frame - rng.randrange(60)
        end = start + pick(rng.randrange(1, 120), 0, 0x1000000, rng.randrange(1, 120), -5)
        parts += w(start, end) + fl(some(), some(), some()) + noise(0x24) + noise(0x10)
    indices = pick(0, 1, 3, 5)
    hold = lambda p=0.8: make(0x40, x0=w(pick(1, 2, 3))) if flip(p) else 0
    before = hold()
    light = 0
    if flip(0.75):
        # {.., +0x18 last, next, +0x28 the list that it belongs to, .., +0x48 flags}
        root = make(0xA0, x0=q(0), x28=q(pick(0, 0x7123450)), x30=q(pick(0, alloc(noise(0x40)))), x38=q(5))
        for _ in range(pick(0, 0, 1, 2)):
            root = make(0x10, x0=q(root))
        light = make(0xB0, x28=q(root), x48=bytes([rng.getrandbits(3) | 1 if flip(0.8) else rng.getrandbits(8)]))
    renderer = make(0xB0, xa0=q(pick(0, before, hold())))
    bounds = make(0x40, x18=q(make(0x20, x0=q(pick(0, 1, 2)))))
    chunks[[c[0] for c in chunks].index(bounds)] = (bounds, q(table(x10=DRAW, x18=DONE)) + dict(chunks)[bounds][8:])
    me = top[0]
    old = alloc(q(*used) + bytes(0x40))
    me = make(0x2C0, x0=q(table(x80=SHOWN)), x18=q(bone), x2c=w(frame), x38=q(alloc(fl(*consts))), xb0=fl(some(), some(), some()),
              xc8=bytes([pick(0, 1, 2, 3, 0xFC)]), xcc=w(rng.getrandbits(32)), xd0=q(bounds), x100=q(renderer), x138=q(light),
              x190=q(before, pick(0, before, hold())), x1a0=q(desc), x1a8=q(alloc(parts)), x1b0=w(num),
              x1b8=h(pick(0, 1, 2, 5, 12, 12, 20, 40, 3000, 0xFFFF)), x1c0=w(indices, 5) + q(alloc(noise(0x10))),
              x1d0=q(alloc(noise(0x40))), x1f0=q(alloc(fl(*[some(-1, 1) for _ in range(80)]))),
              x288=q(old) + h(count, room))
    if flip(0.4):
        # the first few live in the object itself
        at = [c[0] for c in chunks].index(me)
        b = bytearray(chunks[at][1])
        b[0x288:0x290] = q(me + 0x298)
        b[0x298:0x298 + 8 * count] = q(*used)
        chunks[at] = (me, bytes(b))

    # --- what the callees answer
    ret += [(fn, n, 32, fbits(some())) for fn in (TIME,) for n in range(2)]
    ret += [(ROTATE, n, 32 + k, fbits(some(-1, 1))) for n in range(17) for k in range(3)]
    for n in range(12):
        big = alloc(noise(0x400))
        ret += [(ALLOC, n, 0, big), (TAKE, n, 0, alloc(noise(0x1000))), (ALLOCTAGGED, n, 0, alloc(noise(0x100)))]
        stack.append((ALLOC, n, 3, 0, 4, pick(0x180, 0x200, 0x400)))
        ret.append((PLACE, n, 0, alloc(noise(0x40)) if flip(0.9) else 0))
        ret += [(TRYLOCK, n, 0, pick(0, 1, 2, 3, 4, 0xFFFFFFFF)), (LOCKANY, n, 0, pick(0, 1, 2, 3, 3, 0xFFFFFFFF))]
        ret.append((NODE, n, 0, alloc(q(0, 0)) if flip(0.7) else 0))
    ret += [(NEWARRAY, 0, 0, alloc(noise(0x20))), (READY, 0, 0, rng.getrandbits(8) << 1 | flip(0.75)),
            (SHOWN, 0, 0, rng.getrandbits(8) << 1 | flip()), (QUEUE, 0, 0, alloc(q(0x7654320)))]
    res = make(0x40, x0=q(thing(x10=READY)), x8=q(make(0x40, x38=q(alloc(q(pick(0, 5, 5, 5))) if flip(0.9) else 0))),
               x10=bytes([flip(0.8)]), x18=q(pick(0, 0, 77)), x20=bytes([flip(0.75)]), x2b=bytes([flip(0.3)]))
    ret += [(GETREF, 0, 0, alloc(q(0, res))), (GETREF, 1, 0, alloc(q(0, pick(0, 0x7111110, 0x7111110))))]
    stack.append((MAKESLOTS, 0, 8, 0, 8, thing(x30=PLACE)))
    ret = [(fn, n, r, v & 0xFFFFFFFFFFFFFFFF) for fn, n, r, v in ret]
    have = {e[:3] for e in stack}
    stack += [(fn, n, r, 0, 0, 0) for fn in STANDINS + CALLEES for n in range(20) for r in range(9) if (fn, n, r) not in have]
    STATES.append(({0: me, 1: ctx}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
