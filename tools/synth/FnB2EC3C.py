# Entry states for Fn_7100B2EC3C (0x7100B2EC3C), hand-made: a property-block reader (x0 the object, x1 the
# stream, x2 another object; id in w25, loop head 0x7100B2ED60): tools/synth/_propblock.py.
#   tools/synthsnap.py 0x7100B2EC3C tools/synth/FnB2EC3C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100B2EC3C --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 321 inputs, 88 % / 85 % covered. Notes: junk s0 (returned: the only caller,
# DeserializeObject through vtable +0x10 via the thunk Fn_7100B2EC38, reads no return at all; passed to vcalls
# in code run natively); no read of s0-s3 before a write on any path. --mutate 30: 28 ran, 23 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _propblock import states  # noqa: E402

STATES = states(0x7100B2EC3C, 0x27E4, 0x7100B2ED60, 'w25')
