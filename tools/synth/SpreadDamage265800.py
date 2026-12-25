# Entry states for DamageHealthOf (0x7100265800): the entity's health component by class (none, dead, of another type, the
# first of two) and all forms of the callback, that TakeDamage may change.
#   tools/synthsnap.py 0x7100265800 tools/synth/SpreadDamage265800.py
#   tools/equiv.py 0x7100265800 --real --no-step-in --native 0x710101A658,0x7100F419FC,0x7100F1B3F0
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402
from _spreaddamage import *  # noqa: E402,F403

TAKE_DAMAGE = 0x710026617C
CALLED = 0x7100C2866C  # stands for the callback, any function with four arguments
STATES = []

for case in range(300):
    rnd = random.Random(0x265800 + case)
    chunks = components(rnd, HEALTH) + callback(rnd, CALLED)
    calls = {'stack': no_frame_writes([TAKE_DAMAGE], 1), 'mem': []}
    if rnd.random() < 0.2:
        calls['mem'].append((TAKE_DAMAGE, 0, None, CALLBACK, 8, TARGET))
        calls['mem'].append((TAKE_DAMAGE, 0, None, CALLBACK + 8, 8, CALLED))
    STATES.append(({0: WORLD, 1: SOURCE, 2: INFO, 3: ENTITY, 4: CALLBACK, 5: RESULT}, chunks, calls))
