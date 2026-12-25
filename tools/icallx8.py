r"""Find indirect calls (blr) whose result buffer the decompilation drops: in the original, x8 holds the address
the callee builds its returned struct at; equiv.py checks x8 only for direct calls.

    .venv\Scripts\python tools\icallx8.py                  every M/m function with an object
    .venv\Scripts\python tools\icallx8.py --status MmO      also matching ones (should report nothing)
    .venv\Scripts\python tools\icallx8.py <function>        one function, with every blr

A blr counts as a call with a result buffer when the last write to x8 before it (in straight code since the
previous call) makes an address: add/sub x8, sp|x29|xN, #k or mov x8, sp|xN, and x8 is not the call target
itself. A function whose original makes more such calls than its compiled code is reported.
_Z10InitD096F0P9ObjD096F0mPhmm crashed the hybrid that way: its vtable call built an AssetRef at x29-0x28
(gen_ctor took only sp-based x8), the copy after it read an unset AssetRef.
"""
import argparse, os, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
from capstone import arm64 as A
import check
import common
from common import BASE

ADDR_REGS = None


def sret_blrs(md, code, addr, reload=False):
    """-> [(address of the blr, the x8 instruction)] for every blr that passes a result buffer in x8;
    reload: also x8 loaded from the frame (the compiled code may spill the buffer address and load it back)"""
    out = []
    last = None          # the last instruction that wrote x8 since the previous call
    for i in md.disasm(code, addr):
        mn = i.mnemonic
        if mn in ('bl', 'blr'):
            if mn == 'blr':
                tgt = i.reg_name(i.operands[0].reg)
                if tgt != 'x8' and last is not None:
                    out.append((i.address, '%s %s' % (last.mnemonic, last.op_str)))
            last = None
            continue
        if mn in ('b', 'br', 'ret') or mn.startswith('b.') or mn in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            last = None   # a branch: the x8 write may be on another path, stay conservative
            continue
        rd, wr = ({i.reg_name(r) for r in x} for x in common.regs_access(i)[:2])
        if rd & {'x8', 'w8'} and not wr & {'x8', 'w8'}:
            last = None   # x8 is read before the call (mov x8, x1; mov x0, x8): a scratch register, no buffer
        if 'x8' in wr or 'w8' in wr:
            ops = i.operands
            if mn in ('add', 'sub') and len(ops) == 3 and ops[0].reg == A.ARM64_REG_X8 and ops[2].type == A.ARM64_OP_IMM \
                    and ops[1].type == A.ARM64_OP_REG and ops[1].reg != A.ARM64_REG_X8:
                last = i
            elif mn == 'mov' and len(ops) == 2 and ops[0].reg == A.ARM64_REG_X8 and ops[1].type == A.ARM64_OP_REG \
                    and ops[1].reg not in (A.ARM64_REG_XZR, A.ARM64_REG_WZR):
                last = i
            elif mn in ('orr', 'add', 'sub') and len(ops) == 3 and ops[0].reg == A.ARM64_REG_X8 and ops[1].type == A.ARM64_OP_REG \
                    and ops[1].reg == A.ARM64_REG_X8 and ops[2].type == A.ARM64_OP_IMM and last is not None:
                last = i      # mov x8, sp; orr x8, x8, #8: still the address
            elif reload and mn in ('ldr', 'ldur') and ops[0].reg == A.ARM64_REG_X8 and ops[1].type == A.ARM64_OP_MEM \
                    and ops[1].mem.base in (A.ARM64_REG_SP, A.ARM64_REG_X29) and not ops[1].mem.index:
                last = i
            else:
                last = None
    return out


def scan(fn, of, m, md):
    code = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])
    return sret_blrs(md, code, fn.addr), sret_blrs(md, of.code, 0, reload=True)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('func', nargs='?')
    ap.add_argument('--status', default='Mm')
    a = ap.parse_args()
    m = common.open_orig()
    funcs = common.load_functions()
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    if a.func:
        fn = common.find_function(funcs, a.func)
        objs = check.load_objects(only=fn.name)
        o, c = scan(fn, objs[fn.name], m, md)
        for x in o:
            print('  original 0x%X  %s' % x)
        for x in c:
            print('  compiled +0x%X  %s' % x)
        print('%d in the original, %d compiled' % (len(o), len(c)))
        return
    objs = check.load_objects()
    total = 0
    for fn in funcs:
        if fn.status not in a.status or not fn.name or fn.name not in objs:
            continue
        o, c = scan(fn, objs[fn.name], m, md)
        if len(o) > len(c):
            total += 1
            print('0x%X %s (%s): %d blr with a result buffer in x8, compiled %d; first at 0x%X (%s)' % (
                fn.addr, fn.name, fn.status, len(o), len(c), o[0][0], o[0][1]))
    print('%d functions drop a result buffer of an indirect call' % total, file=sys.stderr)


if __name__ == '__main__':
    main()
