# Entry states for CharacterRenderer::Load (0x71004C1AF0), hand-made: a model component starts up. The asset, the model with its
# parts (offsets 0 = part missing), the clips that answer to the tag or not and the reference counts (the last one or
# not) are varied. Every spin lock on the way is free or held: the stub called before it takes it (a lock with no call
# before it is taken by the release of the one before), the first YieldThread or SleepThread lets it go:
#   tools/synthsnap.py 0x71004C1AF0 tools/synth/Ctor4C1AF0.py
#   tools/equiv.py: see the status comment in src/ui/CharacterRendererLoad.cpp
import random
import struct

A = 0x7700000000
EMPTY, NONE, LOADER, NULLCTL = 0x7101825338, 0x7101875218, 0x7101874E00, 0x710182C840
NAME, GUARD = 0x710199BA70, 0x710199BA88
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
DESTROY, DROP, OPEN, STAMP, HAS = 0x710012DBF0, 0x71005FBAF0, 0x71001A7028, 0x710081D224, 0x71001A6800
NODE_DROP, NODE2_DROP = 0x710114F3BC, 0x710114F52C
PARENT, SETA, SETB, TAG, GET, MODEL, PLACE, ADD, NEW, ALLOC, TEMPLATE = (
    0x7100387794, 0x71003292F4, 0x71003294F4, 0x71004C5B8C, 0x7100058990, 0x71004C3BC8, 0x710049BF70, 0x71004C5724,
    0x710001B840, 0x71000FB750, 0x71003871E0)
REST = (0x71002F9008, 0x7100047F30, 0x7100019F00, 0x71004C38C0, 0x71000FBF14, 0x71004C3A04, 0x71004C378C, 0x71004C5C1C,
        0x710114D2DC, 0x7100015B50, 0x710114ECBC, 0x710114F2BC)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def fnv(text):
    h = 0x811C9DC5
    for c in text:
        h = ((h ^ c) * 0x1000193) & 0xFFFFFFFF
    return h


