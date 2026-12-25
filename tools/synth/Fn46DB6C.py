# Entry states for _Z10Init46DB6CP9Obj46DB6CPhmffffffff (0x710046DB6C), hand-made: a property-block reader (x0 the
# object, x1 the stream, x2 another object; id in w22, loop head 0x710046DBF0): tools/synth/_propblock.py.
#   tools/synthsnap.py 0x710046DB6C tools/synth/Fn46DB6C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710046DB6C --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 207 inputs, 91 % / 91 % covered. The notes are junk returns (x0 / s0; the caller is
# DeserializeObject (vtable +0x10), which reads no return) and stale float registers passed to calls; no read of s0-s3 before a write on any
# path. --mutate 30: 26 ran, 19 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x710046DB6C, 6012, 0x710046DBF0, 'w22')
