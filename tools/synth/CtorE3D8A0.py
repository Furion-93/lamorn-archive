# Entry states for Fn_7100E3D8A0 (src/ctor/CtorE3D8A0.cpp): a loader that runs through the steps at self+8 until it is done
# or its time (x4: a float, bit 32+ = limited) is over: 0 create the target and read the file, 1 wait for it, 2 parse it as a
# CInputStream, 3 / 5 two virtual steps of the target, 4 unpack its buffers, 6 / 7 build the result. Everything is reached
# by starting at each step; the stream's stubs switch it to buffered reads or to the other byte order, and the stub of
# operator new[] shortens a count once, the only way to the growth at +0x153C.
#   tools/synthsnap.py 0x7100E3D8A0 tools/synth/CtorE3D8A0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=2:0,0x18=1:0,0x28=3:0,0x30=2:0,0x40=1:0,0x58=1:0,0x60=1:0,0x68=1:0 \
#     tools/equiv.py 0x7100E3D8A0 --real --no-step-in --max-insns 12000 --max-calls 400
import random
import struct

A = 0x7700000000
TICK = '_ZN2nn2os13GetSystemTickEv'
NEW, NEWARR, TAGGED, HEADER, UNPACK = 0x710001B840, 0x71000227C0, 0x71000223E4, 0x7100E3FECC, 0x71000D3888
PUSH, FLAGS, SCOPE, OPEN, SKIP, VEC3, HALF, READ = (0x71002E60F4, 0x71002E5F4C, 0x71000FEA90, 0x710036D114, 0x71000FE854,
                                                    0x710011F49C, 0x7100DA8450, 0x71000D4AC0)
REC20, GROW20, REC70, GROW70, REC48, GROW48, GROWOUT = (0x710029EC8C, 0x7100E3EF90, 0x710036DE54, 0x7100E3F020,
                                                        0x710036CF30, 0x7100E3F114, 0x7100E3F214)
POPFLAGS, POPSCOPE, FREE, INIT7, REFILL, RELSHARED = (0x710000EBE8, 0x71000FEF58, 0x71000FBF14, 0x7100865780,
                                                      0x7100D4E5A4, 0x7100D40930)
STUBS = [TICK, NEW, NEWARR, TAGGED, HEADER, UNPACK, PUSH, FLAGS, SCOPE, OPEN, SKIP, VEC3, HALF, READ, REC20, GROW20,
         REC70, GROW70, REC48, GROW48, GROWOUT, POPFLAGS, POPSCOPE, FREE, INIT7, REFILL, RELSHARED,
         0x7100B6BF64, 0x7100E3F700]
