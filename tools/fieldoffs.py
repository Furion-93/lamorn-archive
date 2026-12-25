r"""Find M functions that use fields of an argument at offsets the original never uses (and miss ones it does use):
wrong padding in the struct, e.g. ten flags 8 bytes apart instead of 1 (0x71004BC00C overwrote its neighbour).
equiv.py only sees that when an input reaches the field.

    .venv\Scripts\python tools\fieldoffs.py [address ...]      every M function, or these (needs build/obj)

Both codes are read linearly: a register holds argument k + offset after `mov` / `add #imm`, until it is written.
Reported: offsets only one side uses, when both sides have some. Reordered code gives false alarms.
"""
import os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
import check
import common
from common import BASE

MEM = re.compile(r'\[(x\d+|sp)(?:, #(-?(?:0x)?[0-9a-f]+))?\]')


def offsets(md, code, bl_args=True):
    reg = {'x%d' % k: (k, 0) for k in range(8)}
    out = set()
    for i in md.disasm(code, 0):
        mn, ops = i.mnemonic, i.op_str
        o = ops.split(', ')
        m = MEM.search(ops)
        wb = None
        if m and m[1] in reg:
            k, b = reg[m[1]]
            d = b + (int(m[2], 0) if m[2] else 0)
            if ops.endswith('!'):                       # pre-index: the register moves too
                wb = (m[1], (k, d))
            elif re.search(r'\], #(-?(?:0x)?[0-9a-f]+)$', ops):
                wb = (m[1], (k, b + int(ops.rsplit('#', 1)[1], 0)))
            out.add((k, d))
            if mn in ('ldp', 'stp'):
                w = {'x': 8, 'd': 8, 'q': 16}.get(o[0][0], 4)
                out.add((k, d + w))
        new = None
        if mn == 'mov' and len(o) == 2 and o[1] in reg:
            new = reg[o[1]]
        elif mn == 'add' and len(o) == 3 and o[1] in reg and o[2].startswith('#'):
            k, b = reg[o[1]]
            new = (k, b + int(o[2][1:], 0))
            if o[0] in ('x0', 'x1', 'x2', 'x3'):
                out.add(new)
        if wb:
            reg[wb[0]] = wb[1]
        if mn in ('bl', 'blr'):
            for k in range(19):
                reg.pop('x%d' % k, None)
            continue
        if mn.startswith(('st', 'b', 'cb', 'tb', 'cmp', 'cmn', 'tst', 'ret', 'prfm', 'fcmp', 'ccmp')) and not mn.startswith('bi'):
            continue
        if '[sp' in ops and mn in ('ldp', 'ldr'):      # epilogue: code behind it still has the body's values
            continue
        for r in o[:2 if mn == 'ldp' else 1]:
            reg.pop('x' + r[1:] if r[:1] == 'w' else r, None)
        if new:
            reg[o[0]] = new
    return out


def main():
    args = {int(a, 16) for a in sys.argv[1:]}
    m = common.open_orig()
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    objs = check.load_objects()
    n = bad = 0
    for f in common.load_functions():
        if f.status not in 'Mm' or f.name not in objs or (args and f.addr not in args):
            continue
        n += 1
        a = offsets(md, bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]))
        b = offsets(md, objs[f.name].code)
        for k in range(8):
            x = {d for j, d in a if j == k}
            y = {d for j, d in b if j == k}
            p, q = sorted(x - y), sorted(y - x)
            if len(p) >= 1 and len(q) >= 1:
                bad += 1
                print('0x%X\t%s\t%d\targ %d\tonly original %s\tonly compiled %s\tboth %d' % (
                    f.addr, f.name, f.size, k, ' '.join('%X' % d for d in p), ' '.join('%X' % d for d in q), len(x & y)))
    print('%d functions, %d with differing offsets' % (n, bad), file=sys.stderr)


if __name__ == '__main__':
    main()
