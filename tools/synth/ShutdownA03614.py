# Entry states for Fn_7100A03614 (src/ctor/CtorA03614.cpp), hand-made: objects or null at +0x80 / +0x88 / +0xA0 and
# +0x48, and one list (+0xC0: last node +0x58, sentinel +0x40) emptied through its virtual Remove(list, last node);
# the stub puts the next last node there, or the sentinel to end the loop.
#   tools/synthsnap.py 0x7100A03614 tools/synth/ShutdownA03614.py
#   MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x7100A03614 --real --no-step-in
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from InitC1BEA4 import BASE, u64  # noqa: E402

# vtable targets, any functions will do, all are stubbed: DELETE takes only the object
DELETE, RELEASE, REMOVE = 0x7100E86FC4, 0x7100E861EC, 0x7100E86178
ARITY = '0x%X=1:0,0x%X=2:0,0x%X=2:0' % (DELETE, RELEASE, REMOVE)


def state(rnd):
    b = Builder(BASE, 0)
    self_ = b.alloc()
    for off, fn in ((0x80, DELETE), (0x88, DELETE), (0xA0, DELETE), (0x48, RELEASE)):
        if rnd.random() < 0.6:
            b.put(b.ptr(b.ptr(self_ + off)) + 8, u64(fn))
        else:
            b.put(self_ + off, u64(0))
    b.put(b.ptr(self_ + 0xC0) + 8, u64(REMOVE))
    nodes = [b.alloc() for _ in range(rnd.randrange(4))] + [self_ + 0x100]
    b.put(self_ + 0x118, u64(nodes[0]))
    return {0: self_}, b.chunks, {'mem': [(REMOVE, k, None, self_ + 0x118, 8, n) for k, n in enumerate(nodes[1:])]}


rnd = random.Random(9)
STATES = [state(rnd) for _ in range(24)]
if __name__ == '__main__':
    print(ARITY)
