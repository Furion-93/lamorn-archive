# Entry states for HufReadDTableX2_1382850 (0x7101382850), from synthetic zstd Huffman data (tools/synth/_huf_vectors.py).
#   tools/synthsnap.py 0x7101382850 tools/synth/HufReadDTableX2_1382850.py
#   tools/equiv.py 0x7101382850 --real --max-insns 400000 --native 0x7101387810,0x7101387A00,0x7101387530
import os
import runpy

_V = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), '_huf_vectors.py'))
STATES = _V['read_states'](1)
