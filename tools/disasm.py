"""Disassemble a function of the original main.

    .venv\\Scripts\\python tools\\disasm.py 7100D338B0        (address, base optional: D338B0 works too)
    .venv\\Scripts\\python tools\\disasm.py malloc
    .venv\\Scripts\\python tools\\disasm.py fn_7100000310 --raw

Branch targets are shown with their functions.csv names, adrp+add/ldr pairs with the address they
form and the string there when it is one.
"""
import argparse
import bisect
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, find_function, load_functions, open_orig  # noqa: E402

import capstone  # noqa: E402


class Symbolizer:
    def __init__(self, m, funcs):
        self.m = m
        self.funcs = funcs
        self.starts = [f.addr for f in funcs]
        self.plt = {BASE + p: 'j_' + n for p, n in m.plt_stubs().items()}

    def name(self, a):
        if a in self.plt:
            return self.plt[a]
        i = bisect.bisect_right(self.starts, a) - 1
        if i >= 0:
            f = self.funcs[i]
            if f.addr <= a < f.addr + max(f.size, 1):
                return f.label if a == f.addr else '%s+0x%X' % (f.label, a - f.addr)
        return None

    def string(self, a):
        o = a - BASE
        if not (self.m.rodata.off <= o < self.m.data.end):
            return None
        img = self.m.image
        e = img.find(b'\0', o, o + 200)
        if e <= o:
            return None
        s = img[o:e]
        if all(32 <= c < 127 or c in (9, 10) for c in s) and len(s) >= 2:
            return s.decode()
        return None


def disasm_bytes(code, addr, sym=None):
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    lines = []
    regs = {}
    for ins in md.disasm(code, addr):
        text = '%s %s' % (ins.mnemonic, ins.op_str)
        note = ''
        if sym:
            if ins.mnemonic in ('bl', 'b') or ins.mnemonic.startswith('b.') or ins.mnemonic in ('cbz', 'cbnz', 'tbz', 'tbnz'):
                mt = re.search(r'#0x([0-9a-f]+)$', ins.op_str)
                if mt:
                    n = sym.name(int(mt.group(1), 16))
                    if n and not (ins.mnemonic != 'bl' and n.startswith(sym.name(addr) or '?') and '+' in n):
                        note = n
            elif ins.mnemonic == 'adrp':
                r, imm = ins.op_str.split(', #')
                regs[r] = int(imm, 16)
            elif ins.mnemonic in ('add', 'ldr', 'ldrb', 'ldrh', 'ldrsw', 'str', 'ldp') and regs:
                # base register + offset of the memory operand: groups (unused, base, offset)
                mt = re.search(r'()\[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$', ins.op_str)
                if ins.mnemonic == 'add':
                    mt = re.match(r'(\w+), (\w+), #(0x[0-9a-f]+|\d+)$', ins.op_str)
                if mt and mt.group(2) in regs:
                    a = regs[mt.group(2)] + int(mt.group(3) or '0', 0)
                    note = sym.name(a) or ('0x%X' % a)
                    s = sym.string(a)
                    if s is not None and ins.mnemonic == 'add':
                        note += '  "%s"' % s.replace('\n', '\\n')[:80]
            # forget page registers the instruction overwrites
            if regs and ins.mnemonic != 'adrp' and not ins.mnemonic.startswith(('st', 'b', 'c', 't', 'ret')):
                ops = [o.strip() for o in ins.op_str.split(',')]
                for r in ops[:2 if ins.mnemonic.startswith('ldp') else 1]:
                    regs.pop('x' + r[1:] if r[:1] in 'wx' else r, None)
        lines.append((ins.address, ins.bytes, text, note))
    return lines


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function', help='address or name')
    ap.add_argument('--raw', action='store_true', help='no symbols / strings')
    a = ap.parse_args()
    m = open_orig()
    funcs = load_functions()
    f = find_function(funcs, a.function)
    off = f.addr - BASE
    code = bytes(m.image[off:off + f.size])
    print('%s  @ 0x%010X  size 0x%X  status %s' % (f.label, f.addr, f.size, f.status))
    for addr, b, text, note in disasm_bytes(code, f.addr, None if a.raw else Symbolizer(m, funcs)):
        print('  %010X:  %-40s %s' % (addr, text, ('; ' + note) if note else ''))


if __name__ == '__main__':
    main()
