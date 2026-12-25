# Entry states for Fn_7100045670 (hand a small vector of resource handles to the frame's release queue and
# clear it), hand-made: x0 the vector (size +0, on heap +4, inline count +8, three inline handles +0x10, heap
# {count, capacity, data} +0x40, data +0x50) with 0-5 handles, some empty (no data), their owners with large
# reference counts (or 1: released here). The queue of frame 0x710182EE60 (buckets of 0x100 at 0x710182EB38,
# the vector at +0x80) has room, or not (then fn_7100A1FEB0 grows it: a stub, so it gets room beforehand).
#   tools/synthsnap.py 0x7100045670 tools/synth/Fn45670.py
#   tools/equiv.py 0x7100045670 --real --no-step-in --no-build
import random
import struct

FRAME = 0x710182EE60
BUCKETS = 0x710182EB38

STATES = []
rnd = random.Random(0x45670)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    vec, qdata, heap = base, base + 0x10000, base + 0x20000
    vt = base + 0x30000
    chunks = [(vt, struct.pack('<8Q', *([0x710006D678] * 8)))]
    # gHeapRegions (0x710182C348: base, ..., owners): no owner, no default allocator: HeapFree does nothing
    owners_tab = base + 0x50000
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, owners_tab)))
    chunks.append((owners_tab, b'\0' * 0x8000))
    chunks.append((0x710182C368, struct.pack('<Q', 0)))
    owners = []
    for i in range(6):
        o = base + 0x31000 + 0x100 * i
        chunks.append((o, struct.pack('<QI', vt, rnd.choice((0x1000, 0x1000, 1)))))
        owners.append(o)
    frame = rnd.randrange(3)
    chunks.append((FRAME, struct.pack('<I', frame)))
    cnt = rnd.randrange(4)
    chunks.append((BUCKETS + frame * 0x100 + 0x80, struct.pack('<iiQ', cnt, rnd.choice((cnt, cnt + 1, cnt + 8, 64)), qdata)))
    chunks.append((qdata, b'\0' * 0x400))
    n = rnd.choice((0, 1, 2, 3, 3, 4, 5))
    on_heap = n > 3 or rnd.random() < 0.2
    hs = b''.join(struct.pack('<QQ', rnd.choice((0, base + 0x40000 + 0x100 * i, base + 0x40000 + 0x100 * i)),
                              rnd.choice(owners)) for i in range(n))
    if on_heap:
        chunks.append((heap, hs or b'\0'))
        inline = b'\0' * 0x30
        data = heap
        hb = struct.pack('<iiQ', n, max(n, 4), heap)
    else:
        inline = hs + struct.pack('<QQ', 0, owners[0]) * (3 - n)
        data = vec + 0x10
        hb = struct.pack('<iiQ', 0, 0, 0)
    chunks.append((vec, struct.pack('<iB3xi4x', n, int(on_heap), 0 if on_heap else n) + inline + hb +
                   struct.pack('<Q', data)))
    STATES.append(({0: vec}, chunks))
