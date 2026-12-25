# Entry states for Init2AE048 (0x71002AE048), hand-made: the 29 steps of loading a room. Every step is entered, with the
# room and its neighbour in each of the three lists (or in none), jobs that are done or not, references that are the
# last one, and every answer of the callees:
#   tools/synthsnap.py 0x71002AE048 tools/synth/Ctor2AE048.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor2AE048.cpp
import random
import struct

A = 0x7700000000
# stand-ins for the virtual calls (any function does, MP4_EQUIV_ARITY says which registers count)
(DESTROY, FREE, STAGE, LOADED, BEGIN, WAITING, NAMED, ASSET, LOOK, CALL) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x71007AF060, 0x7100839D50, 0x71008B5428,
    0x71009296C0, 0x71009982A0)
(DROP, SPAWN, STEP, PREPARE, SOURCE, NOTE, FLAGS, WARM, QUEUE, FITS, FLUSH, ENTER, TASKS, RESIZE, JOBOF, ATTACH, LINK,
 READY28, POLLJOB, SKY, BUSY, VIEW, VISIT, SCENE, START, PLACE, SPAWNS, CONFIG, LIST, TASK, META, FINISH, AREA, ALLOC,
 RELEASE, COPY, FIND, READY8, PARSE, RESERVE, PUSH, DELETE, UNREF, GET, LOCK, REF, RUN, UPDATE, WAIT, POLL, READY12) = CALLEES = (
    0x7100019F00, 0x710002A55C, 0x7100204038, 0x7100284920, 0x71002AD0E0, 0x71002B1E10, 0x710040CB40, 0x71004751C4,
    0x71004DF370, 0x71005446B0, 0x710059D41C, 0x7100658484, 0x71006A48F0, 0x71007237A0, 0x710075DE70, 0x71007E8E40,
    0x71007E9150, 0x7100BAE95C, 0x7100BAFB94, 0x7100DA9ED0, 0x7100EA628C, 0x7100EC2FF8, 0x7100EC92B8, 0x71011F0094,
    0x71002FBAC8, 0x710053414C, 0x7100B52C48, 0x7100B5CBC4, 0x7100C43898, 0x7100E7FDF0, 0x7100E8B44C, 0x7100E8BA4C,
    0x7100EA5560, 0x71000223E4, 0x7100376380, 0x710100C0BC, 0x71000D97C0, 0x7100520ED8, 0x71005E22A4, 0x710003AD6C,
    0x710011B150, 0x7100376300, 0x710028989C, 0x7100058990, 0x71000AC7F0, 0x7100047F30, 0x71000C155C, 0x7100375F58,
    0x71007C8C2C, 0x7100275B80, 0x710043B808)
STEPS = ([0] * 5 + [1] * 2 + [2] * 2 + [3] * 5 + [4] * 3 + [5] * 5 + [6, 7] + [8] * 2 + [9] * 4 + [10] * 2 + [11] * 4
         + [12] * 2 + [13] + [14] * 3 + [15] + [16] * 7 + [17] * 2 + [18] + [19] * 5 + [20] * 4 + [21, 22, 22]
         + [23] * 3 + [24] + [25] * 2 + [26, 27, 27, 28, 28, 28, 29])
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
HOME = (0x1122334455667788, 0x99AABBCCDDEEFF00)      # the one world that the code asks for by name

