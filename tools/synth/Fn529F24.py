# Entry states for Fn_7100529F24 (0x7100529F24): reads two counted blocks from the CInputStream x1 into x0
# (tools/synth/_rawstream.py: random stream, in memory or buffered, native order or not).
#   tools/synthsnap.py 0x7100529F24 tools/synth/Fn529F24.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100529F24 --real --no-step-in --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _rawstream import states  # noqa: E402

STATES = states(1, objs=(0,))
