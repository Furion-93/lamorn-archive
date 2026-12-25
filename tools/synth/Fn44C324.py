# Written by tools/synthauto.py (measure): stream x0, id in w9, loop head 0x710044C398, 2 ids; check the kind and the registers before relying on it.
# Entry states for _Z18MeasureProps44C324R12CInputStream (0x710044C324), hand-made.
#   tools/synthsnap.py 0x710044C324 tools/synth/Fn44C324.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710044C324 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-17): REAL-EQUAL in 84 inputs, 75 % / 76 % covered; x0 and x1 equal everywhere. --mutate 20: 17 ran, 17 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402
from _tagstream import table_keys  # noqa: E402

STATES = states(0x710044C324, 588, 0x710044C398, 'w9', objs=(), zero_objs=(), stream_reg=0,
                keys=table_keys(0x710044C324))
