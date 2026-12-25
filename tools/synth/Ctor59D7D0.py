# Entry states for Init59D7D0 (0x710059D7D0), hand-made: a loader stepped until it is done or its time is up. State 0
# reads a 0x2C-byte header (stubbed CInputStream::Read) and builds the block table, 0..7 blocks and two or three readers;
# state 1 polls the blocks (free, loading, ready, used, failed), steps the readers, frees blocks behind the smallest
# reader position and starts the next reads; state 2 hands the result out; any other state ends at once. Readers
# get done, move and use up blocks by what their stubbed step calls write, by call number. The vtables point at functions with
# the right number of arguments, which stay stubs:
#   tools/synthsnap.py 0x710059D7D0 tools/synth/Ctor59D7D0.py
#   tools/equiv.py 0x710059D7D0 --real --no-step-in --max-insns 60000 --max-calls 800
import random
import struct

A = 0x7700000000
TICK, READ, ALLOC, TAGGED, NEW = 0x710138D2B0, 0x71000D4AC0, 0x71000FB750, 0x71000223E4, 0x710001B840
ENDIAN, SWAP, FREE, KILL, FINISH, APPLY = 0x710059E6A8, 0x710059E558, 0x71000FBF14, 0x7100E650F8, 0x710059EEAC, 0x710059E7C4
SCOPE, UNSCOPE = 0x71000FEA90, 0x710000EBE8
EMPTY, SCALE, REGIONS, DEFAULT = 0x7101825338, 0x710182A050, 0x710182C348, 0x710182C368
STEPS = (0x7100BACA7C, 0x710089A600, 0x71003CDF88)      # the readers' own step functions
DROPNODE, DROPREF, DROPEMPTY, HEAPFREE = 0x7100E65270, 0x7100107D10, 0x7100E652D4, 0x7100D4C614
READY, GOOD = 0x710012DBF0, 0x71005FBAF0
START, SIZE58, SIZE60, SIZE68 = 0x7100E46734, 0x71006BC840, 0x7100868138, 0x710081D224
STUBS = (TICK, READ, ALLOC, TAGGED, NEW, ENDIAN, SWAP, FREE, KILL, FINISH, APPLY, SCOPE, UNSCOPE, DROPNODE, DROPREF,
         DROPEMPTY, HEAPFREE, READY, GOOD, START, SIZE58, SIZE60, SIZE68) + STEPS
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(160):
    rng = random.Random(0x59D7D0 + case)
    base = A + case * 0x1000000
    (self_, res, desc, stream, hdr, work, ptrs, blocks, nodes, objs, vts, alloc, owners, extra, out, bufs) = [
        base + k * 0x10000 for k in range(16)]
    chunks, mem, ret, stack = [], [], [], []
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    flip = lambda p: rng.random() < p
    nobj = [0]

    def obj(vt, rc):
        at = objs + 0x20 * nobj[0]
        nobj[0] += 1
        chunks.append((at, q(vt, (0xABCD << 32) | rc, 0, 0)))
        return at

    VT_REF, VT_ASYNC, VT_STREAM, VT_EMPTY, VT_ALLOC = [vts + 0x100 * k for k in range(5)]
    chunks += [(VT_REF, q(0, DROPREF)), (VT_ASYNC, q(0, 0, 0, READY, GOOD)), (VT_EMPTY, q(0, DROPEMPTY)),
               (VT_STREAM, q(0, 0, 0, 0, START, 0, 0, 0, 0, 0, 0, SIZE58, SIZE60, SIZE68)), (VT_ALLOC, q(*[HEAPFREE] * 8))]
    state = [0, 1, 0, 1, 1, 2, 0, 3][case % 8]
    s3 = extra if flip(0.6) else 0
    # the object
    s = bytearray(noise(0x78))
    struct.pack_into('<I', s, 8, state)
    s[0x40] = 1 if state else rng.choice([0, 1])
    struct.pack_into('<Q', s, 0x48, hdr if state == 1 and flip(0.95) else 0 if flip(0.5) or state == 1 else extra + 0x1000)
    s[0x50] = 1
    struct.pack_into('<Q', s, 0x58, work if state == 1 and flip(0.95) else 0)
    s[0x68] = rng.choice([0, 1, 1])
    struct.pack_into('<Q', s, 0x70, extra + 0x2000 if flip(0.8) else 0)
    chunks.append((self_, bytes(s)))
    chunks += [(desc, noise(0x30)), (stream, q(VT_STREAM)), (res, noise(0x18)), (out, noise(0x10)),
               (extra, noise(0x100)), (EMPTY, struct.pack('<QI', VT_EMPTY, rng.choice([0, 1, 3, 100])))]
    # the header's read positions and the blocks
    cnt = rng.choice([0, 1, 3, 4, 7])
    h = bytearray(noise(0x48))
    h[0x40] = 0
    total = rng.choice([0, 1, 2, 5])
    struct.pack_into('<IIIIIQQ', h, 0, 2, 3, cnt, rng.randrange(0x400), total, 0, 0)
    struct.pack_into('<QQ', h, 0x18, hdr + 0x48 if flip(0.9) else 0, hdr + 0x100)
    table = b''.join(struct.pack('<III', 0x1000 * i, rng.randrange(0x2000), rng.randrange(0x2000)) for i in range(8))
    nodevt = [0x71017B4F50, 0x71017B4F78, 0x71017B4FA0]
    if state == 1:
        chunks.append((hdr, bytes(h) + table))
        w = struct.pack('<iiiiQQ', cnt, 0, rng.choice([0, 0, 1]), 0, ptrs, nodes if flip(0.85) else 0)
        chunks.append((work, w))
        chunks.append((ptrs, q(*[blocks + 0x40 * i for i in range(8)])))
        for i in range(cnt):
            b = bytearray(noise(0x40))
            size = rng.randrange(0x800)
            struct.pack_into('<III', b, 0, 0x100 * i, size, size if flip(0.5) else size + 8)
            b[0x18] = rng.choice([0, 1, 1, 2, 3, 3, 5])
            struct.pack_into('<QQQ', b, 0x20, bufs + 0x1000 * i, obj(VT_ASYNC, 0), obj(VT_REF, rng.choice([1, 1, 2, 5])))
            chunks.append((blocks + 0x40 * i, bytes(b)))
        nn = rng.choice([1, 2, 3])
        order = rng.sample(range(3), nn)
        for i in range(nn):
            chunks.append((nodes + 0x40 * i, struct.pack('<QIHBxIIQ', nodevt[order[i]], rng.choice([0, 1, 1, 2]),
                                                         0, rng.choice([0, 0, 1]), rng.randrange(0x900), 7,
                                                         nodes + 0x40 * (i + 1) if i + 1 < nn else 0) + bytes(0x18)))
    else:
        chunks.append((hdr, noise(0x148)))
        chunks.append((work, noise(0x80)))
        chunks.append((nodes, noise(0x100)))
        chunks.append((bufs, noise(0x8000)))
    chunks.append((nodes + 0x100, bytes(0x40)))
    # state 0: header bytes, the built objects (a new block table hangs at +0x58 after the swap)
    words = [rng.randrange(3) << 12 | cnt << 9 | rng.randrange(4) << 1 | rng.randrange(2)] + [
        rng.randrange(0x400) for _ in range(5)] + [rng.choice([0, 9]), 11, 12, rng.choice([0, 5]), 13]
    for i, v in enumerate(words):
        stack.append((READ, 0, 1, 4 * i, 4, v))
    flag, big = flip(0.4), flip(0.5)
    stack.append((ENDIAN, 0, 0, 0, 2, 0x446E if big else 0x4D44))
    if flag:
        stack.append((ENDIAN, 0, 1, 0x28, 1, 1))
        stack.append((ENDIAN, 0, 1, 0x2A, 1, rng.randrange(2)))
        stack.append((ENDIAN, 0, 1, 0x20, 8, 0 if flip(0.3) else A + 0x10))
    mem_nodes = [nodes + 0x40 * i for i in range(3)]
    if state == 0:
        ret += [(ALLOC, 0, 0, hdr), (ALLOC, 1, 0, work)] + [(ALLOC, 2 + i, 0, a) for i, a in enumerate(mem_nodes)]
        ret += [(TAGGED, i, 0, bufs + 0x1000 * i) for i in range(8)]
        mem += [(SWAP, 0, None, self_ + 0x50, 1, 1), (SWAP, 0, None, self_ + 0x58, 8, work)]
        blk = [bufs + 0x1000 * i for i in range(cnt)]
    else:
        blk = [blocks + 0x40 * i for i in range(cnt)]
    swaps = (1 if state == 0 else 0, 1) if state != 1 else (0, 1)
    for n in range(2):
        old = flip(0.5)
        stack += [(SWAP, n, 1, 0, 1, int(old)), (SWAP, n, 1, 8, 8, out if old and flip(0.8) else 0)]
    ret += [(SIZE58, 0, 0, A + 0x20000), (SIZE60, 0, 0, rng.getrandbits(40)), (NEW, 0, 0, out), (ENDIAN, 0, 0, 0)]
    ret += [(SIZE68, i, 0, 1 << rng.randrange(3, 9)) for i in range(8)]
    # what the calls change over time
    slow = flip(0.15)
    last = rng.choice([1, 3, 8])
    for fn in STEPS:
        for n in range(24):
            node = mem_nodes[STEPS.index(fn) if state == 0 else (order.index(STEPS.index(fn)) if state == 1 and
                                                                STEPS.index(fn) in order else 0)]
            if state not in (0, 1):
                break
            if n >= last and not slow:
                mem.append((fn, n, None, node + 0xE, 1, 1))
            if flip(0.6):
                mem.append((fn, n, None, node + 0x10, 4, rng.randrange(0x1000)))
            if blk and flip(0.6):
                mem.append((fn, n, None, rng.choice(blk) + 0x18, 1, 3))
            if flip(0.4):
                mem.append((fn, n, None, hdr + 0x10, 4, rng.randrange(8)))
            if flip(0.1):
                mem.append((fn, n, None, node + 8, 4, 1))
    for n in range(40):
        ret += [(READY, n, 0, rng.choice([0, 1, 1]) if n < 20 else 1), (GOOD, n, 0, 0 if flip(0.2) else 1)]
        same = blk and state == 1 and flip(0.15)
        a, r = obj(VT_ASYNC, 0), obj(VT_REF, rng.choice([1, 2, 2, 5]))
        stack += [(START, n, 8, 0, 8, 0 if flip(0.1) else a), (START, n, 8, 8, 8, r)]
        if blk and flip(0.1):
            mem.append((GOOD, n, None, rng.choice(blk) + 0x28, 8, 0))
    # time: a limit or none, the clock
    limited = state == 1 or slow or flip(0.3)
    limit = rng.choice([0.0, 5.0, 40.0, 100.0]) if not slow else 12.0
    t0 = rng.randrange(1 << 30)
    ret += [(TICK, n, 0, t0 + 2 * n) for n in range(200)]
    chunks.append((SCALE, struct.pack('<f', 1.0)))
    where = rng.choice(['own', 'default', 'no'])
    chunks += [(REGIONS, q(A, 0, owners)), (owners, q(*[alloc if where == 'own' else 0] * 0x1000)), (alloc, q(VT_ALLOC)),
               (alloc + 0x100, q(VT_ALLOC)), (DEFAULT, q(0 if where == 'no' else alloc + 0x100))]
    stack += [(fn, i, r, 0, 0, 0) for fn in STUBS for i in range(40) for r in range(9)]
    STATES.append(({0: self_, 1: desc, 2: stream, 3: s3, 4: (int(limited) << 32) | fb(limit), 8: res}, chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem}))
