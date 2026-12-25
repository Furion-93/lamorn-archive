r"""Find calls whose stack arguments the decompilation drops: equiv.py stubs callees and compares only their
register arguments, so a call that passes fewer arguments on the stack than the original looks equal.

    .venv\Scripts\python tools\stackargs.py                  every M/m function with an object
    .venv\Scripts\python tools\stackargs.py --status MmO      also matching ones (should report nothing)
    .venv\Scripts\python tools\stackargs.py Fn_710018B4E0    one function, with every call

For every direct call (bl) the stores to [sp, #k] since the previous call are collected; the 8-byte slots they
cover from [sp, #0] upwards without a gap are the outgoing stack arguments. Calls are paired by callee name
(the n-th call of a callee in the original with the n-th in the compiled code). A pair where the original
passes more stack slots than the compiled code is reported; that was the cause of a hybrid crash
(Fn_710018B4E0 dropped the eighth stack argument of Fn_710018BC04).
"""
import argparse, os, struct, sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
from capstone import arm64 as A
import check
import common
from common import BASE

STORES = {'str': None, 'stur': None, 'strb': 1, 'sturb': 1, 'strh': 2, 'sturh': 2, 'stp': None}


def reg_size(name):
    return {'x': 8, 'd': 8, 'w': 4, 's': 4, 'q': 16, 'h': 2, 'b': 1}.get(name[0], 8)


