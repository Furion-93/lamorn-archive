# Entry states for AudioEngine::AttachPools and DetachPools (same layout, +0x40): a queue and a pending list, each a
# count, a capacity and an array, the pending list with room, without room or empty; up to 32 pools are taken. Another
# thread may add pools before the lock is taken, then the pending list has to grow again. Pool
# pointers may be null for AttachPools only (the original detaches without a check). Each array belongs to the heap of
# its page, to the default heap, or to none.
#   tools/synthsnap.py 0x71008B8CE0 tools/synth/PoolQueues8B8CE0.py   (DetachPoolsDCB714.py for the other)
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x71008B8CE0 --real --no-step-in
import random
import struct

A = 0x7700000000
FREE, NEW, ARENA, LOCK = 0x7100839D50, 0x71000227C0, 0x710182C348, 0x710138D580


def build(queue, pending, nulls, seed):
    states = []
    for case in range(160):
        rnd = random.Random(seed + case)
        engine, vt, pages, base = A, A + 0x10000, A + 0x20000, A + 0x40000000
        heaps = [A + 0x30000, A + 0x40000, A + 0x50000]
        chunks, count = [(h, struct.pack('<Q', vt)) for h in heaps] + [(vt + 0x30, struct.pack('<Q', FREE))], [0]

        def block():
            count[0] += 1
            chunks.append((pages + count[0] * 8, struct.pack('<Q', rnd.choice([0, heaps[0], heaps[1]]))))
            return base + (count[0] << 20) + 0x100 * rnd.randrange(1, 9)

        chunks += [(ARENA, struct.pack('<Q', base)), (ARENA + 0x10, struct.pack('<Q', pages)),
                   (ARENA + 0x20, struct.pack('<Q', rnd.choice([0, heaps[2], heaps[2]])))]
        n = rnd.choice([0, 1, 2, 5, 33]) if case else 0
        want = rnd.choice([0, 1, 1, 3, 32, 32])
        have = rnd.choice([0, 0, 1, 4])
        room = rnd.choice([0, have, have + n, have + 2 * n + 1])
        room = max(room, have)
        source, listed = block(), rnd.choice([0, block()]) if have == 0 else block()
        late = n + rnd.choice([0, 0, 3, 8]) if n else 0          # the count once the lock is taken
        pools = [0 if nulls and rnd.random() < 0.25 else A + 0x60000 + 0x40 * k for k in range(late)]
        chunks += [(engine + queue, struct.pack('<iiQ', n, n, source)), (engine + pending, struct.pack('<iiQ', have, room, listed)),
                   (source, struct.pack('<%dQ' % late, *pools)), (listed, struct.pack('<%dQ' % have, *[A + 0x70000 + 0x40 * k for k in range(have)]))]
        chunks = [c for c in chunks if c[1] and c[0]]
        ret = [(NEW, k, 0, A + 0x80000 + 0x1000 * k) for k in range(8)]
        states.append(({0: engine, 1: want}, chunks, {'ret': ret, 'mem': [(LOCK, 0, None, engine + queue, 4, late)]}, {}))
    return states


STATES = build(0x318, 0x328, True, 8800)
