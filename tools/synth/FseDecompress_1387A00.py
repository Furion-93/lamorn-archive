# Entry states for FSE_decompress_wksp_body_default (0x7101387A00), from synthetic zstd Huffman data
# (tools/synth/_huf_vectors.py): the FSE-compressed weight headers of its vectors (FSE_readNCount runs natively).
#   tools/synthsnap.py 0x7101387A00 tools/synth/FseDecompress_1387A00.py
#   tools/equiv.py 0x7101387A00 --real --max-insns 400000 --native 0x7101387530
import os
import runpy

_V = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), '_huf_vectors.py'))
STATES = _V['fse_states']()
