# Entry states for InitC1BEA4 (0x7100C1BEA4, src/ctor/CtorC1BEA4.cpp), hand-made: the delete message 0x5844454C
# empties the lists at +0x80 (last node +0xD8, sentinel +0xC0) and +0x180 (+0x1D8, +0x1C0) through their virtual
# Remove(list, last node); the stubs put the next last node there, or the sentinel to end the loop.
#   tools/synthsnap.py 0x7100C1BEA4 tools/synth/InitC1BEA4.py
#   MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x7100C1BEA4 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
# vtable targets, one per call site so that their calls count separately (any functions will do, all are stubbed)
NOTIFY, REMOVE1, REMOVE2 = 0x7100E861EC, 0x7100E86178, 0x7100E86A94
ARITY = ','.join('0x%X=2:0' % a for a in (NOTIFY, REMOVE1, REMOVE2))


def u64(v):
    return struct.pack('<Q', v)


def state(rnd):
    b = Builder(BASE, 0)
    self_, msg = b.alloc(), b.alloc()
    b.put(msg + 0x40, struct.pack('<I', 0x5844454C))
    p = b.ptr(b.ptr(b.ptr(b.ptr(b.ptr(self_ + 0x20) + 0x90) + 0x88) + 0x38) + 0x60)
    b.put(b.ptr(p) + 0x38, u64(NOTIFY))
    mem = []
    for list_, remove in ((0x80, REMOVE1), (0x180, REMOVE2)):
        b.put(b.ptr(self_ + list_) + 8, u64(remove))
        nodes = [b.alloc() for _ in range(rnd.randrange(4))] + [self_ + list_ + 0x40]
        b.put(self_ + list_ + 0x58, u64(nodes[0]))
        mem += [(remove, k, None, self_ + list_ + 0x58, 8, n) for k, n in enumerate(nodes[1:])]
    return {0: self_, 1: b.alloc(), 2: msg}, b.chunks, {'mem': mem}


rnd = random.Random(7)
STATES = [state(rnd) for _ in range(24)]
if __name__ == '__main__':
    print(ARITY)
