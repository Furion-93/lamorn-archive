# Entry states for Fn_71003986D8 (0x71003986D8), hand-made: a recursive factory that reads one tag (w22)
# from the CInputStream x1 and builds the object it names (operator new), reading its fields and sub-objects
# (calls of itself, stubbed) from the stream. x1 is in memory (+0x29 set) or buffered whole
# (CInputStream::Read copies from the buffer: --native), in native order or not (+0x38). One state per tag
# constant of the compare tree with random bytes, one with small words (counts stay small).
#   tools/synthsnap.py 0x71003986D8 tools/synth/Fn3986D8.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71003986D8 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 296 inputs, 77 % / 78 % covered. The notes are stale s0-s3 passed on to
# calls (mostly the recursive ones): a dataflow pass over every path, jump tables included, finds no read of
# s0-s3 before a write or a call in this function. --mutate 30: 20 ran, 15 DIFFERENT, 5 only that note. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _tagfactory import states  # noqa: E402

STATES = states(0x71003986D8, 'w22')
