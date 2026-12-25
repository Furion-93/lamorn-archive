r"""Find M/m functions whose original code equals a matching (O) function's up to addresses or immediates.

Such an O function is a source template: its code differs from the M one only in struct offsets,
constants, callees or globals, so copying the O source form (with the M function's types, offsets
and callees) usually turns the M function into O. On 2026-12-16 this was the best M->O lever
(ReadOneProperty: 62 functions with one header change).

    .venv\Scripts\python tools\matchsrc.py                  templates, most M bytes (D copies counted) first
    .venv\Scripts\python tools\matchsrc.py <name|addr>      the O templates of one M function, with a diff
    .venv\Scripts\python tools\matchsrc.py --level addr     only same code up to addresses (similar.py's mask)
    .venv\Scripts\python tools\matchsrc.py --tsv out.tsv    every M with its best template, for scripts

Levels (a pair found at a stricter level is reported at that level):
  addr  instructions equal once call/jump targets and adrp-based addresses are masked: the same
        template instantiated for other callees or globals.
  imm   additionally masked: add/sub/logical/move-wide immediates, load/store offsets (scaled,
        unscaled, pair, literal), bitfield positions, ccmp immediates, tbz bit numbers. The same
        source with other struct offsets or constants. Conditional branches stay, so the block
        layout is the same.

Weight of an M function = size * (1 + number of exact duplicates, data/dupes.csv): an M->O change
also makes its D copies match.
Source files are found by the `// 0x71...` address comments in src/ (hand-written before src/lifted).
"""
import argparse
import csv
import os
import re
import struct
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig  # noqa: E402
from similar import mask_code  # noqa: E402

DUPES_CSV = os.path.join(ROOT, 'data', 'dupes.csv')
OPEN = ('M', 'm')
LEVELS = ('addr', 'imm')

# (match mask, match value, bits to clear) for the imm level, checked in order
IMM_FIELDS = (
    (0x1F000000, 0x11000000, 0x007FFC00),  # add/sub (s) immediate: sh + imm12 (cmp/cmn imm too)
    (0x1F800000, 0x12000000, 0x003FFC00),  # logical immediate: immr + imms (N stays: 32/64-bit pattern)
    (0x1F800000, 0x12800000, 0x007FFFE0),  # movn/movz/movk: hw + imm16
    (0x1F800000, 0x13000000, 0x003FFC00),  # sbfm/bfm/ubfm: immr + imms
    (0x1F800000, 0x13800000, 0x0000FC00),  # extr: imms
    (0x3B000000, 0x39000000, 0x003FFC00),  # ldr/str unsigned offset: imm12
    (0x3B200000, 0x38000000, 0x001FF000),  # ldur/stur, pre/post index: imm9
    (0x3A000000, 0x28000000, 0x003F8000),  # ldp/stp (all forms): imm7
    (0x3B000000, 0x18000000, 0x00FFFFE0),  # ldr literal: imm19
    (0x1F000000, 0x10000000, 0x60FFFFE0),  # adr: immlo + immhi
    (0x1FE00800, 0x1A400800, 0x001F0000),  # ccmp/ccmn immediate: imm5
    (0x7E000000, 0x36000000, 0x80F80000),  # tbz/tbnz: b5 + b40 (offset stays)
)


def mask_imm(code):
    """mask_code() plus immediates and offsets (see IMM_FIELDS)"""
    code = mask_code(code)
    n = len(code) // 4
    words = list(struct.unpack_from('<%dI' % n, code))
    for i, w in enumerate(words):
        for mm, val, clear in IMM_FIELDS:
            if (w & mm) == val:
                words[i] = w & ~clear
                break
    return struct.pack('<%dI' % n, *words)


MASKS = {'addr': mask_code, 'imm': mask_imm}


def dupe_counts():
    """{canonical address: number of exact duplicates}"""
    out = defaultdict(int)
    if os.path.isfile(DUPES_CSV):
        for r in csv.DictReader(open(DUPES_CSV)):
            if r['Kind'] == 'exact' and r['Address'] != r['Canonical']:
                out[int(r['Canonical'], 16)] += 1
    return out


