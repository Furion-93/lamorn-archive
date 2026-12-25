# Entry states for Fn_7100B6A508 (0x7100B6A508), hand-made: a constructor ('MMLT' at +8) that reads a count
# and arrays from the CInputStream x1 into x0: tools/synth/_rawstream.py.
#   tools/synthsnap.py 0x7100B6A508 tools/synth/FnB6A508.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100B6A508 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 77 inputs, 69 % / 68 % covered (the rest: freeing, growing and copying old arrays of the object it zeroes first). The notes are junk returns (s0 and a stack x0; the caller Fn_7100E2C6B0 returns its own x20) and stale float registers passed to
# calls; no read of s0-s3 before a write on any path. --mutate 30: 20 ran, 15 DIFFERENT, the rest junk s0 / x0. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _rawstream import states  # noqa: E402

STATES = states(1, objs=(0,))
