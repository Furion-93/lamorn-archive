# Entry states for 0x7100E12410 (DrawBoxesE12410, src/ctor/CtorE12410.cpp), hand-made: x0 the render context
# (+0xC camera index, cameras 0x2CC apart with the matrix at +0x240), x1 the object (pool of items +0x00, queue
# +0x10, program +0x48, optional instance streams +0x50 / engaged +0xB0), x2 the boxes (0x28 bytes), x3 their
# count, x4 the frustum (count, planes at +4, mask +0xC8), x5 a 16-byte pair. The stubs' results: the stream
# map (vtable +0x10 of the buffer, here MAP) gives the instance pointer, the pass (Fn_7100052C54) its object,
# the layout builder its count and data, Fn_7100129388 an empty or engaged optional, Init1624B0 a program,
# Fn_710016973C an item; the pool / queue reallocs give room. Items, owners and pass objects have vtables of
# bare returns (run natively), LookAt12CDEC runs natively.
#   tools/synthsnap.py 0x7100E12410 tools/synth/DrawBoxesE12410.py
#   MP4_EQUIV_NOFRAME=1 MP4_EQUIV_VCALL_ARITY=8:0,0x0=1:0,0x8=1:0,0x10=3:0,0x18=3:0,0x58=3:0 \
#   tools/equiv.py 0x7100E12410 --real --no-step-in --native 0x710006D674,0x710012CDEC
# (the vtable slots: release / stream destroy take x0 only, map / unmap / pass end three registers; NOFRAME
# keeps differences behind the stubs that get frame buffers strong, the spec gives every buffer they fill)
# Status: 90 % / 90 % covered, 0 different. Mutants: 17 of 24 caught, 6 only as weak '? stack argument'
# (the draw command and the pass buffer go only to stubs; stale bytes differ in padding), 1 not executed. M.
# tools/synth/CtorE12410.py (400 states) covers more: 95 % / 93 %, 0 different.
import random
import struct
import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

A = 0x7700000000
NEWA = 0x71000227C0
RET, STUB = 0x710006D674, 0x710007A864
HEAP_REGIONS, DEFAULT_ALLOC, EMPTYOBJ, EMPTYGOT = 0x710182C348, 0x710182C368, 0x7101825338, 0x7101822E08
GFXGOT, TARGETGOT = 0x71018238F8, 0x71018238A0
MAP = 0x7100085A70            # stand-in for the buffer's map (vtable +0x10): writes the pointer into the args
GROWPOOL = 0x7100B9A390
MAKEITEM = 0x710016973C
RESPOOL = 0x710016CE78        # ReserveHeapSharedInline
RESQUEUE = 0x7100B9AC68
LAYOUTINIT = 0x7100128E5C
MAKESTREAMS = 0x7100129388
MAKEPROG = 0x71001624B0
PASS = 0x7100052C54


def f(x):
    return struct.pack('<f', x)


