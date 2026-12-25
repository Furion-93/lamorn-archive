# Entry states for Fn_710044B380 (x8: the resulting handle): copies the list of tables (world +0x6F02D8 -> +0x40 count,
# +0x44 capacity, +0x48 entries with references), finds the one whose sorted records (0x14 bytes) hold the id x1, releases the copies
# and builds parameters from the record's type (+0x18: 2 -> +0x50, 0x188 bytes each; 3 -> +0x60, 0x1E8 bytes each).
# The allocator calls return buffers of the state; the curve lengths (Fn_710046DB10) are random.
#   tools/synthsnap.py 0x710044B380 tools/synth/Ctor44B380.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x7100839D50=2:0 \
#     tools/equiv.py 0x710044B380 --real --no-step-in --max-insns 20000
import random
import struct

A = 0x7700000000
NEWARR, NEW, LENGTH = 0x71000227C0, 0x710001B840, 0x710046DB10
DESTROY, FREE = 0x7100005000, 0x7100839D50
ARENA = 0x710182C348
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(200):
    rnd = random.Random(443 + case)
    count = [0]

    def new():
        count[0] += 1
        return A + 0x1000000 + count[0] * 0x10000

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    world, ident, out, reg, arr, rvt, heap, hvt, pages, buf = A, *[new() for _ in range(9)]
    n = rnd.choice([0, 1, 2, 3, 4])
    cap = n + rnd.choice([0, 1, 3])
    wanted = rnd.randrange(50, 60)
    chunks = [(world + 0x6F02D8, q(reg)), (reg + 0x40, struct.pack('<ii', n, cap)), (reg + 0x48, q(arr)),
              (ident, struct.pack('<I', wanted)), (rvt + 8, q(DESTROY)), (hvt + 0x30, q(FREE)), (heap, q(hvt)),
              (pages, q(0 if case & 1 else heap)), (ARENA, q(buf & ~0xFFFFF)), (ARENA + 0x10, q(pages)),
              (ARENA + 0x20, q(heap if rnd.random() < 0.8 else 0))]
    for k in range(n):
        t, refs, recs, kinds, two, three = (new() for _ in range(6))
        m = rnd.choice([0, 1, 4, 7])
        ids = sorted(rnd.sample(range(50, 60), m))
        if m and rnd.random() < 0.6 and wanted not in ids:
            ids[rnd.randrange(m)] = wanted
            ids.sort()
        # a count of 0 (or -1) with our own reference: the release of the copy is the last one
        chunks += [(arr + k * 16, q(t, refs)), (refs, struct.pack('<Qi', rvt, rnd.choice([0, 1, 1, 1, 2, -1]))),
                   (t, struct.pack('<iiQ', m, m, recs)), (t + 0x18, q(0 if rnd.random() < 0.08 else kinds)), (t + 0x50, q(two)),
                   (t + 0x60, q(three))]
        for j, i in enumerate(ids):
            chunks += [(recs + j * 0x14, struct.pack('<5I', i, *[rnd.getrandbits(32) for _ in range(4)])),
                       (kinds + j * 8, struct.pack('<ii', rnd.choice([2, 2, 2, 3, 3, 3, 1, 4]), rnd.randrange(4)))]
        for base, size, at in ((two, 0x188, 0x178), (three, 0x1E8, 0x1D8)):
            for j in range(4):
                chunks.append((base + j * size + at, struct.pack('<ffB', rnd.choice([-1, 0, rnd.uniform(0, 9)]),
                                                                 rnd.choice([-1, -1, 0, rnd.uniform(0, 9)]), rnd.randrange(2))))
    ret = [(NEWARR, 0, 0, buf), (NEW, 0, 0, new())] + [(LENGTH, k, 32, fb(rnd.uniform(-2, 9))) for k in range(8)]
    STATES.append(({0: world, 1: ident, 2: rnd.getrandbits(32), 3: rnd.randrange(2), 4: rnd.randrange(2), 8: out}, chunks,
                   {'ret': ret}))
