# Entry states for _Z10InitC06094P9ObjC06094Phmffffffff (0x7100C06094), hand-made: a property-block reader (x0 the
# object, x1 the stream, x2 another object; id in w22, loop head 0x7100C06128): tools/synth/_propblock.py.
#   tools/synthsnap.py 0x7100C06094 tools/synth/FnC06094.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100C06094 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 184 inputs, 95 % / 97 % covered. The notes are junk returns (x0 / s0; the caller is
# DeserializeObject (vtable +0x10), which reads no return) and stale float registers passed to calls; no read of s0-s3 before a write on any
# path. --mutate 30: 30 ran, 24 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x7100C06094, 5152, 0x7100C06128, 'w22')
