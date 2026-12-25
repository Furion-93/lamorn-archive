# Entry states for _Z10Init44967CP9Obj44967CjPhffffffff (0x710044967C), hand-made: reads a header (u32, two
# u32 counts) from the CInputStream x2, allocates two arrays in x0 and fills them (Init449C64 per entry of
# the first, then a u32 and per-entry fields for the second). w1 is a value stored at x0+0x38 and passed on.
# The stream is random: tools/synth/_rawstream.py.
#   tools/synthsnap.py 0x710044967C tools/synth/Fn44967C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710044967C --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674,0x7100449C64   (Init449C64 fills the entries whose type is switched on)
# Result (2026-12-16): 0 different in 66 inputs, 78 % / 83 % covered (the rest: freeing / growing arrays the function zeroed and reserved itself). The notes are junk returns (s0; the caller Fn_71004491E8 reads none) and stale float registers passed to
# calls; no read of s0-s3 before a write on any path. --mutate 30: 26 ran, 19 DIFFERENT, the rest only junk s0. -> M
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _rawstream import states  # noqa: E402

STATES = states(2, objs=(0,), scalars=(1,))
