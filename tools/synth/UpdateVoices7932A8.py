# Entry states for AudioEngine::UpdateVoices (0x71007932A8), hand-made (_voices.py).
#   tools/synthsnap.py 0x71007932A8 tools/synth/UpdateVoices7932A8.py
#   tools/equiv.py 0x71007932A8 --real --no-step-in
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _voices import STATES  # noqa: E402,F401
