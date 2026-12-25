# Written by tools/synthauto.py (measure): stream x0, id in w20, loop head 0x71006A6518, 7 ids; check the kind and the registers before relying on it.
# Entry states for _Z10Init6A6480P9Obj6A6480ffffffff (0x71006A6480), hand-made.
#   tools/synthsnap.py 0x71006A6480 tools/synth/Fn6A6480.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71006A6480 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-17): 0 different in 34 inputs, 95 % / 85 % covered, notes only junk s0; the draft now returns its {size, align} pair; x0 and x1 equal everywhere. --mutate 20: 17 ran, 17 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402
from _tagstream import table_keys  # noqa: E402

STATES = states(0x71006A6480, 728, 0x71006A6518, 'w20', objs=(), zero_objs=(), stream_reg=0,
                keys=table_keys(0x71006A6480))
