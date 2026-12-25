# Entry states for Fn_7100372B80, see TargetSpeed40FE90.py.
#   tools/synthsnap.py 0x7100372B80 tools/synth/TargetDirection372B80.py
import os
import runpy

STATES = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'TargetSpeed40FE90.py'))['build'](3720)
