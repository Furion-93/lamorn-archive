# Entry states for InitFA4DAC (0x7100FA4DAC), hand-made: x0 the entity (kind +0x1C 0x1B or not, params +0x30
# with strength / far / near, pose handle +0x38 alive or not, range +0x3C), x1 the world, x2 the target, x3 /
# x4 the bone list (0-3 bones). The guard of the shared filter is set or not (the guard calls and
# RegisterExitHandler are stubs). Every query (the two mover and two param searches per bone) is a stub; the
# generator replays the call order: Begin leaves a range of 0-3 hits (x8), each Next (through x1) moves it on
# and names the next handle; the movers' cast, closest parameter and position, the param objects' resolve,
# the pose / bone matrix and the impulse are stubs; Normalize runs natively.
#   tools/synthsnap.py 0x7100FA4DAC tools/synth/FnFA4DAC.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100FA4DAC --real --no-step-in --no-build --native 0x7100637794
import random
import struct

POSE, BONE, MQ, PQ, MB, PB, MN, PN = (0x71006F9160, 0x71007215BC, 0x710061577C, 0x71008280B4, 0x71007195F0,
                                      0x7100734984, 0x7100085A70, 0x7100065950)
CAST, CLOSE, POSAT, RESOLVE, IMP = 0x710060A9BC, 0x7100B5C0C0, 0x710009BEF8, 0x7100062890, 0x7100F52148
ACQ = '__cxa_guard_acquire'


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xFA4DAC)
for case in range(300):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    chunks += [(0x710191BEF8, bytes([1 if r(0.7) else 0]) + bytes(7)), (0x7101823EC0, struct.pack('<Q', 0x7100D62AE8)),
               (0x71018272D8, bytes(8)), (0x71013BEC9C, struct.pack('<f', 0.01))]
    rets.append((ACQ, 0, 0, rnd.randrange(2)))
    # the pose entity
    ph = 0x3000 + case
    pe = alloc(0x40)
    chunks.append((pe, bytes(0x18) + struct.pack('<IB', ph, 2)))
    if r(0.9):
        chunks.append((world + 0x570160 + (ph & 0x1FFFF) * 16, struct.pack('<QQ', pe, 0)))
    nb = rnd.choice([0, 1, 2, 3])
    bl = alloc(4 + 2 * max(nb, 1))
    chunks.append((bl, bytes(4) + struct.pack('<%dH' % max(nb, 1), *[rnd.randrange(40) for _ in range(max(nb, 1))])))
    endp = alloc(8)
    chunks.append((endp, struct.pack('<Q', bl + 4 + 2 * nb)))
    prm = alloc(0x20)
    chunks.append((prm, struct.pack('<8xfff', rnd.uniform(0.5, 3), rnd.choice([5.0, 8.0]), rnd.choice([1.0, 2.0, 5.0]))))
    s = bytearray(0x40)
    s[0x1C] = 0xD8 if r(0.9) else 0xD0
    struct.pack_into('<QIf', s, 0x30, prm, ph, rnd.choice([25.0, 100.0, 4.0]))
    self = alloc(0x40)
    chunks.append((self, bytes(s)))
    tgt = alloc(0x10)
    chunks.append((tgt, bytes(0x10)))
    cnt = {k: 0 for k in (POSE, BONE, MB, PB, MN, PN, CAST, CLOSE, POSAT, RESOLVE)}

    def call(k):
        n = cnt[k]
        cnt[k] += 1
        return n

    hits = [alloc(0x10) for _ in range(4)]
    for b in range(nb):
        n = call(POSE)
        rets.append((POSE, n, 0, alloc(0x10)))
        n = call(BONE)
        m = alloc(0x30)
        chunks.append((m, struct.pack('<12f', *[rnd.uniform(-5, 5) for _ in range(12)])))
        rets.append((BONE, n, 0, m))
        for qi in range(4):
            mover = qi < 2
            beg, nxt = (MB, MN) if mover else (PB, PN)
            k = rnd.choice([0, 1, 2, 3])
            n = call(beg)
            cur = hits[0]
            mems += [(beg, n, 8, 0, 8, cur), (beg, n, 8, 8, 8, hits[k]), (beg, n, 8, 0x10, 8, alloc(0x10)),
                     (beg, n, 8, 0x60, 4, 0x9000 + rnd.randrange(16))]
            for j in range(k):
                if mover:
                    c = call(CAST)
                    if r(0.85):
                        t = alloc(0x170)
                        chunks.append((t, bytes(0x168) + struct.pack('<f', rnd.uniform(0.5, 4))))
                        rets.append((CAST, c, 0, t))
                        c2 = call(CLOSE)
                        rets.append((CLOSE, c2, 32, fb(rnd.uniform(0, 1))))
                        c3 = call(POSAT)
                        for reg in (32, 33, 34):
                            rets.append((POSAT, c3, reg, fb(rnd.uniform(-8, 8))))
                    else:
                        rets.append((CAST, c, 0, 0))
                else:
                    c = call(RESOLVE)
                    if r(0.85):
                        o = alloc(0x40)
                        x = alloc(0x50)
                        chunks.append((x, bytes(0x3C) + struct.pack('<3f', *[rnd.uniform(-8, 8) for _ in range(3)])))
                        chunks.append((o, bytes(0x38) + struct.pack('<Q', x)))
                        rets.append((RESOLVE, c, 0, o))
                    else:
                        rets.append((RESOLVE, c, 0, 0))
                n = call(nxt)
                mems += [(nxt, n, 1, 0, 8, hits[j + 1]), (nxt, n, 1, 0x60, 4, 0x9000 + rnd.randrange(16))]
    STATES.append(({0: self, 1: world, 2: tgt, 3: bl, 4: endp}, chunks, {'ret': rets, 'mem': mems}))
