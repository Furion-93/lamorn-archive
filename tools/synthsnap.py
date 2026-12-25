r"""Hand-made entry states for equiv.py --real, for functions generated inputs cannot reach (a pointer that must
point near another one, nested structures with counts and index maps).

    .venv\Scripts\python tools\synthsnap.py <name|addr> tools\synth\<spec>.py
    .venv\Scripts\python tools\equiv.py <name|addr> --real [--real-x0 HEX] [--max-insns N]

A spec is a Python file that defines STATES = [(regs, chunks), ...] or [(regs, chunks, calls), ...]: regs
{register number: value}, chunks [(address, bytes), ...] (the memory the state defines; everything else is
generated as for any input), calls {'stack': [(callee, n, register, offset, size, value)], 'ret': [(callee, n,
register, value)]}: what the n-th (from 0) stubbed call of that original callee address writes at register +
offset (a stack out parameter; register 100 + k: the pointer in the k-th stack argument) and returns (register
0/1 for x0/x1); 'mem' entries like 'stack' write
anywhere (a listener that clears a flag at [x0 + off]; register None: off is an absolute address). A callee may be
given by its PLT stub (YieldThread 0x710138D7C0) or, for an SDK import, by its symbol ('_ZN2nn2os11YieldThreadEv').
'args': [(offset, size, value)] gives the arguments on the stack (offset from sp at entry; Init4D675C.py).
An optional fourth element {vector register number:
128-bit value} gives float arguments (fbits(v) gives a float's bits). Use
addresses outside equiv's own regions (e.g. 0x7700000000 and up) and only values written by hand: the states
are written to build/equiv/snaps/ like the port's recordings (realin.py), which load at most 12 per function.
Stubbed calls return generated values; `--real-x0` fixes x0 for a type hash check. Check a spec catches a
deliberately broken line before trusting a REAL-EQUAL.
"""
import os
import runpy
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import realin  # noqa: E402
from common import find_function, load_functions  # noqa: E402


def fbits(v):
    """a float for the vregs of a state: its bits in the low lane"""
    return struct.unpack('<I', struct.pack('<f', v))[0]


def snap(fn, regs, chunks, vregs=None):
    body = struct.pack('<QQ', fn, 0)
    x = [0] * 31
    for k, v in regs.items():
        x[k] = v
    body += struct.pack('<31Q', *x) + struct.pack('<Q', 0) + struct.pack('<4I', 0, 0, 0, 0) + struct.pack('<QQ', 0, 0)
    v = [0] * 32
    for k, val in (vregs or {}).items():
        v[k] = val
    body += b''.join(x.to_bytes(16, 'little') for x in v) + struct.pack('<II', len(chunks), 0)
    for a, b in chunks:
        body += struct.pack('<QII', a, len(b), 0) + b + b'\0' * ((-len(b)) & 7)
    return b'SNP1' + struct.pack('<I', len(body) + 8) + body


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    f = find_function(load_functions(), sys.argv[1])
    states = runpy.run_path(sys.argv[2])['STATES']
    os.makedirs(realin.SNAPS, exist_ok=True)
    path = os.path.join(realin.SNAPS, '%x.snap' % realin.to_port(f.addr))
    with open(path, 'wb') as fo:
        fo.write(b''.join(snap(f.addr, st[0], st[1], st[3] if len(st) > 3 else None) for st in states))
    with open(path[:-len('.snap')] + '.synth', 'w') as fo:     # equiv.py takes all of them, not only 12
        fo.write('%d\n' % len(states))
    cpath = path[:-len('.snap')] + '.calls.json'
    calls = [st[2] if len(st) > 2 else {} for st in states]
    if any(calls):
        import json
        with open(cpath, 'w') as fo:
            json.dump(calls, fo)
    elif os.path.exists(cpath):
        os.remove(cpath)
    print('%s: %d states -> %s' % (f.name or hex(f.addr), len(states), os.path.relpath(path)))


if __name__ == '__main__':
    main()