ADDR_COMMENT = re.compile(r'//\s*(?:dtor\s+|ctor\s+)?0x(71[0-9A-Fa-f]{8})\b')


def source_index():
    """{address: 'src/...:line'}: hand-written definitions before src/lifted before src/auto (gen_trivial)"""
    hand, lifted, auto = {}, {}, {}
    src = os.path.join(ROOT, 'src')
    for dp, _dn, fn in os.walk(src):
        top = os.path.relpath(dp, src).split(os.sep)[0]
        into = {'lifted': lifted, 'auto': auto}.get(top, hand)
        for f in sorted(fn):
            if not f.endswith(('.cpp', '.c')):
                continue
            path = os.path.join(dp, f)
            rel = os.path.relpath(path, ROOT).replace(os.sep, '/')
            for i, line in enumerate(open(path, encoding='utf-8', errors='replace'), 1):
                for mt in ADDR_COMMENT.finditer(line):
                    into.setdefault(int(mt.group(1), 16), '%s:%d' % (rel, i))
    auto.update(lifted)
    auto.update(hand)
    return auto


def code_of(img, f):
    return bytes(img[f.addr - BASE:f.addr - BASE + f.size])


def find_pairs(img, funcs, levels, min_size):
    """-> {M address: (level, [O functions])} at the strictest level that has an O twin"""
    cand = [f for f in funcs if f.size >= min_size and f.status in OPEN + ('O',)]
    codes = {f.addr: code_of(img, f) for f in cand}
    out = {}
    for lv in levels:
        by = defaultdict(list)
        for f in cand:
            by[MASKS[lv](codes[f.addr])].append(f)
        for g in by.values():
            done = [f for f in g if f.status == 'O']
            if not done:
                continue
            for f in g:
                if f.status in OPEN and f.addr not in out:
                    out[f.addr] = (lv, done)
    return out


def pick_template(os_, src):
    """the O function to copy: hand-written source first, then the smallest address"""
    return sorted(os_, key=lambda f: (generated(src, f.addr), f.addr))[0]


def generated(src, addr):
    """0 hand-written, 1 src/lifted, 2 src/auto or no source"""
    s = src.get(addr, 'src/auto')
    return 2 if s.startswith('src/auto') else 1 if s.startswith('src/lifted') else 0


