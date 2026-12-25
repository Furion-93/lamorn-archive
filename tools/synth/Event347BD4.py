# States for Fn_7100347BD4 (0x7100347BD4, an event handler: w2 = 0 starts, 1 runs, 2 ends): the object (x0) with its
# settings (+0x30), two entities (handles +0x16C and +0x174) in the world's table (x1 + 0x570160, 0x10 per slot), the
# random seed behind +0x20, and up to three entries of 0x40 bytes with the effect id. Vtable entries are stubs.
#   tools/synthsnap.py 0x7100347BD4 tools/synth/Event347BD4.py; tools/equiv.py 0x7100347BD4 --real --no-step-in
# REAL-EQUAL, 97 % / 96 % covered, 14 of 16 mutants caught (the other two reported as weak differences).
import random
import struct

A = 0x7700000000
TYPE, TICKS, READY = 0x71000490DC, 0x710006D674, 0x7100FBD490     # stand-ins
IDS = [0xEBAB03DB, 0x6315915D, 0x11223344]     # the two effects the function picks between, another one
STATES = []


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


def f(*v):
    return struct.pack('<%df' % len(v), *v)


def u(*v):
    return struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))


for case in range(240):
    rnd = random.Random(0x347BD4 + case)
    obj, cfg, node, seed, lst = A, A + 0x1000, A + 0x2000, A + 0x3000, A + 0x4000
    e1, e2, vt, part, parts, world = A + 0x5000, A + 0x6000, A + 0x7000, A + 0x8000, A + 0x8800, A + 0x100000
    n, count = rnd.choice([0, 1, 3]), rnd.randrange(3)
    event = rnd.choice([0, 1, 1, 1, 2])
    dead = rnd.random() < 0.1
    chunks = [
        (obj + 0x10, q(lst) + u(0x40007, 0) + q(node)), (obj + 0x30, q(cfg)),
        (obj + 0x40, u(rnd.choice([-1, 0x40005]))), (obj + 0x70, q(0x1234567800 + case)), (obj + 0x78, u(case)),
        (obj + 0x148, u(rnd.choice([-1, 5]))), (obj + 0x16C, u(0x40001, 0, 0x40002 if rnd.random() < 0.8 else -1)),
        (obj + 0x1B0, f(rnd.choice([-1.0, 0.0, 2.0]), rnd.uniform(0, 9), rnd.uniform(0, 9)) + u(rnd.randrange(99))),
        (obj + 0x1C0, bytes([rnd.choice([0, 1]), 0, rnd.choice([0, 1, 1]), rnd.choice([0, 1])])),
        (lst + 0x30, u(n, 0) + q(lst + 0x100)), (node + 0x38, q(node + 0x100)), (node + 0x90, q(seed)),
        (node + 0x100, bytes(range(0x30))), (seed, u(rnd.randrange(1 << 32))),
        (cfg + 8, f(rnd.uniform(0, 5))), (cfg + 0x14, f(*(rnd.uniform(0, 5) for _ in range(4)))),
        (cfg + 0x24, f(rnd.choice([0.0, 30.0, 100.0]))), (cfg + 0x28, bytes([0, rnd.choice([0, 1])])),
        (world + 0x570170, q(e1, 0, 0 if dead and event != 1 else e2)), (world + 0x6F0920, bytes([rnd.choice([0, 1, 1])])),
        (vt + 0x10, q(TYPE)), (vt + 0x78, q(READY)), (part, q(vt)), (parts, q(part, 0) * 3),
        (e1, q(vt)), (e1 + 0x18, u(0x40001) + b'\2'), (e1 + 0xF8, q(parts) + u(count)),
        (e1 + 0x3C0, bytes(12) + bytes([rnd.choice([0, 1])])), (e1 + 0x484, f(1.0, 2.0)),
        (e1 + 0x553, bytes([rnd.choice([0, 1])])),
        (e2, q(vt)), (e2 + 0x18, u(0x40002) + b'\2'), (e2 + 0x110, u(rnd.choice([3, 10]))),
        (e2 + 0x114, bytes([rnd.choice([0, 1])])), (e2 + 0x268, q(0x55AA, 0x66BB))]
    for k in range(3):
        chunks.append((lst + 0x100 + 0x40 * k, u(rnd.choice(IDS)) + bytes(0x3C)))
    second = rnd.choice([0x8BB84EB1] * 4 + [0x228A335D])
    kinds = {0: [0x228A335D, second, 0x228A335D], 1: [0x228A335D] * 3, 2: [0x228A335D, second, 0x228A335D]}[event]
    ret = [(TYPE, k, 0, v) for k, v in enumerate(kinds)] + [(READY, k, 0, rnd.choice([0, 1])) for k in range(3)]
    ret += [(0x71003483E0, 0, 0, rnd.choice([0, 1]))]
    STATES.append(({0: obj, 1: world, 2: event}, chunks, {'ret': ret}))