for case in range(400):
    rng = random.Random(0x4C1AF0 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    table = alloc(q(0, DESTROY, DROP))
    shared = lambda: alloc(q(table) + struct.pack('<i', rng.choice([1, 1, 2, 3])))
    counted = lambda body: alloc(body)
    chunks.append((EMPTY, q(table) + struct.pack('<i', rng.choice([0, 1, 50]))))
    part = lambda: alloc(noise(0x110))
    null_part = part() if flip(0.6) else 0
    chunks.append((NONE, q(null_part, shared())))
    chunks.append((LOADER, q(alloc(q(alloc(bytes(0x20) + q(OPEN) + bytes(0x58) + q(STAMP)))))))
    text = noise(rng.choice([0, 1, 5, 12]))
    ready = flip(0.7)
    chunks.append((NAME, q(alloc(text, 4), 0 if ready else rng.getrandbits(60)) + struct.pack('<i', len(text))))
    chunks.append((GUARD, bytes((int(ready),))))
    ret.append(('__cxa_guard_acquire', 0, 0, rng.randrange(2)))

    # what the component is made from
    spec = bytearray(noise(0x98))
    kind = rng.choice([(1, 2), (0, 3), (4, 0), (5, 6)]) if case % 25 else (0, 0)
    want = (rng.getrandbits(64), rng.getrandbits(64))
    struct.pack_into('<4Q', spec, 8, *kind, *want)
    for k in list(range(0x40, 0x49)) + [0x54, 0x95, 0x96, 0x97]:
        spec[k] = rng.randrange(2)
    spec[0x45] = rng.randrange(4)
    struct.pack_into('<If', spec, 0x4C, rng.choice([0, 1, 2]), rng.uniform(0, 4))
    struct.pack_into('<I', spec, 0x78, rng.choice([0x1344B4AA, 0x22]))
    # the model
    off_a, off_b, off_a2 = rng.choice([0, 0x40, 0x40, 0x40, 0x40]), rng.choice([0, 0x140, 0x140, 0x140]), 0xC0
    index = rng.choice([0, 1, 1, 0x80])
    flags = rng.choice([0, 1, 4, 5, 7, 0xD, 0xF, 0xF])
    flagged = lambda f: alloc(bytes(0xC) + struct.pack('<H', f))
    n_ids = rng.choice([0, 1, 3])
    ids = [rng.getrandbits(32) for _ in range(n_ids)]
    if ids and flip(0.7):
        ids[rng.randrange(n_ids)] = fnv(text)
    lookup = alloc(bytes(8) + q(alloc(struct.pack('<H6x', n_ids) + struct.pack('<%dI' % n_ids, *ids)))
                   + struct.pack('<4I', *[rng.getrandbits(32) for _ in range(4)]))
    joints = bytearray(noise(0xE0))
    struct.pack_into('<H', joints, 0x1E, 0)
    struct.pack_into('<H', joints, 0x70 + 0x1E, rng.choice([0, 0, 3]))
    info = bytearray(0xA8)
    struct.pack_into('<Q', info, 8, alloc(struct.pack('<h', rng.choice([-5, 7]))))
    struct.pack_into('<Q', info, 0x18, alloc(bytes(0x18) + q(lookup)))
    struct.pack_into('<Q', info, 0x58, alloc(bytes(joints)))
    struct.pack_into('<Q', info, 0xA0, flagged(flags) if flip(0.9) else 0)
    has_info = any(info[0xA0:0xA8])
    model = bytearray(0x200)
    struct.pack_into('<QQi', model, 0, table, alloc(bytes(info)), rng.choice([1, 2]))
    struct.pack_into('<3H', model, 0x18, off_a, off_b, off_a2)
    own = rng.choice([0, 4, 8, 0xC, 0xC, 0xC])
    linked = lambda: alloc(noise(0x38) + q(alloc(noise(0x30)), alloc(noise(0x30))) + noise(0x10))
    if off_a:
        struct.pack_into('<Q', model, off_a + 0x38, flagged(own) if flip(0.8) else 0)
        struct.pack_into('<2Q', model, off_a + 0x48, linked() if flip(0.85) else 0, part() if flip(0.7) else 0)
        struct.pack_into('<2Q', model, off_a + 0x58, 0x1111, 0x2222)
        struct.pack_into('<Q', model, off_a + 0x68, part() if flip(0.5) else 0)
    struct.pack_into('<Q', model, off_a2 + 0x48, part() if flip(0.5) else 0)
    first = part() if flip(0.9) else 0
    for k in range(2):
        struct.pack_into('<2Q', model, 0x180 + 16 * k, first if flip(0.8) else 0, shared())
    if off_b:
        struct.pack_into('<BBHH', model, off_b, rng.choice([4, 4, 4, 0]), index, 0, 0x40)
    model = alloc(bytes(model))
    stack.append((MODEL, 0, 8, 0, 8, model))
    # the owner
    owner = bytearray(noise(0x98))
    owner_at = alloc(b'', 0xA0)
    chunks.pop()
    how = rng.choice([0, 1, 1, 2])
    inline = how == 0
    struct.pack_into('<Q', owner, 0x38, [owner_at + 0x40, alloc(noise(0x48) + struct.pack('<i', rng.choice([1, 4]))), 0][how])
    setup = alloc(noise(0x20))
    struct.pack_into('<Q', owner, 0x90, setup)
    struct.pack_into('<H', owner, 0x8C, rng.randrange(4))
    chunks.append((owner_at, bytes(owner)))
    context = bytearray(0x28)
    context[0x1C] = 0xD8 | rng.randrange(8) if flip(0.7) else 0x10
    struct.pack_into('<Q', context, 0x20, owner_at)
    world = base + 0x400000
    chunks += [(world, noise(0x10)), (world + 0x6F0308, noise(8))]

    # every result of operator new: the last ones are the two control blocks per clip
    blocks = [alloc(b'\xcd' * 0x50) for _ in range(16)]
    n = int(inline) + 1
    ref_block = blocks[n - 1]
    made = False
    have68 = bool(off_a and any(dict(chunks)[model][off_a + 0x68:off_a + 0x70]))
    own_ptr = bool(off_a and any(dict(chunks)[model][off_a + 0x38:off_a + 0x40]))
    for bit in (4, 8):
        if has_info and flags & bit and off_a:
            n += int(own_ptr and bool(own & bit))
            n += int(not have68)
            have68 = True
    draw_block = blocks[n]
    if has_info and flags & 3 and flags & 4:
        n += 1
    if flip(0.4):
        blocks[n + 2:n + 4] = blocks[n:n + 2]       # the allocator gives the freed blocks back
    ret += [(NEW, i, 0, at) for i, at in enumerate(blocks)]
    node, node2 = blocks[n], blocks[n + 1]

    # the receiver
    s = bytearray(noise(0x1A8))
    s[8:16] = q(alloc(bytes(spec)))
    last = part() if flip(0.3) else first
    struct.pack_into('<2Q', s, 0x20, last, shared())
    s[0x30] = rng.randrange(2)
    s[0x31] = rng.choice([0, 1, 2, 4, 6, 8, 0x10, 0x1F])
    for k in range(20):
        struct.pack_into('<f', s, 0x34 + 4 * k, rng.uniform(-2, 2))
    struct.pack_into('<2Q', s, 0xD0, rng.choice([0, 0x77]), shared())
    old_model = alloc(q(table, 0) + struct.pack('<i', rng.choice([1, 2])))
    struct.pack_into('<Q', s, 0xF8, rng.choice([0, old_model, old_model, model]))
    struct.pack_into('<2Q', s, 0x188, ref_block + 0x10 if flip(0.1) else 0x55, shared())
    struct.pack_into('<2Q', s, 0x198, draw_block + 0x10 if flip(0.1) else 0x66, shared())
    self_ = alloc(bytes(s))

    # the two assets: the model's slots and its clips
    n_slot = rng.choice([0, 1, 2, 3])
    slots = [alloc(q(0, *rng.choice([want, (want[0], 1), (2, want[1])]))) for _ in range(n_slot)]
    asset = bytearray(0x70)
    asset[0x39] = n_slot
    struct.pack_into('<H', asset, 0x3C, rng.choice([0, 3]))
    struct.pack_into('<Q', asset, 0x68, alloc(bytes(4) + q(*slots)))
    n_clip = rng.choice([0, 1, 1, 2, 3])
    thing = alloc(bytes(0x20) + q(HAS))
    clips = alloc(b''.join(q(alloc(q(thing)), 0) for _ in range(n_clip)), 8)
    asset2 = bytearray(0xA0)
    struct.pack_into('<iIQ', asset2, 0x90, n_clip, 0, clips)
    ret += [(GET, 0, 0, alloc(q(0, alloc(bytes(asset))))), (GET, 1, 0, alloc(q(0, alloc(bytes(asset2)))))]
    yes = [int(flip(0.8)) for _ in range(n_clip)]
    ret += [(HAS, i, 0, (rng.getrandbits(8) << 1) | v) for i, v in enumerate(yes)]

    # the locks, in the order they are taken: (lock, the call that can find time to take it)
    lock, lock1, lock2 = NULLCTL + 0xC, node + 0xC, node2 + 0xC
    spin = rng.choice([8, 8, 8, 0x20, 0]) if case % 20 else 0
    path = [(lock, (SETA, 0)), (lock, (SETB, 0)), (lock1, (SETA, 1)), (lock, None), (lock1, (ADD, 0)), (lock1, None),
            (lock, None), (lock, None), (lock2, (SETB, 1)), (lock, None), (lock2, (ADD, 1)), (lock2, None), (lock, None),
            (lock, None)]
    if not any(yes) or kind == (0, 0):
        path = path[:2]
    density = rng.choice([0, 0.5, 0.85, 1])
    frees = YIELD if spin == 0 or flip(0.4) else SLEEP
    k, before = 0, False
    for at, taker in path:
        if flip(density) and (taker or before):
            mem.append((*(taker or (frees, k - 1)), None, at, 4, 1))
            mem.append((frees, k, None, at, 4, 0))
            k, before = k + 1, True
        else:
            before = False
    chunks.append((NULLCTL, q(table) + struct.pack('<4i', spin, 0, rng.choice([1, 5, -2, -3]), rng.choice([1, 0, 0, -1]))))
    if flip(0.4):
        # the list keeps the pointer it is given
        mem += [(ADD, 0, None, node + 0x14, 4, 2), (ADD, 1, None, node2 + 0x14, 4, 2)]
    if flip(0.3):
        mem += [(ADD, 0, None, node + 0x10, 4, 1), (ADD, 1, None, node2 + 0x10, 4, 1)]
    ret += [(ALLOC, 0, 0, alloc(b'\xcd' * 0x68)), (TEMPLATE, 0, 0, rng.getrandbits(40)), (PARENT, 0, 0, rng.getrandbits(32))]
    ret += [(PLACE, 0, 32 + i, fbits(rng.uniform(-9, 9))) for i in range(4)]
    stack += [(0x7100047F30, i, 0, 8 * k, 8, rng.getrandbits(64)) for i in range(2) for k in range(2)]
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (PARENT, SETA, SETB, TAG, GET, MODEL, PLACE, ADD, NEW, ALLOC, TEMPLATE, DESTROY, DROP,
                                             OPEN, STAMP, HAS, NODE_DROP, NODE2_DROP, YIELD, SLEEP) + REST
              for i in range(16) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: self_, 1: alloc(q(world)), 2: alloc(bytes(context)), 3: rng.getrandbits(40), 4: rng.getrandbits(40)},
                   chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