def diff_lines(img, mf, of):
    """differing instructions of two same-size functions, disassembled when capstone is installed"""
    a, b = code_of(img, mf), code_of(img, of)
    try:
        import capstone
        cs = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)

        def dis(code, addr):
            ins = next(cs.disasm(code, addr), None)
            return '%s %s' % (ins.mnemonic, ins.op_str) if ins else '.word 0x%08x' % struct.unpack('<I', code)[0]
    except ImportError:
        def dis(code, addr):
            return '%08x' % struct.unpack('<I', code)[0]
    out = []
    for off in range(0, min(len(a), len(b)), 4):
        if a[off:off + 4] == b[off:off + 4]:
            continue
        da, db = dis(a[off:off + 4], mf.addr + off), dis(b[off:off + 4], of.addr + off)
        if da != db:  # pc-relative (adrp, branches) to the same target: same text, other bytes
            out.append('  +0x%03X  M: %-36s O: %s' % (off, da, db))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function', nargs='?')
    ap.add_argument('--level', choices=LEVELS, default='imm', help='loosest level to report (default imm)')
    ap.add_argument('--min-size', type=lambda v: int(v, 0), default=8, help='smallest function in bytes (default 8)')
    ap.add_argument('--limit', type=int, default=40, help='templates to show (default 40)')
    ap.add_argument('--members', type=int, default=6, help='M functions to list per template (default 6)')
    ap.add_argument('--hand-only', action='store_true', help='only templates with a hand-written source')
    ap.add_argument('--tsv', help='write every M with its template: Address,Size,Status,Weight,Level,Template,Source')
    a = ap.parse_args()

    levels = LEVELS[:LEVELS.index(a.level) + 1]
    img = open_orig().image
    funcs = load_functions()
    by_addr = {f.addr: f for f in funcs}
    src = source_index()
    dups = dupe_counts()
    weight = lambda f: f.size * (1 + dups.get(f.addr, 0))  # noqa: E731

    if a.function:
        mf = find_function(funcs, a.function)
        if mf.status not in OPEN:
            print('%s is %s, not M/m' % (mf.label, mf.status))
        pairs = find_pairs(img, [f for f in funcs if f.status == 'O' or f.addr == mf.addr], levels, 1)
        if mf.addr not in pairs:
            print('no O function has the same code as %s (level %s)' % (mf.label, a.level))
            return
        lv, os_ = pairs[mf.addr]
        print('%s 0x%010X %s, %d bytes, %d D copies, own source %s' % (
            mf.status, mf.addr, mf.label, mf.size, dups.get(mf.addr, 0), src.get(mf.addr, '-')))
        print('level %s, %d O templates:' % (lv, len(os_)))
        best = pick_template(os_, src)
        for of in [best] + [f for f in os_ if f is not best][:a.members - 1]:
            print('   O 0x%010X %s  %s' % (of.addr, of.label, src.get(of.addr, '-')))
        print('\ndifferences to 0x%010X:' % best.addr)
        print('\n'.join(diff_lines(img, mf, best)) or '  none in the instruction text (only pc-relative targets)')
        return

    pairs = find_pairs(img, funcs, levels, a.min_size)
    groups = defaultdict(list)  # template address -> [(level, M function)]
    rows = []
    for addr, (lv, os_) in pairs.items():
        mf = by_addr[addr]
        t = pick_template(os_, src)
        if a.hand_only and generated(src, t.addr):
            continue
        groups[t.addr].append((lv, mf))
        rows.append((mf, weight(mf), lv, t))

    if a.tsv:
        with open(a.tsv, 'w', newline='') as fh:
            w = csv.writer(fh, delimiter='\t')
            w.writerow(['Address', 'Size', 'Status', 'Weight', 'Level', 'Template', 'Source', 'TemplateSource'])
            for mf, wt, lv, t in sorted(rows, key=lambda r: -r[1]):
                w.writerow(['0x%010X' % mf.addr, mf.size, mf.status, wt, lv, '0x%010X' % t.addr,
                            src.get(mf.addr, ''), src.get(t.addr, '')])
        print('wrote %d rows to %s' % (len(rows), a.tsv), file=sys.stderr)

    total = sum(r[1] for r in rows)
    per = defaultdict(int)
    for _mf, _wt, lv, _t in rows:
        per[lv] += 1
    print('%d M/m functions have an O template (%s), %d weighted bytes, %d templates\n' % (
        len(rows), ', '.join('%s %d' % (lv, per[lv]) for lv in levels), total, len(groups)))
    order = sorted(groups.items(), key=lambda kv: -sum(weight(mf) for _lv, mf in kv[1]))
    for taddr, members in order[:a.limit]:
        t = by_addr[taddr]
        members.sort(key=lambda p: -weight(p[1]))
        print('O 0x%010X %s  %s' % (t.addr, t.label, src.get(t.addr, '-')))
        print('   %d M, %d weighted bytes, %d bytes each' % (
            len(members), sum(weight(mf) for _lv, mf in members), t.size))
        for lv, mf in members[:a.members]:
            print('   %-4s %s 0x%010X %-40s %s%s' % (lv, mf.status, mf.addr, mf.label[:40], src.get(mf.addr, '-'),
                                                 ' (+%d D)' % dups[mf.addr] if dups.get(mf.addr) else ''))
        if len(members) > a.members:
            print('   ... %d more' % (len(members) - a.members))


if __name__ == '__main__':
    main()
