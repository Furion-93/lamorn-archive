# Entry states for FireDamageState (0x71004392C0), hand-made: a component with up to five connections, each with a
# filter of plain values or of filter objects (stand-ins); parts with items for the question whose part the source is.
#   tools/synthsnap.py 0x71004392C0 tools/synth/DamageComponentFire.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71004392C0 --real --no-step-in --max-insns 60000 --max-calls 600 \
#     --native 0x7101064958,0x710122CFE4,0x7100F1B3F0,0x7100002A38,0x71007C6730,0x7100738E30
# with MP4_EQUIV_ARITY 0x71001CD6D4=2:0, 0x7100F04C10=2:0, 0x71001A7028=2:0, 0x71000E9EE0=5:0, 0x710012DBF0=1:0,
#   0x7100017BD4=2:0, 0x710138D9D0=1:0, 0x710138D9E0=1:0
import random
import struct

A = 0x7700000000
EMPTY, HEAPS = 0x7101825338, 0x710182C348
NAME, GUARD = 0x7101875EE4, 0x7101875EE8
T_FILTER, T_PARTS, T_OTHER = 0x7101064958, 0x7100F1B3F0, 0x710122CFE4
FITS, FREE, DESTROY = 0x71001A7028, 0x7100F04C10, 0x710012DBF0
FLAGS, HAS, OVERLAPS, ACTOR, FIRE, NEW, ACQUIRE, CRC = (0x71002481C0, 0x710043A33C, 0x71001CD6D4, 0x7100249430,
                                                       0x71000E9EE0, 0x710001B840, 0x710138D9D0, 0x7100017BD4)
PARTS = 0x6548CFCC
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)

