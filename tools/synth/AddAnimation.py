# Entry states for AddAnimation of ModelNode and SkinnedNode (src/ui/NodeDtors.cpp), hand-made: a node whose list of
# 0-4 animations has room for one more or not, an animation to add (also none), some of the old ones shared with the
# shared null control. All locks are free. The address that synthsnap.py is called with decides which node x0 is.
#   tools/synthsnap.py 0x71003883F4 tools/synth/AddAnimation.py
#   tools/equiv.py 0x71003883F4 --real --no-step-in
import random
import struct
import sys

A = 0x7700000000
SKINNED, NEW_ARR, HEAPS, NULL = 0x71004C5724, 0x71000227C0, 0x710182C348, 0x710182C840
# any functions of the original will do for the virtual ones: the calls are stubbed
FREE, DESTROY = 0x710006D678, 0x710114F52C
skinned = int(sys.argv[1], 16) == SKINNED
LIST, CHANGES = (0x118, 0xC8) if skinned else (0xE8, 0x99)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(160):
    rng = random.Random(0x3883F4 + case)
    base = A + case * 0x1000000
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    top = [base + 0x1000]
    chunks = []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x2F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    # the heap that a block belongs to, by its address
    heap = lambda: alloc(q(alloc(q(*[FREE] * 8))))
    chunks += [(HEAPS, q(base, 0, alloc(q(*[rng.choice([0, heap()]) for _ in range(128)])))),
               (HEAPS + 0x20, q(heap() if rng.random() < 0.7 else 0))]
    counts = lambda: struct.pack('<iiii', rng.choice([0, 100]), 0, rng.choice([1, 2, 5]), rng.choice([1, 1, 3]))
    control = lambda: alloc(q(alloc(q(*[DESTROY] * 4))) + counts())
    chunks.append((NULL, q(alloc(q(*[DESTROY] * 4))) + struct.pack('<iiii', 100, 0, rng.choice([1, 7]), 9)))
    animation = lambda: q(rng.choice([NULL, control(), control()]), alloc(noise(16)))

    count = rng.choice([0, 1, 1, 2, 3, 4])
    room = count + rng.choice([0, 0, 0, 1, 3])
    data = alloc(b''.join(animation() for _ in range(count)) + bytes(0x80)) if room else 0
    node = bytearray(noise(0x200))
    node[LIST:LIST + 16] = struct.pack('<iiQ', count, room, data)
    added = animation() if rng.random() < 0.9 else q(NULL, 0)
    ret = [(NEW_ARR, n, 0, alloc(bytes(0x100))) for n in range(2)]
    STATES.append(({0: alloc(node), 1: alloc(added)}, chunks, {'ret': ret}))
