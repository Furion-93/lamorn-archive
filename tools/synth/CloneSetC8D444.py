# Entry states for MakeSetC8D444 (0x7100C8D444): the ones of CloneSetC87CA4.py (the same code with another
# vtable):
#   tools/synthsnap.py 0x7100C8D444 tools/synth/CloneSetC8D444.py
#   tools/equiv.py 0x7100C8D444 --real --no-step-in
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from CloneSetC87CA4 import STATES  # noqa: E402,F401
