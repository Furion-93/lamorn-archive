# Entry states for CDamageComponent::PredictDamage (0x7100383CE0), hand-made: AcceptsDamage and EvaluateDamage are
# stubs, the result of the second one has the outcome, two lists and a hit or not; blocks are freed or not.
#   tools/synthsnap.py 0x7100383CE0 tools/synth/DamageComponentPredict.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100383CE0 --real --no-step-in --native 0x7100002A38
import random
import struct

A = 0x7700000000
HEAPS, FREE = 0x710182C348, 0x7100F04C10
ACCEPTS, EVALUATE = 0x7100383F48, 0x71003847C4
REST = (0x7100248D1C, 0x71002490A4, 0x71002FD6F4, 0x7100301C94, FREE)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(120):
    rng = random.Random(0x383CE0 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    chunks = []
    heap, vt, table = base + 0x1000, base + 0x1100, base + 0x1200
    chunks += [(heap, q(vt)), (vt, q(0, 0, 0, 0, 0, 0, FREE)), (table, q(*[heap if flip(0.7) else 0] * 4)),
               (HEAPS, q(base, 0, table, 0, heap if flip(0.7) else 0))]
    stack = []

    def field(off, size, v):
        stack.append((EVALUATE, 0, 8, off, size, v))

    for off in range(0x4A8, 0x4D0, 4):
        field(off, 4, rng.getrandbits(32))
    for off in (0x5C8, 0x5D0):
        field(off, 8, rng.getrandbits(64))
    # the lists: how many, where; the blocks on the heap
    for off in (0x4D0, 0x578):
        field(off, 4, rng.randrange(4))
    for off in (0x570, 0x5B8):
        field(off, 8, base + 0x2000 + rng.randrange(16) * 8)
    for k, off in enumerate((0x568, 0x5B0, 0x750, 0x798)):
        field(off, 8, base + 0x3000 + 0x100 * k if flip(0.4) else 0)
    field(0x24C8, 1, int(flip(0.5)))
    field(0x24D8, 1, int(flip(0.7)))
    ret = [(ACCEPTS, 0, 0, int(flip(0.9)))] + [(fn, i, 0, 0) for fn in REST for i in range(4)]
    regs = {0: base + 0x4000, 1: base + 0x5000, 2: base + 0x6000, 3: base + 0x7000, 4: rng.getrandbits(1), 8: base + 0x8000}
    chunks += [(base + 0x2000, bytes(0x6200))]
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}))
