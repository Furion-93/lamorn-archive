# Entry states for DamageArea (0x7100265D10): the component (none, dead, without an entity), its place, both radii, and
# what the two big functions find: the list of damaged entities is freed when it got a heap block.
#   tools/synthsnap.py 0x7100265D10 tools/synth/SpreadDamage265D10.py
#   MP4_EQUIV_ARITY=0x710026A370=8:3,0x710026BA10=10:3 MP4_EQUIV_POINTEE_AT=0x710026A370=24,0x710026BA10=0xA8
#     tools/equiv.py 0x7100265D10 --real --no-step-in
# equiv.py takes a difference in what a stub gets on the stack for a weak one: a wrong box or swapped lists give
# INCONCLUSIVE with the place (*x4 +0x10 = ...), the right code has no such line.
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _spreaddamage import *  # noqa: E402,F403

FIND, DAMAGE_TOUCHED, FREE, ARENA = 0x710026A370, 0x710026BA10, 0x7100839D50, 0x710182C348
STATES = []

for case in range(300):
    rnd = random.Random(0x265D10 + case)
    kind = rnd.choice(['ok'] * 8 + ['none', 'empty', 'stale', 'flags', 'lost'])
    handle, place = 0x40101, A + 0xA000
    chunks = component(rnd, handle, kind, entity=0 if kind == 'lost' else ENTITY)[1]
    chunks += component(rnd, 0xFFFFFFFF, 'ok', entity=ENTITY)[1]     # the empty handle must not be looked up
    chunks += [(ENTITY + 0x38, q(place)), (place + 0x3C, f(*(rnd.uniform(-900, 900) for _ in range(3)))),
               (INFO + 0x3E0, f(rnd.choice([0.0, 2.0, 7.5, 31.25]), rnd.choice([0.0, 2.0, 7.5, 12.0])))]
    base, pages, heaps = A + 0x40000000, A + 0x20000, [A + 0x30000, A + 0x40000]
    chunks += [(h, q(A + 0x18000)) for h in heaps]
    chunks += [(A + 0x18030, q(FREE)), (ARENA, q(base)), (ARENA + 0x10, q(pages)),
               (ARENA + 0x20, q(rnd.choice([0, heaps[1], heaps[1]]))), (pages + 8, q(rnd.choice([0, heaps[0], heaps[0]])))]
    block = rnd.choice([0, base + 0x100000 + 0x100 * rnd.randrange(1, 9)])
    touched, passed = rnd.randrange(1, 4), rnd.randrange(1, 4)
    calls = {'stack': [(FIND, 0, 4, 0, 0, 0)] +
                      [(FIND, 0, 5, 4 * k, 4, v) for k, v in enumerate([touched] + [0x500 + k for k in range(touched)])] +
                      [(FIND, 0, 6, 4 * k, 4, v) for k, v in enumerate([passed] + [0x700 + k for k in range(passed)])] +
                      [(DAMAGE_TOUCHED, 0, 6, 0, 0, 0), (DAMAGE_TOUCHED, 0, 7, 0, 0, 0),
                       (DAMAGE_TOUCHED, 0, 100, 0x98, 8, block)]}
    regs = {0: WORLD, 1: rnd.choice([0, 0x5500000000]) | (0xFFFFFFFF if kind == 'none' else handle), 2: INFO,
            3: A + 0xB000, 4: CALLBACK, 5: A + 0x4040, 6: A + 0xB040}
    STATES.append((regs, chunks, calls))
