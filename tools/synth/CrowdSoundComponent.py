# Entry states for CCrowdSoundComponent::Tick (0x7100FA5504), OnPlaceUsed (0x7100559BD0) and OnPlaceFree
# (0x710053F58C), hand-made: x0 the component, x1 the context, x2 a place, s0 the time. The entity has renderers, one
# of them of a crowd or none, with instances or without. Some places are in use, some of them marked as used, some
# beyond the list of the matrices. The player is an entity, or one of two others that stand for it. The properties make
# the crowd large or not; the sounds have groups of the names, others or none.
#   tools/synthsnap.py 0x7100FA5504 tools/synth/CrowdSoundComponent.py
#   tools/equiv.py 0x7100FA5504 --real --no-step-in --max-insns 20000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
HEAPS, IDENTITY_PLACE = 0x710182C348, 0x71018745F0
# stubs: the types of a crowd, of another renderer and of the places
CROWD_FN, OTHER_FN, PLACES_FN = 0x7100FA2680, 0x71000A79A0, 0x7100F8419C
CROWD, PLACES = 0xC87C4554, 0x7240E1B9
FREE = 0x71001A7028
TICK = 0x7100FA5504
method = int(sys.argv[1], 16)
STATES = []
rnd = random.Random(0xFA5504)
flip = lambda p: rnd.random() < p


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def fnv(text):
    value = 0x811C9DC5
    for c in text:
        value = (value ^ c) * 0x01000193 & 0xFFFFFFFF
    return value


def matrix():
    return struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)])


for case in range(240):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)

    def new(data):
        at = b.alloc()
        b.put(at, data)
        return at

    # the player
    session, player = b.alloc(), b.alloc()
    b.put(world + 0x6F0298, q(session))
    b.put(session + 8, q(player))
    handles = [0x10100 + k for k in range(3)]
    for h in handles:
        b.put(b.entity(h, {}) + 0x38, q(new(matrix())))
    b.put(player + 8, struct.pack('<I', handles[0]))
    stands = [new(bytes(0x18) + struct.pack('<I', h)) if flip(0.3) else 0 for h in handles[1:]]
    b.put(player + 0x188, q(*stands))

    # the places
    ph = 0x10300 + case
    places = b.entity(ph, {}, flags=2)
    b.put(places, q(new(q(*[OTHER_FN] * 2, PLACES_FN))))
    num = rnd.choice((1, 3, 6))
    count = 0 if flip(0.08) else rnd.randrange(1, 7)
    in_use = [rnd.randrange(6) for _ in range(6)]
    b.put(places + 0x190, struct.pack('<i', num))
    b.put(places + 0x1A8, q(new(struct.pack('<6I', *[0x500 + k for k in range(6)]))))
    b.put(places + 0x1B8, q(new(b''.join(matrix() for _ in range(6)))))
    b.put(places + 0x1C0, struct.pack('<iIQ', count, 0, new(struct.pack('<6H', *in_use))))

    # the sounds of the crowd
    names = [b'Near', b'Single', b'Crowd', b'CrowdSingle']
    groups = []
    for text in rnd.sample(names + [b'Other', b''], rnd.randrange(0, 7)):
        offset = rnd.choice((0, 0x60, 0x60))
        groups.append(new(bytes(0x20) + q(new(text + b'\0') if flip(0.9) else 0) + struct.pack('<IhH', 0, 0, offset)
                          + bytes(0x80)))
    sounds = new(bytes(8) + struct.pack('<iiQ', len(groups), 8, new(q(*groups, 0))))
    refs = rnd.choice((0, 1, 3))
    instances = new(struct.pack('<I', refs) + bytes(0xDC) + q(sounds if flip(0.92) else 0))
    heap = new(q(new(q(*[OTHER_FN] * 6, FREE))))
    b.put(HEAPS, q(instances & ~0xFFFFF, 0, new(q(heap if flip(0.5) else 0, 0, 0, 0))))
    b.put(HEAPS + 0x20, q(heap if flip(0.8) else 0))
    b.put(IDENTITY_PLACE, struct.pack('<10f', 1, 0, 0, 0, 1, 1, 1, 0, 0, 0))

    # the entity with its renderers
    entity = b.alloc()
    kinds = [OTHER_FN] * rnd.randrange(3) + ([CROWD_FN] if flip(0.94) else []) + [OTHER_FN] * rnd.randrange(2)
    renderers = [new(q(new(q(OTHER_FN, OTHER_FN, kind))) + bytes(0xD8) + q(instances if flip(0.95) else 0))
                 for kind in kinds]
    b.put(entity + 0xF8, struct.pack('<i', len(renderers)))
    b.put(entity + 0x120, q(new(q(*renderers, 0))))
    b.put(entity + 0x90, q(new(struct.pack('<I', rnd.getrandbits(32)))))

    # the component
    least = rnd.choice((count, count + 1, count + 1, 2, 10))
    props = new(bytes(0x68) + struct.pack('<ffiB', rnd.uniform(0, 3), rnd.uniform(3, 9), least, flip(0.6)) + bytes(3))
    b.put(self_ + 0x20, q(entity))
    b.put(self_ + 0x30, q(props))
    nearest = rnd.choice([0xFFFFFFFF] + [0x500 + k for k in range(6)])
    b.put(self_ + 0x38, struct.pack('<II', ph, nearest))
    for k, text in enumerate(names):
        empty = k == 3 and flip(0.4)
        text = b'' if empty else text
        b.put(self_ + 0x40 + 0x20 * k, q(0, 0, len(text)) + struct.pack('<I', fnv(text)))
    b.put(self_ + 0xC0, struct.pack('<f', rnd.uniform(0, 2)))
    b.put(self_ + 0xD0, q(new(bytes(flip(0.8) for _ in range(6)))))

    calls = {'ret': [(CROWD_FN, n, 0, CROWD) for n in range(4)] + [(OTHER_FN, n, 0, 0x1234) for n in range(8)]
             + [(PLACES_FN, n, 0, PLACES) for n in range(8)]}
    STATES.append(({0: self_, 1: world, 2: rnd.randrange(6)}, b.chunks, calls, {0: fbits(rnd.choice((0.016, 0.5, 3.0)))}))