for case in range(800):
    rng = random.Random(0x4392C0 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x800000]
    chunks, ret, stack = [], [], []

    def alloc(data, align=16):
        at = (top[0] + align - 1) & -align
        top[0] = at + len(data)
        chunks.append((at, bytes(data)))
        return at

    def obj(size, *fields):
        b = bytearray(size)
        for off, data in fields:
            b[off:off + len(data)] = data
        return b

    def values(good, bad, p):
        """a list of values that has `good` or not: the array with its count in front of the pointer"""
        items = [rng.choice(bad) for _ in range(rng.randrange(4))]
        if flip(p):
            items.insert(rng.randrange(len(items) + 1), good)
        return q(0, 0) + w(len(items), len(items)) + q(alloc(w(*items) + bytes(4)))

    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((HEAPS, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 16)), 0, heap if flip(0.7) else 0)))
    chunks.append((EMPTY, q(alloc(q(0, DESTROY))) + struct.pack('<i', rng.choice([-1, 0, 1, 50, 50, 50]))))
    chunks.append((NAME, w(0xFFFFFFFF) + q(int(flip(0.8)))))

    world = base
    used = {}

    def handle(target, good=0.9):
        """a handle in the world's table for the object, mostly a valid one"""
        slot = len(used) + 1
        used[slot] = 1
        h = rng.randrange(1, 0x7000) << 17 | slot
        kind = 0 if flip(good) else rng.randrange(1, 5)
        if kind == 1:
            return 0xFFFFFFFF
        b = bytearray(target)
        struct.pack_into('<I', b, 0x18, h if kind != 2 else h ^ 0x20000)
        b[0x1C] = (rng.getrandbits(8) & 0xF9) | (2 if kind != 3 else rng.choice([0, 4, 6]))
        chunks.append((world + 0x570160 + slot * 16, q(0 if kind == 4 else alloc(b), 0)))
        return h

    def entity(ident, types=(), handles=()):
        return alloc(obj(0x200, (0x18, w(ident)), (0x38, q(alloc(rng.randbytes(0x30)))),
                         (0xA8, w(len(handles))), (0xB0, q(alloc(w(*handles, 0)))),
                         (0xE8, w(len(types))), (0xF0, q(alloc(w(*types, 0))))))

    SOURCE = rng.getrandbits(32)
    name = rng.getrandbits(32)

    # the parts: items sorted by the number of their part
    num_items = rng.randrange(5)
    numbers = sorted(rng.choice([0, 1, 2, 3, 4, 0xFE]) for _ in range(num_items))
    names = [name if flip(0.5) else rng.getrandbits(32) for _ in range(num_items)]
    if names and flip(0.1):
        names[0] = 0xFFFFFFFF
    who = lambda: 0 if flip(0.3) else alloc(obj(0x20, (0x18, w(SOURCE if flip(0.35) else rng.getrandbits(32)))))
    items = [alloc(obj(0x15C0, (0x1580, q(who(), who())), (0x1598, bytes([number])), (0x159C, w(n))))
             for number, n in zip(numbers, names)]
    records = b''.join(obj(0x538, (0x18, bytes([rng.choice([0xFF, 0, 1, 2, 3, 4, 5])]))) for _ in range(5))
    list_ = alloc(q(0, 0) + w(num_items, 0) + q(alloc(q(*items, 0))))
    vt_parts = alloc(q(0, 0, T_PARTS if flip(0.95) else T_OTHER))
    parts = handle(obj(0x100, (0, q(vt_parts)), (0xC0, q(list_)), (0xC8, w(rng.choice([5, 5, 3, 2]))),
                       (0xD0, q(alloc(records)))))

    types = [rng.getrandbits(32) for _ in range(rng.randrange(3))]
    if flip(0.9):
        types.insert(rng.randrange(len(types) + 1), PARTS)
    target = entity(rng.getrandbits(32), types, [parts if t == PARTS else 0xFFFFFFFF for t in types])
    no_target = flip(0.12)
    target_handle = handle(obj(0x40, (0x20, q(target))), 0.0 if no_target else 1.0)
    from_handle = handle(obj(0x40, (0x20, q(entity(rng.getrandbits(32)) if flip(0.9) else 0))), 0.7)

    places = bytearray(0xE8)
    struct.pack_into('<I', places, 0, 3)
    for k in range(4):
        places[4 + 0x38 * k:4 + 0x38 * k + 0x34] = rng.randbytes(0x34)
        places[4 + 0x38 * k + 0x34] = int(flip(0.7))
    # without a target the places are known: the original reads it
    places[0xE4] = 1 if no_target or flip(0.5) else 0
    player = entity(rng.getrandbits(32)) if flip(0.8) else 0
    chunks.append((world + 0x6F0268, q(alloc(obj(0x40, (0x20, q(player)))))))

    key = rng.getrandbits(32)
    unk04 = rng.randrange(8)
    info = bytearray(rng.randbytes(0x4E0))
    struct.pack_into('<III', info, 0x84, unk04, rng.getrandbits(9), key)
    struct.pack_into('<I', info, 0x3F8, from_handle)
    info[0x430] = int(flip(0.5))
    mode, unk20, fate = rng.randrange(3), rng.randrange(6), rng.randrange(4)  # the last of each: no such value
    outcome = bytearray(rng.randbytes(0x140))
    struct.pack_into('<I5fIII', outcome, 4, target_handle, *(rng.uniform(0, 99) for _ in range(5)), fate, unk20, mode)

    state = 0 if flip(0.5) else 0xA3CA8405
    count = rng.randrange(6)
    p = rng.choice([0.7, 0.9, 1.0])
    connections, m1, m2, m3 = [], b'', b'', b''
    fits = lambda: 0 if flip(0.4) else alloc(q(vt_fits))
    vt_fits = alloc(q(0, 0, 0, 0, FITS, FITS))
    vt_filter, vt_other = alloc(q(0, 0, T_FILTER)), alloc(q(0, 0, T_OTHER))
    for k in range(count):
        ids = sorted(rng.sample(range(1, 1 << 32), rng.randrange(5)) + ([key] if flip(0.7) else []))
        f = obj(0x388, (0, q(vt_filter)), (0xA0, w(len(ids))), (0x140, q(alloc(w(*ids, 0)))),
                (0x148, w(len(ids))), (0x188, q(alloc(bytes(int(flip(0.8)) for _ in ids) + b'\0') if flip(0.95) else 0)),
                (0x1A8, values(unk04, range(8, 12), p)), (0x1C8, values(mode, range(8, 12), p)),
                (0x1E8, values(unk20, range(8, 12), p)), (0x310, values(fate, range(8, 12), p)),
                (0x330, values(name, [0xFFFFFFFF] + names + [5], 0.8)), (0x350, values(3, range(7), 0.7)),
                (0x370, w(rng.randrange(5), rng.randrange(5), rng.randrange(4))),
                (0x37C, bytes(int(flip(x)) for x in (0.6, 0.5, 0.4, 0.3, 0.5, 0.5, 0.5, 0.5, 0.5, 0.45, 0.5, 0.5))))
        wanted = flip(0.75)
        there = wanted or flip(0.6)
        connections.append(obj(0x40, (0, w(state if state and wanted else rng.getrandbits(32) | 1)),
                               (0x20, q(alloc(f) if state and wanted else
                                        alloc(q(vt_other) + bytes(0x380)) if not wanted and there else
                                        alloc(f) if there else 0))))
        if wanted:
            m1 += b''.join(q(0, fits()) for _ in range(5))
            m2 += b''.join(q(0, fits()) for _ in range(3))
            m3 += q(0, fits(), 0)
    defs = alloc(obj(0x40, (0x30, w(count)), (0x38, q(alloc(b''.join(connections) + bytes(8))))))
    self = alloc(obj(0x980, (0x10, q(defs))))
    filters = alloc(obj(0x370, (0x1B0, q(alloc(m1 + bytes(8)))), (0x2C8, q(alloc(m2 + bytes(8)))),
                        (0x368, q(alloc(m3 + bytes(8))))))

    for off in (0x98, 0xE0):
        stack.append((FLAGS, 0, 8, off, 8, alloc(bytes(16)) if flip(0.4) else 0))
    for fn, chance in ((FITS, 0.95), (HAS, 0.5), (OVERLAPS, 0.8), (ACTOR, 0.85)):
        ret += [(fn, i, 0, (rng.getrandbits(31) << 1 | int(flip(chance))) & 0xFFFFFFFF) for i in range(40)]
    ret += [(NEW, i, 0, alloc(rng.randbytes(0x20))) for i in range(6)]
    ret += [(ACQUIRE, i, 0, int(flip(0.5))) for i in range(20)] + [(CRC, i, 0, 0xFFFFFFFF) for i in range(20)]
    ret += [(fn, i, 0, 0) for fn in (FREE, DESTROY, FIRE) for i in range(10)]
    regs = {0: world, 1: self, 2: alloc(w(state, 0)), 3: alloc(info), 4: alloc(outcome), 5: SOURCE,
            6: alloc(places), 7: filters}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}))
