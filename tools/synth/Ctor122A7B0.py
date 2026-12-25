# Entry states for Init122A7B0 (0x710122A7B0), hand-made: the yearly tick of a component whose owner has six linked
# entities (found by type in a list of ids), each there, of another type, gone, dead or not in the list; fast and slow
# speeds, connections of the two events with thresholds crossed upwards and downwards, the blend states 0 and 1, and the
# bounds check of the linked volume with every result of the stubbed callees:
#   tools/synthsnap.py 0x710122A7B0 tools/synth/Ctor122A7B0.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor122A7B0.cpp
import random
import struct

A = 0x7700000000
EMPTY = 0x7101825338
DESTROY = 0x710012DBF0
TYPES = [(0x647EFCCA, 0x7101220864), (0xAC126D56, 0x710121EB54), (0xD77368BB, 0x710121B480), (0xCDF88CA0, 0x7100FF6AD4),
         (0x97EE0FEA, 0x7100FF7B68), (0x5B85EEB0, 0x710122ddfc)]
T_COND, T_OTHER = 0x7101066634, 0x710122CFE4
CENTRE, MEMBER, SAME, INSIDE, PAIR, BOUNDS = (0x71007A5240, 0x71000F4770, 0x7100253634, 0x7100252DE8, 0x710122CC80,
                                              0x71000EA2A4)
