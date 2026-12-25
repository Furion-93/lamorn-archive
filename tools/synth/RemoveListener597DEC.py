# Entry states for RemoveListener597DEC: a ring of listener nodes (previous, next, object, member function pointer,
# tag), the searched one at any place or absent; equal functions with another adjustment, null member pointers, tag 0
# (then the object decides). A block belongs to the heap of its page, to the default heap, or to none.
#   tools/synthsnap.py 0x7100597DEC tools/synth/RemoveListener597DEC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x7100597DEC --real --no-step-in
import random
import struct

A = 0x7700000000
FREE, ARENA = 0x7100839D50, 0x710182C348
STATES = []
for case in range(160):
    rnd = random.Random(5970 + case)
    owner, wanted, vt, pages, base = A, A + 0x8000, A + 0x10000, A + 0x20000, A + 0x40000000
    heaps = [A + 0x30000, A + 0x40000, A + 0x50000]
    chunks = [(h, struct.pack('<Q', vt)) for h in heaps]
    chunks += [(vt + 0x30, struct.pack('<Q', FREE)), (ARENA, struct.pack('<Q', base)), (ARENA + 0x10, struct.pack('<Q', pages)),
               (ARENA + 0x20, struct.pack('<Q', rnd.choice([0, heaps[2], heaps[2]])))]
    n = rnd.choice([0, 1, 2, 4])
    nodes = [base + ((k + 1) << 20) + 0x100 * rnd.randrange(1, 9) for k in range(n)]
    end = A + 0x9000
    ring = nodes + [end]
    target = (rnd.choice([0, 0x111, 0x222]), rnd.choice([0, 0x7100001000, 0x7100002000]), rnd.choice([0, 1, 2, 0x10]), rnd.choice([0, 0, 5, 9]))
    for k, node in enumerate(ring):
        o, f, adj, tag = target
        kind = rnd.choice(['same', 'object', 'function', 'adjust', 'tag'])
        if kind == 'object':
            o ^= 0x1000
        elif kind == 'function':
            f ^= 0x4000
        elif kind == 'adjust':
            adj ^= rnd.choice([1, 2, 4])
        elif kind == 'tag':
            tag ^= 3
        chunks.append((node, struct.pack('<6Q', ring[k - 1], ring[(k + 1) % len(ring)], o, f, adj, tag)))
        if node != end:
            chunks.append((pages + 8 * (k + 1), struct.pack('<Q', rnd.choice([0, heaps[0], heaps[1]]))))
    chunks += [(owner + 0x3E38, struct.pack('<QQ', ring[0], end)), (owner + 0x3E58, struct.pack('<i', n)), (wanted, struct.pack('<4Q', *target))]
    STATES.append(({0: owner, 1: wanted}, chunks, {}, {}))
