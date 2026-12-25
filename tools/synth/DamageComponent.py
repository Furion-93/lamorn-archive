# Entry states for the choice of damage responses, hand-made: DamageResponses::Use (0x71007389CC), SetDefault
# (0x7100F171C8), SetAndUseDefault (0x710057A6E0) and DamageActor::SetDamageResponse (0x7100738840). The table has no
# sets or some, the id is one of theirs, none of them or the empty one. The actor has some parts, some of them in use
# or none; its components are alive or not.
#   tools/synthsnap.py 0x7100738840 tools/synth/DamageComponent.py
#   tools/equiv.py 0x7100738840 --real --no-step-in --max-insns 20000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
ACTOR = 0x7100738840
DAMAGE_FN, OTHER_FN, CAST = 0x7100F419FC, 0x71000A79A0, 0x7100711B54
DAMAGE, NONE = 0xE860F513, 0x1344B4AA
method = int(sys.argv[1], 16)
STATES = []
rnd = random.Random(0x738840)
flip = lambda p: rnd.random() < p


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


for case in range(120):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)

    def new(data):
        at = b.alloc()
        b.put(at, data)
        return at

    if method != ACTOR:
        ids = [rnd.randrange(8) for _ in range(rnd.choice((0, 1, 2, 5)))]  # an id may be there twice
        sets = new(b''.join(struct.pack('<I', i) + bytes(0x17C) for i in ids) + bytes(8))
        b.put(self_ + 0x488, q(new(bytes(0x178) + struct.pack('<iIQ', len(ids), 0, sets))))
        b.put(self_ + 0x490, struct.pack('<ii', 77, 78))
        STATES.append(({0: self_, 1: new(struct.pack('<I', rnd.randrange(8)))}, b.chunks, {}))
        continue
    none = flip(0.5)
    handles = [0x10100 + case, 0x10400 + case]
    damage = b.entity(handles[0], {}, flags=2 if none or flip(0.8) else 4)
    alive = none or flip(0.8)
    b.put(damage, q(new(q(0, 0, DAMAGE_FN if alive else OTHER_FN))))
    b.put(damage + 0x8A8, struct.pack('<ii', 3, 4))
    parts = b.entity(handles[1], {}, flags=2 if flip(0.8) else 4)
    b.put(parts + 0xD0, q(new(b''.join(bytes(0x510) + struct.pack('<iiB', k, 10 + k, flip(0.6)) + bytes(0x1F)
                                       for k in range(8)))))
    listed = [rnd.choice((0xFE, k, k)) for k in rnd.sample(range(8), rnd.randrange(6))]
    b.put(self_ + 0xD78, struct.pack('<I', handles[0] if none or flip(0.85) else 0xFFFFFFFF))
    b.put(self_ + 0xD88, struct.pack('<I', handles[1] if flip(0.85) else 0xFFFFFFFF))
    b.put(self_ + 0xE30, struct.pack('<iIQ', len(listed), 0, new(bytes(listed) + b'\0')))
    calls = {'ret': [(CAST, 0, 0, parts)] + [(DAMAGE_FN, n, 0, DAMAGE) for n in range(6)]
             + [(OTHER_FN, n, 0, 0x1234) for n in range(6)]}
    STATES.append(({0: self_, 1: world, 2: new(struct.pack('<I', NONE if none else rnd.randrange(8)))}, b.chunks,
                   calls))
