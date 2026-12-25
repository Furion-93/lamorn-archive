# Entry states for AudioSlot::Reset: five buffers, a ring of nodes, a list and up to four fixed voices, each present or
# not; a voice gives its count back (*voice +0x38, +4) unless its id (+0x10) is -1. Each block belongs to the heap of
# its page, to the default heap, or to none.
#   tools/synthsnap.py 0x7100B6E5D8 tools/synth/ResetB6E5D8.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x7100B6E5D8 --real --no-step-in
import random
import struct

A = 0x7700000000
FREE, ARENA = 0x7100839D50, 0x710182C348
STATES = []
for case in range(240):
    rnd = random.Random(5800 + case)
    slot, vt, pages, base = A, A + 0x10000, A + 0x20000, A + 0x40000000
    heaps = [A + 0x30000, A + 0x40000, A + 0x50000]
    chunks, count = [(h, struct.pack('<Q', vt)) for h in heaps] + [(vt + 0x30, struct.pack('<Q', FREE))], [0]

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    def block():
        count[0] += 1
        chunks.append((pages + count[0] * 8, q(rnd.choice([0, heaps[0], heaps[1]]))))
        return base + (count[0] << 20) + 0x100 * rnd.randrange(1, 9)

    def voice():
        if rnd.random() < 0.25:
            return 0
        at, owner, counter = block(), block(), block()
        chunks.extend([(at, q(owner)), (at + 0x10, struct.pack('<I', rnd.choice([0xFFFFFFFF, 0, 7, 7]))),
                       (owner + 0x38, q(rnd.choice([0, counter, counter, counter]))), (counter + 4, struct.pack('<i', rnd.choice([0, 1, 1, 2, 5, -3])))])
        return at

    chunks += [(ARENA, q(base)), (ARENA + 0x10, q(pages)), (ARENA + 0x20, q(rnd.choice([0, heaps[2], heaps[2]]))),
               (slot, bytes(rnd.randrange(256) for _ in range(0x3B0)))]
    for off in (0x3A0, 0x390, 0x220, 0x188, 0x110):
        chunks.append((slot + off, q(rnd.choice([0, block()]))))
    end = block()
    nodes = [block() for _ in range(rnd.choice([0, 0, 1, 3]))]
    for k, node in enumerate(nodes):
        chunks.append((node + 8, q(nodes[k + 1] if k + 1 < len(nodes) else end)))
    chunks.append((slot + 0x228, q(nodes[0] if nodes else end, end)))
    n = rnd.choice([0, 1, 3])
    listed = block() if n or rnd.random() < 0.5 else 0
    chunks += [(slot + 0x1C8, struct.pack('<iiQ', n, n, listed))] + [(listed + 8 * k, q(voice())) for k in range(n)]
    chunks += [(slot + 0x1A0, struct.pack('<i', rnd.choice([0, 1, 2, 4, -1]))), (slot + 0x1A8, q(*[voice() for _ in range(4)])),
               (slot + 0x20, bytes([rnd.choice([0, 1])]))]
    STATES.append(({0: slot}, chunks, {}, {}))
