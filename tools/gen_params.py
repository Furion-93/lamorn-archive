"""Write the C++ source of a ParamSet loader (src/unk/ParamSet.h): a function that copies values from
the object's ParamSet (at +0x20) into its own fields by name hash, `field = params.Get(hash)` per
value, from the original's machine code.

    .venv\\Scripts\\python tools\\gen_params.py 0x71009BC748           print the source
    .venv\\Scripts\\python tools\\gen_params.py 0x71009BC748 --write   write src/params/Params<addr>.cpp
                                                                     and set the csv Name

Recognized: per value the inlined std::find over the keys (the hash is a mov/movk constant that the
loop compares with), then a 32-bit store of the found value (or the default) into the object. A
function may end by returning whether every value differs from -1 (`cmn wN, #1` chain). Anything
else (calls, other stores) raises Unsupported.
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, find_function, load_functions, open_orig, save_functions  # noqa: E402

import capstone  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


class Unsupported(Exception):
    pass


def imm(s):
    return int(s.lstrip('#'), 0)


def analyse(m, f):
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    code = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
    ins = list(md.disasm(code, f.addr))
    if len(ins) * 4 != f.size:
        raise Unsupported('disassembly incomplete')
    consts = {}
    keyregs = {}
    seq = []  # ('key', value) / ('store', off, kind)
    retbool = False
    this = 'x0'
    params = set()
    counts = set()
    prev = None
    for i in ins:
        o = [x.strip() for x in re.split(r',(?![^\[]*\])', i.op_str)] if i.op_str else []
        mn = i.mnemonic
        if mn == 'ldrsw':
            counts.add('w' + o[0][1:])
        if mn in ('cbz', 'cbnz') and o[0] not in counts:
            raise Unsupported('test of %s at %X' % (o[0], i.address))
        if mn.startswith('b.') and prev is not None and prev.mnemonic in ('cmn', 'tst', 'ands'):
            raise Unsupported('condition on a value at %X' % i.address)
        prev = i
        if mn in ('bl', 'blr', 'br', 'svc'):
            raise Unsupported('call at %X' % i.address)
        if mn == 'b' and not re.search(r'#0x([0-9a-f]+)$', i.op_str):
            raise Unsupported('indirect branch')
        if mn == 'b':
            t = int(re.search(r'#0x([0-9a-f]+)$', i.op_str).group(1), 16)
            if not (f.addr <= t < f.addr + f.size):
                raise Unsupported('tail call at %X' % i.address)
        if mn == 'mov' and len(o) == 2 and o[1].startswith('#'):
            consts[o[0]] = imm(o[1]) & 0xFFFFFFFF
            continue
        if mn == 'movk' and o[0] in consts:
            sh = int(o[2].split('#')[1]) if len(o) > 2 else 0
            consts[o[0]] = ((consts[o[0]] & ~(0xFFFF << sh)) | (imm(o[1]) << sh)) & 0xFFFFFFFF
            continue
        if mn == 'mov' and len(o) == 2 and o[1] == 'x0' and o[0] != 'x0':
            this = o[0]
            continue
        if mn == 'cmp' and len(o) == 2 and o[1] in consts and o[0].startswith('w'):
            k = consts[o[1]]
            if keyregs.get(o[1]) != (k, len(seq)):
                seq.append(('key', k))
                keyregs[o[1]] = (k, len(seq))
            continue
        if mn in ('str', 'stur') and re.match(r'\[%s, #(0x[0-9a-f]+|\d+)\]$' % this, o[1]):
            off = int(re.match(r'\[%s, #(0x[0-9a-f]+|\d+)\]$' % this, o[1]).group(1), 0)
            if o[0][0] not in 'ws':
                raise Unsupported('store %s at %X' % (i.op_str, i.address))
            seq.append(('store', off))
            continue
        if mn in ('str', 'stur', 'stp', 'strb', 'strh'):
            raise Unsupported('store %s at %X' % (i.op_str, i.address))
        if mn == 'cmn' and o[1] == '#1':
            retbool = True
            continue
        if mn in ('tbz', 'tbnz') or mn.startswith(('ldrb', 'ldrh', 'ldrsb', 'ldrsh', 'ldp', 'ldur', 'ld1', 'fmov', 'fcvt', 'scvtf', 'ucvtf')):
            raise Unsupported('%s at %X' % (mn, i.address))
        if mn.startswith('ld'):
            mem = o[-1]
            mt = re.match(r'\[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$', mem)
            if not mt:
                raise Unsupported('load %s at %X' % (i.op_str, i.address))
            base, off = mt.group(1), int(mt.group(2) or '0', 0)
            if base in (this, 'x0'):
                if off != 0x20:
                    raise Unsupported('load %s at %X' % (i.op_str, i.address))
                params.add(o[0])
            elif base in params:
                if off not in (0xB0, 0xE8, 0xF0):
                    raise Unsupported('load %s at %X' % (i.op_str, i.address))
            elif off != 0:
                raise Unsupported('load %s at %X' % (i.op_str, i.address))
    pairs = []
    key = None
    for e in seq:
        if e[0] == 'key':
            if key is not None:
                raise Unsupported('key %08X without store' % key)
            key = e[1]
        else:
            if key is None:
                raise Unsupported('store without key')
            pairs.append((key, e[1]))
            key = None
    if key is not None or not pairs:
        raise Unsupported('no key/store pairs')
    if len({off for _, off in pairs}) != len(pairs):
        raise Unsupported('field stored twice')
    if min(off for _, off in pairs) < 0x28:
        raise Unsupported('field inside ParamUser')
    if this != 'x0' and any(i.mnemonic == 'str' and '[x0' in i.op_str for i in ins):
        raise Unsupported('stores through x0 and %s' % this)
    return pairs, retbool


def generate(m, f, name=None):
    pairs, retbool = analyse(m, f)
    addr = '%X' % (f.addr - BASE)
    sname = 'Params%s' % addr
    out = ['// ParamSet loader: copies values from the object\'s ParamSet by name hash, written by',
           '// tools/gen_params.py. Names are guesses.',
           '#include "unk/ParamSet.h"', '', 'struct %s : ParamUser {' % sname]
    pos = 0x28
    for _, off in sorted(pairs, key=lambda p: p[1]):
        if off % 4:
            raise Unsupported('misaligned field')
        if off > pos:
            out.append('    u8 unk%02X[0x%X];' % (pos, off - pos))
        out.append('    u32 mUnk%02X;  // 0x%02X' % (off, off))
        pos = off + 4
    ret = 'bool' if retbool else 'void'
    out.append('')
    asm = ' __asm__("%s")' % name if name else ''
    out.append('    %s Load()%s;  // 0x%010X' % (ret, asm, f.addr))
    out.append('};')
    out.append('')
    out.append('// 0x%010X' % f.addr)
    out.append('%s %s::Load() {' % (ret, sname))
    out.append('    const ParamSet& p = *mParams;')
    for key, off in pairs:
        out.append('    mUnk%02X = p.GetSel(0x%08X);' % (off, key))
    if retbool:
        conds = ' && '.join('mUnk%02X != (u32)-1' % off for _, off in pairs)
        out.append('    return %s;' % conds)
    out.append('}')
    return '\n'.join(out) + '\n', sname, ret


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='+')
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    m = open_orig()
    funcs = load_functions()
    changed = False
    import subprocess
    for key in a.functions:
        f = find_function(funcs, key)
        if f.status in ('O', 'm', 'M', 'D', 'L'):
            continue
        ph = 'Fn_%010X' % f.addr
        r = subprocess.run(['git', 'grep', '-l', ph, '--', 'src', 'include'], cwd=ROOT, capture_output=True, text=True)
        name = ph if r.stdout.strip() else None
        try:
            src, sname, ret = generate(m, f, name)
        except Unsupported as e:
            print('%010X: unsupported: %s' % (f.addr, e), file=sys.stderr)
            continue
        if not a.write:
            print(src)
            continue
        os.makedirs(os.path.join(ROOT, 'src', 'params'), exist_ok=True)
        path = os.path.join(ROOT, 'src', 'params', 'Params%X.cpp' % (f.addr - BASE))
        with open(path, 'w', newline='\n') as fh:
            fh.write(src)
        f.name = name or '_ZN%d%s4LoadEv' % (len(sname), sname)
        f.status = 'M'
        changed = True
        print('%010X: %s' % (f.addr, os.path.relpath(path, ROOT)))
    if changed:
        save_functions(funcs)


if __name__ == '__main__':
    main()
