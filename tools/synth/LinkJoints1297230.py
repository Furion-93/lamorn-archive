# Entry states for LinkJoints1297230 (0x7101297230), hand-made: generated inputs never fill the joint lists the
# stubbed gather / query calls return. The pose (CastEntity6F9160's result) has two or three parts in a list,
# the self 8 joints with weights (some weightless), ids, flags, and the sorted id -> count map (+0xF8 keys,
# +0x108 counts) with room or full (growth: new[] returns a fresh buffer). The gather call writes the part's
# joints (x1), the query calls the neighbours (x2); GetMatrix7215BC returns matrices near or far apart; the
# link call may empty the map (with or without room), so the count update inserts the id again:
#   tools/synthsnap.py 0x7101297230 tools/synth/LinkJoints1297230.py
#   tools/equiv.py 0x7101297230 --real --no-step-in --max-insns 60000 --max-calls 400
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

BASE = 0x7700000000
CAST_POSE = 0x71006F9160
GATHER = 0x7100F52570
QUERY_NEAR = 0x71001519A8
QUERY_BOX = 0x7100425810
MATRIX = 0x71007215BC
NEW = 0x71000227C0
LINK = 0x7101297BEC

N = 8


def f(v):
    return struct.pack('<f', v)


def state(case, rnd):
    (self_, cfg, world, pose, weights, ids, flags, keys, counts, mnear, mfar, parts) = [
        BASE + k * 0x1000000 for k in range(12)]
    chunks = []
    limit = [0, 3, 6, 9][case % 4]
    c = bytearray(0x30)
    struct.pack_into('<f', c, 0x18, rnd.choice([1.0, 2.0]))
    struct.pack_into('<ff', c, 0x20, rnd.choice([1.5, 2.5, 4.0]), rnd.choice([0.0, 0.5]))
    struct.pack_into('<i', c, 0x28, limit)
    c[0x2C] = 0 if case == 5 else 1
    chunks.append((cfg, bytes(c)))
    idv = [100 * (k + 1) for k in range(N)]
    wv = [rnd.choice([0.0, 0.0, 0.5, 0.9, 1.5]) for _ in range(N)]
    chunks.append((weights, b''.join(f(v) for v in wv)))
    chunks.append((ids, b''.join(struct.pack('<I', v) for v in idv)))
    chunks.append((flags, bytes(rnd.choice([0, 1, 1]) for _ in range(N))))
    # the sorted map: some of the ids with counts
    mk = sorted(rnd.sample(idv, rnd.randrange(0, N)))
    mc = [rnd.choice([0, 0, 1, max(limit - 2, 0), max(limit - 1, 0), max(limit - 1, 0)]) for _ in mk]
    cap = len(mk) if case % 3 == 0 else len(mk) + rnd.randrange(1, 4)
    chunks.append((keys, b''.join(struct.pack('<I', v) for v in mk) + b'\0' * 4 * (cap - len(mk) + 1)))
    chunks.append((counts, b''.join(struct.pack('<i', v) for v in mc) + b'\0' * 4 * (cap - len(mk) + 1)))
    s = bytearray(0x118)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<I', s, 0x38, 0x10033)
    struct.pack_into('<Q', s, 0xD0, weights)
    struct.pack_into('<Q', s, 0xE0, ids)
    struct.pack_into('<Q', s, 0xF0, flags)
    struct.pack_into('<iiQ', s, 0xF8, len(mk), cap, keys)
    struct.pack_into('<iiQ', s, 0x108, len(mk), cap, counts)
    chunks.append((self_, bytes(s)))
    nparts = 2 + case % 2
    ps = [parts + k * 0x100 for k in range(nparts + 1)]   # the last one is the end marker
    for k in range(nparts):
        chunks.append((ps[k] + 8, struct.pack('<Q', ps[k + 1])))
    p = bytearray(0x180)
    struct.pack_into('<QQ', p, 0xD0, ps[0], ps[nparts])
    p[0x178] = 1 if case % 5 < 2 else 0
    chunks.append((pose, bytes(p)))
    for m, d in ((mnear, 0.5), (mfar, 9.0)):
        chunks.append((m, b''.join(f(v) for v in (1, 0, 0, d, 0, 1, 0, 0.25 * d, 0, 0, 1, -d))))

    rets = [(CAST_POSE, k, 0, pose) for k in range(4)]
    rets += [(MATRIX, k, 0, rnd.choice([mnear, mnear, mfar])) for k in range(200)]
    rets += [(NEW, k, 0, BASE + 0x30000000 + k * 0x100000) for k in range(16)]
    stack = []
    for k in range(nparts):
        own = rnd.sample(range(N), rnd.randrange(1, 5))
        near = rnd.sample(range(N), rnd.randrange(0, 6))
        stack.append((GATHER, k, 1, 0, 4, len(own)))
        for i, j in enumerate(own):
            stack.append((GATHER, k, 1, 4 + 2 * i, 2, j))
        for fn in (QUERY_NEAR, QUERY_BOX):
            stack.append((fn, k, 2, 0, 4, len(near)))
            for i, j in enumerate(near):
                stack.append((fn, k, 2, 4 + 2 * i, 2, j))
    # Fn_7101297BEC (the link, x0 = self) may change the map: emptied (insert in place) or emptied without
    # room (insert with growth), so that the count update has to insert the id again
    mem = []
    for k in range(40):
        r = rnd.random()
        if case % 4 == 1 and r < 0.3:
            mem += [(LINK, k, 0, 0xF8, 4, 0), (LINK, k, 0, 0x108, 4, 0)]
        elif case % 4 == 2 and r < 0.4:
            mem += [(LINK, k, 0, 0xF8, 8, 0), (LINK, k, 0, 0x108, 8, 0)]
        elif case % 4 == 3 and r < 0.3:
            mem += [(LINK, k, 0, 0xF8, 4, 0)]
    return {0: self_, 1: world}, chunks, {'ret': rets, 'stack': stack, 'mem': mem}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(48)]
