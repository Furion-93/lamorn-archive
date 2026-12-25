# Entry states for Fn_7100F2B958 (measures properties: alignment in x0, size in x1): the stream's answers are the
# known property ids (and unknown ones, which are skipped); each measuring callee gives an alignment and a size.
#   tools/synthsnap.py 0x7100F2B958 tools/synth/PropsF2B958.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100F2B958 --real --no-step-in
import random

SHORT, LONG = 0x710012C0C0, 0x71001A5D18
IDS = [0x823F0965, 0xB480483C, 0xD24498C1, 0xE5624446, 0xEE2F76E5, 0x02780014, 0x34E2E6FB, 0x471EF380, 0x6FF5ACF5]
MEASURE = [0x71011D112C, 0x71003A5BD4, 0x71011D130C, 0x71011D0DE8, 0x71011D0F24, 0x71011D6D30]
STATES = []
for case in range(80):
    rnd = random.Random(958 + case)
    n = rnd.choice([0, 1, 3, 9, 12])
    ids = (IDS * 2)[case % 9:][:n] if rnd.random() < 0.6 else [rnd.choice(IDS) for _ in range(n)]
    ids = [i if rnd.random() < 0.85 else (i + rnd.choice([-1, 1]) if rnd.random() < 0.6 else rnd.getrandbits(32)) for i in ids]
    ret = [(SHORT, 0, 0, n | rnd.choice([0, 0x10000]))]
    for k, i in enumerate(ids):
        ret += [(LONG, k, 0, i & 0xFFFFFFFF), (SHORT, k + 1, 0, rnd.randrange(1 << 17))]
    for m in MEASURE:
        for k in range(n):
            ret += [(m, k, 0, 1 << rnd.randrange(6)), (m, k, 1, rnd.choice([0, 1, 4, 24, 100]))]
    STATES.append(({0: 0x7700000000}, [], {'ret': ret}))
