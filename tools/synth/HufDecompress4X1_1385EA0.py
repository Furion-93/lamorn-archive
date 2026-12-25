# Entry states for HufDecompress4X1_1385EA0 (0x7101385EA0), from synthetic zstd Huffman data (tools/synth/_huf_vectors.py).
#   tools/synthsnap.py 0x7101385EA0 tools/synth/HufDecompress4X1_1385EA0.py
#   tools/equiv.py 0x7101385EA0 --real --max-insns 400000 --native 0x71013873A0
import os
import runpy

_V = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), '_huf_vectors.py'))
STATES = _V['decode_states'](1, 0)
