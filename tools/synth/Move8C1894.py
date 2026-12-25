# Entry states for Move8C1894 (0x71008C1894), hand-made: the null control block (0x710182C840) free, or
# held with spin counts 0, 1 and 8; a 'mem' entry on the n-th YieldThread / SleepThread releases it, so the
# back-off paths of the first lock run (the second lock then finds it free).
#   tools/synthsnap.py 0x71008C1894 tools/synth/Move8C1894.py
#   tools/equiv.py 0x71008C1894 --real --max-insns 200000
import struct

A = 0x7700000000
NULLCTL = 0x710182C840
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
# (spin count, held, releasing call, its index)
CASES = [(0, 0, None, 0), (0, 1, YIELD, 0), (8, 1, SLEEP, 0), (8, 1, YIELD, 1), (1, 1, SLEEP, 1),
         (8, 1, YIELD, 0)]
STATES = []
for case, (spin, held, rel, nth) in enumerate(CASES):
    base = A + case * 0x100000
    self_, other = base, base + 0x10000
    obj = bytes((0x3C + 5 * i + case) & 0xFF for i in range(0x38))
    o = struct.pack('<7Q', *[0x1111111111 * (k + 1) + 0x9E3779B1 * case for k in range(7)])
    ctl = struct.pack('<QiiII', 0x5A5A5A5A5A, spin, held, 0x1000 + 0x77 * case, 0x2000 + 0x55 * case)
    calls = {'mem': [(rel, nth, None, NULLCTL + 0xC, 4, 0)]} if rel else {}
    STATES.append(({0: self_, 1: other}, [(self_, obj), (other, o), (NULLCTL, ctl)], calls))
