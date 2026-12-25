# Entry states for DamagePartsOf (0x7100265B40): the entity's parts by type (none, dead, of another type, the first of two)
# that take the damage or not, with and without a watcher, and all forms of the callback.
#   tools/synthsnap.py 0x7100265B40 tools/synth/SpreadDamage265B40.py
#   MP4_EQUIV_ARITY=0x7100678714=4:0 tools/equiv.py 0x7100265B40 --real --no-step-in
#     --native 0x710101A658,0x7100F419FC,0x7100F1B3F0
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402
from _spreaddamage import *  # noqa: E402,F403

HIT_PART, FIND_WATCHER, ON_DAMAGE = 0x710026D140, 0x71002701EC, 0x7100678714
CALLED = 0x7100C2866C  # stands for the callback, any function with four arguments
STATES = []

for case in range(300):
    rnd = random.Random(0x265B40 + case)
    chunks = components(rnd, PARTS) + callback(rnd, CALLED) + [(INFO + 0x3F8, i(rnd.choice([-1, 0x31, 0x40032])))]
    calls = {'stack': no_frame_writes([HIT_PART, FIND_WATCHER, ON_DAMAGE, CALLED], 1),
             'ret': [(HIT_PART, 0, 0, rnd.choice([0, 1, 1, 1])), (FIND_WATCHER, 0, 0, rnd.choice([0, A + 0xA000]))],
             'mem': []}
    if rnd.random() < 0.2:
        by = rnd.choice([HIT_PART, ON_DAMAGE])
        calls['mem'] += [(by, 0, None, CALLBACK, 8, TARGET), (by, 0, None, CALLBACK + 8, 8, CALLED)]
    STATES.append(({0: WORLD, 1: ENTITY, 2: LIST, 3: SOURCE, 4: INFO, 5: CALLBACK, 6: RESULT}, chunks, calls))
