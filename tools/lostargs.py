#!/usr/bin/env python3
r"""Finds calls whose source passes 0, or nothing, where the original passes something else.

    .venv\Scripts\python tools\lostargs.py          0 where no path of the original leaves 0 in the register
    .venv\Scripts\python tools\lostargs.py --all    also registers that some path does not set
    .venv\Scripts\python tools\lostargs.py --few    calls that pass fewer integer arguments than the callee reads

gen_ctor.py puts 0 for a register it takes for undefined where branches meet. It did so too when the branches set two
different frame addresses (`sub x1, x29, #0x4C` / `sub x1, x29, #0x40`): the callee then reads address 0
(Fn_71009AF1EC, crash when an enemy is hit, 2026-12-22). equiv.py only notes it as `byte > 1: ... x1 = 0x0,
original <stack>`.

Per call `bl f` of the original: what sets x0..x7 on the paths that lead there (reaching definitions). Per call of f in
the source: which integer arguments are the literal 0. Arguments the callee never reads are left out. A hit is a
place to look at: `x1: 0 ... original: set` may be a pointer the generator lost or a constant 0 made another way.

--few: on the Switch the missing argument is still in its register (`w0` when `Fn_71000AD010` calls `Fn_71000AD070()`),
so the bytes and equiv.py agree; x86 hands on whatever the register of its own convention holds (the row length of the
scan visor's depth buffer was 0, so scanning only started at some sizes). Calls that config/x86_int_args.txt (intarg.py)
completes for x86 are left out, and variadic callees, which spill all registers. A register the callee declares and
only hands on to a call through a pointer counts when the original sets it right before the call (`mov x3, xzr` for
AcceptedBy72669C in Fn_71006B9A8C, crash at the start of a fight).
"""
import argparse
import glob
import os
import re
from collections import defaultdict
from multiprocessing import Pool

import capstone

from common import BASE, ROOT, load_functions, open_orig, regs_access
from intarg import DECL, TABLE, analyse, calls_passing, definitions as declared_by, given, to_pointers
from lift import Arity

HEAD = re.compile(r'^// (0x71[0-9A-F]{8})\b', re.M)
ZERO = re.compile(r'^(?:\([^()]*\))?\(?(?:0x0|0|0u|0x0u|0ull|0x0ull|nullptr|JUNK_X\(\d\))\)?$')
FLOAT = re.compile(r'^(?:const )?(?:f32|f64|float|double|float32x\w+|float64x\w+|V4f|Vec4f)\b(?!.*\*)')


def split_args(text, at):
    """arguments of the call whose '(' is text[at], None when it does not end"""
    depth, out, cur = 0, [], ''
    for i in range(at, min(len(text), at + 20000)):
        c = text[i]
        if c in '([{':
            depth += 1
            if depth == 1:
                continue
        elif c in ')]}':
            depth -= 1
            if not depth:
                return out + [cur.strip()] if cur.strip() or out else out
        if c == ',' and depth == 1:
            out.append(cur.strip())
            cur = ''
        else:
            cur += c
    return None


def source_zeros(path):
    """[(address, callee symbol, register, calls with 0, calls)]"""
    with open(path, encoding='utf-8', errors='replace') as h:
        text = h.read()
    decls = {}
    for m in DECL.finditer(text):
        params = split_args('(' + m[2] + ')', 0) or []
        decls[m[1]] = (m[3], params, m[0][:1].isspace())  # indented: a member, x0 is `this`
    heads = list(HEAD.finditer(text))
    out = []
    for i, h in enumerate(heads):
        body = text[h.end():heads[i + 1].start() if i + 1 < len(heads) else len(text)]
        brace = body.find('{')
        if brace < 0:
            continue
        body = body[brace:]
        zero, calls = defaultdict(int), defaultdict(int)
        for m in re.finditer(r'\b(\w+)\(', body):
            d = decls.get(m[1])
            if not d:
                continue
            args = split_args(body, m.end() - 1)
            if args is None or len(args) != len(d[1]):
                continue
            x = int(d[2])
            for a, p in zip(args, d[1]):
                if FLOAT.match(p):
                    continue
                if x > 7:
                    break
                calls[d[0], x] += 1
                zero[d[0], x] += bool(ZERO.match(a))
                x += 1
        out += [(int(h[1], 16), s, x, n, calls[s, x]) for (s, x), n in zero.items() if n]
    return out


def definitions(md, code, addr, wanted):
    """{(call target, register): [set of what reaches each call]}, only of the calls to `wanted`"""
    ins = list(md.disasm(code, addr))
    index = {i.address: k for k, i in enumerate(ins)}
    nxt, eff = [], []
    for k, i in enumerate(ins):
        m, ops = i.mnemonic, i.operands
        to = [k + 1]
        if m == 'ret' or m == 'br' or m == 'udf' or m == 'brk':
            to = []
        elif m == 'b' or m.startswith('b.') or m in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            t = index.get(ops[-1].imm)
            to = ([] if m == 'b' else [k + 1]) + ([t] if t is not None else [])
        nxt.append([t for t in to if t < len(ins)])
        if m in ('bl', 'blr'):
            eff.append({r: 'undefined' for r in range(18)})
            continue
        e = {}
        for r in regs_access(i)[1]:
            n = i.reg_name(r)
            if re.match(r'[xw]\d+$', n) and int(n[1:]) < 18:
                e[int(n[1:])] = kind(i)
        eff.append(e)
    state = [None] * len(ins)
    work = [(0, {r: frozenset(['entry']) for r in range(18)})] if ins else []
    while work:
        k, s = work.pop()
        old = state[k]
        if old is not None:
            new = {r: old[r] | s[r] for r in s}
            if new == old:
                continue
            s = new
        state[k] = s
        if eff[k]:
            s = {r: frozenset([(eff[k][r])]) if r in eff[k] else v for r, v in s.items()}
        work += [(t, s) for t in nxt[k]]
    out = defaultdict(list)
    for k, i in enumerate(ins):
        if i.mnemonic in ('bl', 'b') and state[k] is not None and i.operands[0].imm in wanted:
            for r in range(8):
                out[i.operands[0].imm, r].append(state[k][r])
    return out


