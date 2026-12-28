r"""Find property block loaders whose first block is read to +0x00 of the object although the original reads it to
+0x08 (behind the vtable). equiv.py says EQUAL when its inputs do not reach that case (Fn_7100A4B0DC, 94 % covered).

    .venv\Scripts\python tools\props00.py          every loader in src/props that passes the field at +0x00 on

The original is followed linearly: a register is the object (offset known) after `mov xN, x0` / `add xN, xM, #k`.
Reported: no call gets the unmoved object as x0, but one gets the object + 8.
"""
import glob, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
import common
from common import BASE


def main():
    m = common.open_orig()
    funcs = {f.addr: f for f in common.load_functions()}
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    n = bad = 0
    for p in sorted(glob.glob('src/props/**/*.cpp', recursive=True)):
        s = open(p, encoding='utf-8', errors='replace').read()
        if not re.search(r'&p->m[A-Z][A-Za-z]*00\b', s):
            continue
        for a in re.findall(r'^\s*// 0x(71[0-9A-F]{8})\b', s, re.M):
            f = funcs.get(int(a, 16))
            if f is None:
                continue
            n += 1
            off = {'x0': 0}
            got = set()
            for i in md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr):
                o = i.op_str.split(', ')
                if i.mnemonic == 'mov' and len(o) == 2 and o[1] in off and o[0][0] == 'x':
                    off[o[0]] = off[o[1]]
                    if o[0] == 'x0' and o[1] != 'x0':
                        got.add(off['x0'])
                elif i.mnemonic == 'add' and len(o) == 3 and o[1] in off and o[2][0] == '#':
                    off[o[0]] = off[o[1]] + int(o[2][1:], 0)
                    if o[0] == 'x0':
                        got.add(off['x0'])
                elif i.mnemonic not in ('cmp', 'cmn', 'b', 'cbz', 'cbnz', 'tbz', 'tbnz') and not i.mnemonic.startswith(('b.', 'st')):
                    for r in (o[0],) + ((o[1],) if i.mnemonic == 'ldp' else ()):
                        if i.op_str.find('[') < 0 and r.startswith('w'):
                            r = 'x' + r[1:]
                        # the epilogue reloads callee-saved registers; code behind it still has the body's values
                        if not (i.mnemonic == 'ldp' and '[sp' in i.op_str) and not (i.mnemonic == 'ldr' and '[sp' in i.op_str):
                            off.pop(r, None)
                    if i.mnemonic in ('bl', 'blr'):
                        off.pop('x0', None)
            if 0 not in got and 8 in got:
                bad += 1
                print('0x%X %s (%s) %s: passes %s' % (f.addr, f.name, f.status, p.replace('\\', '/'), sorted(got)))
    print('%d loaders, %d wrong' % (n, bad), file=sys.stderr)


if __name__ == '__main__':
    main()
