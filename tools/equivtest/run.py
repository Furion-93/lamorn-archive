r"""Does equiv.py see wrong element sizes in lookups? Needs no original:

    .venv\Scripts\python tools\equivtest\run.py

Compiles lists.cpp without a mistake (the "original") and once per mistake. The function with the mistake must
come out different, every other one without a difference.
"""
import os
import re
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.dirname(HERE))
import build  # noqa: E402
import equiv  # noqa: E402


def compile_(bad, out):
    subprocess.run([build.find_clang(), *build.flags(), '-DBAD=%d' % bad, '-c', os.path.join(HERE, 'lists.cpp'), '-o', out],
                   check=True)
    return out


def main():
    text = open(os.path.join(HERE, 'lists.cpp'), encoding='utf-8').read()
    names = re.findall(r'^\w[\w *]*?[ *](\w+)\([^;]*\) \{$', text, re.M)
    wrong = 0
    with tempfile.TemporaryDirectory() as d:
        good = compile_(0, os.path.join(d, 'good.o'))
        for bad in range(0, 7):
            new = compile_(bad, os.path.join(d, 'bad%d.o' % bad))
            # without a mistake all of them, else the one function that has it
            for r in equiv.compare_objects(good, new, names if not bad else [names[bad - 1]]):
                ok = r['verdict'] == ('different' if bad else 'equal')
                wrong += not ok
                print('%-4s %-16s mistake %d: %s, %.1f s%s' % ('ok' if ok else 'BAD', r['name'], bad, r['verdict'],
                      r['seconds'], '' if r['why'] is None else ' (%s)' % r['why'].text), flush=True)
    raise SystemExit('%d wrong' % wrong if wrong else 0)


if __name__ == '__main__':
    main()
