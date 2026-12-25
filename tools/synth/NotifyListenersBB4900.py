# Entry states for Fn_7100BB4900: while the queue of the world's state (+8: 1..3) is not empty, take an event
# (Init82584, through x8) and call the world's listeners (+0x30 -> +0x90; member function pointers, some virtual); the
# release Fn_71000C4DC4 is where the queue runs empty here. Then the world's +0x6F0270 part is updated (vtable +0x28).
#   tools/synthsnap.py 0x7100BB4900 tools/synth/NotifyListenersBB4900.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71009982A0=3:0,0x7100EE0030=3:1,0x71003731B0=1:0 \
#     tools/equiv.py 0x7100BB4900 --real --no-step-in
import random
import struct

A = 0x7700000000
RELEASE = 0x71000C4DC4
LISTEN, UPDATE, DONE = 0x71009982A0, 0x7100EE0030, 0x71003731B0
STATES = []
for case in range(60):
    rnd = random.Random(49 + case)
    q = lambda v: struct.pack('<Q', v)
    self_, arg, world = A, A + 0x10000, A + 0x1000000
    svt, p, p2, r, part, pvt, lst, lvt = (A + 0x20000 * k for k in range(2, 10))
    queues = r + 0x2D8
    events = rnd.choice([0, 1, 1, 2, 3])
    state = [1, 2, 3, 1, 2, 3, 0, 4][case % 8]
    chunks = [(self_, q(svt)), (svt + 0x50, q(DONE)), (self_ + 0x38, q(world)), (world + 8, struct.pack('<I', state)),
              (world + 0x10, q(p)), (p + 8, q(p2)), (p2 + 0x7F5D0, q(r)), (queues, struct.pack('<I', 0) * 0x100),
              (arg + 8, struct.pack('<f', rnd.uniform(0, 1))), (arg + 0x10, struct.pack('<I', rnd.choice([0, 1, 1, 2]))),
              (world + 0x6F0270, q(part)), (part, q(pvt)), (pvt + 0x28, q(UPDATE)), (world + 0x30, q(lst)),
              (lvt, q(LISTEN) * 8)]
    mem = []
    for k in range(8):      # every queue, so that the table in .rodata decides which one counts
        chunks.append((queues + k * 0x20 + 0x1C, struct.pack('<I', events)))
        mem += [(RELEASE, n, None, queues + k * 0x20 + 0x1C, 4, events - 1 - n) for n in range(events)]
    nodes = [A + 0x400000 + 0x10000 * k for k in range(rnd.choice([0, 1, 2, 4]))]
    chunks.append((lst + 0x90, q(nodes[0] if nodes else 0)))
    for k, nd in enumerate(nodes):
        obj, adj = A + 0x500000 + 0x10000 * k, rnd.choice([0, 0x10])
        virt = rnd.random() < 0.5
        chunks += [(nd + 0x10, struct.pack('<QQQQ', nodes[k + 1] if k + 1 < len(nodes) else 0, obj,
                                           rnd.randrange(8) * 8 if virt else LISTEN, adj << 1 | virt)), (obj + adj, q(lvt))]
    STATES.append(({0: self_, 1: arg}, chunks, {'mem': mem}))
