# Entry states for fn_71002E0CA4 (PickPlaces, src/world/PickPoints2E0CA4.cpp), hand-made: 0-3 linked entities (the
# stubbed CollectLinkedEntities gives their handles, ResolveParamObject062890 the entity: active, inactive or none);
# without a link every place mode with the source's matrix, its live or stale entity, or neither; on the ground, settled
# or not; each place once or by chance, for 0-6 entities, or 17-20, which take the lists to
# the heap. The list functions run natively.
#   tools/synthsnap.py 0x71002E0CA4 tools/synth/PickPoints2E0CA4.py
#   tools/equiv.py 0x71002E0CA4 --real --no-step-in --native 0x71002E2478,0x71002E3EF0,0x71002E2FF0,0x71002E2F9C,\
#     0x71002E2D5C,0x710095A5F4,0x71002E3DE8,0x710071F37C
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
COLLECT, RESOLVE, GROUND, SETTLE = 0x71001FB630, 0x7100062890, 0x71002DB3D0, 0x71002E2570
ALLOC, FREE = 0x71000227C0, 0x71000224EC
rnd = random.Random(5)
STATES = []


def matrix():
    return struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)])


for case in range(56):
    world = BASE + 0x40000000
    b = Builder(BASE + 0x80000000, world)
    self_, source, out, props, entity, state = (BASE + k * 0x1000000 for k in range(6))
    n = rnd.choice([0, 0, 0, 1, 2, 3, 3])
    b.put(self_ + 0x20, struct.pack('<Q', entity))
    b.put(self_ + 0x30, struct.pack('<Q', props))
    b.put(props + 0x84, struct.pack('<if', rnd.choice([0, 0, 1, 2, 3, 3]), 2.5))
    b.put(props + 0x9F, bytes([case & 1]))
    b.put(props + 0xA7, bytes([rnd.random() < 0.4, case >> 1 & 1]))
    b.put(entity + 0x38, struct.pack('<Q', state))
    seed = b.alloc()
    b.put(entity + 0x90, struct.pack('<Q', seed))
    b.put(seed, struct.pack('<I', rnd.getrandbits(32)))
    b.put(state, matrix())
    kind = rnd.choice(['matrix', 'live', 'stale', 'none', 'noentity', 'nostate'])
    handle = 0xFFFFFFFF if kind == 'none' else 0x20123
    b.put(source, struct.pack('<I', handle) + matrix() + bytes([kind == 'matrix']))
    if handle != 0xFFFFFFFF:
        e = b.entity(handle, {0x10: 0x0A6893AB}, flags=4 if kind == 'stale' else 2)
        owner, placed = b.alloc(), b.alloc()
        b.put(e + 0x20, struct.pack('<Q', 0 if kind == 'noentity' else owner))
        b.put(owner + 0x38, struct.pack('<Q', 0 if kind == 'nostate' else placed))
        b.put(placed, matrix())
    b.put(out, struct.pack('<iIi', 0, 0, 0))
    b.put(out + 0x310, struct.pack('<iiQQ', 0, 0, 0, out + 0xC))
    # the handles go into the inline part of the list, whose data pointer the function has set
    calls = {'ret': [(ALLOC, i, 0, BASE + 0x30000000 + i * 0x10000) for i in range(8)],
             'stack': [(COLLECT, 0, 3, 0, 4, n), (COLLECT, 0, 3, 8, 4, n)]}
    calls['stack'] += [(COLLECT, 0, 3, 0xC + 4 * i, 4, 0x500 + i) for i in range(n)]
    for i in range(n):
        how = rnd.choice(['active', 'active', 'active', 'off', 'none'])
        place, placed = b.alloc(), b.alloc()
        b.put(place + 0x1C, bytes([0xDA if how == 'active' else 0x5A]))
        b.put(place + 0x38, struct.pack('<Q', placed))
        b.put(placed, matrix())
        calls['ret'].append((RESOLVE, i, 0, 0 if how == 'none' else place))
    for t, reg in ((GROUND, 1), (SETTLE, 1)):
        for i in range(4):
            word = struct.unpack('<I', struct.pack('<f', rnd.uniform(-3, 3)))[0]
            calls['stack'].append((t, i, reg, 4, 4, word))
    calls['stack'] += no_frame_writes((RESOLVE, ALLOC, FREE), 4)
    count = rnd.randrange(17, 21) if case % 4 == 3 else rnd.randrange(0, 7)
    STATES.append(({0: self_, 1: world, 2: source, 3: count, 4: out}, b.chunks, calls))
