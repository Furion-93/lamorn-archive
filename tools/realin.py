r"""Real inputs for equiv.py: entry states of functions, recorded while the game ran in the Switch2Recomp port.

    .venv\Scripts\python tools\realin.py list [--status Mm] [--out build\equiv\capture.txt]
        writes the list of functions for the port (env SWR_CAPTURE=<that file>, with the research code DLL from
        the port's tools/blockprof.py): their addresses in the port and the globals each one references
    .venv\Scripts\python tools\realin.py import <the port's capture folder>
        copies the states (*.snap) to build/equiv/snaps/ (they hold game memory: never commit them)
    .venv\Scripts\python tools\realin.py info <name|addr>
        what was recorded for a function
    .venv\Scripts\python tools\equiv.py --real [functions]
        compares original and compiled code with these states instead of generated inputs

A state has the registers at the entry and the memory the function could reach (windows around the register
values, the globals and the pointers found in them). Memory that is not in the state gets equiv's generated
values as before. Addresses of main in the port (0x8006000) are moved to BASE, in registers and in memory.
"""
import argparse
import glob
import os
import shutil
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, find_function, load_functions, open_orig  # noqa: E402

PORT_MAIN = 0x8006000
SNAPS = os.path.join(BUILD, 'equiv', 'snaps')
LIST = os.path.join(BUILD, 'equiv', 'capture.txt')


def to_port(a):
    return a - BASE + PORT_MAIN


class Snap:
    __slots__ = ('addr', 'call', 'x', 'sp', 'nzcv', 'tpidr', 'tpidrro', 'v', 'chunks')


def read_snaps(path):
    out = []
    data = open(path, 'rb').read()
    o = 0
    while o + 8 <= len(data):
        if data[o:o + 4] != b'SNP1':
            break
        size, = struct.unpack_from('<I', data, o + 4)
        r = data[o:o + size]
        o += size
        s = Snap()
        p = 8
        s.addr, s.call = struct.unpack_from('<QQ', r, p); p += 16
        s.x = list(struct.unpack_from('<31Q', r, p)); p += 31 * 8
        s.sp, = struct.unpack_from('<Q', r, p); p += 8
        s.nzcv, _fpcr, _fpsr, _z = struct.unpack_from('<4I', r, p); p += 16
        s.tpidr, s.tpidrro = struct.unpack_from('<QQ', r, p); p += 16
        s.v = [int.from_bytes(r[p + 16 * k:p + 16 * k + 16], 'little') for k in range(32)]; p += 512
        n, _z = struct.unpack_from('<II', r, p); p += 8
        s.chunks = []
        for _ in range(n):
            a, ln, _z = struct.unpack_from('<QII', r, p); p += 16
            s.chunks.append((a, r[p:p + ln]))
            p += (ln + 7) & ~7
        out.append(s)
    return out


class Translated:
    """a state with main's addresses moved from the port to BASE: registers and {page: (bytes, defined)}"""

    def __init__(self, s, main_end, reserved):
        lo, hi = PORT_MAIN, PORT_MAIN + (main_end - BASE)

        def tr(v):
            return v - PORT_MAIN + BASE if lo <= v < hi else v
        self.call = s.call
        self.x = [tr(v) for v in s.x]
        self.v = s.v
        self.pages = {}
        self.dropped = 0
        for a, b in s.chunks:
            a2 = tr(a)
            b = bytearray(b)
            for k in range((-a2) & 7, len(b) - 7, 8):     # pointers into main
                w, = struct.unpack_from('<Q', b, k)
                if lo <= w < hi:
                    struct.pack_into('<Q', b, k, tr(w))
            if any(r0 <= a2 < r1 or r0 < a2 + len(b) <= r1 for r0, r1 in reserved):
                self.dropped += 1
                continue
            for k in range(len(b)):
                p = (a2 + k) >> 12
                pg = self.pages.get(p)
                if pg is None:
                    pg = self.pages[p] = (bytearray(4096), bytearray(4096))
                q = (a2 + k) & 4095
                pg[0][q], pg[1][q] = b[k], 1


