# Entry states for ZSTD_decompressSequencesSplitLitBuffer_default (0x710138B060), from synthetic zstd data (tools/synth/_seq_vectors.py).
#   tools/synthsnap.py 0x710138B060 tools/synth/ZstdSequencesSplit_138B060.py
#   tools/equiv.py 0x710138B060 --real --max-insns 5000000 --native 0x710138CB80,0x710138CEF0,0x710138CD50
import os
import runpy

_V = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), '_seq_vectors.py'))
STATES = _V['split_states']()
