# Entry states for Fn_71005A09A4 (0x71005A09A4), hand-made: measures a property block (the stream in x0,
# nothing else; id in w28, loop head 0x71005A0A3C) and returns its size: tools/synth/_propblock.py with stream_reg=0.
#   tools/synthsnap.py 0x71005A09A4 tools/synth/Fn5A09A4.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71005A09A4 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 94 inputs, 96 % / 88 % covered; x0 and x1 (size and alignment) equal everywhere. The notes are junk returns (s0) and stale float registers passed to
# calls; no read of s0-s3 before a write on any path. --mutate 30: 26 ran, 23 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x71005A09A4, 0x368, 0x71005A0A3C, 'w28', objs=(), zero_objs=(), stream_reg=0)