REST = (0x710029613C, 0x71000E9EE0, 0x71006686B8, 0x710078E46C, 0x71001276C0, 0x7100CBBBBC, 0x71000C3ED4, 0x71003BD100,
        0x7100B39E68)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(800):
    rng = random.Random(0x122A7B0 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack = [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    chunks.append((EMPTY, q(alloc(q(0, DESTROY))) + struct.pack('<i', rng.choice([0, 1, 50]))))
    world = base + 0x200000
    vt = {}

    def vtable(fn):
        if fn not in vt:
            vt[fn] = alloc(q(0, 0, fn))
        return vt[fn]

    vec = lambda scale: [rng.uniform(-scale, scale) for _ in range(3)] if scale else [0.0] * 3
    slow_fast = rng.choice([0, 2, 6, 15, 15, 60])
    bodies = []
    # A: the actor
    b = bytearray(0x300)
    for off in (0x144, 0x148, 0x290, 0x294):
        struct.pack_into('<f', b, off, rng.uniform(-90, 90))
    for off in (0x1A8, 0x1B0, 0x2F4, 0x2FC):
        b[off] = rng.randrange(2)
    bodies.append(b)
    # B: the volume
    b = bytearray(0x140)
    for off in (0x94, 0xD4):
        struct.pack_into('<f', b, off, rng.uniform(-5, 5))
    for off in (0xBD, 0xC0, 0xFD, 0x100):
        b[off] = rng.randrange(2)
    struct.pack_into('<ffi', b, 0x130, 0.0, rng.choice([0.1, 0.45, 2.0]), rng.choice([0, 1, 2, 3]))
    b[0x13D] = rng.randrange(2)
    bodies.append(b)
    # C: the mover
    b = bytearray(0x788)
    b[0x3B8:0x3C4] = fl(*vec(slow_fast))
    struct.pack_into('<f', b, 0x710, rng.choice([30.0, -60.0, 90.0]))
    b[0x783] = rng.randrange(2)
    bodies.append(b)
    # D: its sorted table of {key} with {u32, flag} next to it
    b = bytearray(0xC8)
    mine = 100
    keys = sorted(set(rng.choice([mine - 60, mine - 20, mine, mine, mine, mine + 7, mine + 50]) for _ in range(rng.choice([0, 1, 3, 6]))))
    struct.pack_into('<i', b, 0xA8, len(keys))
    b[0xB0:0xB8] = q(alloc(struct.pack('<%dI' % len(keys), *keys), 8))
    b[0xC0:0xC8] = q(alloc(b''.join(struct.pack("<IBBBB", rng.getrandbits(20), int(flip(0.7)), 0, 0, 0) for _ in range(7))) if flip(0.8) else 0)
    bodies.append(b)
    # E: its velocity
    b = bytearray(0x5A8)
    b[0x598:0x5A4] = fl(*vec(rng.choice([0, 3, 12, 20])))
    bodies.append(b)
    bodies.append(bytearray(0x40))
    ids, handles = [], []
    bad = rng.choice([None, None, None, 0, 1, 1, 2, 3, 4, 5])
    for k, ((tid, fn), body) in enumerate(zip(TYPES, bodies)):
        how = rng.choice([1, 2, 3, 4, 5, 6]) if k == bad and (k or flip(0.3)) else 0
        if how == 1:
            continue                                                        # not in the list: the default id, -1
        slot = rng.randrange(1, 32) + k * 32
        handle = rng.randrange(1, 64) * 0x20000 + slot
        struct.pack_into('<QQQIB', body, 0, vtable(T_OTHER if how == 2 else fn), 0, 0, handle + (0x20000 if how == 3 else 0), 6 if how == 4 else 3)
        at = alloc(bytes(body))
        chunks.append((world + 0x570160 + slot * 16, q(0 if how == 5 else at, 0)))
        ids.append(tid)
        handles.append(0xFFFFFFFF if how == 6 else handle)
    if flip(0.5):
        both = list(zip(ids, handles))
        rng.shuffle(both)
        ids, handles = [x[0] for x in both], [x[1] for x in both]
    owner = bytearray(0xF8)
    struct.pack_into('<I', owner, 0x18, rng.getrandbits(20))
    owner[0x38:0x40] = q(alloc(fl(*[rng.uniform(-9, 9) for _ in range(12)])))
    owner[0xB0:0xB8] = q(alloc(struct.pack('<%dI' % len(handles), *handles)))
    struct.pack_into('<I', owner, 0xE8, len(ids))
    owner[0xF0:0xF8] = q(alloc(struct.pack('<%dI' % len(ids), *ids)))
    owner = alloc(bytes(owner))
    # the events (globals set when the module starts) and the connections
    up, down, start, stop = 0x1111, 0x2222, 0x3333, 0x4444
    none = 0
    if flip(0.35):
        up = none
    if flip(0.35):
        down = none
    chunks += [(0x71019F2CD8, struct.pack('<I', rng.choice([none, none, none, up, down]))),
               (0x71019F49A8, struct.pack('<II', down, up)), (0x71019F49E4, struct.pack('<II', start, stop)),
               (0x71019F4A00, struct.pack('<IIII', down, up, 0x55, 0x66))]
    n = rng.choice([0, 1, 4, 6, 6])
    conns = b''
    for _ in range(n):
        ev = rng.choice([up, down, down, up, start, stop])
        need = ev in (none, up, down)
        cond = alloc(q(vtable(T_COND if flip(0.75) else T_OTHER)) + fl(rng.uniform(0, 20))) if need or flip(0.5) else 0
        if not need and flip(0.3):
            cond = 0
        conns += struct.pack('<IIQQQQ', ev, 0, 0, 0, 0, cond) + bytes(0x18)
    holder = alloc(bytes(0x30) + struct.pack('<iI', n, 0) + q(alloc(conns, 0x40)))
    s = bytearray(rng.getrandbits(4) for _ in range(0x5C0))
    s[0x10:0x28] = q(holder, rng.getrandbits(20), owner)
    s[0x30:0x38] = q(alloc(bytes(0xB0) + struct.pack('<I', mine)))
    s[0xCC], s[0xE0] = rng.randrange(2), rng.randrange(2)
    s[0x560:0x56C] = fl(*vec(rng.choice([0, 5, 12, 25])))
    s[0x578:0x584] = fl(*vec(4))
    struct.pack_into('<I', s, 0x594, rng.choice([0, 0, 1, 1, 2]))
    struct.pack_into('<f', s, 0x59C, rng.choice([1.0, 99.99, 100.0]))
    struct.pack_into('<f', s, 0x5AC, rng.choice([0.0, 1.0, 1.2, 1.6, 3.0, 20.0]))
    s[0x5B9], s[0x5BB], s[0x5BC] = int(case % 100 != 99), rng.randrange(2), rng.randrange(2)
    self_ = alloc(bytes(s))
    member = alloc(bytes(0x14C) + struct.pack('<I', rng.choice([1, 1, 0])))
    ret += [(MEMBER, 0, 0, member if flip(0.85) else 0), (SAME, 0, 0, int(flip(0.3))), (INSIDE, 0, 0, int(flip(0.6)))]
    for i in range(2):
        ret += [(PAIR, i, 32 + r, fbits(rng.uniform(-1, 1))) for r in range(3)]
        ret += [(BOUNDS, i, 32 + r, fbits(rng.uniform(-9, 9))) for r in range(2)]
    ret += [(CENTRE, 0, 32 + r, fbits(rng.uniform(-9, 9))) for r in range(3)]
    stack += [(fn, i, r, 0, 0, 0) for fn in (CENTRE, MEMBER, SAME, INSIDE, PAIR, BOUNDS, DESTROY) + REST
              for i in range(14) for r in range(9)]
    STATES.append(({0: self_, 1: world}, chunks, {"ret": ret, "stack": stack}, {0: fbits(rng.choice([1 / 60, 1 / 30, 0.2]))}))
