# Entry states for Init14FEE0 (volume of a sound at a place): a resource that is found or not, with its three flags and
# its volume, a reference that is released for the last time or not, and a list of volumes with shapes, each wanted to
# contain the place or not.
#   tools/synthsnap.py 0x710014FEE0 tools/synth/SoundFade14FEE0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x710014FEE0 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY, FIND, CONTAINS = 0x7100005000, 0x71001500A0, 0x71001F99A0
STATES = []
for case in range(160):
    rnd = random.Random(1400 + case)
    self, key, place, sound, owner, vt, wants, entries, shapes = [A + 0x10000 * k for k in range(9)]
    n, m = rnd.choice([0, 1, 2, 4]), rnd.choice([0, 1, 3, 4])
    chunks = [(self, bytes(rnd.randrange(256) for _ in range(0xB0))), (self + 8, struct.pack('<Q', A + 0x100000)),
              (self + 0x44, struct.pack('<ii', rnd.choice([0, 0, 1]), rnd.choice([0, 0, 0, 1]))),
              (self + 0x80, struct.pack('<iiQ', m, m, wants)), (self + 0xA0, struct.pack('<iiQ', n, n, entries)),
              (key, struct.pack('<QQ', *rnd.choice([(0, 0), (5, 0), (0, 7), (5, 7), (5, 7)]))), (place + 0xC, bytes([rnd.choice([1, 1, 1, 0])])),
              (sound + 0x3ECF, bytes([rnd.choice([0, 1, 1, 1]), rnd.choice([0, 0, 0, 1]), rnd.choice([0, 0, 0, 1])])),
              (sound + 0x3ED8, struct.pack('<f', rnd.choice([0.0, 0.25, 0.5, 1.0, float('nan')]))),
              (owner, struct.pack('<Qi', vt, rnd.choice([0, 1, 1, 2, 5]))), (vt + 8, struct.pack('<Q', DESTROY)),
              (wants, bytes([rnd.randrange(2) for _ in range(8)]))]
    ret, calls = [], 0
    for k in range(n):
        count = rnd.choice([0, 1, 2, 3])
        chunks.append((entries + 0x18 * k, struct.pack('<fiiiQ', rnd.choice([0.0, 0.1, 0.5, 0.9, 1.0, -0.5, float('nan')]), 0, count, count, shapes + 0x1000 * k)))
    for k in range(12):
        ret.append((CONTAINS, k, 0, rnd.choice([0, 0, 1, 0x100])))
    mem = [(FIND, 0, 8, 0, 8, rnd.choice([0, sound, sound, sound])), (FIND, 0, 8, 8, 8, owner)]
    STATES.append(({0: self, 1: key, 2: place}, chunks, {'ret': ret, 'mem': mem}, {}))
