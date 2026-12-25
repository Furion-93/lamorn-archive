# Entry states for Find5A81EC (0x71005A81EC), hand-made: two candidate lists of 0..5 candidates (some with an
# expanding group whose members the Init1A3080 stub writes into the member vector), random type / layer bits
# against random masks, mode 1 or 0/2, a7 and the mask bits 1/2 set or not, planes with a level or a vertical
# normal. IsMissing, Get22B478 and Init1A2194 are stubs with chosen results; the pushes run natively.
#   tools/synthsnap.py 0x71005A81EC tools/synth/Find5A81EC.py
#   tools/equiv.py 0x71005A81EC --real --no-step-in --native 0x71001BAB54,0x7100577AA4,0x71001A2F64
import os
import random
import struct

A = 0x7700000000
MISSING, ACCEPT, TRACE = 0x71001A0474, 0x710022B478, 0x71001A2194
COLLECT, RESERVE, DESTROY = 0x71001A3080, 0x71001BADCC, 0x71001BAD50
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5812)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)


for case in range(48):
    base = A + case * 0x1000000
    self_, lists, cands, misc = base, base + 0x100000, base + 0x200000, base + 0x800000
    chunks = [(self_ + 0x15588, struct.pack('<ii', 0, rng.choice([0, 2, 4])))]
    ncand = 0
    stack, ret = [], []

    def cand(group):
        global ncand
        c = cands + 0x1000 * ncand
        ncand += 1
        b = bytearray(0x158)
        g = 0
        if group:
            g = c + 0x800
            chunks.append((g + 0x610, struct.pack('<i', group > 0)))
        struct.pack_into('<Q', b, 0x20, g)
        struct.pack_into('<I', b, 0x40, rng.choice([1, 2, 4, 6, 0x10003, 0x30005, 0x20002, 0x50007]) | (rng.randrange(4) << 16))
        ny = rng.choice([0.0, 1.0, 0.7, -0.5])
        b[0x4C:0x58] = f(rng.uniform(-1, 1), ny, rng.uniform(-1, 1))
        b[0x60:0x6C] = f(rng.uniform(-9, 9), rng.uniform(-9, 9), rng.uniform(-9, 9))
        h = c + 0x400
        struct.pack_into('<Q', b, 0x150, h)
        chunks.append((h, f(rng.uniform(0, 50), rng.uniform(-9, 9), rng.uniform(-9, 9), rng.uniform(-9, 9))))
        chunks.append((c, bytes(b)))
        return c

    ncollect = 0
    for li in range(2):
        n = rng.choice([0, 1, 2, 3, 5]) if case > 3 else [1, 2, 2, 3][case]
        if li == 0 and case > 3 and rng.random() < 0.1:
            n = 0
        items = []
        for k in range(n):
            gk = rng.choice([0, 0, 0, -1, 1])
            c = cand(gk)
            items.append(c)
            if gk > 0:
                m = rng.choice([0, 1, 3])
                arr = misc + 0x10000 * ncollect
                ents = b''.join(q(cand(0), misc + 0x8000) for _ in range(m))
                chunks.append((arr, ents or bytes(16)))
                stack += [(COLLECT, ncollect, 1, 0, 4, m), (COLLECT, ncollect, 1, 4, 4, m), (COLLECT, ncollect, 1, 8, 8, arr)]
                ncollect += 1
        lst = lists + 0x10000 * li
        v = bytearray(0x228)
        struct.pack_into('<iBxxxi', v, 0, n, 0, n)
        struct.pack_into('<QQ', v, 0x218, 0, lst + 0x800)
        chunks.append((lst, bytes(v)))
        chunks.append((lst + 0x800, q(*items) if items else bytes(8)))
    for n in range(8):
        for reg in (0, 1, 8):
            stack += [(COLLECT, n, reg, 0, 0, 0), (RESERVE, n, reg, 0, 0, 0), (DESTROY, n, reg, 0, 0, 0)]
    pm = rng.random()
    for n in range(400):
        ret += [(MISSING, n, 0, 1 if rng.random() < 0.2 else 0), (ACCEPT, n, 0, 1 if rng.random() < pm else 0),
                (TRACE, n, 0, 1 if rng.random() < 0.7 else 0)]
        stack += [(MISSING, n, 8, 0, 0, 0), (ACCEPT, n, 8, 0, 0, 0), (TRACE, n, 8, 0, 0, 0)]
    pos = misc + 0xF0000
    chunks.append((pos, f(rng.uniform(-9, 9), rng.uniform(-9, 9), rng.uniform(-9, 9))))
    res = misc + 0xF1000
    chunks.append((res, bytes(16)))
    flags = rng.choice([0xFFFF, 0x7, 0x1, 0x10002, 0x6, 0x3])
    regs = {0: self_, 1: lists, 2: lists + 0x10000, 3: rng.choice([1, 1, 0, 2]), 4: pos, 5: flags,
            6: rng.choice([0, 1, 3, 0xFFFF]), 7: rng.choice([0, 1, 1]), 8: res}
    args = [(0, 8, misc + 0xF2000), (8, 8, misc + 0xF3000), (0x10, 8, misc + 0xF4000)]
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'stack': stack, 'ret': ret, 'args': args}))
