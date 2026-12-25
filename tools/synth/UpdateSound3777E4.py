# Entry states for fn_71003777E4 (UpdateSound3777E4): a sound component in state 0..3 (or another), its curves with
# 0..3 keys and clamp / wrap modes (EvaluateCurveRaw a stub with random results), a volume that is about zero or
# not, Fn_71003781D8 (a stub) giving a transform and an aim offset or not, a job list with busy targets or not,
# with an instance or not (Start / Stop / Update: plain-ret stubs), audio slots live or finished, and the
# component's connections of the three fired states. The callees are stubs.
#   tools/synthsnap.py 0x71003777E4 tools/synth/UpdateSound3777E4.py
#   tools/equiv.py fn_71003777E4 --real --no-step-in
import random
import struct

A = 0x7700000000
EVAL, PLACE, CREATE, SETFRAME, FINISH, FIRE = 0x7100018C20, 0x71003781D8, 0x71003789D0, 0x710005BED8, 0x71000A3E40, 0x71000E9EE0
LOOKAT, PLAYING, RUNJOBS = 0x710012CDEC, 0x7100599028, 0x710022F6C0
START, STOP, UPDATE = 0x710006D674, 0x71000FC970, 0x710011E2D8  # plain-ret functions as the job list's virtuals
SLOTS = 0x7101833120
STATES = []
rng = random.Random(0x3777E4)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(80):
    base = A + case * 0x1000000
    self_, ent, params, jobs, misc, world = base, base + 0x10000, base + 0x20000, base + 0x30000, base + 0x40000, base + 0x100000
    chunks, ret, stack = [], [], []
    # the component
    s = bytearray(0x340)
    struct.pack_into('<QI', s, 0x10, misc, rng.getrandbits(32))
    struct.pack_into('<Q', s, 0x20, ent)
    struct.pack_into('<Q', s, 0x30, params)
    struct.pack_into('<fff', s, 0x178, *[rng.uniform(-5, 5) for _ in range(3)])
    s[0x184] = rng.randrange(2)
    struct.pack_into('<Q', s, 0x200, jobs if rng.random() < 0.8 else 0)
    slot_ids = [0x1000 + 0x80 * k + k for k in range(4)]
    struct.pack_into('<I', s, 0x2B8, rng.choice(slot_ids + [0xFFFFFFFF]))
    s[0x300] = rng.randrange(2)
    struct.pack_into('<I', s, 0x308, rng.choice(slot_ids + [0xFFFFFFFF]))
    struct.pack_into('<iif', s, 0x30C, rng.choice([0, 0, 1, 2, 2, 3, 5]), rng.choice([0, 1, 1]), rng.uniform(0, 3))
    s[0x324] = rng.randrange(2)
    struct.pack_into('<f', s, 0x328, rng.uniform(0, 1))
    s[0x32C] = rng.randrange(2)
    chunks.append((self_, bytes(s)))
    # its connections
    nc = rng.choice([0, 1, 3])
    conns = bytearray(0x40 * max(nc, 1))
    for k in range(nc):
        struct.pack_into('<I', conns, 0x40 * k, rng.choice([0x290E4E8E, 0x1BD630B4, 0x94EE8B98, 0x1234]))
    chunks.append((misc, bytes(0x30) + struct.pack('<i4xQ', nc, misc + 0x100)))
    chunks.append((misc + 0x100, bytes(conns)))
    chunks.append((ent, bytes(0x38) + q(ent + 0x100)))
    chunks.append((ent + 0x100, f(*[rng.uniform(-1, 1) for _ in range(12)])))
    # the parameters: three curves
    p = bytearray(0x1E0)
    for c in range(3):
        off = 8 + 0x30 * c
        n = rng.choice([0, 1, 3])
        keys = params + 0x1000 + 0x100 * c
        struct.pack_into('<i4xQ', p, off + 0x10, n, keys)
        lo = rng.uniform(-1, 1)
        struct.pack_into('<ff', p, off + 0x20, lo, lo + rng.choice([-1.0, 0.0, 0.5, 2.0]))
        p[off + 0x2A] = rng.choice([0, 1, 2, 2])
        chunks.append((keys, b''.join(f(rng.uniform(0, 4)) + bytes(0x18) for _ in range(max(n, 1)))))
    struct.pack_into('<f', p, 0x1D0, rng.choice([0.0, 1.0, 10.0]))
    p[0x1DE] = rng.randrange(2)
    p[0x1DF] = rng.randrange(2)
    chunks.append((params, bytes(p)))
    # the job list with its busy targets
    vt = misc + 0x800
    chunks.append((vt, q(0, 0, 0, 0, 0, START, STOP, 0, 0, UPDATE)))
    nj = rng.choice([0, 1, 2])
    jb = bytearray(0x40)
    struct.pack_into('<QQ', jb, 0, vt, misc + 0x900 if rng.random() < 0.6 else 0)
    struct.pack_into('<i4xQ', jb, 0x28, nj, misc + 0xA00)
    chunks.append((jobs, bytes(jb)))
    chunks.append((misc + 0xA00, q(*[misc + 0xB00 + 0x10 * k for k in range(max(nj, 1))])))
    for k in range(max(nj, 1)):
        chunks.append((misc + 0xB00 + 0x10 * k, q(misc + 0x2000 + 0x200 * k)))
        chunks.append((misc + 0x2000 + 0x200 * k + 0x178, bytes([rng.randrange(2)])))
    # the world's anchor object
    chunks.append((world + 0x6F0268, q(misc + 0x3000)))
    chunks.append((misc + 0x3000 + 0x820, q(misc + 0x3800 if rng.random() < 0.7 else 0)))
    chunks.append((misc + 0x3800 + 0x30, struct.pack('<i', 5)))
    # the audio slots
    for k, sid in enumerate(slot_ids):
        idx = sid & 0x7F
        sl = bytearray(0x60)
        struct.pack_into('<I', sl, 0, sid if rng.random() < 0.8 else sid + 1)
        struct.pack_into('<H', sl, 0x5A, rng.choice([0, 0, 0x10]))
        chunks.append((SLOTS + idx * 0x3B8, bytes(sl)))
    # the stubs' results
    for i in range(4):
        ret.append((EVAL, i, 32, fb(rng.choice([0.0, 0.000001, rng.uniform(-3, 3), rng.uniform(-3, 3)]))))
    ret.append((PLACE, 0, 32, fb(rng.uniform(0, 1))))
    for k in range(12):
        stack.append((PLACE, 0, 3, 4 * k, 4, fb(rng.uniform(-3, 3))))
    stack.append((PLACE, 0, 3, 0x30, 1, int(rng.random() < 0.75)))
    for k in range(3):
        stack.append((PLACE, 0, 4, 4 * k, 4, fb(rng.choice([0.0, rng.uniform(-1, 1)]))))
    stack.append((PLACE, 0, 4, 0xC, 1, rng.randrange(2)))
    stack.append((CREATE, 0, 8, 0, 4, rng.choice(slot_ids)))
    for k in range(12):
        stack.append((LOOKAT, 0, 8, 4 * k, 4, fb(rng.uniform(-1, 1))))
    for r in (0, 1, 2):
        stack.append((LOOKAT, 0, r, 0, 0, 0))
    for n in range(4):
        stack += [(SETFRAME, n, 0, 0, 0, 0), (SETFRAME, n, 2, 0, 0, 0)]
    for n in range(8):
        stack += [(FIRE, n, 3, 0, 0, 0), (FIRE, n, 4, 0, 0, 0)]
    for n in range(2):
        stack += [(START, n, 4, 0, 0, 0), (START, n, 7, 0, 0, 0), (UPDATE, n, 2, 0, 0, 0)]
    ret.append((PLAYING, 0, 0, rng.randrange(2)))
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}))
