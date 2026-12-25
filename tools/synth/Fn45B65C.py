# Entry states for Fn_710045B65C (0x710045B65C), hand-made: a property-block reader (x0 the object, x1 the stream, x2
# another object; id in w25, loop head 0x710045B700): tools/synth/_propblock.py.
#   tools/synthsnap.py 0x710045B65C tools/synth/Fn45B65C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710045B65C --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 239 inputs, 88 % / 86 % covered. The notes are junk returns (x0 / s0; the caller is
# Init45AF24, which reads neither x0 nor s0 after the call) and stale float registers passed to calls; no read of s0-s3 before a write on any
# path. --mutate 30: 25 ran, 22 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x710045B65C, 5920, 0x710045B700, 'w25')
