# Entry states for InitBA0AC0 (0x7100BA0AC0), hand-made (_clipbind.py); generated ones never have a clip with a
# sensible track count.
#   tools/synthsnap.py 0x7100BA0AC0 tools/synth/InitBA0AC0.py
#   tools/equiv.py 0x7100BA0AC0 --real --no-step-in
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _clipbind import CASES, state  # noqa: E402

STATES = [state(k, *c) for k, c in enumerate(CASES)]
