# Entry states for ResourceRegistry::Find and FindB: the resource is in one of the three lists (+0x30, +0x568, +0xAA0),
# in several or in none; some entries share half of the id, some hold no resource reference count any more.
#   for a in 0x7100232EC0 0x71001500A0: tools/synthsnap.py $a tools/synth/ResourceFind232EC0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x7100232EC0 0x71001500A0 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY, EMPTY = 0x7100005000, 0x7101825338
STATES = []
for case in range(240):
    rnd = random.Random(2320 + case)
    chunks, count = [], [0]

    def new():
        count[0] += 1
        return A + count[0] * 0x10000

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    reg, key, out, vt = new(), new(), new(), new()
    want = [rnd.getrandbits(64), rnd.getrandbits(64)]
    chunks += [(key, q(*want)), (vt + 8, q(DESTROY)), (EMPTY + 8, struct.pack('<i', rnd.choice([1, 5, -1, -2, -3]))),
               (out, q(rnd.getrandbits(64), rnd.getrandbits(64)))]
    for head in (0x30, 0x568, 0xAA0):
        nodes = [new() for _ in range(rnd.randrange(4))]
        end = new()
        hit = rnd.randrange(len(nodes)) if nodes and rnd.random() < 0.4 else -1
        for k, node in enumerate(nodes):
            res, ref = new(), new()
            other = rnd.choice([[want[0], rnd.getrandbits(64)], [rnd.getrandbits(64), want[1]], [rnd.getrandbits(64), 5]])
            chunks += [(node, q(0, nodes[k + 1] if k + 1 < len(nodes) else end, res, ref)), (res + 0x10, q(*(want if k == hit else other))),
                       (ref, q(vt)), (ref + 8, struct.pack('<i', rnd.choice([0, 1, 4, -1])))]
        chunks.append((reg + head, q(nodes[0] if nodes else end, end)))
    STATES.append(({0: reg, 1: key, 8: out}, chunks, {}, {}))
