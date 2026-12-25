# Entry states for Fn_7100802884 (EraseRange802884): the equal range (Fn_710080292C, stubbed, result through
# x8) is empty or holds k nodes; RBTreeNext (stubbed) walks the nodes once for the distance and once for the
# erase loop; the erase (Fn_7100802994) is stubbed. A case with the same node but another tree stays in
# the loop until RBTreeNext reaches the last node.
#   tools/synthsnap.py 0x7100802884 tools/synth/EraseRange802884.py
#   tools/equiv.py 0x7100802884 --real --no-step-in
import random

BASE = 0x7700000000
RANGE, NEXT = 0x710080292C, 0x7100240100
STATES = []
for case in range(40):
    rnd = random.Random(30 + case)
    self_, tree = BASE, BASE + 0x100000
    k = 0 if case % 6 == 0 else rnd.randrange(1, 6)
    nodes = [BASE + 0x200000 + i * 0x100 + rnd.randrange(16) * 0x1000 for i in range(k + 1)]
    first, last = nodes[0], nodes[k]
    ret = [(NEXT, i, 0, nodes[i + 1]) for i in range(k)] + [(NEXT, k + i, 0, nodes[i + 1]) for i in range(k)]
    mem = [(RANGE, 0, 8, 0, 8, first), (RANGE, 0, 8, 8, 8, tree), (RANGE, 0, 8, 0x10, 8, last),
           (RANGE, 0, 8, 0x18, 8, tree)]
    STATES.append(({0: self_, 1: BASE + 0x300000}, [(self_, bytes(0x40))], {'ret': ret, 'mem': mem}))
