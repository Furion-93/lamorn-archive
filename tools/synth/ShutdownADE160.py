# Entry states for Fn_7100ADE160 (src/ctor/CtorADE160.cpp), hand-made: three objects or null at +0x48 / +0x88 / +0xC8
# and three lists (+0x100, +0x200, +0x300: last node +0x58, sentinel +0x40) emptied through their virtual
# Remove(list, last node); the stubs put the next last node there, or the sentinel to end the loop.
#   tools/synthsnap.py 0x7100ADE160 tools/synth/ShutdownADE160.py
#   MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x7100ADE160 --real --no-step-in
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from InitC1BEA4 import BASE, u64  # noqa: E402

# vtable targets, one per list so that their calls count separately (any functions will do, all are stubbed)
RELEASE, REMOVE1, REMOVE2, REMOVE3 = 0x7100E861EC, 0x7100E86178, 0x7100E86A94, 0x7100E86FC4
ARITY = ','.join('0x%X=2:0' % a for a in (RELEASE, REMOVE1, REMOVE2, REMOVE3))


def state(rnd):
    b = Builder(BASE, 0)
    self_, a1 = b.alloc(), b.alloc()
    b.ptr(a1 + 0x6F0270)
    for off in (0x48, 0x88, 0xC8):
        if rnd.random() < 0.6:
            b.put(b.ptr(b.ptr(self_ + off)) + 8, u64(RELEASE))
        else:
            b.put(self_ + off, u64(0))
    mem = []
    for list_, remove in ((0x100, REMOVE1), (0x200, REMOVE2), (0x300, REMOVE3)):
        b.put(b.ptr(self_ + list_) + 8, u64(remove))
        nodes = [b.alloc() for _ in range(rnd.randrange(4))] + [self_ + list_ + 0x40]
        b.put(self_ + list_ + 0x58, u64(nodes[0]))
        mem += [(remove, k, None, self_ + list_ + 0x58, 8, n) for k, n in enumerate(nodes[1:])]
    for off in (0x54670, 0x706A0, 0x38640, 0x610):
        b.put(self_ + off, u64(b.alloc() if rnd.random() < 0.6 else 0))
    return {0: self_, 1: a1}, b.chunks, {'mem': mem}


rnd = random.Random(8)
STATES = [state(rnd) for _ in range(24)]
if __name__ == '__main__':
    print(ARITY)
