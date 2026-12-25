# Written by tools/synthauto.py (measure): stream x0, id in w8, loop head 0x7100715AA0, 2 ids; check the kind and the registers before relying on it.
# Entry states for Fn_7100715A24 (0x7100715A24), hand-made.
#   tools/synthsnap.py 0x7100715A24 tools/synth/Fn715A24.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100715A24 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-17): REAL-EQUAL in 76 inputs, 79 % / 76 % covered; the draft now returns its {size, align} pair; x0 and x1 equal everywhere. --mutate 20: 16 ran, 15 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402
from _tagstream import table_keys  # noqa: E402

STATES = states(0x7100715A24, 660, 0x7100715AA0, 'w8', objs=(), zero_objs=(), stream_reg=0,
                keys=table_keys(0x7100715A24))
