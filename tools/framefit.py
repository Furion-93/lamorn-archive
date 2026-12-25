"""Give a generated function's `frame[]` array (tools/gen_ctor.py) the original's place on the stack.

    .venv\\Scripts\\python tools\\framefit.py <src.cpp> <addr> [--write]
    .venv\\Scripts\\python tools\\framefit.py --check      frame[] arrays in src/ smaller than the offsets used

gen_ctor writes the original's stack as one array `alignas(16) u8 frame[N]` whose element i is the original's
original's final sp + i (or entry sp - X + i with `// frame: entry sp - 0x<X>` in the function). The compiled
code puts its own spills below the array and other slots above it, so the array often lies elsewhere than the
original's stack: buffers passed to stubbed callees then get other addresses, and equiv.py neither compares
them nor matches their addresses ('? argument: x4 = 0x3DE90, original 0x3DF00').

This tool compiles the file to assembly with a marker that names the array's register, measures where the
array starts relative to the entry sp (the prologue's sp decrements minus the marker's `add xN, sp, #B`), and
tries smaller sizes (down to the highest offset the source uses) and alignments 16 / 8 until it starts at the
original's place. --write keeps the size found. Accesses above the original's locals (into its callee-save
area) cannot be placed: they are reported.
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ARRAY = re.compile(r'^(\s*)alignas\((\d+)\) u8 frame\[0x([0-9A-Fa-f]+)\];', re.M)


def num(s):
    s = s.strip().lstrip('#')
    neg = s.startswith('-')
    s = s.lstrip('-')
    v = int(s, 16) if s.lower().startswith('0x') else int(s)
    return -v if neg else v


def depth_of(lines):
    """sp decrements of a prologue (assembly or disassembly lines), up to the first other instruction"""
    d = 0
    for line in lines:
        line = line.split('//')[0].split(';')[0].strip()
        if not line or line.endswith(':') or line.startswith('.'):
            continue
        mt = re.search(r'\[sp, #(-?(?:0x)?[0-9a-fA-F]+)\]!', line)
        if mt and line.split()[0] in ('stp', 'str'):
            d -= num(mt.group(1))
            continue
        mt = re.match(r'sub\s+sp, sp, #((?:0x)?[0-9a-fA-F]+)(?:, lsl #(\d+))?$', line)
        if mt:
            d += num(mt.group(1)) << (int(mt.group(2)) if mt.group(2) else 0)
            continue
        if re.match(r'(stp|str|mov|add)\b', line) and ('sp' in line or 'x29' in line):
            continue   # callee saves and the frame pointer
        if d:
            break
    return d


def original_depth(addr):
    out = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'disasm.py'), '0x%X' % addr],
                         capture_output=True, text=True, cwd=ROOT).stdout.splitlines()
    return depth_of([re.sub(r'^\s*[0-9A-Fa-f]+:\s*', '', x) for x in out[1:40]])


def compile_asm(src_text, src_path):
    """assembly of src_text compiled like build.py compiles src_path"""
    clang = build.find_clang()
    import pgo
    pf = build.profile_flags(pgo.PROFILE) if os.path.isfile(pgo.PROFILE) and not build.is_auto(src_path) else []
    d = os.path.dirname(os.path.abspath(src_path))
    fd, tmp = tempfile.mkstemp(suffix='.cpp', dir=d, prefix='.framefit_')
    os.close(fd)
    out = tmp[:-4] + '.s'
    try:
        with open(tmp, 'w', encoding='utf-8') as f:
            f.write(src_text)
        cmd = [clang] + build.flags() + pf + build.file_flags(src_path) + ['-S', tmp, '-o', out]
        r = subprocess.run(cmd, capture_output=True, text=True)
        if r.returncode:
            raise RuntimeError(r.stderr[-2000:])
        return open(out, encoding='utf-8', errors='replace').read()
    finally:
        for p in (tmp, out):
            if os.path.exists(p):
                os.remove(p)


def func_span(text, addr):
    """(start, end) of the definition after `// 0x<addr>` in the source"""
    mt = re.search(r'^// 0x%010X\b.*\n' % addr, text, re.M | re.I)
    if not mt:
        raise SystemExit('no definition with // 0x%010X' % addr)
    # count braces: the generated code is not always indented, so a line `}` may close an inner block
    code = re.sub(r'//[^\n]*|"(?:[^"\\\n]|\\.)*"', lambda m: ' ' * len(m.group(0)), text[mt.end():])
    depth = 0
    for m in re.finditer(r'[{}]', code):
        depth += 1 if m.group(0) == '{' else -1
        if depth == 0:
            return mt.end(), mt.end() + m.start()
    return mt.end(), len(text)


def measure(text, addr):
    """(depth, base): the compiled function's sp decrements and the array's offset from the final sp"""
    a, b = func_span(text, addr)
    body = text[a:b]
    m = ARRAY.search(body)
    marker = m.group(0) + ' __asm__ volatile("// FRAMEFIT %0" :: "r"(frame));'
    probe = text[:a] + body[:m.start()] + marker + body[m.end():] + text[b:]
    asm = compile_asm(probe, SRC)
    lines = asm.splitlines()
    k = next(n for n, x in enumerate(lines) if 'FRAMEFIT' in x)
    reg = re.search(r'FRAMEFIT (x\d+)', lines[k]).group(1)
    # the function's label before the marker: its prologue
    st = max(n for n in range(k) if re.match(r'^[A-Za-z_.$][\w.$]*:', lines[n]) and not lines[n].startswith('.L'))
    depth = depth_of(lines[st + 1:k])
    base = None
    for x in reversed(lines[st:k]):
        x = x.strip()
        mt = re.match(r'add\s+%s, sp, #((?:0x)?[0-9a-fA-F]+)$' % reg, x)
        if mt:
            base = num(mt.group(1))
            break
        if re.match(r'mov\s+%s, sp$' % reg, x):
            base = 0
            break
    if base is None:
        # the array addressed from the frame pointer: sub xN, x29, #imm (x29 = entry sp - fp)
        fp = None
        for j in range(st + 1, k):
            x = lines[j].strip()
            mt = re.match(r'(?:mov\s+x29, sp|add\s+x29, sp, #((?:0x)?[0-9a-fA-F]+))$', x)
            if mt:
                fp = depth_of(lines[st + 1:j]) - (num(mt.group(1)) if mt.group(1) else 0)
                break
        for x in reversed(lines[st:k]):
            x = x.strip()
            mt = re.match(r'(sub|add)\s+%s, x29, #((?:0x)?[0-9a-fA-F]+)$' % reg, x)
            if mt and fp is not None:
                off = num(mt.group(2))
                base = depth - (fp + off if mt.group(1) == 'sub' else fp - off)
                break
    return depth, base


SRC = None
WIDTH = {'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4}     # others: 8


def func_body(text, addr):
    s0, s1 = func_span(text, addr)
    return text[s0:s1]


def uses(body):
    return [int(x, 16) for x in re.findall(r'\bframe(?:, | \+ )0x([0-9A-Fa-f]+)', body)]


def move_slot(text, addr, o):
    """the frame slot at `o` (a call result) -> its own local array sret_<o>"""
    s0, s1 = func_span(text, addr)
    body = text[s0:s1]
    name = 'sret_%X' % o
    body = re.sub(r'\(frame \+ 0x%X\)' % o, '(%s + 0x0)' % name, body, flags=re.I)
    body = re.sub(r'At<([\w\*]+)>\(frame, 0x%X\)' % o, r'At<\1>(%s, 0x0)' % name, body, flags=re.I)
    m = ARRAY.search(body)
    body = body[:m.end()] + '\n%salignas(8) u8 %s[0x18];' % (m.group(1).lstrip('\n'), name) + body[m.end():]
    return text[:s0] + body + text[s1:]


def highest_use(body):
    """the end of the highest direct access to frame[] (an address that is only passed on counts as one byte)"""
    end = max([o + 1 for o in uses(body)] + [0])
    for t, o in re.findall(r'At<([\w\*]+)>\(frame, 0x([0-9A-Fa-f]+)\)', body):
        end = max(end, int(o, 16) + WIDTH.get(t, 8))
    return end


def check():
    """reports arrays that the function's own accesses leave: they hit spills and saved registers"""
    bad = n = 0
    for d, _dirs, files in os.walk(os.path.join(ROOT, 'src')):
        for name in sorted(files):
            path = os.path.join(d, name)
            if not name.endswith('.cpp'):
                continue
            with open(path, encoding='utf-8') as f:
                text = f.read()
            if ' u8 frame[0x' not in text:
                continue
            for mt in re.finditer(r'^// 0x(71[0-9A-Fa-f]{8})\b', text, re.M):
                body = func_body(text, int(mt.group(1), 16))
                m = ARRAY.search(body)
                if not m:
                    continue
                n += 1
                if highest_use(body) > int(m.group(3), 16):
                    bad += 1
                    print('%s: 0x%s: frame[0x%s], used up to 0x%X' % (
                        os.path.relpath(path, ROOT), mt.group(1), m.group(3), highest_use(body)))
    print('%d arrays, %d too small' % (n, bad))
    return 1 if bad else 0


