# Entry states for ZSTD_decompressSequencesLong_default (0x71013892E0), from synthetic zstd data (tools/synth/_seq_vectors.py).
#   tools/synthsnap.py 0x71013892E0 tools/synth/ZstdSequencesLong_13892E0.py
#   tools/equiv.py 0x71013892E0 --real --max-insns 5000000 --native 0x710138CB80,0x710138CEF0,0x710138CD50
import os
import runpy

_V = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), '_seq_vectors.py'))
STATES = _V['long_states']()
