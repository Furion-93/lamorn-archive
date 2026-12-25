# Helper for tag-stream loaders (a loop: read a 4-byte tag from a CInputStream in memory, read its payload,
# go back to the loop head; an end tag leaves the loop). payload_len() runs the original function in unicorn
# with every call stubbed (x0 = a scratch pointer) and reports how many bytes one tag and its payload took,
# so a spec can put the next tag (the end tag) right after the payload.
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from common import BUILD  # noqa: E402

import unicorn as U  # noqa: E402
from unicorn import arm64_const as A  # noqa: E402

SCR = 0x6000000000          # scratch: every word points back into it, executable (vcalls land here)
STK = 0x6100000000
STREAM = 0x6200000000       # the stream object
DATA = 0x6300000000         # the stream's buffer
SELF = 0x6400000000         # x0, x2, x3 objects
PAD = 0x1000                # zero bytes after each payload while measuring
_elf = None


def _segments():
    global _elf
    if _elf is None:
        from elftools.elf.elffile import ELFFile
        with open(os.path.join(BUILD, 'main.elf'), 'rb') as f:
            e = ELFFile(f)
            _elf = [(s['p_vaddr'], s['p_memsz'], s.data()) for s in e.iter_segments() if s['p_type'] == 'PT_LOAD']
    return _elf