SHARED = 0x7101825338       # the empty shared control block: vtable, count
STATES = []
rng = random.Random(0xE3D8A0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(480):
    base = A + case * 0x2000000
    heap = base + 0x1000000     # 1 MB per allocator table entry
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns, blocks = [base + 0x10000], [base + 0xF00000], [0]
    chance = lambda p: rng.random() < p
    pick = lambda *v: rng.choice(v)

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    def block(n=0x1000, fill=None):
        """a heap block"""
        a = heap + 0x100000 * rng.randrange(16) + 0x1000 * blocks[0]
        blocks[0] += 1
        chunks.append((a, bytes(n) if fill is None else bytes(fill) + bytes(max(0, n - len(fill)))))
        return a

    def vtable():
        """addresses nothing lives at: every call of an entry is a stub of its own"""
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(16))
        return f, obj(0x80, q(*[f + 4 * i for i in range(16)]))

    noise = lambda n: bytes(rng.randrange(256) for _ in range(n))
    allocs = [obj(0x40, q(vtable()[1])) for _ in range(2)]
    chunks.append((0x710182C348, q(heap, 0, obj(0x80, q(*[allocs[0] if chance(0.7) else 0 for _ in range(16)])))))
    chunks.append((0x710182C368, q(allocs[1] if case % 3 else 0)))
    rvt = vtable()[1]
    ref = lambda: obj(0x20, q(rvt) + u(pick(0, 1, 1, 2, 3, 5), 0)) if chance(0.8) else SHARED
    chunks.append((SHARED + 8, u(pick(0, 1, 2, 9, 9, 9, 9))))
    chunks.append((0x710182A050, fl(0.001)))
    step = pick(0, 0, 1, 2, 2, 2, 2, 3, 4, 4, 5, 6, 6, 6, 7)
    endian, mode = int(chance(0.7)), pick('direct', 'direct', 'direct', 'start', 'mid')
    enc8 = lambda v: v if endian else int.from_bytes(v.to_bytes(8, 'little'), 'big')
    enc4 = lambda v: v if endian else int.from_bytes(v.to_bytes(4, 'little'), 'big')
    counts = pick(0, 1, 2, 3), pick(0, 1, 2, 2, 3)
    # the file: counts and offsets where the direct reads find them
    size = 0x400
    data = bytearray(noise(size))
    struct.pack_into('<Q', data, 8, enc8(counts[0]))
    struct.pack_into('<Q', data, 0x40, enc8(counts[1]))
    seek = lambda: pick(0x100, 0x200, 0x48, size - 4, size + 8, 0x5C)
    for i in range(16):
        struct.pack_into('<I', data, 0x48 + 4 * i, enc4(seek()))
    # the target: one object for all steps
    f, vt = vtable()
    t = bytearray(0x200)
    struct.pack_into('<Q', t, 0, vt)
    for off in range(8, 0x80, 4):
        struct.pack_into('<f', t, off, rng.uniform(0.2, 4))
    struct.pack_into('<I', t, 0x40, pick(1, 3, 2, 0))
    t[0x74:0xB8] = noise(0x44)
    struct.pack_into('<f', t, 0x70, rng.uniform(0.2, 4))

    def array(off, item, more=2, fill=None, n=None):
        """a growing array {count, capacity, pointer}"""
        n = pick(0, 0, 1, 2) if n is None else n
        cap = n + (more if n else 0)
        struct.pack_into('<iiQ', t, off, n, cap, block(0x1000, fill) if cap and (n or chance(0.8)) else 0)
        return n

    if step in (4, 5):
        n = pick(0, 1, 2, 3)
        recs = b''
        for _ in range(n):
            k = rng.randrange(3)
            recs += noise(0x20) + b''.join(u(0x10 * rng.randrange(8), 0, 0) for _ in range(2)) + bytes(8) \
                + u(k % 2, rng.randrange(8, 99), 0, pick(0, 5, 77)) + noise(0x20)
        t[0xC8:0xD8] = struct.pack('<iiQ', n, n, obj(0x200, recs + bytes(8)))
        t[0xD8:0xE8] = struct.pack('<iiQ', n, n, obj(0x40, q(*[0x40 * i for i in range(4)])))
    elif step == 6:
        n = pick(0, 1, 2, 3, 4)
        recs = b''.join(noise(0x10) + q(rng.randrange(4)) + u(rng.randrange(9), 0) for _ in range(n))
        struct.pack_into('<iiQ', t, 0xB8, n, n, obj(0x100, recs + bytes(0x20)))
    else:
        more = pick(0, 2, 8)
        array(0xB8, 0x20, more)
        parts = array(0xC8, 0x70, more, b''.join(
            noise(0x18) + u(pick(0, 1, 2, 3)) + noise(0x54) for _ in range(3)))
        array(0xD8, 8, more, n=parts)
        array(0xE8, 0x48, more, b''.join(
            noise(0x18) + u(1, 1) + q(block(0x40) if chance(0.6) else 0) + noise(0x20) for _ in range(3)))
    # what the virtual steps 3 and 5 leave for the steps after them: where to unpack to, the finished parts
    dests = obj(0x80, q(*[0x66660000 + 0x1000 * i for i in range(16)]))
    done = obj(0x100, b''.join(
        q(*((0x77770000 + i, ref()) if chance(0.75) else (0, 0))) for i in range(16)))
    struct.pack_into('<Q', t, 0x50, dests), struct.pack_into('<Q', t, 0x100, done)
    for step3 in (0x7100B6BF64, 0x7100E3F700):      # the same for a target made in step 0
        mem += [(step3, 0, 0, 0x50, 8, dests), (step3, 0, 0, 0x100, 8, done)]
    target = obj(0x200, t)
    # the pending request and the component
    f, vt = vtable()
    for i in range(12):
        ret.append((f + 12, i, 0, int(chance(0.8)) if i < 11 else 0))
    request = obj(0x40, q(vt))
    # `0x18` of the target is the last step, its result is not used
    self_ = obj(0x80, q(0x1111) + bytes([step]) + bytes(7) + q(target, ref(), request if step else 0, ref(),
                                                               block(size, data) if step or chance(0.5) else 0, size))
    f, vt = vtable()
    source = obj(0x20, q(vt))
    ret += [(f + 4 * 11, 0, 0, block() if chance(0.8) else 0), (f + 4 * 12, 0, 0, 0x100), (f + 4 * 13, 0, 0, 0x3344),
            (f + 4 * 8, 0, 0, size), (TAGGED, 0, 0, block(size, data))]
    stack += [(f + 4 * 5, 0, 8, 0, 8, request if chance(0.9) else 0), (f + 4 * 5, 0, 8, 8, 8, ref())]
    # what the stubs return and write
    tick = 1000
    for i in range(12):
        ret.append((TICK, i, 0, tick))
        tick += pick(0, 100, 900)
    stack.append((HEADER, 0, 0, 0, 8, pick(0, 1, 1, 2, 3) << 32 | fb(rng.uniform(1, 2))))
    if chance(0.4):     # the stream then owns nothing / its buffer is freed the other way
        stack.append((HEADER, 0, 1, 0x28, 1, 0 if chance(0.3) else 1))
        stack.append((HEADER, 0, 1, 0x2A, 1, 1))
        stack.append((OPEN, 0, 1, 0x28, 1, 0 if chance(0.3) else 1))
        stack.append((OPEN, 0, 1, 0x2A, 1, 1))
    if not endian:
        stack.append((OPEN, 0, 1, 0x38, 4, 0))
    if mode == 'start':
        stack.append((OPEN, 0, 1, 0x29, 1, 0))
    elif mode == 'mid':
        stack.append((SKIP, 1, 1, 0x29, 1, 0))
    first = 2 if mode == 'start' else 0
    for i in range(24):
        if i < first:
            stack.append((READ, i, 1, 0, 4, rng.randrange(1 << 31)))
        elif i <= first + 7:
            v = counts[0] if i == first else counts[1] if i == first + 7 else rng.randrange(1 << 40)
            stack.append((READ, i, 1, 0, 8, enc8(v)))
        else:
            stack.append((READ, i, 1, 0, 4, enc4(seek())))
        ret.append((UNPACK, i, 0, 0))
        stack.append((UNPACK, i, 0, 0x38, 4, pick(0, 0, 1)))
        ret.append((NEW, i, 0, block()))
        ret.append((NEWARR, i, 0, block()))
        mem += [(g, i, 0, 8, 8, block()) for g in (GROW20, GROW70, GROW48)]     # {count, capacity, pointer}
        ret.append((REFILL, i, 0, int(chance(0.5)) if i < 20 else 0))
        ret.append((REC48, i, 0, int(chance(0.92))))
        n = pick(0, 0, 1, 2, 3)
        for k in range(3):
            stack.append((REC48, i, 2, 8 * k, 8, rng.randrange(1 << 60)))
        stack.append((REC48, i, 2, 0x18, 4, n))
        stack.append((REC48, i, 2, 0x1C, 4, n + pick(0, 0, 2)))
        stack.append((REC48, i, 2, 0x20, 8, block(0x40, noise(0x40)) if n or chance(0.2) else 0))
        for k in range(3):
            stack.append((VEC3, i, 0, 4 * k, 4, fb(rng.uniform(0.2, 4))))
        stack.append((HALF, i, 0, 0, 4, rng.randrange(1 << 31)))
        stack.append((HALF, i, 0, 4, 2, rng.randrange(1 << 15)))
    if step == 6 and chance(0.35):      # the count is lower when the room for the results is taken, then it grows back
        mem.append((NEWARR, 0, None, target + 0xB8, 4, 4))
    stack += [(s, i, r, 0, 0, 0) for s in STUBS for i in range(24) for r in range(9)]
    stack += [(s, i, r, 0, 0, 0) for s in virt for i in range(12) for r in range(9)]
    limited = chance(0.35)
    budget = fb(pick(0.05, 0.5, 2.0)) | (1 << 32 if limited else 0) | (0x5A << 40 if chance(0.3) else 0)
    mover = obj(0x40, noise(0x40))
    result = obj(0x20, noise(0x20))
    STATES.append(({0: self_, 1: mover, 2: source, 3: 0x3333, 4: budget, 8: result}, chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem}))