STATES = []
for case in range(64):
    rnd = random.Random(12410 + case)
    base = A + case * 0x10000000
    b = Builder(base, base + 0x8000000)
    calls = {'stack': [], 'ret': [], 'mem': []}

    def vobj(count=1000):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Qq', vt, count))
        b.put(vt, struct.pack('<Q', RET) * 16)
        return o

    def item():
        return vobj() if rnd.randrange(4) else 0

    def kptr():
        return struct.pack('<QQ', item(), vobj(rnd.choice([1000, 1000, 1])))

    n = [1, 2, 3, 4, 6, 1, 2, 5][case % 8]
    # context and its camera
    ctx = b.alloc()
    cam = rnd.randrange(2)
    b.put(ctx + 0xC, bytes([cam]))
    m = ctx + cam * 0x2CC + 0x240
    b.put(m, b''.join(f(rnd.uniform(-1, 1)) for _ in range(12)))
    # the object
    obj = b.alloc()
    pc = n + rnd.choice([-1, 0, 0, 2]) if case % 5 else n - min(n, rnd.randrange(1, 3))
    pc = max(pc, 0)
    pcap = max(pc, n) + rnd.choice([0, 1, 8])
    if case % 6 == 2:
        pcap = pc - n if pc > n else pc  # tight: the culled boxes and the missing items grow it
    pdata = b.alloc()
    b.put(pdata, b''.join(kptr() for _ in range(pc)))
    b.put(obj, struct.pack('<iiQ', pc, pcap, pdata))
    qc = rnd.randrange(3)
    qcap = qc + rnd.choice([0, 1, 16])
    qdata = b.alloc()
    b.put(obj + 0x10, struct.pack('<iiQ', qc, qcap, qdata))
    prog = 0
    if case % 3:
        prog = vobj()
        b.put(prog + 8, struct.pack('<QQIi', rnd.randrange(1 << 32), rnd.randrange(1 << 32), rnd.randrange(1 << 16),
                                    rnd.choice([-2, 5, 7])))
    b.put(obj + 0x48, struct.pack('<Q', prog))
    engaged = case % 4 != 1
    sc = rnd.choice([1, 2])
    b.put(obj + 0x50, struct.pack('<i', sc))
    buf = vobj()
    bvt = b.alloc()
    b.put(buf, struct.pack('<Q', bvt))
    b.put(bvt, struct.pack('<QQQQ', RET, RET, MAP, RET))
    for k in range(2):
        s = obj + 0x58 + k * 0x28
        svt = b.alloc()
        b.put(svt, struct.pack('<Q', RET))
        stride = rnd.choice([0x30, 0x10])
        size = stride * rnd.choice([0, n, n + 3])
        b.put(s, struct.pack('<QQQIII', svt, buf if k == 0 else vobj(), rnd.randrange(1 << 20), rnd.randrange(1 << 8),
                             size, stride))
    b.put(obj + 0xA8, struct.pack('<I', rnd.randrange(1 << 16)))
    b.put(obj + 0xB0, bytes([1 if engaged else 0]))
    # boxes, frustum, pair
    boxes = b.alloc()
    data = b''
    for i in range(n):
        lo = [rnd.uniform(-8, 8) for _ in range(3)]
        hi = [x + rnd.choice([0.05, 0.5, 3.0]) * rnd.random() for x in lo]
        data += b''.join(f(x) for x in lo + hi) + struct.pack('<QB7x', rnd.randrange(1 << 32), rnd.randrange(4))
    b.put(boxes, data)
    fr = b.alloc()
    fc = [0, 1, 3, 6][case % 4]
    planes = b''
    for j in range(12):
        planes += f(rnd.uniform(-1, 1)) + f(rnd.uniform(-1, 1)) + f(rnd.uniform(-1, 1)) + f(rnd.uniform(-2, 10))
    b.put(fr, struct.pack('<I', fc) + planes)
    b.put(fr + 0xC8, bytes([rnd.randrange(256)]))
    pair = b.alloc()
    b.put(pair, struct.pack('<QQ', rnd.randrange(1 << 32), rnd.randrange(1 << 32)))
    # gfx behind its GOT entry
    gfx, cell, gp = b.alloc(), b.alloc(), b.alloc()
    b.put(GFXGOT, struct.pack('<Q', cell))
    b.put(cell, struct.pack('<Q', gfx))
    gsc = rnd.choice([0, 1, 2])
    b.put(gfx + 0x490, struct.pack('<i', gsc))
    for k in range(2):
        b.put(gfx + 0x498 + k * 0x28, struct.pack('<QQQIII', vobj(), vobj(), 0, rnd.randrange(256), 0x30, 0x30))
    b.put(gfx + 0x4E8, struct.pack('<I', rnd.randrange(1 << 16)))
    b.put(gfx + 0x500, struct.pack('<Q', gp))
    b.put(gp + 0x90, struct.pack('<Q', rnd.randrange(1 << 40)))
    b.put(gp + 0xA0, struct.pack('<I', rnd.randrange(1 << 16)))
    b.put(gfx + 0x510, struct.pack('<I', rnd.randrange(1 << 16)))
    b.put(gfx + 0x518, struct.pack('<I', rnd.randrange(1 << 16)))
    b.put(gfx + 0x528, bytes([rnd.randrange(8)]) + b'\0\0\0' + struct.pack('<I', rnd.randrange(1 << 16)))
    tgt = b.alloc()
    b.put(TARGETGOT, struct.pack('<Q', tgt))
    b.put(tgt, struct.pack('<IIII', 1, 2, 3, 4))
    # stub results
    for k in range(8):
        calls['ret'] += [(NEWA, k, 0, b.alloc())]
        calls['stack'] += [(MAKEITEM, k, 8, 0, 8, item()), (MAKEITEM, k, 8, 8, 8, vobj(rnd.choice([1000, 1])))]
        calls['mem'] += [(RESPOOL, k, 0, 4, 4, 64), (RESPOOL, k, 0, 8, 8, b.alloc()),
                         (RESQUEUE, k, 0, 4, 4, 64), (RESQUEUE, k, 0, 8, 8, b.alloc())]
    # the layout builder: count and data (no heap data)
    calls['stack'] += [(LAYOUTINIT, 0, 0, 0, 4, 3), (LAYOUTINIT, 0, 0, 0xF8, 8, b.alloc() if case % 2 else 0), (LAYOUTINIT, 0, 0, 0x100, 8, b.alloc())]
    oe = rnd.randrange(2)
    ovt = b.alloc()
    b.put(ovt, struct.pack('<Q', RET))
    calls['stack'] += [(MAKESTREAMS, 0, 8, 0x60, 1, oe), (MAKESTREAMS, 0, 8, 0, 4, rnd.randrange(3)),
                       (MAKESTREAMS, 0, 8, 8, 8, ovt), (MAKESTREAMS, 0, 8, 0x30, 8, ovt)]
    calls['stack'] += [(MAKEPROG, 0, 8, 0, 8, vobj() if case % 7 else 0)]
    out = b.alloc() if case % 9 != 4 else 0
    extra = vobj() if case % 3 == 2 else 0
    calls['stack'] += [(MAP, 0, 2, 0x10, 8, out), (MAP, 0, 2, 0x18, 8, extra)]
    calls['stack'] += [(PASS, 0, 0, 0, 8, rnd.randrange(1 << 32)), (PASS, 0, 0, 8, 8, vobj() if case % 11 != 6 else 0)]
    # the empty keyed object behind its GOT entry; heap regions whose allocator frees through a stub
    nvt, regown, alloc, avt = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    b.put(nvt, struct.pack('<Q', RET) * 8)
    b.put(EMPTYOBJ, struct.pack('<Qq', nvt, 1000))
    b.put(EMPTYGOT, struct.pack('<Q', EMPTYOBJ))
    b.put(HEAP_REGIONS, struct.pack('<QQQ', A, 0, regown))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', 0))
    b.put(regown, struct.pack('<Q', alloc) * 0x6000)
    b.put(alloc, struct.pack('<Q', avt))
    b.put(avt, struct.pack('<Q', STUB) * 8)
    STATES.append(({0: ctx, 1: obj, 2: boxes, 3: n, 4: fr, 5: pair}, b.chunks, calls))
