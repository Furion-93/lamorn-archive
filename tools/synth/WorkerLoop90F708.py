# States for WorkerLoop90F708 (0x710090F708, the loop of a worker thread): a job queue whose four lanes and
# overflow lane are real lock-free queues (dummy node + k jobs chained through the 64-byte nodes of the pool at
# +0x80, free list word at +0x10100), the lane mask, the worker's multi-wait (count, two holders) and the
# running flag. The system tick (stubbed) advances by a step per call so that the yield (12 ms) and overflow
# (40 ms) periods come up; JobQueue::Run and JobLaneRef::TryPush are stubbed (TryPush true or false);
# TimedWaitAny returns a holder of the wait, another one or null, TryWaitEvent true or false; the running flag
# is cleared by the n-th TimedWaitAny (or YieldThread) call so that the loop ends.
#   tools/synthsnap.py 0x710090F708 tools/synth/WorkerLoop90F708.py
#   tools/equiv.py 0x710090F708 --real --no-step-in --max-insns 60000 --max-calls 600
import random
import struct

A = 0x7700000000
TICK, FREQ, YIELD, SIGNAL = 0x710138D2B0, 0x710138D4E0, 0x710138D7C0, 0x710138D710
TWAIT, UDATA, TRYWAIT, TRYPUSH = 0x710138D790, 0x710138D7A0, 0x710138D7B0, 0x710011B150
KNULL = 1025

STATES = []


def lane_bytes(rnd, jobs):
    """a lane holding `jobs` (job pointers): head = dummy node d, chain d -> n1 -> ... -> nk = tail"""
    lb = bytearray(0x10104)
    idx = rnd.sample(range(0, 1025), len(jobs) + 1)
    d = idx[0]
    chain = idx
    tag = rnd.randrange(1 << 16)
    struct.pack_into('<HH', lb, 0x00, d, tag)
    # sometimes the tail lags behind (still at the dummy node): the pop first moves it on
    lag = len(jobs) > 0 and rnd.random() < 0.3
    struct.pack_into('<HH', lb, 0x40, d if lag else chain[-1], rnd.randrange(1 << 16))
    for k, i in enumerate(chain):
        nxt = chain[k + 1] if k + 1 < len(chain) else KNULL
        struct.pack_into('<HH', lb, 0x80 + 64 * i, nxt, rnd.randrange(1 << 16))
        if k > 0:
            struct.pack_into('<Q', lb, 0x80 + 64 * i + 8, jobs[k - 1])
    free = rnd.choice([i for i in range(1025) if i not in idx])
    struct.pack_into('<HH', lb, 0x10100, free, rnd.randrange(1 << 16))
    return bytes(lb)


for case in range(210):
    rnd = random.Random(9087 + case)
    queue, wait, running, tickinfo = A + 0x1000000, A + 0x2000000, A + 0x3000000, 0x710182A040
    lanes = [A + 0x10000000 + k * 0x1000000 for k in range(5)]
    chunks = []
    njob = [0]

    def job(q=None):
        njob[0] += 1
        j = A + 0x8000000 + njob[0] * 0x1000
        chunks.append((j, struct.pack('<Qi', 0, rnd.randrange(4) if q is None else q)))
        return j

    # overflow jobs of one lane (sometimes): its full lane is helped through RunOneJob
    oq = rnd.randrange(4) if rnd.random() < 0.4 else None
    if case >= 180:
        oq = case % 4
    for k, l in enumerate(lanes):
        n = rnd.choice([0, 0, 1, 2, 3]) if k < 4 else rnd.choice([0, 1, 2, 3])
        if oq is not None and k == oq:
            n = max(n, 2)
        chunks.append((l, lane_bytes(rnd, [job(oq if k == 4 else None) for _ in range(n)])))
    qb = bytearray(0x50)
    for k in range(4):
        struct.pack_into('<Q', qb, 8 * k, lanes[k])
    struct.pack_into('<Q', qb, 0x20, lanes[4])
    chunks.append((queue, bytes(qb)))
    wb = bytearray(0xB8)
    struct.pack_into('<I', wb, 0, rnd.choice([0, 1, 2, 2]))
    chunks.append((wait, bytes(wb)))
    chunks.append((running, bytes([1, 0, 0, 0])))
    freq = 19200000
    # no frequency yet: the first Now() fills it (the yield period is then never reached)
    nofreq = rnd.random() < 0.15
    chunks.append((tickinfo, struct.pack('<qqf', 0 if nofreq else freq,
                                          1 << 40 if nofreq and rnd.random() < 0.5 else freq // 1000000,
                                          1.0 / freq)))
    step = rnd.choice([1000, 50000, 300000, 900000, 900000])  # ticks per call: 0.05 .. 47 ms
    t0 = rnd.randrange(1 << 40)
    ret = [(TICK, k, 0, t0 + k * step + rnd.randrange(step)) for k in range(400)]
    ret += [(TRYPUSH, k, 0, rnd.choice([0, 0, 1, 1, 1])) for k in range(40)]
    holders = [wait + 8, wait + 0x48, 0, A + 0x4000000]
    nwait = rnd.choice([1, 1, 2, 3, 5])
    tw = TWAIT
    ret += [(tw, k, 0, rnd.choice(holders)) for k in range(30)]
    ret += [(UDATA, k, 0, A + 0x5000000) for k in range(30)]
    ret += [(TRYWAIT, k, 0, rnd.choice([0, 1])) for k in range(30)]
    ret += [(FREQ, k, 0, freq) for k in range(4)]
    mem = [(tw, nwait - 1, None, running, 1, 0)]
    if rnd.random() < 0.3:
        mem.append((YIELD, rnd.randrange(3), None, running, 1, 0))
    mask = rnd.choice([0xF, 0x1, 0x3, 0x5, 0x8, 0xA, 0x0, 0xFF])
    if case >= 180:
        mask = 0xF & ~(1 << oq)
        step = 900000
        ret = [r for r in ret if r[0] not in (TICK, TRYPUSH)]
        ret += [(TICK, k, 0, t0 + k * step) for k in range(400)]
        ret += [(TRYPUSH, k, 0, k % 3 == 2) for k in range(40)]
    STATES.append(({0: queue, 1: mask, 2: wait, 3: running}, chunks, {'ret': ret, 'mem': mem}))
