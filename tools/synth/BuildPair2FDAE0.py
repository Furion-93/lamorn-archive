# Entry states for 0x71002FDAE0 (Unk4368E960::Hit): the check (0x71002FDF2C) passes or not, and the source
# builder (0x71002FE208) sets the optional HitDamage it gets (x7) in some states, with or without its
# second DamageInfo and heap blocks, so the optional's destructor runs.
#   tools/synthsnap.py 0x71002FDAE0 tools/synth/BuildPair2FDAE0.py
#   tools/equiv.py 0x71002FDAE0 --real --max-insns 60000
import random

BASE = 0x7700000000
CHECK = 0x71002FDF2C
BUILD = 0x71002FE208
STATES = []
rnd = random.Random(3)
for case in range(16):
    regs = {0: BASE, 1: BASE + 0x1000000, 2: BASE + 0x2000000, 3: BASE + 0x3000000, 4: BASE + 0x4000000,
            5: BASE + 0x5000000, 8: BASE + 0x6000000}
    ok = case % 4 != 0
    calls = {'ret': [(CHECK, 0, 0, 1 if ok else 0)], 'stack': []}
    if ok and case % 2:
        calls['stack'].append((BUILD, 0, 7, 0xBB8, 1, 1))
        calls['stack'].append((BUILD, 0, 7, 0x950, 1, rnd.randrange(2)))
        for off in (0xA10, 0xB38):
            calls['stack'].append((BUILD, 0, 7, off, 8, 0 if rnd.random() < 0.3 else BASE + 0x8000000 + off))
    STATES.append((regs, [], calls))
