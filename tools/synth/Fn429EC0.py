# Entry states for Fn_7100429EC0 (0x7100429EC0), hand-made: a property-block reader (x0 the object, x1 the
# stream, x2 another object; id in w26, loop head 0x7100429FA8) whose enum properties go through
# {key, value} tables at 0x71013D3E50..: values start with those keys in part of the states.
#   tools/synthsnap.py 0x7100429EC0 tools/synth/Fn429EC0.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100429EC0 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 108 inputs, 99 % / 99 % covered. The notes are junk returns (x1 / s0; the callers Fn_7100427BC4 and Fn_71004280E8 go straight back to their loop heads) and stale float registers passed to calls; no read of s0-s3 before a write on any
# path. --mutate 30: 29 ran, 23 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402
from _tagstream import table_keys  # noqa: E402

STATES = states(0x7100429EC0, 0xCA0, 0x7100429FA8, 'w26', keys=table_keys(0x7100429EC0))