def calls(md, code, addr, target_of):
    """-> [(callee, stack slots)] in code order; target_of(offset, word) -> callee name or None"""
    out = []
    slots = set()
    written = set()
    for i in md.disasm(code, addr):
        o = i.address - addr
        w = struct.unpack_from('<I', code, o)[0]
        if (w & 0xFC000000) == 0x94000000:  # bl
            t = target_of(o, w)
            if t is not None:
                n = 0
                while n in slots:
                    n += 1
                # stack arguments exist only once x0-x7 or v0-v7 are used up: without a write of x7/v7 the
                # stores at [sp, #0] are a local the call gets a pointer to
                if not written & {'x7', 'v7'}:
                    n = 0
                out.append((t, n))
            slots = set()
            written = set()
            continue
        if i.mnemonic in ('blr', 'br', 'b') or (w & 0xFC000000) == 0x14000000:
            if i.mnemonic in ('blr',):
                slots = set()
                written = set()
            continue
        for r in common.regs_access(i)[1]:
            r = i.reg_name(r)
            if r in ('x7', 'w7'):
                written.add('x7')
            elif r in ('v7', 'q7', 'd7', 's7', 'h7', 'b7'):
                written.add('v7')
        if i.mnemonic not in STORES:
            continue
        ops = i.operands
        mem = ops[-1]
        if mem.type != A.ARM64_OP_MEM or mem.mem.base != A.ARM64_REG_SP or mem.mem.index:
            continue
        if '!' in i.op_str or '], ' in i.op_str:
            continue  # pre/post-index: a frame push, not an argument
        regs = [i.reg_name(op.reg) for op in ops[:-1] if op.type == A.ARM64_OP_REG]
        size = STORES[i.mnemonic] or reg_size(regs[0] if regs[0] not in ('xzr', 'wzr') else
                                              ('x' if regs[0] == 'xzr' else 'w'))
        total = size * (2 if i.mnemonic == 'stp' else 1)
        k = mem.mem.disp
        if k < 0:
            continue
        for s in range(k // 8, (k + total - 1) // 8 + 1):
            slots.add(s)
    return out


SIZES = {}
_READS = {}


def callee_stack_slots(md, m, addr):
    """-> how many 8-byte slots of its caller's stack the original function at addr reads (incoming stack
    arguments); 0 when it reads none. Follows the prologue's sp/x29 setup in straight code."""
    if addr in _READS:
        return _READS[addr]
    size = SIZES.get(addr)
    n = 0
    if size:
        code = bytes(m.image[addr - BASE:addr - BASE + size])
        drop = 0          # bytes the prologue moved sp down so far
        fp = None         # entry sp - x29
        for i in md.disasm(code, addr):
            ops = i.operands
            if i.mnemonic == 'sub' and len(ops) == 3 and ops[0].reg == A.ARM64_REG_SP and ops[2].type == A.ARM64_OP_IMM:
                drop += ops[2].imm
                continue
            if i.mnemonic in ('stp', 'str') and '!' in i.op_str and ops[-1].mem.base == A.ARM64_REG_SP:
                drop -= ops[-1].mem.disp
                continue
            if i.mnemonic == 'add' and len(ops) == 3 and ops[0].reg == A.ARM64_REG_X29 and ops[1].reg == A.ARM64_REG_SP:
                fp = drop - ops[2].imm
                continue
            if i.mnemonic == 'mov' and len(ops) == 2 and ops[0].reg == A.ARM64_REG_X29 and ops[1].reg == A.ARM64_REG_SP:
                fp = drop
                continue
            if i.mnemonic == 'add' and ops and ops[0].reg == A.ARM64_REG_SP or '], #' in i.op_str:
                continue  # epilogue: the code behind it (other branches) runs with the body's sp again
            if i.mnemonic in ('ret', 'b', 'br'):
                continue
            for op in ops:
                if op.type == A.ARM64_OP_MEM and not op.mem.index and i.mnemonic.startswith('ld'):
                    if op.mem.base == A.ARM64_REG_SP:
                        k = op.mem.disp - drop
                    elif op.mem.base == A.ARM64_REG_X29 and fp is not None:
                        k = op.mem.disp - fp
                    else:
                        continue
                    if k >= 0:
                        n = max(n, k // 8 + (2 if i.mnemonic == 'ldp' and reg_size(i.reg_name(ops[0].reg)) == 8 else 1))
            if i.mnemonic == 'add' and len(ops) == 3 and ops[2].type == A.ARM64_OP_IMM and ops[1].reg in (A.ARM64_REG_SP, A.ARM64_REG_X29):
                k = ops[2].imm - (drop if ops[1].reg == A.ARM64_REG_SP else (fp if fp is not None else 1 << 30))
                if k >= 0:
                    n = max(n, k // 8 + 1)
    _READS[addr] = n
    return n


def scan(fn, of, m, names, md, verbose=False, by_name=None):
    code = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])

    def orig_target(o, w):
        t = check.bl_target(w, fn.addr + o)
        if fn.addr <= t < fn.addr + fn.size:
            return None
        return names.get(t, 'fn_%010X' % t)

    def mine_target(o, w):
        r = of.relocs.get(o)
        return r[1] if r and r[0] in (282, 283) else None

    def key(t):
        # by address: an object may name a callee Fn_71... where functions.csv has fn_71... (Fn_7100B8C8A0 was missed)
        a = by_name.get(t) if by_name else None
        if a is None and t[:3].lower() == 'fn_' and len(t) == 13:
            a = int(t[3:], 16)
        return t if a is None else names.get(a, 'fn_%010X' % a)

    orig = [(key(t), n) for t, n in calls(md, code, fn.addr, orig_target)]
    mine = [(key(t), n) for t, n in calls(md, of.code, 0, mine_target)]
    seen = defaultdict(list)
    for t, n in mine:
        seen[t].append(n)
    used = defaultdict(int)
    bad = []
    for t, n in orig:
        k = used[t]
        used[t] += 1
        lst = seen.get(t, [])
        got = lst[k] if k < len(lst) else None
        ca = by_name.get(t) if by_name else None
        if ca is None and t.startswith('fn_'):
            ca = int(t[3:], 16)
        reads = callee_stack_slots(md, m, ca) if ca else 0
        need = min(n, reads)
        if verbose:
            print('  %-50s original %d slots, compiled %s, callee reads %d' % (t[:50], n, '-' if got is None else got, reads))
        if got is not None and got < need:
            bad.append((t, n, got))
    return bad


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('func', nargs='?')
    ap.add_argument('--status', default='Mm')
    a = ap.parse_args()
    m = common.open_orig()
    funcs = common.load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    by_name = {f.name: f.addr for f in funcs if f.name}
    SIZES.update((f.addr, f.size) for f in funcs)
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    md.detail = True
    if a.func:
        fn = common.find_function(funcs, a.func)
        objs = check.load_objects(only=fn.name)
        bad = scan(fn, objs[fn.name], m, names, md, verbose=True, by_name=by_name)
        print('%d calls with dropped stack arguments' % len(bad))
        return
    objs = check.load_objects()
    total = 0
    for fn in funcs:
        if fn.status not in a.status or not fn.name or fn.name not in objs:
            continue
        bad = scan(fn, objs[fn.name], m, names, md, by_name=by_name)
        for t, n, got in bad:
            total += 1
            print('0x%X %s (%s) -> %s: original %d stack slots, compiled %d' % (fn.addr, fn.name, fn.status, t, n, got))
    print('%d calls with dropped stack arguments' % total, file=sys.stderr)


if __name__ == '__main__':
    main()
