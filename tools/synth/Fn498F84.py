# Written by tools/synthauto.py (raw): stream x1, objects x0; check the kind and the registers before relying on it.
# Entry states for Fn_7100498F84 (0x7100498F84), hand-made.
#   tools/synthsnap.py 0x7100498F84 tools/synth/Fn498F84.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100498F84 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _rawstream import states  # noqa: E402

STATES = states(1, objs=(0,), scalars=(), magic=())
