# Entry states for FilterIds (src/unk/IdFilter11CEB0.cpp), hand-made: an owner with nodes whose id set is stale or not,
# and has not been made yet in some cases (the first Collect makes it then: the stub does not, the call is what counts).
#   tools/synthsnap.py 0x710011CEB0 tools/synth/FilterIds.py
#   tools/equiv.py 0x710011CEB0 --real --no-step-in
import random
import struct

A = 0x7700000000
HANDLERS = 0x7101826E28
COLLECT = 0x7100BA5E58
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(120):
    rng = random.Random(0x11CEB0 + case)
    base = A + case * 0x100000
    owner, character, ids, flags, set_, vtable, handlers = (base + 0x1000 * (i + 1) for i in range(7))
    n = rng.choice([0, 1, 1, 2, 3, 5])
    wanted = [rng.choice([-1, 5, 6, 7, 8]) for _ in range(5)]
    playing = [rng.choice([5, 6, 7, 9]) for _ in range(rng.choice([0, 1, 2, 4]))]
    chunks = [(ids, struct.pack('<5i', *wanted)), (flags, bytes(rng.choice([0, 1, 1]) for _ in range(8))),
              (set_, struct.pack('<ii4i', len(playing), 4, *(playing + [77] * 4)[:4])),
              (vtable, q(*[COLLECT] * 8)), (handlers, q(vtable, 0, vtable, 0, vtable, 0, vtable, 0)),
              (HANDLERS, q(*[handlers + 0x10 * (i & 3) for i in range(16)]))]
    nodes = [base + 0x10000 + 0x40 * i for i in range(rng.choice([0, 1, 1, 3]))]
    for i, node in enumerate(nodes):
        chunks.append((node, q(1, 2, nodes[i + 1] if i + 1 < len(nodes) else 0, rng.getrandbits(32), 0, 0)))
    chunks.append((owner, q(nodes[0] if nodes else 0) + bytes(0x60) + q(set_ + 8 if rng.random() < 0.6 else 0)))
    state = rng.getrandbits(32) & ~0x10 | (0x10 if rng.random() < 0.7 else 0)
    chunks.append((character, bytes(0x16) + struct.pack('<H', 0x40) + bytes(0x28) +
                   struct.pack('<II', 3, state)))
    STATES.append(({0: owner, 1: character, 2: n, 3: ids, 4: flags}, chunks))
