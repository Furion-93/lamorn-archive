r"""Print Ghidra's pseudo-C for a function (exported by tools/ghidra_export.py).

    .venv\Scripts\python tools\pseudo.py 7100E43AAC
    .venv\Scripts\python tools\pseudo.py _Z13GetSystemLoadP10GameSystemPf
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BUILD, find_function, load_functions  # noqa: E402

OUT_DIR = os.path.join(BUILD, 'ghidra', 'c')


def path_for(addr):
    a = '%010X' % addr
    return os.path.join(OUT_DIR, a[:6], a + '.c')


def main():
    if len(sys.argv) != 2:
        raise SystemExit(__doc__)
    f = find_function(load_functions(), sys.argv[1])
    p = path_for(f.addr)
    if not os.path.isfile(p):
        raise SystemExit('no pseudo-C for 0x%X yet: run tools/ghidra_export.py' % f.addr)
    sys.stdout.write(open(p, encoding='utf-8', errors='replace').read())


if __name__ == '__main__':
    main()
