# Entry states for AudioEngine::UpdateVoiceSlots (0x7100DC9BFC), hand-made (_voices.py).
#   tools/synthsnap.py 0x7100DC9BFC tools/synth/UpdateVoiceSlotsDC9BFC.py
#   tools/equiv.py 0x7100DC9BFC --real --no-step-in
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _voices import STATES  # noqa: E402,F401