def kind(i):
    """'zero', 'frame' or 'set'"""
    ops, text = i.operands, i.op_str
    if i.mnemonic in ('mov', 'movz') and (text.endswith((', wzr', ', xzr')) or re.search(r', #(0x)?0$', text)):
        return 'zero'
    if i.mnemonic in ('mov', 'add', 'sub') and len(ops) > 1 and re.match(r'\w+, (sp|x29)\b', text):
        return 'frame'
    if i.mnemonic in ('mov', 'csel', 'csinc') and re.search(r'\b[wx]zr\b', text) or i.mnemonic in ('and', 'cset'):
        return 'maybe zero'
    return 'set'


def completed():
    """{function: {callee: mask}} of config/x86_int_args.txt"""
    out = {}
    with open(TABLE, encoding='utf-8') as h:
        for line in h:
            if line[:1] != '#':
                name, _count, *callees = line.split()
                out[name] = {c.split('=')[0]: int(c.split('=')[1]) for c in callees}
    return out


def handed_on(info, body):
    """{address: registers a function only hands on to a call through a pointer}: declared in src/ or in the table"""
    done = completed()
    out = {a: v for a, (f, _n, _o) in info.items() if (v := done.get(f.name, {}).get('*', 0))}
    for a, _text, n, _path in declared_by(info):
        v = to_pointers(body, a) & ~info[a][1] & ((1 << n) - 1) if n and body.get(a) else 0
        if v:
            out[a] = out.get(a, 0) | v
    return out


def set_for(body, addr, t):
    """registers some call of t in addr sets right before it"""
    v = 0
    for k, i in enumerate(body[addr]):
        if i[2] == t:
            v |= given(body[addr], k)
    return v


def few():
    info, body = analyse()
    done = completed()
    calls, count, on = calls_passing(info), 0, handed_on(info, body)
    for (addr, t), (n, line, path, _names, _each) in sorted(calls.items()):
        need = info[t][1]
        if on.get(t, 0) >> n:
            need |= on[t] & set_for(body, addr, t)
        missing = need & ~((1 << n) - 1) & ~done.get(info[addr][0].name, {}).get(info[t][0].name or 'Fn_%X' % t, 0)
        if missing and need != 0xFF:
            count += 1
            print('0x%X  %-40s passes %d, needs %s  %s:%d' % (
                addr, info[t][0].name or 'Fn_%X' % t, n, ' '.join('x%d' % r for r in range(8) if missing >> r & 1), path, line))
    print('%d calls checked, %d with too few arguments' % (len(calls), count))


def job(files):
    return [z for f in files for z in source_zeros(f)]


ORIG = None


def scan(task):
    global ORIG
    if ORIG is None:
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        md.detail = True
        ORIG = (md, open_orig(), Arity())
    md, orig, arity = ORIG
    addr, size, zeros, callees = task
    defs = definitions(md, orig.image[addr - BASE:addr - BASE + size], addr, set(callees.values()))
    out = []
    for sym, x, n, calls in zeros:
        sites = defs.get((callees.get(sym), x))
        if sites:
            reads = arity(callees[sym])
            if reads is None or 'x%d' % x in reads[0]:
                out.append((addr, sym, x, n, calls, sites))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--few', action='store_true')
    a = ap.parse_args()
    if a.few:
        return few()
    funcs = load_functions()
    sizes, addrs = {f.addr: f.size for f in funcs}, {f.name: f.addr for f in funcs if f.name}
    files = [f for f in glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True) if os.sep + 'auto' + os.sep not in f]
    with Pool() as pool:
        found = defaultdict(list)
        for part in pool.imap_unordered(job, [files[i::64] for i in range(64)]):
            for addr, sym, x, n, calls in part:
                found[addr].append((sym, x, n, calls))
        tasks = []
        for addr, zeros in found.items():
            callees = {}
            for sym, *_ in zeros:
                m = re.match(r'[Ff]n_(71[0-9A-F]{8})$', sym)
                t = int(m[1], 16) if m else addrs.get(sym)
                if t:
                    callees[sym] = t
            if addr in sizes and callees:
                tasks.append((addr, sizes[addr], zeros, callees))
        hits = [h for part in pool.imap_unordered(scan, tasks, 32) for h in part]
    shown = 0
    for addr, sym, x, n, calls, sites in sorted(hits):
        # a literal 0 needs a path that leaves 0 there; an unset register is one the callee may not read
        clean = [s for s in sites if not s & {'zero', 'maybe zero', 'undefined', 'entry'}]
        lost = len(clean) > calls - n
        weak = any('frame' in s or 'set' in s for s in sites) and not any(s & {'zero', 'maybe zero'} for s in sites)
        if not (lost or a.all and weak):
            continue
        shown += 1
        print('0x%X  %s  x%d: 0 in %d of %d calls; original: %s' % (
            addr, sym, x, n, calls, ' | '.join('/'.join(sorted(s)) for s in sites[:6])))
    print('%d functions with a literal 0 argument, %d hits' % (len(tasks), shown))


if __name__ == '__main__':
    main()