for case in range(8 * len(STEPS)):
    rng = random.Random(0x2AE048 + case)
    step = STEPS[case % len(STEPS)]
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    byte = lambda p: bytes([int(flip(p))])

    def table(**slots):
        t = [0] * (max(int(k[1:], 16) for k in slots) // 8 + 1)
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    def make(size, **fields):
        b = bytearray(noise(size))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    counted = lambda: alloc(q(table(x8=DESTROY)) + w(rng.choice([0, 0, 1, 2, 3]), 7))
    heap = alloc(q(table(x30=FREE)))
    chunks.append((0x710182C348, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 128)), 0, heap if flip(0.7) else 0)))
    chunks.append((0x7101825330, q(rng.getrandbits(40), table(x8=DESTROY)) + w(rng.choice([-1, -1, 0, 60]), 0)))
    chunks.append((0x7101822E08, q(counted())))

    # --- names: this room's, its neighbour's, others that share a half with them
    own = HOME if flip(0.15) else (rng.getrandbits(64) | 1, rng.getrandbits(64))
    above = (0, 0) if flip(0.12) else (0, 5) if flip(0.05) else HOME if flip(0.15) else own if flip(0.15) else (rng.getrandbits(64) | 1, rng.getrandbits(64))
    if step in (9, 10) and flip(0.15):
        own = (0, 0) if flip(0.5) else (0, 9)
    near = lambda g: (g[0], g[1] ^ 1) if flip(0.6) else (g[0] ^ 1, g[1])
    other = lambda: near(own) if flip(0.4) else near(above) if flip(0.4) else (rng.getrandbits(64), rng.getrandbits(64))
    ID = rng.getrandbits(16)

    def room(name, ident, gone=0.12):
        b = bytearray(0x4040)
        struct.pack_into('<I', b, 0xC, ident)
        struct.pack_into('<2Q', b, 0x10, *name)
        kind = rng.choice([0, 1, 1, 1, 5, 7, 2, 3, 33])
        if flip(0.5):
            struct.pack_into('<Q', b, 0x78, make(0x1B8, x0=byte(0.6), x1B4=w(kind)))
        struct.pack_into('<I', b, 0x3CE0, kind)
        struct.pack_into('<I', b, 0x3DB4, rng.choice([3, 3, 1, 2]))
        for off in (0x3E80, 0x3E90):
            struct.pack_into('<2IQ', b, off, 3, 4, alloc(noise(16)) if flip(0.6) else 0)
        struct.pack_into('<6B', b, 0x3EC8, flip(gone), flip(0.5), 0, flip(0.4), 0, flip(0.6))
        struct.pack_into('<I', b, 0x3EE0, rng.choice([0, 1, 2]) if step != 3 else rng.choice([0, 0, 1]))
        struct.pack_into('<2Q', b, 0x4030, alloc(q(table(x38=BEGIN, x40=WAITING)) + noise(16)), counted())
        return alloc(b)

    lists = [[], [], []]
    sure = step in (16, 17, 18, 19, 20, 22, 23, 24, 25, 27, 28)
    place = rng.choice([0, 1, 2] if sure else [0, 1, 2, 2, 3]) if step != 16 else rng.choice([1, 1, 1, 1, 0, 2])
    if place < 3:
        lists[place].append((own, ID, 0.5 if step == 19 else 0.12))
    for k in range(3):
        for _ in range(rng.choice([0, 0, 1, 2])):
            lists[k].append((other(), rng.getrandbits(16) | 0x10000, 0.3))
        if flip(0.35 if step != 3 else 0.45):
            lists[k].append((above, rng.getrandbits(16) | 0x20000, 0.3))
        if step == 3 and k == 1 and flip(0.5):
            lists[k].append((own, rng.getrandbits(16) | 0x30000, 0.3))
        rng.shuffle(lists[k])
    rooms = bytearray(0x1060)
    for k, off in ((0, 0x30), (1, 0x568), (2, 0xAA0)):
        end = at = alloc(q(0, 0, 0, 0))
        for name, ident, gone in reversed(lists[k]):
            at = alloc(q(0, at, room(name, ident, gone), counted()))
        struct.pack_into('<2Q', rooms, off, at, end)

    # --- whom to tell: {room name, count, calls {object, function, 2 * offset + virtual}}
    entries = b''
    n = rng.choice([0, 1, 3]) if flip(0.8) else 0
    for _ in range(n):
        calls = b''
        m = rng.choice([0, 1, 2])
        for _ in range(m):
            target = alloc(q(table(x10=CALL)) * 3)
            calls += q(target, 0x10, 2 * rng.choice([0, 8, 16]) + 1, 5) if flip(0.5) else q(target, CALL, 2 * rng.choice([0, 8]), 5)
        entries += q(*(own if flip(0.7) else other())) + w(m, m) + q(alloc(calls or bytes(16)))
    struct.pack_into('<2IQ', rooms, 0x1050, n, n, alloc(entries or bytes(16)))

    # --- the world
    world = base + 0x400000
    areas_n = rng.choice([0, 1, 3, 4])
    areas = b''
    area_names = [own if flip(0.5) else other() for _ in range(areas_n)]
    for k in range(areas_n):
        b = bytearray(noise(0x258))
        struct.pack_into('<2Q', b, 0, *area_names[k])
        # its parent: a later one (the way up must end)
        struct.pack_into('<2Q', b, 0xA0, *(area_names[k + 1] if k + 1 < areas_n and flip(0.75) and area_names[k + 1] not in area_names[:k + 1] else (1, 2)))
        struct.pack_into('<IB', b, 0x2C, rng.choice([0, 0, 1]), rng.getrandbits(4))
        areas += bytes(b)
    areas = alloc(w(areas_n, 0) + q(alloc(areas or bytes(16))))
    seen_n = rng.choice([0, 1, 2])
    seen = bytearray(0x4808)
    struct.pack_into('<I', seen, 0, seen_n)
    struct.pack_into('<Q', seen, 0x4800, alloc(b''.join(q(*(own if flip(0.3) else other())) + noise(0x18) for _ in range(seen_n)) or bytes(16)))
    game = base + 0x500000
    chunks.append((game + 0x7F568, w(rng.choice([-1, -1, 4]))))
    chunks.append((game + 0x7F5D8, q(areas, 5, alloc(seen))))
    slot = rng.randrange(4)
    chunks.append((world, noise(8) + w(slot, 0) + q(alloc(q(0, game)))))
    chunks.append((0x7101877180 + 16 * slot, q(*(own if flip(0.4) else other()))))
    view = make(0x100, x18=byte(0.6))
    chunks.append((world + 0x6F0260, q(alloc(rooms)) + noise(0x38) + q(view, alloc(noise(16)))))
    chunks.append((world + 0x6F0920, noise(0x14) + w(rng.choice([11, 3]), rng.choice([0, 1]))))

    # --- globals
    keys_n = rng.choice([0, 2, 3])
    keys = alloc(b''.join(q(*(own if flip(0.4) else other())) for _ in range(keys_n)) or bytes(16))
    levels_n = rng.choice([0, 1, 2, 3, 3])
    source = lambda: alloc(q(table(x10=NAMED, x40=LOADED))) if flip(0.6) else 0
    levels = b''.join(q(*(own if flip(0.6) else other())) + noise(0x30) + q(source()) + noise(5) + byte(0.85) + noise(2)
                      for _ in range(levels_n))
    registry = make(0x58, x0=w(levels_n), x8=q(alloc(levels or bytes(16))), x38=w(keys_n), x40=q(keys),
                    x50=q(alloc(b''.join(noise(0x7F) + byte(0.5) + noise(0x80) for _ in range(3))) if flip(0.85) else 0))
    tasks = bytearray(0xD20)
    tasks_n = rng.choice([0, 1, 2, 3])
    struct.pack_into('<I', tasks, 0, tasks_n)
    for k in range(tasks_n):
        struct.pack_into('<4Q', tasks, 8 + k * 0x68 + 0xC, *(own if flip(0.4) else other()), *(own if flip(0.4) else other()))
    pools = bytearray(noise(0xD60))
    want = bytearray(noise(0x24))
    want[0] = flip(0.7)
    asked = bytes(want) if want[0] else noise(0x24)
    for a, b in ((4, 0xD3C), (8, 0xD40), (0x14, 0xD4C), (0x18, 0xD50), (0xC, 0xD44), (0x10, 0xD48), (0x1C, 0xD54), (0x20, 0xD58)):
        pools[b:b + 4] = asked[a:a + 4]
    if flip(0.65):
        pools[rng.choice([0xD3C, 0xD40, 0xD4C, 0xD50, 0xD44, 0xD48, 0xD54, 0xD58])] ^= 1
    for k in range(0x20):
        struct.pack_into('<I', pools, 4 * k, rng.choice([5, 100, 0x10000]))
    chunks.append((0x7101875F08, asked))
    chunks.append((0x7101874DD8, q(make(0x80, x68=q(alloc(pools)), x78=q(alloc(tasks)))) + noise(0x18) + q(registry,
                   alloc(q(table(x20=ASSET, x98=LOOK))))))
    chunks.append((0x71018822B0, q(alloc(q(1)) if flip(0.7) else 0)))
    chunks.append((0x710187ABA0, q(*HOME) + bytes([int(flip(0.8)) | 2]) + noise(7) + noise(8) + bytes([int(flip(0.7)) | 2])))
    queue = alloc(noise(0x40))
    chunks.append((0x710182C830, q(alloc(q(queue)))))

    # --- this loader
    work = make(0x2D0, x2C0=byte(0.5), x2C4=w(9, rng.choice([0, 5, 6]), rng.choice([2, 50])))
    job = make(0x48, x0=q(table(x10=STAGE)), x8=w(rng.randrange(5)), x38=bytes([rng.getrandbits(8) & 0xFE | flip(0.8)]), x40=q(work))
    handle = lambda p=0.85: make(0x40, x38=q(alloc(q(5 if flip(0.8) else 0)) if flip(p) else 0))
    n = rng.choice([0, 1, 2])
    task = lambda: make(0x30)
    parts = alloc(q(task(), 0, task(), 0))
    held = alloc(w(n, 0) + q(parts if n or flip(0.5) else 0) + noise(0x10) + q(task() if flip(0.7) else 0))
    items_n = rng.choice([0, 1, 3])
    items = alloc(w(items_n, 0) + q(alloc(b''.join(q(alloc(noise(8))) + byte(0.7) + noise(7) for _ in range(items_n)) or bytes(16))))
    free_n, cap = rng.choice([(0, 0), (1, 1), (3, 3), (6, 6)])
    frees = alloc(b''.join(noise(16) + bytes([int(flip(0.25))]) + noise(3) for _ in range(free_n)) or bytes(16))
    spots_n = rng.choice([0, 2])
    spots = alloc(noise(0x30))
    sky = make(0x68, x0=q(alloc(q(1)) if flip(0.8) else 0))
    me = make(0x3D8, x0=byte(0.3), x4=w(step, ID), xC=q(*own), x30=q(alloc(q(1))), x38=q(sky), x40=q(handle()), x48=byte(0.5),
              x50=byte(0.7), x60=q(job), x68=q(handle()), x78=byte(0.85), xB0=q(rng.getrandbits(40)), xC0=q(held),
              xC8=q(0, 0) if flip(0.6) else q(0, 3) if flip(0.3) else noise(16), x1B4=w(rng.choice([0, 1, 1, 5, 7, 9, 10, 2, 4, 6, 11])),
              x1BC=q(*above), x20C=w(rng.choice([0, 3, 50])), x22D=bytes([rng.randrange(9)]), x278=bytes(want),
              x2B8=w(cap), x2C0=q(frees), x2D8=w(spots_n), x2E0=q(spots), x300=q(spots + 16 * spots_n if flip(0.7) else spots),
              x398=q(alloc(q(1)), alloc(q(2))), x3B8=q(items), x3D0=q(game + 0x7F5D8))
    data = make(0x100, x1A=byte(0.75), x1C=q(0 if flip(0.5) else 7, 0 if flip(0.5) else 8))
    budget = alloc(w(rng.choice([0, 3, 100]), 0))

    # --- what the callees answer
    yes = lambda p: rng.getrandbits(8) << 1 | flip(p)
    for i in range(12):
        ret += [(fn, i, 0, yes(p)) for fn, p in (
            (PREPARE, 0.5), (WARM, 0.5), (QUEUE, 0.3), (FITS, 0.5), (TASKS, 0.6), (READY28, 0.8), (POLLJOB, 0.75), (SKY, 0.5),
            (BUSY, 0.8), (SCENE, 0.25), (START, 0.7), (READY8, 0.75), (READY12, 0.75), (POLL, 0.5), (LOADED, 0.75),
            (WAITING, 0.25))]
        ret.append((PUSH, i, 0, yes(0.7) if i < 4 else 1))
        ret.append((FLAGS, i, 0, rng.getrandbits(4)))
        ret.append((ALLOC, i, 0, alloc(noise(0x100))))
        ret.append((GET, i, 0, alloc(q(0, data))))
    ret += [(SOURCE, 0, 0, alloc(q(1)) if flip(0.8) else 0), (TASK, 0, 0, rng.getrandbits(40) if flip(0.7) else 0),
            (FIND, 0, 0, keys + 16 * rng.randrange(keys_n + 1)), (NAMED, 0, 0, alloc(noise(0x20)) if flip(0.85) else 0),
            (STEP, 0, 0, spots + 16 * (spots_n if flip(0.6) else 0)), (PARSE, 0, 0, HOME[0]), (PARSE, 0, 1, HOME[1]),
            ('__cxa_guard_acquire', 0, 0, int(flip(0.7))), ('__cxa_guard_acquire', 1, 0, int(flip(0.7)))]

    def put(fn, n, reg, *values, at=0):
        stack.extend((fn, n, reg, at + 8 * k, 8, v) for k, v in enumerate(values))

    for i in range(2):
        put(ASSET, i, 8, handle(), int(flip(0.5)))
    put(JOBOF, 0, 8, struct.unpack('<Q', held and chunks[[c[0] for c in chunks].index(held)][1][0x20:0x28])[0] if flip(0.3) else task(), 1)
    put(REF, 0, 0, handle(), 1)
    put(LIST, 0, 2, 3 | 4 << 32, alloc(noise(16)) if flip(0.8) else 0)
    put(COPY, 0, 1, 1 | 2 << 32, alloc(noise(16)))
    stack.append((TASKS, 0, 3, 0, 1, int(flip(0.3))))
    for i in range(4):
        put(SPAWN, i, 5, 2 | 4 << 32, alloc(noise(16)) if flip(0.7) else 0)
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in STANDINS + CALLEES for i in range(12) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: me, 1: world, 2: int(flip(0.6)), 3: budget}, chunks, {'ret': ret, 'stack': stack, 'mem': mem},
                   {0: fbits(rng.choice([0.0, 0.016, 0.033]))}))
