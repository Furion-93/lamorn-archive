# Entry states for Fn_710014812C (0x710014812C), partly hand-made: x0 a set of emitters (count +0x70, 0xF80-byte
# emitters from +0x78, each with a count +8 of 0x1E8-byte particles from +0x10: handle +0, flags +4, lifetime +8,
# speed +0xC, flag +0x1C, seven small vectors from +0x28 (inline, on the heap, or inline with a heap buffer kept), a refcounted pair +0x190,
# a name +0x1A0, a handle +0x1E0, the age +0x1E4), x1 the world ([world + 0x6F0268 + 0x30] + 8: the camera
# record), s0 the time step. ResolveParamObject returns 0 or an object with a transform; the heap table at
# 0x710182C348 for the inline frees; release / free slots are destructor stubs.
#   tools/synthsnap.py 0x710014812C tools/synth/Fn14812C.py
#   tools/equiv.py 0x710014812C --real --no-step-in --native 0x71001DD7C4,0x710006D674,0x71001DDCE0
# Result: no difference in 1200 states, 87 % / 57 % covered (4000 states give the same); --mutate 24: 12 caught,
# 10 not executed (the draft's duplicated tails), 1 weak.
import random
import struct

RESOLVE = 0x7100062890
STATES = []
rnd = random.Random(0x14812C)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(1200):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rf(lo, hi):
        return struct.pack('<f', rnd.uniform(lo, hi))

    chunks, rets, stack = [], [], []
    vtr = alloc(0x100)
    slots = [0x710006D674] * 32
    slots[1], slots[6] = 0x710003E240, 0x710003E2A4     # release / free: destructor stubs (no float arguments)
    chunks.append((vtr, struct.pack('<32Q', *slots)))
    heapobj = alloc(0x40)
    chunks.append((heapobj, struct.pack('<Q', vtr) + bytes(0x38)))
    htab = alloc(0x20 * 8)
    chunks.append((htab, struct.pack('<32Q', *([heapobj] * 32))))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, htab)))
    world = 0x7800000000 + case * 0x1000000
    cam = alloc(0x200)
    cb = bytearray(b''.join(rf(-5, 5) for _ in range(0x80)))
    cb[0x134] = int(r(0.3))
    struct.pack_into('<QQ', cb, 0x190, alloc(0x100) if r(0.6) else 0, alloc(0x100))
    chunks.append((cam, bytes(cb)))
    hold = alloc(0x10)
    chunks.append((hold, struct.pack('<QQ', 0, cam)))
    chunks.append((world + 0x6F0268 + 0x30, struct.pack('<Q', hold)))
    # [world + 0x6F0268] -> +0x20 the player (0 or an object whose +0x38 transform has its position at +0x3C)
    prec, pl, pxf = alloc(0x40), alloc(0x80), alloc(0x60)
    chunks.append((pxf, b''.join(rf(-5, 5) for _ in range(0x18))))
    chunks.append((pl, bytes(0x38) + struct.pack('<Q', pxf) + bytes(0x40)))
    chunks.append((prec, bytes(0x20) + struct.pack('<Q', pl if r(0.85) else 0) + bytes(0x18)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', prec)))
    ne = rnd.choice((1, 1, 2))
    obj = alloc(0x78 + 0xF80 * 2 + 0x100)
    ob = bytearray(0x78 + 0xF80 * 2 + 0x100)
    struct.pack_into('<I', ob, 0x70, ne)
    for e in range(2):
        eo = 0x78 + 0xF80 * e
        ob[eo:eo + 0xF80] = b''.join(rf(-3, 3) for _ in range(0xF80 // 4))
        np_ = rnd.choice((0, 1, 2, 3))
        struct.pack_into('<II', ob, eo, int(r(0.8)), 0)
        struct.pack_into('<i', ob, eo + 8, np_)
        for i in range(np_):
            po = eo + 0x10 + 0x1E8 * i
            # +0 a handle, +4 flags, +8 a lifetime, +0xC a speed, +0x1C a flag, +0x1E4 the age
            struct.pack_into('<IIff', ob, po, 0x400 + i, rnd.getrandbits(8), rnd.uniform(0.5, 3),
                             rnd.choice((0.0, rnd.uniform(-2, 2))))
            ob[po + 0x1C] = int(r(0.5))
            struct.pack_into('<f', ob, po + 0x1E4, rnd.uniform(0, 3))
            # seven small vectors {inline word, cursor -> the inline word, count, capacity, heap 0, ...}
            for so in (0x28, 0x58, 0x90, 0xC0, 0xF8, 0x128, 0x160):
                if r(0.3):     # grown onto the heap: cursor = heap buffer
                    hb = alloc(0x40)
                    chunks.append((hb, bytes(rnd.getrandbits(8) for _ in range(0x40))))
                    struct.pack_into('<QQIIQ', ob, po + so, 0, hb, rnd.choice((1, 2)), 4, hb)
                elif r(0.4):     # back inline, the heap buffer still owned (freed when the slot is overwritten)
                    hb = alloc(0x40)
                    chunks.append((hb, bytes(0x40)))
                    struct.pack_into('<QQIIQ', ob, po + so, rnd.getrandbits(32), obj + po + so, rnd.choice((0, 1)), 4, hb)
                else:
                    struct.pack_into('<QQIIQ', ob, po + so, rnd.getrandbits(32), obj + po + so, rnd.choice((0, 1)), 1, 0)
            own = alloc(0x20)
            chunks.append((own, struct.pack('<Qi', vtr, rnd.choice((2, 5)))))
            struct.pack_into('<QQ', ob, po + 0x190, rnd.getrandbits(40), own)
            struct.pack_into('<I', ob, po + 0x1E0, 0x500 + i)
            # +0x1A0 a name {text, refcounted owner or 0, length}
            own2 = alloc(0x20)
            chunks.append((own2, struct.pack('<Qi', vtr, rnd.choice((1, 2, 5)))))
            struct.pack_into('<QQQ', ob, po + 0x1A0, 0x71013BF994, own2 if r(0.5) else 0, 0)
    chunks.append((obj, bytes(ob)))
    for n in range(16):
        o = alloc(0x80)
        xf = alloc(0x60)
        chunks.append((xf, b''.join(rf(-5, 5) for _ in range(0x18))))
        chunks.append((o, bytes(0x38) + struct.pack('<Q', xf) + bytes(0x40)))
        rets.append((RESOLVE, n, 0, o if r(0.7) else 0))
    STATES.append(({0: obj, 1: world}, chunks, {'ret': rets, 'stack': stack}, {0: fb(rnd.uniform(0, 0.1))}))
