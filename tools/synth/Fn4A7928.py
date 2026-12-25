# Entry states for Fn_71004A7928 (0x71004A7928), hand-made: x3 points at the handle of an entity of type
# 0x7AA90231 (vtable +0x18) in the world (x1) whose parameters hold the keys 0x21C57D2B, 0x9007569F and
# 0xE9D3DC6E, each naming an entity of that type (vtable +0x10). The type functions and Fn_71004AA2F8 run as
# original code (--native); vtable +0xC8 of the main entity is a bare ret (it returns the entity itself).
#   tools/synthsnap.py 0x71004A7928 tools/synth/Fn4A7928.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71004A7928 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native <NATIVE>,0x7100FC0EC0,0x7100FCFE10,0x71004AAD4C
# Fn_71004AAD4C runs natively: as a stub its stack buffer argument (x29-0x6C) holds a stale return address
# at +0x14 that differs between the two codes. Result (2026-12-16): 0 different in 40 inputs, 82 % / 81 %
# covered; the only notes are 'returns s0' junk (the function returns nothing in s0: Init4A6BA8 overwrites
# s0 before reading it, Init7D1750 returns right after the call). --mutate 30: 26 mutations ran, 25 show
# a difference of their own, 1 (+0x162C) only the stale stack word at a stubbed vcall. -> M
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder  # noqa: E402

BASE = 0x7700000000
MAIN = 0x7AA90231
KEYS = [0x21C57D2B, 0x9007569F, 0xE9D3DC6E]
RET = 0x710006D674      # a bare ret
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in [MAIN] + KEYS) + ',0x71004AA2F8,0x%X' % RET


def state(case, rnd):
    a0, world, a2, a3 = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    b = Builder(BASE + 0x10000000, world)
    pairs = []
    for k, t in enumerate(KEYS):
        h = 0x10100 + 0x40 * k + case
        present = case < 4 or rnd.random() < 0.75
        if present:
            b.entity(h, {0x10: t})
        if present or rnd.random() < 0.5:
            pairs.append((t, h if present else 0xFFFFFFFF))
    rnd.shuffle(pairs)
    params = b.params(pairs)
    hm = 0x10010 + case
    e = b.entity(hm, {0x18: MAIN}, params=params)
    vt = struct.unpack('<Q', [c for a, c in b.chunks if a == e][0][:8])[0]
    b.put(vt + 0xC8, struct.pack('<Q', RET))
    b.put(a3, struct.pack('<I', hm if case % 10 != 9 else 0xFFFFFFFF))
    # a2 +0x1D0 count / +0x1D8: 16-byte entries pointing at objects (kind at +8, a flag at +0xAC)
    n = rnd.randrange(3)
    arr = b.alloc()
    for k in range(n):
        o = b.alloc()
        b.put(o + 8, struct.pack('<I', rnd.choice([0xC, 3])))
        b.put(o + 0xAC, bytes([rnd.randrange(2)]))
        b.put(arr + 16 * k, struct.pack('<QQ', o, 0))
    b.put(a2 + 0x1D0, struct.pack('<iI', n, 0))
    b.put(a2 + 0x1D8, struct.pack('<Q', arr))
    # a0 +0x58/+0xA0/+0xE8: count and 0x44-byte entries with a state at +0x3C (counted when >= 2)
    for off in (0x58, 0xA0, 0xE8):
        m = rnd.choice([0, 1, 2, 5])
        tab = b.alloc()
        for k in range(m):
            b.put(tab + 0x44 * k + 0x3C, struct.pack('<i', rnd.choice([0, 1, 2, 3])))
        b.put(a0 + off, struct.pack('<iI', m, 0))
        b.put(a0 + off + 8, struct.pack('<Q', tab))
    regs = {0: a0, 1: world, 2: a2, 3: a3}
    s0 = rnd.choice([1.0 / 60, 1.0 / 30, 0.1, 0.5])
    return regs, b.chunks, {}, {0: fbits(s0)}


rnd = random.Random(3)
STATES = [state(case, rnd) for case in range(40)]