def load_for(addr, main_end, reserved, limit=12):
    """the first `limit` recorded states; hand-made ones (synthsnap.py, counted in <addr>.synth) all"""
    path = os.path.join(SNAPS, '%x.snap' % to_port(addr))
    if not os.path.exists(path):
        return []
    synth = path[:-len('.snap')] + '.synth'
    if os.path.exists(synth):
        with open(synth) as fi:
            limit = max(limit, int(fi.read().split()[0]))
    return [Translated(s, main_end, reserved) for s in read_snaps(path)[:limit]]


def load_calls(addr):
    """tools/synthsnap.py: per state {'stack': [[callee, n-th call, register, offset, size, value]], 'ret':
    [[callee, n-th call, register, value]]} (hand-made states only)"""
    import json
    path = os.path.join(SNAPS, '%x.calls.json' % to_port(addr))
    if not os.path.exists(path):
        return []
    return json.load(open(path))


def globals_of(m, f):
    """data addresses the function forms with adrp + add/ldr/str (the globals it reads or writes)"""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = False
    off = f.addr - BASE
    regs, out = {}, set()
    data_lo, data_hi = BASE + (m.data.off & ~0xFFF), BASE + m.size
    for ins in md.disasm(bytes(m.image[off:off + f.size]), f.addr):
        ops = ins.op_str
        if ins.mnemonic == 'adrp':
            r, imm = ops.split(', #')
            regs[r] = int(imm, 16)
            continue
        import re
        mt = re.match(r'(\w+), (\w+), #(0x[0-9a-f]+|\d+)$', ops) if ins.mnemonic == 'add' else \
            re.search(r'\[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]', ops)
        if mt:
            base, imm = (mt.group(2), mt.group(3)) if ins.mnemonic == 'add' else (mt.group(1), mt.group(2))
            if base in regs:
                a = regs[base] + int(imm or '0', 0)
                if data_lo <= a < data_hi:
                    out.add(a)
    return sorted(out)


def cmd_list(a):
    m, funcs = open_orig(), load_functions()
    sel = [f for f in funcs if f.status in a.status and f.name and f.size]
    os.makedirs(os.path.dirname(a.out), exist_ok=True)
    with open(a.out, 'w', encoding='ascii', newline='\n') as fo:
        fo.write('skip %x %x\n' % (PORT_MAIN, to_port(BASE + (m.data.off & ~0xFFF))))   # main's code and constants
        for f in sel:
            g = globals_of(m, f)[:32]
            fo.write(' '.join(['%x' % to_port(f.addr)] + ['%x' % to_port(x) for x in g]) + '\n')
    print('%d functions written to %s' % (len(sel), a.out))


def cmd_import(a):
    os.makedirs(SNAPS, exist_ok=True)
    n = k = 0
    for p in glob.glob(os.path.join(a.folder, '*.snap')):
        dst = os.path.join(SNAPS, os.path.basename(p))
        with open(dst, 'ab') as fo, open(p, 'rb') as fi:
            shutil.copyfileobj(fi, fo)
        n += 1
        k += len(read_snaps(p))
    print('%d functions, %d states added to %s' % (n, k, SNAPS))


def cmd_info(a):
    funcs = load_functions()
    f = find_function(funcs, a.what)
    path = os.path.join(SNAPS, '%x.snap' % to_port(f.addr))
    if not os.path.exists(path):
        sys.exit('%s: no state recorded' % f.label)
    for s in read_snaps(path):
        print('call %d: x0=%x x1=%x x2=%x, %d memory windows, %d bytes' % (
            s.call, s.x[0], s.x[1], s.x[2], len(s.chunks), sum(len(b) for _a, b in s.chunks)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('list')
    p.add_argument('--status', default='Mm')
    p.add_argument('--out', default=LIST)
    sub.add_parser('import').add_argument('folder')
    sub.add_parser('info').add_argument('what')
    a = ap.parse_args()
    {'list': cmd_list, 'import': cmd_import, 'info': cmd_info}[a.cmd](a)


if __name__ == '__main__':
    main()
