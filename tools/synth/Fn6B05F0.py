# Entry states for _Z10Init6B05F0P9Obj6B05F0 (0x71006B05F0), hand-made: measures a property block (the stream in x0,
# nothing else; id in w24, loop head 0x71006B0688) and returns its size: tools/synth/_propblock.py with stream_reg=0.
# The stream's SkipUnbuffered (vt +0x20) is CMemoryInStream's: a stub compared on (this, count) only, as the
# original passes a stale x2.
#   tools/synthsnap.py 0x71006B05F0 tools/synth/Fn6B05F0.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71006B05F0 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674   (with MP4_EQUIV_STEP_IN=0: the original passes a stale x2 to the
#       dispatcher Fn_71001543E0, which hands it on to measure functions that take only the stream)
# Result (2026-12-16): 0 different in 102 inputs, 97 % / 85 % covered; x0 and x1 (size and alignment) equal everywhere. The notes are
# junk s0 and the stale x2 to Fn_71001543E0; no read of s0-s3 before a write. --mutate 30: 27 ran, 21 DIFFERENT, the
# rest only that stale x2. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x71006B05F0, 0x3AC, 0x71006B0688, 'w24', objs=(), zero_objs=(), stream_reg=0,
                vt={0x20: 0x7100D4E5A4})
