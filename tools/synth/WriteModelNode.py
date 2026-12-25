# Entry states for WriteState of SkinnedNode, ModelNode and ModelNodeC08310 (src/ui/ModelNodeState.cpp), hand-made: a
# node with any changes, 0-3 animations, objects to give, parameter lists that fit behind the state's or do not, for a
# skeleton also a pose and bounds. The address that synthsnap.py is called with decides which node x0 is.
#   tools/synthsnap.py 0x7100081B40 tools/synth/WriteModelNode.py
#   tools/equiv.py 0x7100081B40 --real --no-step-in --max-insns 20000
import random
import struct
import sys

A = 0x7700000000
SKINNED, MORE = 0x7100081B40, 0x7100C08310
NEW_ARR, ADD_STATES, HEAPS = 0x71000227C0, 0x71000821E0, 0x710182C348
# any functions of the original will do for the virtual ones: the calls are stubbed
FREE, WRITE, DESTROY = 0x710006D678, 0x71001A7028, 0x710114F52C
which = int(sys.argv[1], 16)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(200):
    rng = random.Random(0x81B40 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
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
               (HEAPS + 0x20, q(heap() if flip(0.7) else 0))]
    counted = lambda: alloc(q(alloc(q(*[DESTROY] * 4))) + struct.pack('<ii', rng.choice([1, 1, 3]), 0))
    shared = lambda: q(alloc(noise(16)), counted())

    def params(most):
        n = rng.randrange(most + 1)
        room = n + rng.choice([0, 0, 1, 4])
        return struct.pack('<iiQ', n, room, alloc(noise(0x30 * n) + bytes(0x30 * 8)) if room else 0)

    def objects(n):
        return struct.pack('<iiQ', n, 4, alloc(b''.join(shared() for _ in range(n)) + bytes(64)))

    skinned = which == SKINNED
    material = shared()
    animations = rng.choice([0, 1, 3])
    pose = lambda: alloc(bytes(0x38) + struct.pack('<ii', rng.choice([1, 1, 2]), 0))
    first = rng.choice([0, pose()])
    changed = struct.pack('<I', rng.getrandbits(3))
    state = bytearray(noise(0x44 + 0x48))
    if skinned:
        state += bytes(4) + q(first, 0) + noise(0x18) + changed + bytes(4)
    else:
        state += changed
    state += objects(3) + objects(rng.choice([0, 2])) + params(3) + params(2) + noise(12)
    state += noise(4) + (material if flip(0.3) else shared()) + noise(0x40)
    changes = rng.choice([0, 1, 2, 4, 8, 16, rng.getrandbits(5), rng.getrandbits(5)])
    node = bytearray(noise(0xA0))
    node[0x48] = rng.choice([3, 3, 3, 2, 1, 0, 7])
    node[0x50:0x58] = q(alloc(state))
    node[0x99] = changes
    list_ = struct.pack('<iiQ', animations, 4, alloc(b''.join(q(0, alloc(q(alloc(q(*[WRITE] * 5))))) for _ in range(3))))
    rest = changed + list_ + objects(rng.choice([0, 1, 2])) + params(3) + params(2) + noise(16) + noise(12)
    if skinned:
        node += q(rng.choice([first, 0, pose()]), rng.choice([0, 1])) + noise(0x18) + bytes([changes, 0, 0, 0])
        node += noise(0x48) + rest + noise(4) + material
    else:
        node = node[:0x9C] + noise(0x48) + rest + noise(4) + material
    if which == MORE:
        node += bytes([rng.choice([0, 1, 2, 3]), 0, 0, 0]) + noise(0x38)
    ret = [(NEW_ARR, n, 0, alloc(bytes(0x30 * 16))) for n in range(4)]
    STATES.append(({0: alloc(node)}, chunks, {'ret': ret}))
