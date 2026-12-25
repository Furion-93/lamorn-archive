# Entry states for ProcessDamageOf (0x7100265990): the entity's damage component by class (none, dead, of another type, the
# first of two), with and without an outcome, and all forms of the callback, that ProcessDamage may change.
#   tools/synthsnap.py 0x7100265990 tools/synth/SpreadDamage265990.py
#   MP4_EQUIV_POINTEE_AT=0x71002E7A5C=0xE8 tools/equiv.py 0x7100265990 --real --no-step-in
#     --native 0x710101A658,0x7100F419FC,0x7100F1B3F0
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402
from _spreaddamage import *  # noqa: E402,F403

PROCESS_DAMAGE = 0x71002E7A5C
CALLED = 0x710026617C  # stands for the callback, any function with five arguments
STATES = []

for case in range(300):
    rnd = random.Random(0x265990 + case)
    chunks = components(rnd, DAMAGE) + callback(rnd, CALLED) + [(RESULT + 0x130, bytes([rnd.randrange(2)]))]
    calls = {'stack': no_frame_writes([PROCESS_DAMAGE], 1),
             'mem': [(PROCESS_DAMAGE, 0, None, RESULT + 0x130, 1, rnd.choice([0, 1, 1, 1]))]}
    if rnd.random() < 0.2:
        calls['mem'].append((PROCESS_DAMAGE, 0, None, CALLBACK, 8, TARGET))
        calls['mem'].append((PROCESS_DAMAGE, 0, None, CALLBACK + 8, 8, CALLED))
    STATES.append(({0: RESULT, 1: WORLD, 2: SOURCE, 3: INFO, 4: ENTITY, 5: CALLBACK}, chunks, calls))
