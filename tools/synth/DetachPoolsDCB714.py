# Entry states for AudioEngine::DetachPools, see PoolQueues8B8CE0.py.
#   tools/synthsnap.py 0x7100DCB714 tools/synth/DetachPoolsDCB714.py
import os
import runpy

BUILD = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'PoolQueues8B8CE0.py'))['build']
STATES = BUILD(0x2D8, 0x2E8, False, 9900)
