# Entry states for fn_710094206C (InitPageMap94206C): the map is empty or already set; base, size, pages and
# pagesSize are null or set; base and size 1 MB aligned or not; pagesSize just below, at or above count * 8.
#   tools/synthsnap.py 0x710094206C tools/synth/InitPageMap94206C.py
#   tools/equiv.py 0x710094206C --real --no-step-in
import random

BASE = 0x7700000000
STATES = []
for case in range(80):
    rnd = random.Random(70 + case)
    self_ = BASE
    pages = BASE + 0x1000000
    set_ = case % 10 == 9
    mb = rnd.randrange(1, 40)
    base = BASE + 0x40000000 + rnd.randrange(1, 64) * 0x100000
    size = mb * 0x100000
    if case % 7 == 3:
        base += rnd.choice([0x10, 0x80000, 1])
    if case % 7 == 5:
        size -= rnd.choice([0x10, 0x80000, 0xFFFFF])
    count = (size + 0xFFFFF) >> 20
    ps = count * 8 + rnd.choice([-8, -1, 0, 0, 8, 0x100])
    regs = {0: self_, 1: base, 2: size, 3: pages, 4: ps}
    z = case % 11
    if z == 1:
        regs[1] = 0
    elif z == 2:
        regs[2] = 0
    elif z == 4:
        regs[3] = 0
    elif z == 6:
        regs[4] = 0
    head = bytes(0x10) + (pages + 0x500).to_bytes(8, 'little') if set_ else bytes(0x18)
    STATES.append((regs, [(self_, head + bytes(0x28))], {}))
