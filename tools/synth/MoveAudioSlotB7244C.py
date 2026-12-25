# Entry states for MoveAudioSlot: two audio slots with every part present or not (source, listener, event queue, timers
# and voices inline or on the heap, listener references, node ring, sound levels, buffers), and a slot moved onto
# itself. Each block belongs to the heap of its page, to the default heap, or to none. The release of the old nodes
# (EraseSlotNode) is stubbed and returns the next node.
#   tools/synthsnap.py 0x7100B7244C tools/synth/MoveAudioSlotB7244C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x7100B7244C --real --no-step-in --max-insns 40000
import random
import struct

A = 0x7700000000
FREE, ERASE, ARENA = 0x7100839D50, 0x7100B72C40, 0x710182C348
STATES = []
for case in range(240):
    rnd = random.Random(7244 + case)
    dst, src, vt, pages, base = A, A + 0x1000, A + 0x10000, A + 0x20000, A + 0x40000000
    heaps = [A + 0x30000, A + 0x40000, A + 0x50000]
    chunks, ret, count = [(h, struct.pack('<Q', vt)) for h in heaps] + [(vt + 0x30, struct.pack('<Q', FREE))], [], [0]

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    def i(*v):
        return struct.pack('<%di' % len(v), *v)

    def flag():
        return bytes([rnd.randrange(2)])

    def block():
        count[0] += 1
        chunks.append((pages + count[0] * 8, q(rnd.choice([0, heaps[0], heaps[1]]))))
        return base + (count[0] << 20) + 0x100 * rnd.randrange(1, 9)

    def voice():
        if rnd.random() < 0.25:
            return 0
        at, owner, counter = block(), block(), block()
        chunks.extend([(at, q(owner)), (at + 0x10, i(rnd.choice([-1, 0, 7, 7]))), (owner + 0x38, q(rnd.choice([0, counter, counter, counter]))),
                       (counter + 4, i(rnd.choice([0, 1, 1, 2, 5, -3])))])
        return at

    chunks += [(ARENA, q(base)), (ARENA + 0x10, q(pages)), (ARENA + 0x20, q(rnd.choice([0, heaps[2], heaps[2]])))]
    for slot in (dst, src):
        chunks.append((slot, bytes(rnd.randrange(256) for _ in range(0x3B8))))
        for off in (0x20, 0x4C, 0x134, 0x19C):
            chunks.append((slot + off, flag()))
        for off in (0x110, 0x188, 0x220, 0x390, 0x3A0):
            chunks.append((slot + off, q(rnd.choice([0, block()]))))
        chunks.append((slot + 0x138, i(rnd.choice([0, 0, 1, 4]))))
        chunks += [(slot + 0x1A0, i(rnd.choice([0, 0, 1, 2, 4]))), (slot + 0x1A8, q(*[voice() for _ in range(4)]))]
        n = rnd.choice([0, 0, 1, 3])
        listed = block() if n or rnd.random() < 0.5 else 0
        chunks += [(slot + 0x1C8, i(n, n) + q(listed))] + [(listed + 8 * k, q(voice())) for k in range(n)]
        # the ring: node +0 previous, +8 next; the end node closes it
        nodes, end = [block() for _ in range(rnd.choice([0, 0, 1, 3]))], block()
        ring = nodes + [end]
        for k, node in enumerate(ring):
            chunks.append((node, q(ring[k - 1], ring[(k + 1) % len(ring)])))
        chunks += [(slot + 0x228, q(ring[0], end)), (slot + 0x248, i(len(nodes)))]
        if slot == dst:
            ret = [(ERASE, k, 0, ring[k + 1]) for k in range(len(nodes))]
        chunks += [(slot + 0x260 + 0xC * k, flag()) for k in range(20)]
    STATES.append(({0: dst, 1: dst if case % 16 == 7 else src}, chunks, {'ret': ret}, {}))
