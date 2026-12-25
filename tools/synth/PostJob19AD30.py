# Entry states for PostJob19AD30 (0x710019AD30), hand-made: a target (x0, or null) with flags +0xCD (0x40: runs
# as a job), busy +0x178 and queue choice +0x179, the flag byte at x1 and the time in d0. The job system
# (g_7101852310) is enabled or not, its two queues (+0x80, +0xE088) have write / read indices that leave them
# full or not, and its worker sleeps (+0x7C = 2) or not. The job lock (g_710185230C) is free or held; a held
# lock is let go by the n-th YieldThread / SleepThread call (spin limit g_7101852308 of 0, 3, 8).
#   tools/synthsnap.py 0x710019AD30 tools/synth/PostJob19AD30.py
#   tools/equiv.py 0x710019AD30 --real --no-step-in --no-build --max-insns 300000
import random
import struct

SYS_P, LOCK, SPIN, JOBQ = 0x7101852310, 0x710185230C, 0x7101852308, 0x710182C830
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
FN = 0x710034F2A0      # a big function as the vcall target: the call stays a stub
SYS_SIZE = 0x80 + 2 * 0xE008

STATES = []
rnd = random.Random(0x19AD30)
for k in range(48):
    base = 0x7700000000 + k * 0x1000000
    t, sysa, vt, flag, q = base, base + 0x100000, base + 0x200000, base + 0x210000, base + 0x220000
    s = bytearray(SYS_SIZE)
    s[0x28] = 0 if k % 11 == 3 else 1
    struct.pack_into('<ii', s, 0x2C, rnd.randrange(0, 50), rnd.randrange(0, 50))
    struct.pack_into('<i', s, 0x7C, rnd.choice((0, 1, 2, 2)))
    for off in (0x80 + 0xE000, 0xE088 + 0xE000):
        w = rnd.choice((0, 5, 0x3FF))
        r = (w + 1) & 0x3FF if rnd.random() < 0.25 else rnd.choice((0, 3, 0x200))
        struct.pack_into('<II', s, off, w, r)
    tg = bytearray(0x180)
    struct.pack_into('<Q', tg, 0, vt)
    tg[0xCD] = rnd.choice((0x40, 0x40, 0x41, 0x00, 0x80))
    tg[0x178] = 0 if k % 7 else 1
    tg[0x179] = rnd.choice((0, 1))
    spin = (0, 3, 8)[k % 3]
    held = k % 4 == 1 or (k % 6 == 5 and spin)
    chunks = [(t, bytes(tg)), (vt, struct.pack('<8Q', *([FN] * 8))), (flag, bytes((rnd.choice((0, 1, 0x7F)),))),
              (sysa, bytes(s)), (SYS_P, struct.pack('<Q', sysa)), (LOCK, struct.pack('<i', 1 if held else 0)),
              (SPIN, struct.pack('<i', spin)), (JOBQ, struct.pack('<Q', q)), (q, bytes(0x40))]
    calls = {}
    if held:
        rel = (YIELD, SLEEP) if k % 8 == 1 or not spin else (SLEEP,)   # some locks wait until the first sleep
        calls['mem'] = [(f, n, None, LOCK, 4, 0) for f in rel for n in range(4)]
    tm = struct.unpack('<Q', struct.pack('<d', rnd.uniform(-100, 100)))[0]
    STATES.append(({0: 0 if k % 13 == 12 else t, 1: flag}, chunks, calls, {0: tm}))
