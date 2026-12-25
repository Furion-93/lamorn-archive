# Entry states for Fn_710053920C (0x710053920C), hand-made: a property-block reader (x0 the object, x1 the stream, x2
# another object; id in w23, loop head 0x7100539294): tools/synth/_propblock.py.
#   tools/synthsnap.py 0x710053920C tools/synth/Fn53920C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710053920C --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different, 73 % / 70 % covered. The notes are junk returns (s0 / x0; the caller Init538CD8
# goes straight back to its loop) and stale float registers passed to calls; no read of s0-s3 before a write on any
# path. --mutate 30: 18 ran, 14 DIFFERENT (the rest only junk s0). -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x710053920C, 3924, 0x7100539294, 'w23')
