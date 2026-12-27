# Entry states for fn_71002DFBD0 (PlaceSpawned, src/world/ApplyPlacement2DFBD0.cpp), hand-made: with a valid place or
# without, every combination of the switches at random, both angle orders, a target that is far away or where the entity
# is, a place equal to that of the entity (nothing changes then), a random scale or 1, 0-2 listeners.
#   tools/synthsnap.py 0x71002DFBD0 tools/synth/ApplyPlacement2DFBD0.py
#   tools/equiv.py 0x71002DFBD0 --real --no-step-in --native 0x71000BFA54,0x710012CDEC,0x71005712F8
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402

BASE = 0x7700000000
LISTEN = 0x7100002A38
SIN, COS = 0x710138DDE0, 0x710138DDF0
rnd = random.Random(3)
STATES = []


def matrix(plain=False):
    a = 0.0 if plain else rnd.uniform(-3, 3)
    kx, ky, kz = [1.0 if plain else rnd.uniform(0.5, 2) for _ in range(3)]
    c, s = math.cos(a), math.sin(a)
    x, y, z = (rnd.uniform(-9, 9) for _ in range(3))
    return [c * kx, 0.0, s * kz, x, 0.0, ky, 0.0, y, -s * kx, 0.0, c * kz, z]


for case in range(64):
    seed, entity, place, params, state = (BASE + k * 0x1000000 for k in range(5))
    same = case % 8 == 0
    own = matrix(same)
    chunks = [(seed, struct.pack('<I', rnd.getrandbits(32))),
              (state, struct.pack('<12f', *own) + struct.pack('<6f', *([1.0] * 3 if same else [
                  rnd.uniform(0.5, 2) for _ in range(3)]), own[3], own[7], own[11])),
              (entity + 0x38, struct.pack('<Q', state)),
              (entity + 0x138, struct.pack('<12f', *matrix()))]
    n = case % 3
    nodes = [BASE + 0x8000000 + i * 0x1000 for i in range(n)] + [0]
    chunks.append((entity + 0x178, struct.pack('<Q', nodes[0])))
    for i in range(n):
        chunks.append((nodes[i] + 0x10, struct.pack('<QQQQ', nodes[i + 1], BASE + 0x9000000 + i * 0x1000, LISTEN, 0)))
    where = own if same else matrix()
    chunks.append((place, struct.pack('<12f', *where) + bytes([case % 16 == 8 or rnd.random() < 0.8])))
    turn = [0.0] * 3 if same else [rnd.uniform(-3, 3) for _ in range(3)]
    offset = [0.0] * 3 if same else [rnd.uniform(-3, 3) for _ in range(3)]
    target = [where[3], where[7], where[11]] if rnd.random() < 0.2 else [rnd.uniform(-9, 9) for _ in range(3)]
    flags = [0] * 9 if same else [rnd.randrange(2) for _ in range(9)]
    flags[4] = rnd.randrange(2)
    chunks.append((params + 0x1C, struct.pack('<12f', *matrix()) + struct.pack('<6f', *offset, *turn)
                   + struct.pack('<i3fI', case & 1, *target, 0 if same else rnd.randrange(2))
                   + struct.pack('<2f', *([1.0, 1.0] if same else [0.5, 1.75])) + bytes(flags)))
    STATES.append(({0: seed, 1: entity, 2: place, 3: params}, chunks,
                   {'ret': [], 'stack': no_frame_writes((SIN, COS, LISTEN), 4)}))