def fit(text, addr, want, verbose=False):
    """the text with frame[] resized so that it starts at entry sp - want, True if it already does, or None"""
    s0, s1 = func_span(text, addr)
    body = text[s0:s1]
    m = ARRAY.search(body)
    size = int(m.group(3), 16)
    width = {o: 8 for o in uses(body)}
    for t, o in re.findall(r'At<([\w\*]+)>\(frame, 0x([0-9A-Fa-f]+)\)', body):
        width[int(o, 16)] = WIDTH.get(t, 8)
    need = max([o + w for o, w in width.items()] + [8])
    d, b = measure(text, addr)
    if verbose:
        print('array start wanted at entry sp - 0x%X, size 0x%X, highest use 0x%X' % (want, size, need))
        print('as written: depth 0x%X, base 0x%X -> start entry sp - 0x%X' % (d, b, d - b))
    if b is not None and d - b == want:
        return True
    sizes = sorted({(s + 7) & ~7 for s in range(need, size + 1, 8)} | {size}, reverse=True)
    for al in (16, 8):
        for s in sizes:
            t = text[:s0] + body[:m.start()] + '%salignas(%d) u8 frame[0x%X];' % (m.group(1), al, s) + \
                body[m.end():] + text[s1:]
            try:
                d, b = measure(t, addr)
            except Exception as e:  # noqa: BLE001
                if verbose:
                    print('  alignas(%d) 0x%X: %s' % (al, s, str(e).splitlines()[-1] if str(e) else e))
                continue
            if verbose:
                print('  alignas(%d) 0x%X: depth 0x%X, base 0x%X -> entry sp - 0x%X' % (al, s, d, b, d - b))
            if b is not None and d - b == want:
                return t
            if b is not None and d - b < want and s == sizes[0]:
                break    # smaller only moves it further up
    return None


