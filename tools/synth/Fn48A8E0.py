# Written by tools/synthauto.py (raw): stream x1, objects x0, x2; check the kind and the registers before relying on it.
# Entry states for fn_710048A8E0 (0x710048A8E0), hand-made.
#   tools/synthsnap.py 0x710048A8E0 tools/synth/Fn48A8E0.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710048A8E0 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _rawstream import states  # noqa: E402

STATES = states(1, objs=(0, 2), scalars=(), magic=())
