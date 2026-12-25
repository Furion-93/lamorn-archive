# Entry states for InitEB69C0 (0x7100EB69C0), hand-made: the stubbed stream (ReadShort, ReadLong, ReadBool,
# Fn_71005523C4) yields a property count and ids from the ten known ones (six pair lists read by the stubbed
# Fn_71004C6670 into the stack list, 0..8 pairs; three bools; one value) and unknown ones (skipped); the
# created object (Fn_7100EB6E00 writes it into the out pointer) is a fixed block; Fn_7100EB686C stays a stub:
#   tools/synthsnap.py 0x7100EB69C0 tools/synth/CtorEB69C0.py
#   tools/equiv.py 0x7100EB69C0 --real --no-step-in --max-calls 400
import random
import struct

A = 0x7700000000
SHORT, LONG, BOOL, VALUE = 0x710012C0C0, 0x71001A5D18, 0x71005955E4, 0x71005523C4
PAIRS, CREATE = 0x71004C6670, 0x7100EB6E00
PAIR_IDS = [0x617A868A, 0x7EB4D3CD, 0x7742C230, 0x81521BD8, 0x88A40A25, 0xC885355F]
BOOL_IDS = [0x527C1054, 0x8CAF7318, 0x00BD8D35]
VALUE_IDS = [0x1F086D0A]
OTHER = [0x12345678, 0x1F086D09, 0x617A8689, 0x8CAF7317, 0x7FFFFFFF, 0x80000001, 0xFFFFFFFF]
IDS = PAIR_IDS + BOOL_IDS + VALUE_IDS + OTHER
STATES = []
rnd = random.Random(4)
for case in range(16):
    base = A + case * 0x1000000
    obj = base + 0x100000
    n = [0, 1, 4, 9, 14, 20][case % 6] if case < 14 else 17
    occ = {SHORT: 1, LONG: 0, BOOL: 0, VALUE: 0, PAIRS: 0}
    ret = [(SHORT, 0, 0, n | 0x70000)]
    st = [(CREATE, 0, 1, 0, 8, obj)]
    for k in range(n):
        pid = IDS[(case * 3 + k) % len(IDS)] if case < 14 else rnd.choice(PAIR_IDS)
        ret.append((LONG, occ[LONG], 0, pid))
        occ[LONG] += 1
        ret.append((SHORT, occ[SHORT], 0, 0x50000 | (0x100 * k + case)))
        occ[SHORT] += 1
        if pid in BOOL_IDS:
            ret.append((BOOL, occ[BOOL], 0, 0x700 | ((case + k) & 1)))
            occ[BOOL] += 1
        elif pid in VALUE_IDS:
            ret.append((VALUE, occ[VALUE], 0, 0x11110000 * (k + 1) + case))
            occ[VALUE] += 1
        elif pid in PAIR_IDS:
            cnt = rnd.randrange(9)
            o = occ[PAIRS]
            st.append((PAIRS, o, 0, 0, 4, 0x3000 + k + case))
            st.append((PAIRS, o, 0, 4, 4, cnt))
            for i in range(8):
                st.append((PAIRS, o, 0, 8 + 8 * i, 4, 0x41000000 + 0x10000 * i + k))
                st.append((PAIRS, o, 0, 12 + 8 * i, 4, 0x52000000 + 0x10000 * i + k))
            occ[PAIRS] += 1
    chunks = [(obj, bytes(b'\x33' * 0x1D0))]
    STATES.append(({0: base, 1: 0x6600000 + case}, chunks, {'ret': ret, 'stack': st}))
