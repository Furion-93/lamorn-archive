# Entry states for fn_7100302078 (SelectRule302078): a variable map with sorted keys 10..40 and an unsorted
# key 50 (values of every type: bool, float, int, reference), rules whose conditions mostly hold, and items
# tested by the delegate (tester null) or the tester's virtual Check; the testers are 0x71002EFC10
# (returns 1) or a generated function. Run with --native 0x71002EFC10.
#   tools/synthsnap.py 0x7100302078 tools/synth/SelectRule302078.py
#   tools/equiv.py fn_7100302078 --real --max-insns 60000 --native 0x71002EFC10
import random
import struct

BASE = 0x7700000000
RET1 = 0x71002EFC10
STATES = []
rnd = random.Random(12)
KEYS = [10, 20, 30, 40, 50]


def value(t):
    if t == 0:
        return struct.pack('<IBxxx', 0, rnd.randrange(2))
    if t == 1:
        return struct.pack('<If', 1, rnd.choice([1.0, 2.0, 3.0]))
    if t == 2:
        return struct.pack('<II', 2, rnd.randrange(4))
    return struct.pack('<II', 3, rnd.choice(KEYS + [77]))


for case in range(120):
    self_, rules, vars_, tester = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    keys, vals = BASE + 0x4000000, BASE + 0x5000000
    chunks = []
    types = [rnd.randrange(4) for _ in KEYS]
    chunks.append((keys, b''.join(struct.pack('<I', k) for k in KEYS)))
    vbytes = [value(t) for t in types]
    chunks.append((vals, b''.join(vbytes)))
    nvals = len(KEYS) if rnd.random() < 0.9 else 3
    chunks.append((vars_, struct.pack('<iIQiIQQq', len(KEYS), 0, keys, nvals, 0, vals, 0, 4)))
    nr = rnd.randrange(1, 4)
    rule_data = BASE + 0x6000000
    rb = b''
    for r in range(nr):
        conds = BASE + 0x7000000 + r * 0x10000
        items = BASE + 0x8000000 + r * 0x10000
        nc = rnd.randrange(0, 4)
        cb = b''
        for c in range(nc):
            k = rnd.randrange(len(KEYS) + 1)
            var = KEYS[k] if k < len(KEYS) else 99
            if k < len(KEYS) and rnd.random() < 0.8:
                # a condition that holds on the variable's value (mostly)
                vb = vbytes[k]
                op = 2
                if types[k] == 0 and vb[4] == 0:
                    op = 5
                if case % 2 == 0 and rnd.random() < 0.6:
                    op = rnd.randrange(6)
                cb += struct.pack('<II', var, op) + vb
            else:
                t = rnd.randrange(4)
                cb += struct.pack('<II', var, rnd.choice([5, 5, 2, 0])) + value(t)
        chunks.append((conds, cb or b'\0' * 16))
        ni = rnd.randrange(0, 3)
        chunks.append((items, b'\0' * 0x18 * max(ni, 1)))
        rb += struct.pack('<iIQiIQ', nc, 0, conds, ni, 0, items)
    chunks.append((rule_data, rb))
    chunks.append((rules, struct.pack('<iIQ', nr, 0, rule_data)))
    use_tester = case % 2 == 1
    fn = RET1 if rnd.random() < 0.3 else BASE + 0x9000000
    if use_tester:
        vt = BASE + 0xA000000
        chunks.append((tester, struct.pack('<Q', vt)))
        chunks.append((vt + 0x20, struct.pack('<Q', fn)))
    else:
        if case % 10 == 0:
            chunks.append((self_, struct.pack('<QQQQ', 0, 0, 0, 0)))
        else:
            chunks.append((self_, struct.pack('<QQQQ', BASE + 0xB000000, fn, 0, 0)))
    regs = {0: self_, 1: 0, 2: rules, 3: vars_, 4: 0, 5: tester if use_tester else 0}
    STATES.append((regs, chunks))
