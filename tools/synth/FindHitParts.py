# Entry states for PartHealth::FindHitParts (0x71009DA970), hand-made: the source is there or not and has a mover or
# not; the grid of the body (a stub) finds up to six parts that lie within the reach of the damage, near its border or
# outside. The mover, its state and the radius of its shape come from stubs.
#   tools/synthsnap.py 0x71009DA970 tools/synth/FindHitParts.py
#   MP4_EQUIV_ARITY=0x7100F04C10=2:0,0x71009DAB90=1:0,0x7100425810=4:0,0x71009DAC18=2:0 \
#     tools/equiv.py 0x71009DA970 --real --no-step-in --max-insns 60000 \
#     --native 0x71009DAB68,0x7100320860,0x71000328D0,0x71007215BC,0x710031DF70,0x71006F9160,0x7100f52440
import random
import struct

A = 0x7700000000
MOVER, RADIUS, GRID, STATE = 0x71009DAC18, 0x71009DAB90, 0x7100425810, 0x7100F04C10
T_BODY = 0x7100f52440
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(400):
    rng = random.Random(0x9DA970 + case)
    ctx = base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x800000]
    chunks, ret, stack = [], [], []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 31) & ~15
        chunks.append((at, bytes(data)))
        return at

    def obj(size, *fields):
        data = bytearray(size)
        for at, value in fields:
            data[at:at + len(value)] = value
        return data

    world = bytearray(0x200)

    def handle(slot, data, alive):
        value = 0x20010 + slot
        kind = 0 if flip(alive) else rng.randrange(1, 4)
        data[0x18:0x1C] = w(value + 0x20000 * (kind == 1))
        data[0x1C] = 4 if kind == 2 else 0xDA
        if kind != 3:
            struct.pack_into('<Q', world, 0x100 + 0x10 * slot, alloc(data))
        return value

    now = [rng.uniform(-5, 5) for _ in range(3)]
    length = rng.choice([0.0, 1.0, 6.0])
    before = [c + rng.uniform(-length, length) for c in now]
    step = [rng.uniform(-1, 1) for _ in range(3)]
    entity = alloc(obj(0x100, (0x38, q(alloc(obj(0x60, (0x3C, f(*now))))))))
    source = handle(0, obj(0x40, (0x20, q(entity if flip(0.95) else 0))), 0.95)

    radius, shape, part_radius = rng.uniform(0, 3), rng.uniform(0, 3), rng.uniform(0.1, 1)
    count = rng.randrange(8)
    matrices = b''
    for k in range(count):
        t = rng.uniform(-0.3, 1.3)
        reach = rng.uniform(0, 1.6) * (max(radius, shape) + part_radius) / 1.7
        at = [a + (b - a) * t + rng.choice([-1, 1]) * reach for a, b in zip(now, before)]
        matrices += f(1, 0, 0, at[0], 0, 1, 0, at[1], 0, 0, 1, at[2])
    body = handle(1, obj(0x200, (0, q(alloc(q(0, 0, T_BODY)))), (0x30, q(alloc(obj(0x60, (0x5C, f(part_radius)))))),
                         (0x190, w(max(count - flip(0.2), 0))), (0x1B8, q(alloc(matrices + bytes(0x30))))), 1.0)
    chunks.append((ctx + 0x570160, bytes(world)))

    state = alloc(obj(0x180, (0x50, struct.pack('<3d', *[b + s for b, s in zip(before, step)])),
                      (0x120, struct.pack('<3d', *step))))
    mover = alloc(q(alloc(q(*[STATE] * 20))))
    ret += [(MOVER, 0, 0, mover if flip(0.8) else 0), (STATE, 0, 0, state), (STATE, 1, 0, state),
            (RADIUS, 0, 32, struct.unpack('<I', f(shape))[0])]
    found = rng.sample(range(count), rng.randrange(count + 1))
    stack.append((GRID, 0, 2, 0, 4, len(found)))
    stack += [(GRID, 0, 2, 4 + 2 * k, 2, part) for k, part in enumerate(found)]

    self_ = alloc(obj(0x40, (0x38, w(body))))
    from_ = alloc(obj(0x98, (0, w(source)), (0x94, w(0 if flip(0.85) else 1))))
    info = alloc(obj(0x4A8, (0x3E0, f(radius))))
    out = alloc(bytes(0x100))
    STATES.append(({0: self_, 1: ctx, 2: from_, 3: info, 8: out}, chunks, {'ret': ret, 'stack': stack}, {}))
