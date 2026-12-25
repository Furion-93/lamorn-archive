# Entry states for GameUnloader::~GameUnloader (0x7100A81BE0), hand-made: the worlds gone, or one to six updates before
# that; the game's last reference or not:
#   tools/synthsnap.py 0x7100A81BE0 tools/synth/GameUnloaderA81BE0.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100A81BE0 --real --no-step-in
import random
import struct

DESTROY, UPDATE, TEARDOWN, IOWIN = 0x7100005000, 0x7100279580, 0x7100A81C84, 0x7100928748
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])

for case in range(60):
    rng = random.Random(0xA81BE0 + case)
    base = 0x7700000000 + case * 0x1000000
    me, owner, table = base, base + 0x1000, base + 0x2000
    updates = rng.randrange(7)
    b = bytearray(rng.getrandbits(8) for _ in range(0x90))
    b[0x30:0x38] = q(owner)
    b[0x88:0x8C] = w(4 if not updates else rng.choice((0, 1, 2, 3, 5)))
    chunks = [(me, bytes(b)), (owner, q(table) + w(rng.choice((0, 1, 1, 2, 3)), 7)), (table, q(DESTROY, DESTROY))]
    mem = [(UPDATE, i, None, me + 0x88, 4, 4 if i == updates - 1 else rng.choice((0, 1, 2, 3, 5)))
           for i in range(updates)]
    # every stub leaves the frame alone; without these entries all differences count as weak
    stack = [(fn, i, r, 0, 0, 0) for fn in (DESTROY, UPDATE, TEARDOWN, IOWIN) for i in range(12) for r in (0, 1, 2, 3, 8)]
    STATES.append(({0: me}, chunks, {'stack': stack, 'mem': mem}, {}))
