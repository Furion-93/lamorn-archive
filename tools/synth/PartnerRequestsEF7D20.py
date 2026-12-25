# Entry states for PartnerRequestsEF7D20 (0x7100EF7D20, src/game/PartnerRequestsEF7D20.cpp), hand-made: a
# group with 8 players (active mask, region slots, regions with 0..6 planes and 0..8 points, hidden masks and
# flags per slot, the shared state with 0..3 listed players), the player asked for (its flag, bit, view,
# bounds and 0..4 partner entries with direct / shared bytes), the output (on, mask), the info bytes (owner,
# show, wait, immediate), the bounds and transform, the shown / seen masks. The reach checks, the region tests
# and the region clip are stubs with set results:
#   tools/synthsnap.py 0x7100EF7D20 tools/synth/PartnerRequestsEF7D20.py
#   MP4_EQUIV_POINTEE_AT=0x7100AF358C=4 tools/equiv.py 0x7100EF7D20 --real --no-step-in --max-insns 30000 --max-calls 300
# (4: the request's byte / distance arguments; more bytes reach the neighbouring locals of another frame)
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000
REACH_A, REACH_B, ADD, ASK = 0x7100233C50, 0x7100233760, 0x71001FD15C, 0x7100AF358C
IN_REGION, IN_ANY, CLIP, REFIT = 0x7100233A90, 0x7100EF7700, 0x71001FD820, 0x71001FD480
NPL = 8
STATES = []


def region(rnd):
    b = bytearray(0xCC)
    np, nq = rnd.randrange(7), rnd.randrange(9)
    struct.pack_into('<i', b, 0, np)
    for k in range(6):
        n = [rnd.uniform(-1, 1) for _ in range(3)]
        struct.pack_into('<4f', b, 4 + 16 * k, *n, rnd.uniform(-3, 3))
    struct.pack_into('<i', b, 0x64, nq)
    for k in range(8):
        struct.pack_into('<3f', b, 0x68 + 12 * k, *[rnd.uniform(-5, 5) for _ in range(3)])
    b[0xC8] = rnd.getrandbits(8)
    return bytes(b)


def state(case, rnd):
    s, misc = BASE + case * 0x1000000, BASE + case * 0x1000000 + 0x800000
    chunks = []
    calls = {'ret': [], 'stack': []}
    body = bytearray(0xA7D0)
    slots_at, regs_at = misc, misc + 0x1000
    active = rnd.getrandbits(NPL) | (1 << rnd.randrange(NPL))
    struct.pack_into('<Q', body, 0x38, slots_at)
    struct.pack_into('<Q', body, 0x48, regs_at)
    struct.pack_into('<I', body, 0x1F8, active)
    nreg = 4
    slots = bytes(rnd.choice([0xFF, 0xFF] + list(range(nreg))) for _ in range(32))
    chunks.append((slots_at, slots))
    chunks.append((regs_at, b''.join(region(rnd) for _ in range(nreg))))
    ent_at = misc + 0x4000
    for j in range(NPL):
        p = 0x200 + j * 0x1B8
        body[p + 1] = rnd.choice([0, 0, 1])
        body[p + 4] = j if rnd.random() < 0.8 else rnd.randrange(NPL)
        struct.pack_into('<14f', body, p + 8, *[rnd.uniform(-5, 5) for _ in range(14)])
        body[p + 0x44:p + 0x5C] = bytes(rnd.getrandbits(8) for _ in range(0x18))
        n = rnd.choice([0, 1, 2, 4])
        struct.pack_into('<i', body, p + 0x188, n)
        struct.pack_into('<Q', body, p + 0x1B0, ent_at + 0x40 * j)
        chunks.append((ent_at + 0x40 * j, b''.join(bytes([rnd.randrange(NPL), rnd.choice([0, 1, 1]), rnd.choice([0, 0, 0, 1])])
                                                   for _ in range(n)) + bytes(4)))
        sl = 0x3900 + j * 12
        struct.pack_into('<I', body, sl + 4, rnd.getrandbits(NPL) if rnd.random() < 0.2 else 0)
        body[sl + 8] = rnd.choice([0, 0x20, 0x21])
    g = 0xA6A8
    body[g] = 0
    cnt = rnd.choice([0, 1, 3])
    struct.pack_into('<i', body, g + 8, cnt)
    for k in range(cnt):
        struct.pack_into('<Q', body, g + 0x10 + 8 * k, s + 0x200 + rnd.randrange(NPL) * 0x1B8)
    body[g + 0x110] = rnd.choice([0, 1])
    chunks.append((s, bytes(body)))
    me = rnd.randrange(NPL)
    pl = s + 0x200 + me * 0x1B8
    out, info, bnd, xf, shown, seen = [misc + 0x8000 + 0x100 * k for k in range(6)]
    chunks.append((out, bytes([rnd.choice([0, 1]), 0, 0, 0]) + struct.pack('<I', rnd.getrandbits(NPL) & rnd.getrandbits(NPL) if rnd.random() < 0.3 else 0) + bytes(8)))
    ib = bytearray(0xE0)
    ib[0xD1] = rnd.randrange(NPL)
    ib[0xD2] = rnd.choice([0, 1])
    ib[0xD3] = rnd.choice([0, 0, 0, 1])
    ib[0xD4] = rnd.choice([0, 0, 0, 0, 0, 1])
    chunks.append((info, bytes(ib)))
    chunks.append((bnd, bytes(rnd.getrandbits(8) for _ in range(0x18))))
    chunks.append((xf, struct.pack('<12f', *[rnd.uniform(-5, 5) for _ in range(12)])))
    chunks.append((shown, struct.pack('<I', rnd.getrandbits(NPL) if rnd.random() < 0.2 else 0)))
    chunks.append((seen, struct.pack('<I', rnd.getrandbits(NPL))))
    chunks.append((misc + 0x9000, bytes(16)))
    for n in range(4):
        for fn in (REACH_A, REACH_B):
            calls['ret'].append((fn, n, 0, rnd.choice([0, 1, 4, 5, 5, 0xD, 0x25, 0x10, 0x15])))
    for n in range(40):
        calls['ret'].append((IN_REGION, n, 0, rnd.choice([0, 0, 0, 1])))
        calls['ret'].append((IN_ANY, n, 0, rnd.choice([0, 0, 0, 1])))
    for n in range(16):
        r = region(rnd)
        calls['stack'] += [(CLIP, n, 0, k, 4, struct.unpack_from('<I', r, k)[0]) for k in range(0, 0xCC, 4)]
        calls['stack'].append((CLIP, n, 0, 0xCC, 1, rnd.choice([0, 1, 1])))
    for fn, regs in ((REACH_A, (0,)), (REACH_B, (0,)), (ADD, (1, 101)), (ASK, (1, 2, 3, 4, 5, 6, 7)),
                     (IN_REGION, (0,)), (CLIP, (6,)), (REFIT, (0,))):
        calls['stack'] += [(fn, n, r, 0, 0, 0) for n in range(40) for r in regs]
    calls['args'] = [(0, 8, seen)]
    regs = {0: s, 1: pl, 2: out, 3: info, 4: rnd.getrandbits(32), 5: bnd, 6: xf, 7: shown}
    return regs, chunks, calls, {}


rnd = random.Random(7)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
