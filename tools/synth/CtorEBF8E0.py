# Entry states for InitEBF8E0 (0x7100EBF8E0), hand-made: the stubbed stream (ReadShort, ReadLong, the float
# reader) yields a property count and then ids from the four known ones and unknown ones (skipped); the
# pair list reader (Fn_71004C6670, stub) fills the stack list with 0..8 pairs; the created object is a fixed
# block (Fn_7100EBFAC4 writes it into the out pointer):
#   tools/synthsnap.py 0x7100EBF8E0 tools/synth/CtorEBF8E0.py
#   tools/equiv.py 0x7100EBF8E0 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
SHORT, LONG, FLOAT = 0x710012C0C0, 0x71001A5D18, 0x7100595648
PAIRS, CREATE = 0x71004C6670, 0x7100EBFAC4
IDS = [0x2E6EA256, 0x596992C0, 0xB7C67CD5, 0x141E8A29, 0x12345678, 0x2E6EA255, 0x7FFFFFFF, 0x80000001]
STATES = []
rnd = random.Random(3)
for case in range(14):
    base = A + case * 0x1000000
    obj = base + 0x100000
    n = [0, 1, 2, 4, 6, 9][case % 6] if case < 12 else 5
    occ = {SHORT: 1, LONG: 0, FLOAT: 0, PAIRS: 0}
    ret = [(SHORT, 0, 0, n | 0x70000)]
    st = [(CREATE, 0, 1, 0, 8, obj)]
    for k in range(n):
        pid = IDS[(case + k) % len(IDS)] if case < 12 else IDS[3]
        ret.append((LONG, occ[LONG], 0, pid))
        occ[LONG] += 1
        ret.append((SHORT, occ[SHORT], 0, 0x50000 | (0x100 * k + case)))
        occ[SHORT] += 1
        if pid in (0x2E6EA256, 0x596992C0):
            ret.append((LONG, occ[LONG], 0, 0x11110000 * (k + 1) + case))
            occ[LONG] += 1
        elif pid == 0xB7C67CD5:
            ret.append((FLOAT, occ[FLOAT], 32, fbits(1.5 + k + case)))
            occ[FLOAT] += 1
        elif pid == 0x141E8A29:
            cnt = rnd.randrange(9)
            o = occ[PAIRS]
            st.append((PAIRS, o, 0, 0, 4, 0x3000 + k + case))
            st.append((PAIRS, o, 0, 4, 4, cnt))
            for i in range(8):
                st.append((PAIRS, o, 0, 8 + 8 * i, 4, 0x41000000 + 0x10000 * i + k))
                st.append((PAIRS, o, 0, 12 + 8 * i, 4, 0x52000000 + 0x10000 * i + k))
            occ[PAIRS] += 1
    chunks = [(obj, bytes(b'\x33' * 0x60))]
    STATES.append(({0: base, 1: 0x6600000 + case}, chunks, {'ret': ret, 'stack': st}))
