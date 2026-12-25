# Entry states for the GuidSlotHandle constructors (InitGuidSlotHandle108120, Fn_7100202EF0), hand-made: the
# registry g_710182FB50 (or none: operator new gives one, ConstructRegistry108120 is stubbed) holds 0 to 3 ids;
# x1 is the invalid id g_710182F520, one of them or a new one. The spin lock at +0x1C018 is held in some states and
# let go by the n-th YieldThread / WaitForLock call (or WaitForLock only) (spin count +0x1C014 of 0, 4 or 8); a new id is appended after
# the lock. Its slot (the one moved over) is empty, holds one inline item or a heap array. Every other byte is
# generated as for any input. Items ({key, counted holder}, 0x38 bytes) have holders whose count reaches 0 in
# some states (release through vtable +8..+0x18).
#   tools/synthsnap.py <fn> tools/synth/GuidSlot202EF0.py
#   tools/equiv.py <fn> --real --no-step-in --no-build --max-insns 30000
import random
import struct

REG = 0x710182FB50
INVALID = 0x710182F520
NEW = 0x710001B840
YIELD, WAIT = '_ZN2nn2os11YieldThreadEv', 0x7100057E44
FREE = 0x7100023DC8   # HeapFree, if called with a heap array

STATES = []
rnd = random.Random(0x202EF0)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    self_, idp, reg, heap = base, base + 0x100000, base + 0x200000, base + 0x400000
    ids = [(0x1111000000 + 0x10000 * k + j, 0x2222000000 + 0x10000 * k + j) for j in range(4)]
    if k % 4 == 3:   # the new id shares its low word with a known one
        ids[3] = (ids[0][0], ids[3][1])
    inv = (0x3333000000 + k, 0x4444000000 + k)
    n = rnd.choice((0, 1, 2, 3))
    which = rnd.choice(('invalid', 'new', 'new', 'old')) if n else rnd.choice(('invalid', 'new'))
    if which == 'invalid':
        mine = inv
    elif which == 'old':
        mine = ids[rnd.randrange(n)]
    else:
        mine = ids[3]
    locked = k % 3 == 1
    spin = rnd.choice((4, 8)) if locked else rnd.choice((0, 4, 8))
    chunks = [(idp, struct.pack('<QQ', *mine)), (INVALID, struct.pack('<QQ', *inv)),
              (REG, struct.pack('<Q', 0 if k % 11 == 5 else reg))]
    chunks.append((reg + 4, b''.join(struct.pack('<QQ', *ids[j]) for j in range(n))))
    chunks.append((reg + 0x1C010, struct.pack('<Iii', n, spin, 1 if locked else 0)))
    slot = reg + 0x4010 + 0x60 * n
    kind = rnd.choice(('empty', 'inline', 'heap'))
    chunks.append((slot, struct.pack('<IBxxxi', 0, 1 if kind == 'heap' else 0, 1 if kind == 'inline' else 0)))
    hvt = base + 0x500000
    chunks.append((hvt, struct.pack('<QQQQ', 0, 0x710006D674, 0x710006D674, 0x710006D674)))
    holders = [base + 0x600000 + 0x100 * j for j in range(3)]
    for h in holders:
        chunks.append((h, struct.pack('<QI', hvt, rnd.choice((1, 1, 3)))))
    chunks.append((slot + 0x10, struct.pack('<QQ', 0x55, holders[0])))
    chunks.append((slot + 0x48, struct.pack('<iIQQ', 2 if kind == 'heap' else 0, 4 if kind == 'heap' else 0,
                                             heap if kind == 'heap' else 0, heap if kind == 'heap' else slot + 0x10)))
    chunks.append((heap, struct.pack('<QQ', 0x66, holders[1]) + bytes(0x28) + struct.pack('<QQ', 0x77, holders[2])))
    calls = {'ret': [(NEW, 0, 0, reg)]}
    if locked:
        rel = (YIELD, WAIT) if k % 2 else (WAIT,)
        calls['mem'] = [(f, m, None, reg + 0x1C018, 4, 0) for f in rel for m in range(4)]
    # HeapFree: the page table g_710182C348 {base, _, pages} names the heap of the array (vtable +0x30)
    pages, alloc = base + 0x700000, base + 0x710000
    chunks += [(0x710182C348, struct.pack('<QQQ', heap, 0, pages)), (pages, struct.pack('<Q', alloc)),
               (alloc, struct.pack('<Q', alloc + 0x100)), (alloc + 0x100, struct.pack('<Q', 0x710006D674) * 8)]
    STATES.append(({0: self_, 1: idp, 2: rnd.randrange(1 << 16)}, chunks, calls))
