# Entry states for RunWorldJobs25C60 (0x7100025C60), hand-made: w0 picks the queues (bit 0 / bit 1). The job
# system (g_7101852310) holds 0-3 jobs in each of its two queues (+0x80, +0xE088; write / read at +0xE000),
# each for a target (vtable of stubs, busy +0x178, queue choice +0x179) with a time, a flag byte and a done
# delegate that is empty or bound (mObj / mFn / inline). The pending counters (+0x2C / +0x30) count the jobs
# of first / second queue targets, plus one that the n-th YieldThread lets go. The active set (+0x1C090) is
# inline or on the heap with counts that do or do not need the heap; the pending set (+0x200E8) holds 0-4
# members (vtable of stubs at 0x1C8 / 0x1D0 / 0x1E0). The job lock (g_710185230C) is free or held until a
# YieldThread / SleepThread; the two set locks (+0x200E0 / +0x34: spin count, locked) are free.
#   tools/synthsnap.py 0x7100025C60 tools/synth/RunWorldJobs25C60.py
#   tools/equiv.py 0x7100025C60 --real --no-step-in --no-build --max-insns 300000
import random
import struct

SYS_P, LOCK, SPIN = 0x7101852310, 0x710185230C, 0x7101852308
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
FN = 0x710034F2A0      # a big function as the vcall target: the call stays a stub
SYS_SIZE = 0x200E8 + 0x2028
Q1, Q2 = 0x80, 0xE088
ACTIVE, PENDING = 0x1C090, 0x200E8

STATES = []
rnd = random.Random(0x25C60)
for k in range(48):
    base = 0x7700000000 + k * 0x1000000
    sysa, vt, tgt, objs, items, heap = (base, base + 0x100000, base + 0x110000, base + 0x120000,
                                        base + 0x130000, base + 0x140000)
    s = bytearray(SYS_SIZE)
    chunks = [(vt, struct.pack('<%dQ' % 0x80, *([FN] * 0x80)))]
    pending = [0, 0]
    ntg = 0
    for qi, qoff in enumerate((Q1, Q2)):
        n = rnd.choice((0, 0, 1, 2, 3))
        r = rnd.choice((0, 5, 0x3FE))
        for j in range(n):
            slot = (r + j) & 0x3FF
            t = tgt + ntg * 0x200
            ntg += 1
            tg = bytearray(0x180)
            struct.pack_into('<Q', tg, 0, vt)
            tg[0x178] = 1
            second = qi if rnd.random() < 0.8 else 1 - qi
            tg[0x179] = second
            pending[second] += 1
            chunks.append((t, bytes(tg)))
            job = bytearray(0x38)
            struct.pack_into('<dQ', job, 0, rnd.uniform(-100, 100), t)
            job[0x10] = rnd.choice((0, 1))
            d = rnd.random()
            if d < 0.3:
                o = objs + ntg * 0x100
                struct.pack_into('<QQQQ', job, 0x18, o, FN, 0, 0)
            elif d < 0.4:
                struct.pack_into('<QQQQ', job, 0x18, 0, FN, 0, 0)
            elif d < 0.5:
                struct.pack_into('<QQQQ', job, 0x18, objs + ntg * 0x100, FN, 0, 1)
            elif d < 0.65:   # virtual member function: vtable offset 0x10, odd adjustment
                o = objs + ntg * 0x100
                chunks.append((o, struct.pack('<Q', vt)))
                struct.pack_into('<QQQQ', job, 0x18, o, 0x10, 1, 0)
            s[qoff + slot * 0x38:qoff + slot * 0x38 + 0x38] = job
        struct.pack_into('<II', s, qoff + 0xE000, (r + n) & 0x3FF, r)
    extra = k % 5 == 2
    struct.pack_into('<ii', s, 0x2C, pending[0] + (1 if extra else 0), pending[1])
    # active set
    ac = rnd.choice((0, 3, 0x3FE, 0x500, 0x3FE))
    on_heap = 1 if ac > 0x400 or rnd.random() < 0.2 else 0
    struct.pack_into('<iBxxxi', s, ACTIVE, ac, on_heap, 0 if on_heap else min(ac, 3))
    struct.pack_into('<iiQQ', s, ACTIVE + 0x2010, ac if on_heap else 0, ac + 8 if on_heap else 0, heap, heap)
    # pending set
    pn = rnd.choice((0, 1, 2, 4, 3))
    struct.pack_into('<iBxxxi', s, PENDING, pn, 0, pn)
    for j in range(pn):
        o = objs + 0x8000 + j * 0x40
        chunks.append((o, struct.pack('<Q', vt) + bytes(0x38)))
        struct.pack_into('<Q', s, PENDING + 0x10 + j * 8, o)
    struct.pack_into('<iiQQ', s, PENDING + 0x2010, 7, 8, items, sysa + PENDING + 0x10)
    lock3 = k % 6 == 3
    lock2 = k % 6 == 4
    struct.pack_into('<ii', s, 0x34, rnd.choice((0, 4)), 1 if lock3 else 0)
    struct.pack_into('<ii', s, 0x200E0, rnd.choice((0, 4)), 1 if lock2 else 0)
    spin = (0, 3, 8)[k % 3]
    held = k % 4 == 1
    chunks += [(sysa, bytes(s)), (SYS_P, struct.pack('<Q', sysa)), (LOCK, struct.pack('<i', 1 if held else 0)),
               (SPIN, struct.pack('<i', spin)), (heap, bytes(0x40))]
    mem = []
    if held:
        rel = (YIELD, SLEEP) if not spin else (SLEEP,) if k % 8 == 1 else (YIELD, SLEEP)
        mem += [(f, n, None, LOCK, 4, 0) for f in rel for n in range(4)]
    for held_set, off in ((lock3, 0x38), (lock2, 0x200E4)):
        if held_set:
            mem += [(f, n, None, sysa + off, 4, 0) for f in (YIELD, SLEEP) for n in range(4)]
    if extra:
        mem += [(YIELD, n, None, sysa + 0x2C, 4, 0) for n in range(1, 4)]
    calls = {'mem': mem} if mem else {}
    w0 = rnd.choice((1, 2, 3, 0xFF, 3, 0))
    STATES.append(({0: w0}, chunks, calls))
