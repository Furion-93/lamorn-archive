# Entry states for Fn_7100046B18 (follow a list of links): the graphs of Fn46468.py, x2 a list of 0-3 links
# (the first sometimes named, which is skipped).
#   tools/synthsnap.py 0x7100046B18 tools/synth/Fn46B18.py
#   tools/equiv.py 0x7100046B18 --real --no-step-in --no-build --native 0x7100046468,0x7100047520
import os
import runpy

STATES = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'Fn46468.py'),
                        init_globals={'AS_LIST': True})['STATES']
