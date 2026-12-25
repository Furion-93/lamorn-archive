# Entry states for HitDamage::DealToPart (0x710073F3DC): forwards its arguments with an empty list and a copy of an optional 0x30 byte value;
# the called function may give the list a heap block, which is freed. It belongs to the heap of its page, to the
# default heap, or to none.
#   tools/synthsnap.py 0x710073F3DC tools/synth/Forward73F3DC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x710073F3DC --real --no-step-in
import random
import struct

A = 0x7700000000
FREE, ARENA, TARGET = 0x7100839D50, 0x710182C348, 0x7100572CA0
STATES = []
for case in range(60):
    rnd = random.Random(7330 + case)
    self, value, vt, pages, base = A, A + 0x2000, A + 0x10000, A + 0x20000, A + 0x40000000
    heaps = [A + 0x30000, A + 0x40000]
    block = rnd.choice([0, base + 0x100000 + 0x100 * rnd.randrange(1, 9)])
    chunks = [(h, struct.pack('<Q', vt)) for h in heaps]
    chunks += [(vt + 0x30, struct.pack('<Q', FREE)), (ARENA, struct.pack('<Q', base)), (ARENA + 0x10, struct.pack('<Q', pages)),
               (ARENA + 0x20, struct.pack('<Q', rnd.choice([0, heaps[1], heaps[1]]))), (pages + 8, struct.pack('<Q', rnd.choice([0, heaps[0], heaps[0]]))),
               (self, bytes(rnd.randrange(256) for _ in range(0x960))), (self + 0x950, bytes([rnd.choice([0, 1, 7])])),
               (value, bytes(rnd.randrange(256) for _ in range(0x30)) + bytes([rnd.randrange(2)]))]
    regs = {0: self, 6: value}
    regs.update({k: A + 0x3000 + 0x100 * k for k in (1, 2, 3, 4, 5, 7)})
    calls = {'args': [(0, 8, A + 0x4000), (8, 4, rnd.randrange(1 << 32))], 'mem': [(TARGET, 0, 4, 0x78, 8, block)]}
    STATES.append((regs, chunks, calls, {}))
