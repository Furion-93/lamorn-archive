# Entry states for Get10D2F98 (0x71010D2F98), hand-made: a movement step of an entity (type 0x228A335D, looked up by
# its handle: found, gone, dead or of another type) with a matrix of its own or through a member-function pointer, its
# motion entity (+0xD8) and two linked ones (+0xE0, +0xE4: found or not), with or without a target point near or
# far from it, a ground plane (stub Fn_710016E150) that clamps the direction or not, and speeds from 0 up:
#   tools/synthsnap.py 0x71010D2F98 tools/synth/Ctor10D2F98.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100F91970=2:0 tools/equiv.py 0x71010D2F98 --real --no-step-in --max-insns 20000 --max-calls 200
#     --native 0x7100F8419C,0x7100F91A58,0x7100FCFE10,0x710122CFE4,0x710073A394,0x7100490DAC
import random
import struct

A = 0x7700000000
TABLE = 0x570160
T_MAIN, T_LIGHT, T_RIDER, T_OTHER = 0x7100F8419C, 0x7100FCFE10, 0x7100F91A58, 0x710122CFE4
MOVE, GROUND, LEVEL, REGISTER, RIDE, PUSH, LIMIT = (0x710016D764, 0x710016E150, 0x71003ADC58, 0x7100092874, 0x7100F91970,
                                                    0x7100174428, 0x71010D3EFC)
