# Entry states for _Z10Init7B7340P9Obj7B7340ffffffff (0x71007B7340), hand-made: measures a property block
# (the stream in x0, nothing else; id in w27, loop head 0x71007B73CC) and returns its size:
# tools/synth/_propblock.py with stream_reg=0.
#   tools/synthsnap.py 0x71007B7340 tools/synth/Fn7B7340.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71007B7340 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 102 inputs, 97 % / 89 % covered; x0 and x1 (size and alignment) equal everywhere. The notes are junk returns (s0 (callers through the measure table read x0/x1 only)) and stale float registers passed to
# calls; no read of s0-s3 before a write on any path. --mutate 30: 27 ran, 16 DIFFERENT, the rest only junk s0. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x71007B7340, 1832, 0x71007B73CC, 'w27', objs=(), zero_objs=(), stream_reg=0)
