# Written by tools/synthauto.py (propblock): stream x1, objects x0, id in w28, loop head 0x7100C2CE30, 12 ids; check the kind and the registers before relying on it.
# Entry states for _Z15ReadPropsC2CDA4P11PropsC2CDA4R12CInputStream (0x7100C2CDA4), hand-made.
#   tools/synthsnap.py 0x7100C2CDA4 tools/synth/FnC2CDA4.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100C2CDA4 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): REAL-EQUAL in 104 inputs, 100 % / 100 % covered; no read of s0-s3 before a write. --mutate 20:
# 20 ran, 18 DIFFERENT; the 2 others only switch a bool read between the in-memory and the buffered path (same byte). -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402
from _tagstream import table_keys  # noqa: E402

STATES = states(0x7100C2CDA4, 1436, 0x7100C2CE30, 'w28', objs=(0,), zero_objs=(0,), stream_reg=1,
                keys=table_keys(0x7100C2CDA4))
