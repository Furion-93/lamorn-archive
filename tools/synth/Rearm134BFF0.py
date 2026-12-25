# Entry states for Rearm134BFF0 (0x710134BFF0), hand-made: the component alive (state 0xD8) or not, its
# tracking state at +0x48 with random contents (optionals engaged or not) and old vector buffers or none
# (freed through a hand-made heap region table), the world's scale pair.
#   tools/synthsnap.py 0x710134BFF0 tools/synth/Rearm134BFF0.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710134BFF0 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x134BFF0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, misc, world = base, base + 0x100000, base + 0x200000
    chunks = []
    chunks.append((0x710182C348, q(misc, 0, misc + 0xE000)))
    chunks.append((misc + 0xE000, q(misc + 0xE100)))
    chunks.append((misc + 0xE100, q(misc + 0xE200)))
    chunks.append((misc + 0xE200, q(0x71000FC970) * 8))
    sb = bytearray(rng.randrange(256) for _ in range(0x260))
    sb[0x1C] = rng.choice([0xD8, 0xD8, 0xD8, 0xD0, 0xDA]) | 2
    for off in (0xB4, 0xCC, 0xF0, 0x108, 0x12C, 0x14C, 0x164, 0x174):
        sb[off] = rng.choice([0, 1])
    struct.pack_into('<Q', sb, 0x80, misc + 0x100 if rng.random() < 0.5 else 0)
    struct.pack_into('<Q', sb, 0x90, misc + 0x200 if rng.random() < 0.5 else 0)
    chunks.append((self_, bytes(sb)))
    sc = misc + 0x300
    chunks.append((sc, f(rng.uniform(0.5, 2), rng.uniform(0.5, 2))))
    chunks.append((world + 0x6F02E0, q(sc)))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {}, {}))