def _uc():
    uc = U.Uc(U.UC_ARCH_ARM64, U.UC_MODE_ARM)
    for va, sz, data in _segments():
        lo, hi = va & ~0xFFF, (va + sz + 0xFFF) & ~0xFFF
        uc.mem_map(lo, hi - lo)
        uc.mem_write(va, data)
    uc.mem_map(SCR, 0x100000)
    uc.mem_write(SCR, struct.pack('<Q', SCR + 0x1000) * (0x100000 // 8))
    for b in (STK, STREAM, DATA, SELF):
        uc.mem_map(b, 0x1000000)
    uc.mem_write(SELF, struct.pack('<Q', SCR + 0x1000) * (0x1000000 // 8))
    uc.mem_map(0, 0x10000)      # null objects: a vcall through a zero vtable lands here and is stubbed
    return uc


def payload_len(fn, fn_size, head, buf, native=True, extra_regs=None, max_insns=2000000, n=1, positions=False,
                mem=True, stream_reg=1, zero=(), run=((0x71000D4AC0, 0x254), (0x7100022260, 0x184))):
    """bytes consumed between the first and second arrival at the loop head `head` (None: never came back);
    with positions, the stream positions of the first n + 1 arrivals (as far as it got). mem=False: the
    stream is not in memory (+0x29 clear) but buffered whole, so CInputStream::Read (run here, with
    CopyMemory: `run`) copies from it; every other call is stubbed"""
    uc = _uc()
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, SCR + 0x1000, 0, len(buf), len(buf), DATA)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    uc.mem_write(STREAM, bytes(s))
    uc.mem_write(DATA, bytes(buf))
    regs = {0: SELF, 1: SELF + 0x200000, 2: SELF + 0x400000, 3: SELF + 0x800000}
    regs[stream_reg] = STREAM
    for r in zero:              # these objects are all zero (as in the spec's state)
        uc.mem_write(regs[r], bytes(0x200000))
    regs.update(extra_regs or {})
    for r, v in regs.items():
        uc.reg_write(A.UC_ARM64_REG_X0 + r, v)
    uc.reg_write(A.UC_ARM64_REG_SP, STK + 0x800000)
    uc.reg_write(A.UC_ARM64_REG_X30, 0x10)        # returning there ends the run
    seen = []

    heads = head if isinstance(head, (set, frozenset, tuple, list)) else {head}

    def code(uc, addr, size, _):
        if addr in heads:
            pos = struct.unpack('<Q', uc.mem_read(STREAM + 8, 8))[0]
            seen.append((addr, pos) if len(heads) > 1 else pos)
            if len(seen) == n + 1:
                uc.emu_stop()
        elif not fn <= addr < fn + fn_size and not any(a <= addr < a + n for a, n in run):       # a call: return a scratch pointer
            uc.reg_write(A.UC_ARM64_REG_X0, SCR + 0x2000)
            uc.reg_write(A.UC_ARM64_REG_PC, uc.reg_read(A.UC_ARM64_REG_X30))

    uc.hook_add(U.UC_HOOK_CODE, code)
    try:
        uc.emu_start(fn, 0x10, count=max_insns)
    except U.UcError:
        pass
    if positions:
        return seen
    return seen[1] - seen[0] if len(seen) == 2 else None


def build_stream(fn, fn_size, head, tags, end, payload, native=True, mem=True, stream_reg=1, zero=()):
    """a buffer holding the tags in order, each followed by payload(k) bytes of its own and then the next tag,
    the last followed by `end`; stops early at a tag that does not come back to the loop head"""
    pack = (lambda t: struct.pack('<I', t)) if native else (lambda t: struct.pack('>I', t))
    buf, used = b'', []
    for k, t in enumerate(tags):
        trial = buf + pack(t) + payload(k)
        trial += bytes(PAD)     # a payload may read past payload(k): those bytes are zero here and in the state
        pos = payload_len(fn, fn_size, head, trial, native, n=k + 1, positions=True, mem=mem,
                          stream_reg=stream_reg, zero=zero)
        if len(pos) < k + 2:
            break
        buf = trial[:pos[k + 1]]
        used.append(t)
    return buf + pack(end) + payload(len(tags)), used


def tag_constants(fn, tag_reg):
    """the constants the tag compare tree compares `tag_reg` (e.g. 'w24') with, and the tags of its range
    checks (add w, tag, #-base; cmp w, #n), from the original's disassembly"""
    import re
    import subprocess
    here = os.path.dirname(os.path.abspath(__file__))
    lines = subprocess.run([sys.executable, os.path.join(here, '..', 'disasm.py'), '0x%X' % fn],
                           capture_output=True, text=True).stdout.splitlines()
    regs, tags = {}, set()
    for i, l in enumerate(lines):
        m = re.search(r'mov (w\d+), #0x([0-9a-f]+)\s*$', l)
        if m:
            regs[m.group(1)] = int(m.group(2), 16)
            continue
        m = re.search(r'movk (w\d+), #0x([0-9a-f]+), lsl #16', l)
        if m and m.group(1) in regs:
            regs[m.group(1)] |= int(m.group(2), 16) << 16
            continue
        m = re.search(r'cmp %s, (w\d+)' % tag_reg, l)
        if m and m.group(1) in regs:
            tags.add(regs[m.group(1)])
        m = re.search(r'add (w\d+), %s, (w\d+)' % tag_reg, l)
        if m and m.group(2) in regs and i + 1 < len(lines):
            n = re.search(r'cmp %s, #(0x[0-9a-f]+|\d+)' % m.group(1), lines[i + 1])
            if n:
                lo = -regs[m.group(2)] & 0xFFFFFFFF
                tags.update((lo + k) & 0xFFFFFFFF for k in range(int(n.group(1), 0) + 1))
    return sorted(tags)


def build_steps(fn, fn_size, steps, end, payload, native=True, mem=True, stream_reg=1, zero=()):
    """like build_stream for nested loops: steps = [(head, tag, prefix)], in the order the loops read them;
    `head` is the loop head where `tag` is read, `prefix` fixed payload bytes (a count) before payload(k).
    The end tag goes where the outer loop (the first step's head) reads next. Stops at the first step that
    does not reach the head of the next one."""
    pack = (lambda t: struct.pack('<I', t)) if native else (lambda t: struct.pack('>I', t))
    heads = frozenset(h for h, _t, _p in steps)
    buf, used = b'', 0
    for k, (_h, t, prefix) in enumerate(steps):
        want = steps[k + 1][0] if k + 1 < len(steps) else steps[0][0]
        trial = buf + pack(t) + prefix + payload(k)
        trial += bytes(PAD)
        got = payload_len(fn, fn_size, heads, trial, native, n=k + 1, positions=True, mem=mem,
                          stream_reg=stream_reg, zero=zero)
        if len(got) < k + 2 or got[k + 1][0] != want:
            break
        buf = trial[:got[k + 1][1]]
        used += 1
    return buf + pack(end) + payload(len(steps)), used


def build_records(fn, fn_size, head, tags, payload, prefix, native=True, mem=True, stream_reg=1, zero=()):
    """a counted property block: prefix(count) (e.g. a u16 count), then the tags in order, each followed by
    payload(k) and then the next tag. Each record is measured with a count larger than needed so the loop
    comes back to `head` after it; the block keeps the records that did and their count."""
    pack = (lambda t: struct.pack('<I', t)) if native else (lambda t: struct.pack('>I', t))
    big = prefix(len(tags) + 1)
    body, used = b'', []
    for k, t in enumerate(tags):
        trial = big + body + pack(t) + payload(k) + bytes(PAD)
        pos = payload_len(fn, fn_size, head, trial, native, n=k + 1, positions=True, mem=mem,
                          stream_reg=stream_reg, zero=zero)
        if len(pos) < k + 2:
            break
        body = trial[len(big):pos[k + 1]]
        used.append(t)
    return prefix(len(used)) + body, used


def table_keys(fn, limit=32):
    """the u32 keys of the {u32 key, u32 value} lookup tables fn references (adrp/add comments of disasm.py):
    each table runs to the next referenced address (at most limit entries)"""
    import re
    import subprocess
    out = subprocess.run([sys.executable, os.path.join(os.path.dirname(BUILD), 'tools', 'disasm.py'), hex(fn)],
                         capture_output=True, text=True).stdout
    addrs = sorted({int(a, 16) for a in re.findall(r'; (0x71[0-9A-Fa-f]{8})\s*$', out, re.M)})
    keys = []
    for k, a in enumerate(addrs):
        end = min(addrs[k + 1] if k + 1 < len(addrs) else a + 8 * limit, a + 8 * limit)
        for va, sz, data in _segments():
            if va <= a < va + len(data):
                keys += [struct.unpack_from('<I', data, p - va)[0] for p in range(a, end, 8) if p + 4 <= va + len(data)]
    return sorted(set(keys))
