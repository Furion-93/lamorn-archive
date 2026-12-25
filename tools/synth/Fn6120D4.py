# Entry states for Fn_71006120D4 (0x71006120D4), hand-made: measures a property block (the stream in x0,
# nothing else; id in w26, loop head 0x7100612164) and returns its size: tools/synth/_propblock.py with stream_reg=0.
#   tools/synthsnap.py 0x71006120D4 tools/synth/Fn6120D4.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71006120D4 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 89 inputs, 100 % / 99 % covered; x0 and x1 (size and alignment) equal everywhere. The notes are junk returns (s0) and stale float registers passed to
# calls; no read of s0-s3 before a write on any path. --mutate 30: 30 ran, 27 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x71006120D4, 0x300, 0x7100612164, 'w26', objs=(), zero_objs=(), stream_reg=0)
