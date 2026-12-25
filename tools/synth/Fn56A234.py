# Entry states for _ZN19CConditionComponent14LoadPropertiesEPvS0_ (0x710056A234), hand-made: a property-block
# reader (x0 the object, x1 the stream; id in w26, loop head 0x710056A320) with {key, value} tables at
# 0x71013D54A0..: tools/synth/_propblock.py, values start with those keys in part of the states.
#   tools/synthsnap.py 0x710056A234 tools/synth/Fn56A234.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710056A234 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 106 inputs, 100 % / 99 % covered. The notes are junk returns (s0 / x1; the caller PropsC41130 declares it void) and stale float registers passed to calls; no read of s0-s3 before a write on any
# path. --mutate 30: 30 ran, 25 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402
from _tagstream import table_keys  # noqa: E402

STATES = states(0x710056A234, 3068, 0x710056A320, 'w26', objs=(0,), zero_objs=(0,),
                keys=table_keys(0x710056A234))
