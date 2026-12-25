"""Shared paths and the functions.csv format."""
import csv
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def beside(*parts):
    """A folder or file next to the repository (another project, a dump), also for a worktree further down.
    Not there: the path right beside the repository."""
    up = os.path.dirname(ROOT)
    first = os.path.join(up, *parts)
    while True:
        path = os.path.join(up, *parts)
        if os.path.exists(path):
            return path
        if os.path.dirname(up) == up:
            return first
        up = os.path.dirname(up)

ORIG_NSO = os.path.join(ROOT, 'orig', 'main.nso')
BUILD = os.path.join(ROOT, 'build')
ORIG_ELF = os.path.join(BUILD, 'main.elf')
FUNCTIONS_CSV = os.path.join(ROOT, 'data', 'functions.csv')
VERSION_JSON = os.path.join(ROOT, 'config', 'version.json')

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nso  # noqa: E402

BASE = nso.MAIN_BASE

# Status codes in functions.csv (same idea as the open-ead decomp projects):
STATUS = {
    'U': 'undecompiled',
    'W': 'work in progress',
    'M': 'decompiled, functionally equivalent, not matching',
    'm': 'decompiled, minor mismatch (regalloc / scheduling)',
    'O': 'matching',
    'L': 'library code (SDK, libc++) - not decompiled here',
    'D': 'exact duplicate of a decompiled function (dupes.py)',
}
DONE = ('M', 'm', 'O')


class Function:
    __slots__ = ('addr', 'size', 'status', 'name')

    def __init__(self, addr, size, status='U', name=''):
        self.addr, self.size, self.status, self.name = addr, size, status, name

    @property
    def label(self):
        return self.name or 'fn_%010X' % self.addr


class Const(str):
    """name of a section with merged strings or constants, as a relocation target; .data: what is referenced"""
    data = None     # here and not in check.py: pickled, so it needs the same module name in every process


def load_functions(path=FUNCTIONS_CSV):
    out = []
    with open(path, newline='') as f:
        for row in csv.DictReader(f):
            out.append(Function(int(row['Address'], 16), int(row['Size'], 0), row['Status'] or 'U', row['Name']))
    return out


def save_functions(funcs, path=FUNCTIONS_CSV):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = path + '.tmp'
    with open(tmp, 'w', newline='') as f:
        w = csv.writer(f, lineterminator='\n')
        w.writerow(['Address', 'Size', 'Status', 'Name'])
        for fn in sorted(funcs, key=lambda x: x.addr):
            w.writerow(['0x%010X' % fn.addr, '%d' % fn.size, fn.status, fn.name])
    os.replace(tmp, path)


def find_function(funcs, key):
    """key: address (hex, with or without 0x71 base / module offset) or name / label"""
    k = key.strip()
    try:
        a = int(k, 16)
        if a < BASE:
            a += BASE
        for fn in funcs:
            if fn.addr <= a < fn.addr + max(fn.size, 1):
                return fn
    except ValueError:
        pass
    for fn in funcs:
        if k in (fn.name, fn.label):
            return fn
    raise SystemExit('no function %r in functions.csv' % key)


def load_version():
    with open(VERSION_JSON) as f:
        return json.load(f)


def open_orig():
    if not os.path.isfile(ORIG_NSO):
        raise SystemExit('orig/main.nso missing: run  tools\\setup.py --dump "<path to the dump>"')
    return nso.Nso(ORIG_NSO)


_CMP_ALIASES = ('cmp', 'cmn', 'tst')


def regs_access(i):
    """capstone's (read, written) registers of an instruction, with its compare aliases fixed: capstone 5 lists the
    first operand of cmp / cmn / tst (subs / adds / ands into the zero register) as written and not read"""
    rd, wr = i.regs_access()
    if i.mnemonic in _CMP_ALIASES and i.operands and i.operands[0].type == 1:     # ARM64_OP_REG
        r = i.operands[0].reg
        wr = [x for x in wr if x != r]
        if r not in rd:
            rd = list(rd) + [r]
    return rd, wr
