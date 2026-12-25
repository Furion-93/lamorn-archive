# Entry states for Fn_710039EA5C (0x710039EA5C), hand-made: a recursive tag factory like Fn_71003986D8
# (tag in w22, read from the CInputStream x1): tools/synth/_tagfactory.py.
#   tools/synthsnap.py 0x710039EA5C tools/synth/Fn39EA5C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710039EA5C --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 127 inputs, 93 % / 94 % covered. Notes: stale s0-s3 passed on to calls
# (no read of s0-s3 before a write or a call on any path of this function) and the stack word after the one
# float a vcall gets a pointer to (sp + 4, never written). --mutate 30: all ran, 22 DIFFERENT. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _tagfactory import states  # noqa: E402

STATES = states(0x710039EA5C, 'w22')