def main():
    global SRC
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('src', nargs='?')
    ap.add_argument('addr', nargs='?')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--check', action='store_true', help='only report arrays in src/ that are too small')
    a = ap.parse_args()
    if a.check:
        sys.exit(check())
    if not a.addr:
        ap.error('<src.cpp> <addr> or --check')
    SRC = a.src
    addr = int(a.addr, 16)
    text = open(a.src, encoding='utf-8').read()
    s0, s1 = func_span(text, addr)
    body = text[s0:s1]
    m = ARRAY.search(body)
    if not m:
        raise SystemExit('no frame[] array in the function')
    size = int(m.group(3), 16)
    mt = re.search(r'// frame: entry sp - 0x([0-9A-Fa-f]+)', body)
    od = original_depth(addr)
    # the array's start below the entry sp: gen_ctor's comment, else the original's final sp (the array
    # either covers the whole frame, callee saves included, or only the locals below them)
    want = int(mt.group(1), 16) if mt else od
    found = fit(text, addr, want, verbose=True)
    if found is True:
        print('already in place')
        return
    if not found:
        # a call result built at a slot in the original's callee-save area (a gap between saved registers):
        # the compiled array cannot cover it without moving below its own saves. Such a slot only holds the
        # result of a call (x8): equiv accepts any temporary of the own frame there, so it becomes a local
        sret = sorted({int(x, 16) for x in re.findall(r'new \(\(frame \+ 0x([0-9A-Fa-f]+)\)\) Result\(', body)},
                      reverse=True)
        moved = []
        t = text
        for o in sret:
            others = [u for u in uses(func_body(t, addr)) if u != o and o < u < o + 0x18]
            if others:
                break       # another access inside the result: not only a call result
            t = move_slot(t, addr, o)
            moved.append(o)
            print('call result at frame + 0x%X moved to a local' % o)
            found = fit(t, addr, want, verbose=True)
            if found:
                if found is True:
                    found = t
                break
    if not found:
        print('no size puts the array at entry sp - 0x%X' % want)
        sys.exit(1)
    if a.write:
        open(a.src, 'w', encoding='utf-8').write(found)
        print('written')


if __name__ == '__main__':
    main()
