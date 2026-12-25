# Entry states for InitPatmA52B4C (0x7100A52B4C), hand-made: the stream reads are stubs, so their results
# come from 'ret' entries (ReadLong / ReadShort / Fn_7100325E90 in call order); the stubbed reserves set
# the table counts ('mem'); the shared objects the stubbed reader, Entry07EE30 and the wrap make get
# owners with large reference counts (one with count 1 in some states, so the release path runs); record
# sizes 0 and not. Run the reader init natively.
#   tools/synthsnap.py fn_7100A52B4C tools/synth/InitPatmA52B4C.py
#   tools/equiv.py fn_7100A52B4C --real --no-step-in --native 0x7100A52F08
import random
import struct

A = 0x7700000000
RL, RS, VAL = 0x71001A5D18, 0x710012C0C0, 0x7100325E90
RES3, RES2, RES1 = 0x7100A53028, 0x7100A530BC, 0x7100A53204
READ, ENTRY, WRAP = 0x710052983C, 0x710007EE30, 0x710017FBD0
VFN = 0x7100F6CF14
STATES = []
for case in range(16):
    rnd = random.Random(0xA52B4C + case)
    base = A + case * 0x1000000
    self_, in_, vt = base, base + 0x10000, base + 0x20000
    owners = [base + 0x30000 + 0x100 * k for k in range(64)]
    n3, n2, n1 = rnd.randrange(4), rnd.randrange(4), rnd.randrange(1, 5)
    rl, rs, val = [n3], [], []
    for _ in range(n3):
        rs += [rnd.randrange(0x10000), rnd.randrange(0x10000)]
    rl.append(n2)
    for _ in range(n2):
        rs.append(rnd.randrange(0x10000))
        val.append(rnd.randrange(1 << 32))
    rl.append(n1)
    sizes = []
    for _ in range(n1):
        size = rnd.choice([0, 4, 0x24, 0x103])
        sizes.append(size)
        rl += [rnd.randrange(1 << 32), rnd.randrange(1 << 32), size]
    ret = [(RL, k, 0, v) for k, v in enumerate(rl)] + [(RS, k, 0, v) for k, v in enumerate(rs)] + \
          [(VAL, k, 0, v) for k, v in enumerate(val)]
    mem = [(RES3, 0, None, self_ + 0x34, 4, n3), (RES2, 0, None, self_ + 0x24, 4, n2),
           (RES1, 0, None, self_ + 0x14, 4, n1)]
    stack = []
    used = 0
    nread = sum(1 for s in sizes if s)
    for k in range(nread):
        for f, reg in ((READ, 8), (WRAP, 8), (ENTRY, 0)):
            o = owners[used]
            used += 1
            stack += [(f, k, reg, 0, 8, 0x7800000000 + used * 0x40), (f, k, reg, 8, 8, o)]
    chunks = [(self_, bytes(0x40)), (in_, bytes(0x40)), (vt, struct.pack('<4Q', VFN, VFN, VFN, VFN))]
    for i, o in enumerate(owners):
        count = 1 if (case % 3 == 0 and i % 3 == 1) else 0x1000 + i
        chunks.append((o, struct.pack('<Qi', vt, count)))
    STATES.append(({0: self_, 1: in_}, chunks, {'ret': ret, 'mem': mem, 'stack': stack}))
