# Entry states for ~AudioUnk50DF0: 20 sound state slots of 0x1A8 bytes, used (+0x1A0) or not. A used one frees its
# tracks (+0x78 count, +0x80 data, 0x58 bytes each with a list of their own), two arrays and a list with inline storage;
# each block belongs to the heap of its page, to the default heap, or to none.
#   tools/synthsnap.py 0x71008B7E0C tools/synth/Dtor8B7E0C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x71008B7E0C --real --no-step-in --max-insns 40000
import random
import struct

A = 0x7700000000
FREE, ARENA = 0x7100839D50, 0x710182C348
STATES = []
for case in range(120):
    rnd = random.Random(8700 + case)
    obj, vt, pages, base = A, A + 0x10000, A + 0x20000, A + 0x40000000
    heaps = [A + 0x30000, A + 0x40000, A + 0x50000]
    chunks, count = [(h, struct.pack('<Q', vt)) for h in heaps] + [(vt + 0x30, struct.pack('<Q', FREE))], [0]

    def block():
        count[0] += 1
        chunks.append((pages + count[0] * 8, struct.pack('<Q', rnd.choice([0, heaps[0], heaps[1]]))))
        return base + (count[0] << 20) + 0x100 * rnd.randrange(1, 9)

    chunks += [(ARENA, struct.pack('<Q', base)), (ARENA + 0x10, struct.pack('<Q', pages)),
               (ARENA + 0x20, struct.pack('<Q', rnd.choice([0, heaps[2], heaps[2]])))]

    def inline_list(at):  # +8 current, +0x18 start of the block; equal: nothing on the heap
        cur = block()
        chunks.append((at + 8, struct.pack('<QQQ', cur, rnd.getrandbits(64), rnd.choice([cur, 0, block()]))))

    for k in range(20):
        slot = obj + k * 0x1A8
        used = rnd.random() < (0.0 if case == 0 else 0.35)
        chunks.append((slot + 0x1A0, bytes([int(used)])))
        if not used:
            continue
        n = rnd.choice([0, 0, 1, 3])
        tracks = block() if n or rnd.random() < 0.5 else 0
        chunks += [(slot + 0x60, struct.pack('<Q', rnd.choice([0, block()]))), (slot + 0x70, struct.pack('<Q', rnd.choice([0, block()]))),
                   (slot + 0x78, struct.pack('<iiQ', n, n, tracks))]
        inline_list(slot + 0x28)
        for j in range(n):
            inline_list(tracks + j * 0x58 + 8)
    STATES.append(({0: obj}, chunks, {}, {}))
