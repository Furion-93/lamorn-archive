# Entry states for Fn_71004491E8 (0x71004491E8), hand-made: reads a count and per entry an Init44967C record
# from the CInputStream x1 into x0, after a u32 that may be 'PAS4' (then one more is skipped):
# tools/synth/_rawstream.py. Init44967C and Init449C64 run natively, so
# the stream is consumed as in the game.
#   tools/synthsnap.py 0x71004491E8 tools/synth/Fn4491E8.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71004491E8 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674,0x710044967C,0x7100449C64
# Result (2026-12-16): REAL-EQUAL in 42 inputs, 67 % / 69 % covered (the rest: freeing, growing and copying old arrays of the object
# it zeroes first); no read of s0-s3 before a write. --mutate 30: 22 ran, 17 DIFFERENT, 1 only a stale x1 (the caller
# Fn_710089A83C reads none). -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _rawstream import states  # noqa: E402

STATES = states(1, objs=(0,), magic=(0x50415334,))
