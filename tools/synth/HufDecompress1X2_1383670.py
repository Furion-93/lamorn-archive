# Entry states for HufDecompress1X2_1383670 (0x7101383670), from synthetic zstd Huffman data (tools/synth/_huf_vectors.py).
#   tools/synthsnap.py 0x7101383670 tools/synth/HufDecompress1X2_1383670.py
#   tools/equiv.py 0x7101383670 --real --max-insns 400000 --native 0x71013873A0
import os
import runpy

_V = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), '_huf_vectors.py'))
STATES = _V['decode_states'](0, 1)