BUSY, PARAMS, BYPTR, LISTENER, MEMCPY = 0x710012DBF0, 0x71006BC840, 0x7100E466B0, 0x71001A7028, 0
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(256):
    rng = random.Random(0x10D2F98 + case)
    base = A + case * 0x1000000
    self_, main, cfg, body, mtx, motion, light, rider, vts, misc, lights, states = [base + k * 0x4000 for k in range(12)]
    world = base + 0x100000
    flip = lambda p: rng.random() < p
    f = lambda a=4.0: rng.choice([0.0, rng.uniform(-a, a), rng.uniform(-a, a), rng.uniform(-a, a)])
    chunks, ret, stack, mem = [], [], [], []
    vt = [vts + 0x200 * k for k in range(8)]
    h_main, h_motion, h_light, h_rider = [rng.randrange(1, 64) * 0x20000 + 0x100 + 0x10 * k for k in range(4)]

    def entity(at, vtable, typefn, handle, size, linked):
        chunks.append((vtable, q(0, 0, typefn)))
        e = bytearray(b''.join(fl(rng.uniform(-3, 3)) for _ in range(size // 4)))
        struct.pack_into('<Q', e, 0, vtable)
        struct.pack_into('<I', e, 0x18, handle)
        e[0x1C] = 2 | rng.randrange(2) | rng.randrange(8) << 3
        state = rng.random() if linked else 1.0
        slot = at
        if state < 0.08:
            slot = 0
        elif state < 0.16:
            struct.pack_into('<I', e, 0x18, handle + 0x20000)
        elif state < 0.24:
            e[0x1C] = 6
        chunks.append((world + TABLE + (handle & 0x1FFFF) * 16, q(slot, 0)))
        return e

    plain = flip(0.8)       # the looked up entities are all there
    m = entity(main, vt[0], T_MAIN, h_main, 0x620, False)
    if not plain and flip(0.3):
        chunks.append((vt[0], q(0, 0, T_OTHER)))
        m[0x551] = 1
    struct.pack_into('<Q', m, 0x20, body)
    struct.pack_into('<III', m, 0xD8, h_motion, 0, h_light if flip(0.85) else 0xFFFFFFFF)
    struct.pack_into('<I', m, 0xE4, h_rider if flip(0.85) else 0xFFFFFFFF)
    n = rng.randrange(4)
    struct.pack_into('<QI', m, 0xF8, states, n)
    struct.pack_into('<I', m, 0x398, rng.choice([0, 0, 1, 1, 2]))
    pos = [rng.uniform(-5, 5) for _ in range(3)]
    col = [rng.uniform(-1, 1) for _ in range(3)]
    reach = rng.choice([0.0, 1.0, 2.0])
    near = rng.choice([0.0, 0.0, 0.05, 1.0, 1.0, 6.0])
    for off in (0x20C, 0x3B0):
        target = [pos[k] - col[k] * reach + (near * rng.uniform(-1, 1)) for k in range(3)]
        struct.pack_into('<3f', m, off, *target)
    m[0x3BC] = rng.choice([0, 1, 1, 1])
    own = flip(0.35)
    m[0x404] = int(own)
    m[0x550:0x554] = bytes((rng.choice([0, 1]), 1 if flip(0.9) else 0, 0, rng.choice([0, 1])))
    # member-function pointers: {object, function or vtable offset, adjustment * 2 | virtual, context}
    kind = rng.choice(['none', 'none', 'direct', 'virtual', 'context'])
    pmf = {'none': q(0, 0, 0, 0), 'direct': q(misc, BYPTR, 0x10, 0), 'virtual': q(misc, 0x18, 1, 0),
           'context': q(misc, BYPTR, 0, 1)}[kind]
    m[0x5D0:0x5F0] = pmf if flip(0.9) else q(0, 0, 0, 0)
    m[0x570:0x590] = rng.choice([q(0, 0, 0, 0)] * 3 + [q(misc, 0, 0, 0), q(0, BYPTR, 0, 0), q(0, 0, 0, 5), q(0, 0, 1, 0)])
    chunks.append((main, bytes(m)))
    chunks += [(misc, q(vt[4]) + bytes(0x40)), (vt[4], q(0, 0, 0, BYPTR))]
    chunks.append((motion, bytes(entity(motion, vt[1], T_OTHER, h_motion, 0x120, False))))
    mo = chunks.pop()
    b = bytearray(mo[1])
    b[0xAC], b[0x114], b[0x115] = rng.randrange(2), 0, 0 if flip(0.2) else 1
    chunks.append((motion, bytes(b)))
    li = entity(light, vt[2], T_LIGHT if plain or flip(0.7) else T_OTHER, h_light, 0x150, not plain)
    struct.pack_into('<I', li, 0x140, rng.choice([0xFFFFFFFF, 0x1803, 0x1803]))
    chunks.append((light, bytes(li)))
    chunks.append((rider, bytes(entity(rider, vt[3], T_RIDER if plain or flip(0.7) else T_OTHER, h_rider, 0x40, not plain))))
    chunks.append((world + 0x6F02B8, q(lights if flip(0.85) else 0)))
    chunks.append((lights + 8 * 3 + 0x10, q(lights + 0x1000 if flip(0.85) else 0)))
    chunks.append((lights + 0x1000, struct.pack('<I', 0x1803 if flip(0.85) else 0x803)))
    # the body's matrix and who hears about a new one
    mat = [rng.uniform(-1, 1) for _ in range(12)]
    for k in range(3):
        mat[4 * k + 1], mat[4 * k + 3] = col[k], pos[k]
    chunks.append((mtx, fl(*mat) + bytes(0x20)))
    given = list(mat)
    if flip(0.7):
        given[rng.randrange(12)] += 0.5
    struct.pack_into('<12f', m, 0x3D4, *given)
    chunks[[c[0] for c in chunks].index(main)] = (main, bytes(m))
    nl = rng.randrange(3)
    chunks.append((body, bytes(0x38) + q(mtx) + bytes(0x138) + q(misc + 0x100 if nl else 0)))
    for k in range(nl):
        virtual = flip(0.5)
        chunks.append((misc + 0x100 * (k + 1), q(0, 0, misc + 0x100 * (k + 2) if k + 1 < nl else 0, misc,
                                                 0x20 if virtual else LISTENER, 1 if virtual else 0x10)))
    chunks.append((vt[4] + 0x20, q(LISTENER)))
    # the states of the entity: busy or not, speeds
    chunks.append((states, b''.join(q(states + 0x100 + 0x40 * k, 0) for k in range(4))))
    for k in range(4):
        chunks.append((states + 0x100 + 0x40 * k, q(vt[5])))
    chunks += [(vt[5] + 0x78, q(BUSY)), (vt[5] + 0x188, q(PARAMS)), (states + 0x400, bytes(0x50) + fl(*[rng.uniform(-3, 3)] * 4))]
    ret += [(BUSY, k, 0, rng.randrange(2)) for k in range(4)] + [(PARAMS, k, 0, states + 0x400) for k in range(2)]
    ret += [(RIDE, 0, 0, rng.choice([0, 1, 1])), (LIMIT, 0, 0, states + 0x600)]
    chunks += [(states + 0x600, q(states + 0x800)), (states + 0x800 + 0x534, fl(rng.uniform(0, 4)))]
    # this object and its configuration
    s = bytearray(0x80)
    struct.pack_into('<Q', s, 8, cfg)
    struct.pack_into('<II', s, 0x18, 0xFFFFFFFF if case % 64 == 63 else h_main, rng.getrandbits(32))
    v = [f(), f(), f()] if flip(0.7) else [0.0] * 3
    struct.pack_into('<7f', s, 0x24, *v, rng.choice([0.0, 1.0, 3.0, -1.0]), f(), f(), f())
    struct.pack_into('<f', s, 0x70, reach)
    chunks.append((self_, bytes(s)))
    c = bytearray(0x180)
    struct.pack_into('<f', c, 0x5C, rng.choice([0.0, 1.0, -2.0]))
    struct.pack_into('<f', c, 0x148, f())
    struct.pack_into('<f', c, 0x160, rng.choice([0.0, 0.5, 100.0]))
    c[0x168] = rng.randrange(2)
    chunks.append((cfg, bytes(c)))
    # the ground plane: a normal and its distance
    nrm = rng.choice([(0.0, 0.0, 1.0), (0.0, 0.6, 0.8), (1.0, 0.0, 0.0), tuple(col)])
    here = sum(nrm[k] * (pos[k] - col[k] * reach) for k in range(3))
    for k in range(3):
        plane = nrm + (here + rng.choice([0.0, 0.0, 0.3, -2.0]),)
        stack += [(GROUND, k, 8, 4 * i, 4, fb(x)) for i, x in enumerate(plane)]
        stack.append((GROUND, k, 8, 0x10, 1, 0 if flip(0.2) else 1))
    moved = [x + (0.0 if flip(0.8) else 0.4) for x in mat]
    stack += [(BYPTR, 0, 8, 4 * i, 4, fb(x)) for i, x in enumerate(moved)]
    for k in range(3):
        ret.append((LEVEL, k, 32, fb(rng.choice([0.0, 0.5, 2.0, 5.0]))))
    stack += [(fn, i, r, 0, 0, 0) for fn in (MOVE, GROUND, LEVEL, REGISTER, RIDE, PUSH, LIMIT, BUSY, PARAMS, BYPTR, LISTENER)
              for i in range(8) for r in range(9)]
    dt = rng.choice([1 / 60, 1 / 30, 0.5])
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fb(dt)}))
