# Entry states for FindOrAdd5791B8 (0x71005791B8), hand-made: a registry with 0..6 ids (the wanted one
# among them or not), its spin lock free or held (let go, maybe after another thread added the id, by the
# n-th YieldThread / WaitForLock call; spin limit 0, 2, 3, 8 or 40 so every wait branch runs). The stubbed
# SharedSlotSet::MoveFrom leaves the moved-from empty slot with inline and heap items (owners with counts
# 1 or 2: 1 is destroyed through vtable + 8, a stand-in) for the destructor to release.
#   tools/synthsnap.py 0x71005791B8 tools/synth/FindOrAdd5791B8.py
#   tools/equiv.py 0x71005791B8 --real --no-step-in --max-insns 400000
import random
import struct

A = 0x7700000000
MOVE = 0x7100D63374
WAIT = 0x7100057E44
YIELD = '_ZN2nn2os11YieldThreadEv'
DESTROY = 0x7100005540   # stand-in address of the owners' virtual +0x08
rnd = random.Random(23)
STATES = []
for case in range(14):
    base = A + case * 0x10000000
    reg, key, owners, ovt, heap = base, base + 0x1000000, base + 0x1100000, base + 0x1200000, base + 0x1300000
    n = [0, 1, 3, 6, 2, 4, 5, 1, 3, 6, 2, 0, 4, 5][case]
    ids = [(rnd.getrandbits(64), rnd.getrandbits(64)) for _ in range(n)]
    want = (rnd.getrandbits(64), rnd.getrandbits(64))
    if case in (2, 3, 5) and n:
        want = ids[rnd.randrange(n)]
    if case == 6:   # same low half, other high half
        want = (ids[2][0], ids[2][1] ^ 1)
    held = case >= 7
    spin = [0, 2, 3, 8, 40, 2, 8][case % 7]
    added = case in (9, 12)   # the other thread adds the wanted id while holding the lock
    r = bytearray(0x4010)
    for k, (lo, hi) in enumerate(ids):
        struct.pack_into('<QQ', r, 4 + k * 16, lo, hi)
    tail = struct.pack('<Iii', n, spin, 1 if held else 0)
    chunks = [(reg, bytes(r)), (reg + 0x1C010, tail), (key, struct.pack('<QQ', *want)), (ovt, struct.pack('<2Q', 0, DESTROY))]
    own = bytearray()
    for k in range(4):
        own += struct.pack('<QiI', ovt, 1 + (k + case) % 2, 0)
    chunks.append((owners, bytes(own)))
    ninl = case % 2
    nheap = [0, 1, 2, 3][case % 4]
    h = bytearray()
    for k in range(nheap):
        h += struct.pack('<QQ', 0x1234 + k, owners + 16 * (1 + k)) + bytes(0x28)
    if nheap:
        chunks.append((heap, bytes(h)))
    stack = [(MOVE, 0, 1, 0x08, 4, ninl), (MOVE, 0, 1, 0x10, 8, 0x55), (MOVE, 0, 1, 0x18, 8, owners),
             (MOVE, 0, 1, 0x48, 4, nheap), (MOVE, 0, 1, 0x50, 8, heap if nheap else 0)]
    calls = {'stack': stack}
    if held:
        nth = case % 3
        mem = [(reg + 0x1C018, 4, 0)]
        if added:
            mem = [(reg + 4 + n * 16, 8, want[0]), (reg + 12 + n * 16, 8, want[1]), (reg + 0x1C010, 4, n + 1)] + mem
        calls['mem'] = [(t, c, None, a, s, v) for t in (YIELD, WAIT) for c in range(nth, 4) for a, s, v in mem]
    STATES.append(({0: reg, 1: key}, chunks, calls))
