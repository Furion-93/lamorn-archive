"""Links the x86-64 objects of src/ (tools/x86check.py --obj) with port/ into a Windows or Linux executable.

The decomp does not own all of the game's data yet: code reads globals by their original address
(g_7100..., vt_7100..., address comments). So the .rodata, .data and .bss of the user's main.nso
become one writable block in the executable, with every symbol the code needs defined at its offset there.
The program holds none of the game's bytes: the block is linked empty and port/launcher/Module.cpp fills it at the
start from the player's own main (MP4_MAIN). Only the pointers in that block (RELR / RELATIVE relocations) are
linked in, rewritten: to a function -> the native function, to data -> the block.
What the decomp lacks becomes a stub that logs its address once and returns 0:
undecompiled functions (U), duplicates whose twin is missing too, and pointers into the middle of code.

The game's objects use the System V registers (port/tools/x86_ir.py), port/ and the C runtime Win64:
thunks.ll converts between them for every SDK function the game calls by name (sdk_signature()). Needs the
library built with -DMP4PORT_GAME_ABI=ON in build/port-game (NVN entry points and callbacks,
port/include/port/GameAbi.h). On Linux port/ uses System V too and only structs differ (the C++ ABI packs
floats in pairs, the hidden result pointer is the first argument): the same thunks convert those. Library:
build/port-game-linux; files in build/x86link/linux, program build/x86link/linux/mp4.

  x86link.py               generate build/x86link/{data.s, ...} and link mp4.exe
  x86link.py --target linux  the Linux program (default on a Linux host, which the link needs)
  x86link.py --no-link     only generate and list what is missing
  x86link.py --relink      only compile port/launcher again and link with the files of the last run
  x86link.py --learn       first read vtable / static / global addresses from the matching AArch64
                           objects (tools/build.py, like link.py does), cached in learned.json
  x86link.py --vtables DIR vtables without an original address (last run): suggests addresses for
                           config/x86_addresses.txt from near matches; DIR: AArch64 objects (build/obj)
  x86link.py --leaks EXE   how much of the original data a finished program still holds
  x86link.py --where FILE  name the addresses in a crash log of mp4.exe ([mp4x] crash / #n lines)

Writes build/x86link/report.txt: symbol counts by kind, the stubbed functions, unresolved symbols.
"""
import argparse
import bisect
import collections
import glob
import hashlib
import os
import re
import shutil
import struct
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, beside, load_functions, open_orig  # noqa: E402
import fetch_sdl3  # noqa: E402
import link as hybrid  # noqa: E402
import nso  # noqa: E402

sys.path.insert(0, os.path.join(ROOT, 'port', 'tools'))
import x86_ir  # noqa: E402

OBJ = os.path.join(BUILD, 'x86obj', 'windows')
OUT = os.path.join(BUILD, 'x86link')
PORT_LIB = os.path.join(BUILD, 'port-game', 'libmp4port.a')
HOST = 'mp4h_'      # prefix of port/'s SDK functions in the executable; the plain names are the thunks
MINGW = beside('Switch2Recomp', 'gcc', 'Library', 'bin')
SDL2 = os.path.join(ROOT, 'toolchains', 'sdl2', 'SDL2-2.32.10', 'x86_64-w64-mingw32')
TARGET = 'windows'
# the Windows target from a Linux host: Debian/Ubuntu's mingw-w64 and a cross build of port/ (docs/claude/port.md)
CROSS = os.name != 'nt'
LEARNED = os.path.join(BUILD, 'x86link', 'learned.json')    # the same for both targets


def set_target(target, guard=False):
    global TARGET, OBJ, OUT, PORT_LIB
    TARGET = target
    if target == 'linux':
        OBJ = os.path.join(BUILD, 'x86obj', 'linux-guard' if guard else 'linux')
        OUT = os.path.join(BUILD, 'x86link', 'linux-guard' if guard else 'linux')
        PORT_LIB = os.path.join(BUILD, 'port-game-linux', 'libmp4port.a')
    elif CROSS:
        PORT_LIB = os.path.join(BUILD, 'port-win', 'libmp4port.a')


def system_tool(name):
    """g++ / objcopy for the target; MinGW's objcopy knows ELF too (--no-link on Windows)"""
    if TARGET == 'linux' and (name != 'objcopy' or CROSS):
        return name
    if CROSS:
        return 'x86_64-w64-mingw32-' + name + ('-posix' if name == 'g++' else '')
    return os.path.join(MINGW, f'x86_64-w64-mingw32-{name}.exe')


def tool_env():
    return dict(os.environ) if TARGET == 'linux' or CROSS else dict(os.environ, PATH=MINGW + os.pathsep + os.environ['PATH'])


def section(kind):
    """assembler directive: img (the writable block), const, zero (fallback tables)"""
    if TARGET == 'linux':
        return '    .section ' + {'img': '.mp4img,"aw",@progbits', 'const': '.rodata', 'zero': '.mp4fallback,"aw",@nobits'}[kind]
    return '    .section ' + {'img': '.mp4img,"dw"', 'const': '.rdata,"dr"', 'zero': '.mp4fallback,"dw"'}[kind]


def llvm_tool(name):
    import build
    return os.path.join(os.path.dirname(build.find_clang()), name + ('.exe' if os.name == 'nt' else ''))


def module_lines(image, start, file_end, end, words):
    """data.s: the block [start, end) of the module without a byte of the game's: zeros, and the words the linker
    fills in ({offset: expression}). port/launcher/Module.cpp takes the rest from the player's own main at the start:
    mp4x_module says which bytes that must be (their hash), mp4x_module_keep which words stay."""
    lines = ['# Generated by tools/x86link.py. Holds addresses only; the data comes from the player\'s main at the start.',
             section('img'), '    .p2align 12', '    .globl mp4x_image', 'mp4x_image:']
    cur = start
    for off, value in sorted(words.items()):
        if off > cur:
            lines.append(f'    .zero {off - cur}')
        lines.append(f'    .quad {value}')
        cur = off + 8
    if cur < end:
        lines.append(f'    .zero {end - cur}')
    digest = hashlib.sha256(bytes(image[start:file_end])).digest()
    lines += [section('const'), '    .p2align 3', '    .globl mp4x_module', 'mp4x_module:',
              f'    .long {start}, {file_end - start}, {len(words)}, 0', '    .byte ' + ', '.join(map(str, digest)),
              '    .globl mp4x_module_keep', 'mp4x_module_keep:']
    keep = [str(off - start) for off in sorted(words)]
    return lines + ['    .long ' + ', '.join(keep[i:i + 16]) for i in range(0, len(keep), 16)]


def leaks(m, exe):
    """bytes of the original's .rodata / .data that a program still holds: 64-byte pieces found at a 16-byte step.
    src/ has tables and texts of its own, so a few are expected; the block itself must not show up."""
    size, start = 64, m.rodata.off
    image = bytes(m.image)
    find = {}
    for off in range(start, len(image) - size, 16):
        piece = image[off:off + size]
        if len(set(piece)) >= 12:       # not zeros and simple patterns
            find.setdefault(piece, off)
    data = open(exe, 'rb').read()
    hits = sorted({find[p] for p in (data[i:i + size] for i in range(0, len(data) - size, 16)) if p in find})
    runs = []
    for off in hits:
        if runs and off <= runs[-1][1]:
            runs[-1][1] = off + size
        else:
            runs.append([off, off + size])
    print(f'{exe}: {len(hits)} of {len(find)} pieces of the original data found, {sum(b - a for a, b in runs)} bytes')
    for a, b in sorted(runs, key=lambda r: r[0] - r[1])[:25]:
        print(f'  {BASE + a:#x}  {b - a} bytes')
    return len(hits), len(find)


def objects():
    """the objects of the sources there are now: one of a removed source would win over the code that replaced it"""
    out = []
    for dp, dn, fn in os.walk(OBJ):
        for f in fn:
            p = os.path.join(dp, f)
            if f.endswith('.o') and os.path.exists(os.path.join(ROOT, 'src', os.path.relpath(p, OBJ)[:-2])):
                out.append(p)
    return sorted(out)


def old_objects():
    """Sources and headers that changed after x86check.py --obj last went over them. Their old objects still link, and a table or
    variable that src/ has renamed since is empty in the program: it crashes where the game first uses it."""
    stamp = os.path.join(OBJ, 'checked.txt')
    checked = os.path.getmtime(stamp) if os.path.exists(stamp) else 0
    old = []
    for folder in ('src', 'include'):
        for dp, _dn, fn in os.walk(os.path.join(ROOT, folder)):
            for f in fn:
                p = os.path.join(dp, f)
                t = os.path.getmtime(p)
                if t <= checked or not f.endswith(('.cpp', '.h', '.inc')):
                    continue
                obj = os.path.join(OBJ, os.path.relpath(p, os.path.join(ROOT, 'src')) + '.o')
                if not f.endswith('.cpp') or not os.path.exists(obj) or os.path.getmtime(obj) < t:   # else done with --only
                    old.append(os.path.relpath(p, ROOT).replace('\\', '/'))
    return sorted(old)


# library functions src/ lacks that port/launcher/Fixes.cpp defines: no stubs, and their address is theirs
LAUNCHER_FUNCTIONS = {'mp4g__Znwm': 0x71003A0340, 'mp4g__ZdlPv': 0x710040E150}
ALLOC_OP = re.compile(r'^_Z(?:nw|na|dl|da)')


def nm_symbols(paths, alloc_files=None, variables=None):
    """-> (defined {name}, undefined {name}) over all objects (llvm-nm -P); alloc_files gets
    the objects that define or use the global operator new / delete, variables the writable data and vtables defined"""
    nm = llvm_tool('llvm-nm')
    defined, undefined = set(), set()
    weak, no_default = set(), set()     # (file, name)
    for i in range(0, len(paths), 2000):
        rsp = os.path.join(OUT, 'nm.rsp')
        with open(rsp, 'w', encoding='utf-8') as f:
            f.write('\n'.join('"%s"' % p.replace('\\', '/') for p in paths[i:i + 2000]))
        r = subprocess.run([nm, '-P', '-A', '@' + rsp], capture_output=True, text=True, errors='replace')
        for line in r.stdout.splitlines():
            parts = line.rsplit(' ', 3)
            # "<file>: <name> <type> [<value> <size>]"
            m = re.match(r'^(.*?): (\S+) ([A-Za-z]) ?', line)
            if not m:
                continue
            name, typ = m.group(2), m.group(3)
            if alloc_files is not None and ALLOC_OP.match(name):
                alloc_files.add(m.group(1))
            if TARGET == 'linux':
                if typ in 'Uwv':
                    undefined.add(name)
                elif typ.isupper() and typ != 'N':      # lower case: local to its file
                    defined.add(name)
                    if variables is not None and (typ in 'BCDV' or name.startswith('_ZTV')):
                        variables.add(name)
                continue
            w = re.match(r'\.weak\.(.+)\.default\b', name)
            if w:       # absolute 0: only declared weak, not defined here
                if typ == 'A':
                    no_default.add((m.group(1), w.group(1)))
            elif typ == 'U':
                undefined.add(name)
            elif typ == 'W':
                weak.add((m.group(1), name))
            elif typ not in 'Nn':
                defined.add(name)
                if variables is not None and (typ in 'BCD' or name.startswith('_ZTV')):
                    variables.add(name)
    defined |= {name for _file, name in weak - no_default}
    undefined |= {name for _file, name in weak & no_default}
    return defined, undefined - defined


def port_symbols():
    """{symbol of port/: nm type}"""
    nm = llvm_tool('llvm-nm')
    r = subprocess.run([nm, '-P', '--defined-only', PORT_LIB], capture_output=True, text=True, errors='replace')
    out = {}
    for line in r.stdout.splitlines():
        m = re.match(r'^(\S+) ([A-Za-z]) ', line)
        if m and m.group(2) not in 'Nnbdrt':
            out[m.group(1)] = m.group(2)
    return out


def demangle(names):
    """{mangled name: C++ declaration} through llvm-cxxfilt"""
    r = subprocess.run([llvm_tool('llvm-cxxfilt')], input='\n'.join(names), capture_output=True, text=True,
                       errors='replace')
    return dict(zip(names, r.stdout.splitlines()))


def demangle_bases(names):
    """{mangled name: qualified name without its parameter list} through llvm-cxxfilt"""
    names = [n for n in names if n.startswith('_Z')]
    r = subprocess.run([llvm_tool('llvm-cxxfilt')], input='\n'.join(names), capture_output=True, text=True,
                       errors='replace')
    out = {}
    for n, d in zip(names, r.stdout.splitlines()):
        if d != n:
            out[n] = d.split('(', 1)[0].strip()
    return out


def stub_lines(name, addr):
    """a function that reports its address and name to mp4x_missing (port/launcher/Main.cpp)"""
    return [f'    .globl {name}', f'{name}:', f'    movabsq ${addr:#x}, %rdi', f'    leaq .Lname_{name}(%rip), %rsi',
            '    jmp mp4x_missing_entry', section('const'), f'.Lname_{name}:', f'    .asciz "{name}"', '    .text']


def lp64_name(name):
    """the Switch spelling of a mangled name from the Windows build: long became long long there
    (port/tools/x86_src.py --llp64), so `x`/`y` in the parameter types go back to `l`/`m`. Source names
    (<length><chars>), substitutions (S.._ / T.._) and array sizes (A<n>_) are copied as they are."""
    if not name.startswith('_Z'):
        return name
    out, i, n = ['_Z'], 2, len(name)
    while i < n:
        ch = name[i]
        if ch.isdigit():
            j = i
            while j < n and name[j].isdigit():
                j += 1
            k = int(name[i:j])
            out.append(name[i:j + k]); i = j + k
        elif ch in 'ST' and i + 1 < n and (name[i + 1] == '_' or name[i + 1].isdigit() or name[i + 1].isupper()):
            j = name.find('_', i)
            if j < 0 or (ch == 'S' and name[i + 1] in 'tabsiod'):
                out.append(ch); i += 1
                continue
            out.append(name[i:j + 1]); i = j + 1
        elif ch == 'A' and i + 1 < n and name[i + 1].isdigit():
            j = name.find('_', i)
            out.append(name[i:j + 1]); i = j + 1
        else:
            out.append({'x': 'l', 'y': 'm'}.get(ch, ch)); i += 1
    return ''.join(out)


def ir_notes(objs):
    """Counter of the notes port/tools/x86_ir.py left next to the objects"""
    notes = collections.Counter()
    for o in objs:
        if os.path.exists(o + '.note'):
            notes.update(open(o + '.note', encoding='utf-8').read().splitlines())
    return notes


def port_results():
    """{function name without classes: set of result types} as port/'s sources spell them"""
    out = collections.defaultdict(set)
    for d in ('src', 'include'):
        for dp, _dn, fn in os.walk(os.path.join(ROOT, 'port', d)):
            for f in fn:
                if f.endswith(('.h', '.cpp')):
                    for m in re.finditer(r'(?m)^\s*(?:(?:static|virtual|const|inline|explicit) )*([\w:]+)\s*[*&]?\s+[*&]?(?:\w+::)*(\w+)\(',
                                         open(os.path.join(dp, f), encoding='utf-8').read()):
                        if m.group(1) not in ('return', 'else', 'new'):
                            out[m.group(2)].add(m.group(1))
    return out


# SDK types passed by value that take more than one register (others: asserted in port/launcher/Main.cpp)
BY_VALUE = {'nn::audio::AudioRendererHandle': '[2 x i64]'}


def sdk_signature(demangled, results):
    """(result, arguments) of an SDK function for thunk(). The game's own declarations are no source
    (LockMutex has seven different ones): parameters come from the mangled name, results from port/.
    Everything that is no float is one integer register; port/launcher/Main.cpp asserts that the types
    passed by value are that small."""
    q, a = demangled.split('(', 1)
    a = a[:a.rindex(')')]
    parts = []
    depth = start = 0
    for i, ch in enumerate(a + ','):
        depth += (ch in '(<') - (ch in ')>')
        if ch == ',' and depth == 0:
            parts.append(a[start:i].strip())
            start = i + 1
    kinds = [x if x in ('float', 'double') else '...' if x == '...' else BY_VALUE.get(x, 'i64') for x in parts if x and x != 'void']
    if not {'float', 'double'} & set(kinds) and '...' not in kinds:
        kinds.append('i64')     # `this`, when it is a member function; one register more does no harm
    r = results.get(q.split('::')[-1], set())
    if 'VibrationFileInfo' in r:
        return 'void', ', '.join(['sret'] + kinds)
    ret = 'float' if r == {'float'} else 'i1' if r == {'bool'} else 'i64'
    return ret, ', '.join(kinds)


def game_convention():
    """[(class, method)] of port/'s virtual functions that already have the game's convention"""
    out = set()
    for dp, _dn, fn in os.walk(os.path.join(ROOT, 'port', 'include')):
        for f in fn:
            cls = None
            for line in open(os.path.join(dp, f), encoding='utf-8'):
                m = re.match(r'^(?:class|struct) (\w+)[^;]*\{', line)
                if m:
                    cls = m.group(1)
                m = re.search(r'(~?\w+)\(.*MP4_GAME_CALL|MP4_GAME_CALL .*?(~?\w+)\(', line)
                if m and cls and not line.startswith(('#', '/')):
                    out.add((cls, m.group(2) if line.lstrip().startswith('MP4_GAME_CALL') else m.group(1)))
    return out


def ir_size(t):
    """bytes of an array / struct of equal scalars as AArch64 clang passes it"""
    n = 1
    while True:
        m = re.match(r'^\[(\d+) x (.*)\]$', t)
        if not m:
            break
        n, t = n * int(m.group(1)), m.group(2)
    if t.startswith('{'):
        return n * sum(ir_size(x.strip()) for x in x86_ir._split(t[1:-1]))
    if t.startswith('<'):
        m = re.match(r'^<(\d+) x (.*)>$', t)
        return n * int(m.group(1)) * ir_size(m.group(2))
    return n * ({'ptr': 8, 'float': 4, 'double': 8, 'half': 2}.get(t) or (int(t[1:]) + 7) // 8)


def _eightbytes(t):
    """System V registers of an aggregate of equal scalars up to 16 bytes: floats go in pairs"""
    m = re.match(r'^\[(\d+) x (\w+)\]$', t)
    e = [m.group(2)] * int(m.group(1)) if m else [x.strip() for x in x86_ir._split(t[1:-1])]
    if set(e) == {'float'}:
        return ['<2 x float>'] * (len(e) // 2) + ['float'] * (len(e) % 2)
    if not set(e) <= {'i64', 'ptr', 'double'}:
        raise ValueError(f'aggregate {t}: System V registers not known')
    return e


def thunk_sysv(name, target, ret, args):
    """thunk() for Linux: port/ follows the System V C++ ABI. Aggregates up to 16 bytes in registers (_eightbytes),
    larger ones as a copy on the stack, their results through a first pointer argument"""
    agg = lambda t: t[0] in '[{<'
    params, body, pre, call = [], [], [], []
    for k, t in enumerate(x86_ir._split(args)):
        if t == 'sret':
            params.append(f'ptr sret(i8) %a{k}')
            pre.append(f'ptr %a{k}')
            continue
        params.append(f'{t} %a{k}')
        if not agg(t):
            call.append(t + (' zeroext' if t in ('i1', 'i8', 'i16') else '') + f' %a{k}')
            continue
        body += [f'  %s{k} = alloca {t}, align 16', f'  store {t} %a{k}, ptr %s{k}, align 16']
        if ir_size(t) > 16:
            call.append(f'ptr byval({t}) align 8 %s{k}')
            continue
        for j, e in enumerate(_eightbytes(t)):
            body += [f'  %p{k}.{j} = getelementptr i8, ptr %s{k}, i64 {8 * j}', f'  %i{k}.{j} = load {e}, ptr %p{k}.{j}, align 8']
            call.append(f'{e} %i{k}.{j}')
    crt = ret
    if agg(ret):
        body.append(f'  %r = alloca {ret}, align 16')
        if ir_size(ret) > 16:
            pre.append('ptr %r')
            crt = 'void'
        else:
            e = _eightbytes(ret)
            crt = e[0] if len(e) == 1 else '{ ' + ', '.join(e) + ' }'
    c = f'call {crt} @{target}({", ".join(pre + call)})'
    body.append(f'  {c}' if crt == 'void' else f'  %v = {c}')
    if agg(ret):
        if crt != 'void':
            body.append(f'  store {crt} %v, ptr %r, align 8')
        body += [f'  %x = load {ret}, ptr %r, align 16', f'  ret {ret} %x']
    else:
        body.append('  ret void' if ret == 'void' else f'  ret {ret} %v')
    decl = f'declare {crt} @{target}({", ".join(re.sub(" %[a-z0-9.]+$", "", x) for x in pre + call)})'
    return [f'define {ret} @{name}({", ".join(params)}) #0 {{'] + body + ['}', decl]


def thunk(name, target, ret, args):
    """AArch64-level IR of the function `name` that calls port/'s `target` the Win64 way: aggregates up
    to 8 bytes as an integer, larger ones by reference, their results through a first pointer argument"""
    if TARGET == 'linux':
        return thunk_sysv(name, target, ret, args)
    agg = lambda t: t[0] in '[{<' or t == 'i128'
    params, body, pre = [], [], []
    call = []
    for k, t in enumerate([a for a in x86_ir._split(args)]):
        if t == 'sret':
            params.append(f'ptr sret(i8) %a{k}')
            pre.append(f'ptr %a{k}')
        elif agg(t):
            params.append(f'{t} %a{k}')
            body += [f'  %s{k} = alloca {t}, align 16', f'  store {t} %a{k}, ptr %s{k}, align 16']
            if ir_size(t) > 8:
                call.append(f'ptr %s{k}')
            else:
                body.append(f'  %i{k} = load i64, ptr %s{k}, align 16')
                call.append(f'i64 %i{k}')
        else:
            params.append(f'{t} %a{k}')
            call.append(t + (' zeroext' if t in ('i1', 'i8', 'i16') else '') + f' %a{k}')
    callee, crt = f'@{target}', ret
    if agg(ret):
        body.append(f'  %r = alloca {ret}, align 16')
        if ir_size(ret) > 8:
            pre.append('ptr %r')
            crt = 'void'
        else:
            crt = 'i64'
    c = f'call {crt} {callee}({", ".join(pre + call)})'
    if crt == 'void':
        body.append(f'  {c}')
    else:
        body.append(f'  %v = {c}')
    if agg(ret):
        if crt == 'i64':
            body.append('  store i64 %v, ptr %r, align 16')
        body += [f'  %x = load {ret}, ptr %r, align 16', f'  ret {ret} %x']
    else:
        body.append('  ret void' if ret == 'void' else f'  ret {ret} %v')
    decl = f'declare {crt} {callee}({", ".join(re.sub(" %.*", "", x) for x in pre + call)})'
    return [f'define {ret} @{name}({", ".join(params)}) #0 {{'] + body + ['}', decl]


def rename_port(sym_map, lib):
    """port/'s library with its SDK functions renamed to mp4h_* (the plain names are the thunks)"""
    subprocess.run([system_tool('objcopy'), '--redefine-syms=' + sym_map, PORT_LIB, lib], check=True)


def thunks(names, report):
    """thunks.ll / thunks.o for the SDK functions `names` {name of the game: symbol of port/}, and the
    library with those symbols renamed"""
    same = game_convention()
    demangled = demangle_bases(sorted(names))
    full = demangle(sorted(names))
    results = port_results()
    lines = []
    jumps, targets = [], set()
    for name, sym in sorted(names.items()):
        targets.add(sym)
        q = demangled.get(name, name).split('::')
        cls, method = (q[-2] if len(q) > 1 else ''), q[-1]
        if (cls, method) in same or method.startswith('operator'):
            jumps.append((name, sym))
            continue
        if name not in demangled:       # extern "C" (nvnBootstrapLoader)
            ret, args = 'i64', 'i64, i64'
        else:
            ret, args = sdk_signature(full[name], results)
        if '...' in args:           # nn::util::TSNPrintf, the arguments of snprintf
            assert method == 'TSNPrintf', name
            targets.discard(sym)
            jumps.append((name, 'mp4x_snprintf'))
            continue
        lines += thunk(name, HOST + sym, ret, args)
    lines.append('attributes #0 = { nounwind }')
    text, _rw = x86_ir.rewrite('target datalayout = ""\ntarget triple = ""\n' + '\n'.join(dict.fromkeys(l for l in lines if l.startswith('declare'))) + '\n' +
                               '\n'.join(l for l in lines if not l.startswith('declare')) + '\n',
                               runtime=frozenset(HOST + t for t in targets), target=TARGET)
    ll, obj = os.path.join(OUT, 'thunks.ll'), os.path.join(OUT, 'thunks.o')
    with open(ll, 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)
    subprocess.run([llvm_tool('clang'), '--target=' + x86_ir.TARGETS[TARGET][0], '-fno-pic', '-x', 'ir', '-O2', '-w', '-c', '-o', obj, ll], check=True)
    sym_map = os.path.join(OUT, 'port_syms.txt')
    with open(sym_map, 'w', encoding='utf-8', newline='\n') as f:
        f.write(''.join(f'{t} {HOST}{t}\n' for t in sorted(targets)))
    lib = os.path.join(OUT, 'libmp4port.a')
    rename_port(sym_map, lib)
    return obj, lib, [(n, HOST + s if s in targets else s) for n, s in jumps]


RUNTIME_LIBS = [os.path.join('/usr/x86_64-w64-mingw32/lib' if CROSS else
                             os.path.join(os.path.dirname(MINGW), 'x86_64-w64-mingw32', 'sysroot', 'usr', 'lib'), n)
                for n in ('libmsvcrt.a', 'libmingwex.a', 'libucrtbase.a', 'libkernel32.a')]
LINUX_RUNTIME = ['libc.so.6', 'libm.so.6', 'libstdc++.so.6']


def runtime_symbols():
    """C names the runtime (MinGW, glibc) defines (malloc, memcpy, ...): the game's own wrappers of the same
    names (its malloc calls the SDK allocator) must not shadow them"""
    nm = llvm_tool('llvm-nm')
    out = set()
    if TARGET == 'linux':
        if os.name == 'nt':
            return set(x86_ir.RUNTIME)      # only for --no-link
        for name in LINUX_RUNTIME:
            lib = subprocess.run(['g++', '-print-file-name=' + name], capture_output=True, text=True, check=True).stdout.strip()
            r = subprocess.run([nm, '-D', '-P', '--defined-only', lib], capture_output=True, text=True, check=True)
            out.update(m.group(1) for m in re.finditer(r'(?m)^([^\s@]+)(?:@\S*)? [TtWiDBRV] ', r.stdout))
        return out
    for lib in RUNTIME_LIBS:
        if os.path.exists(lib):
            r = subprocess.run([nm, '-P', '--defined-only', lib], capture_output=True, text=True, errors='replace')
            for line in r.stdout.splitlines():
                m = re.match(r'^(\S+) ([TDR]) ', line)
                if m:
                    out.add(m.group(1).lstrip('_') if m.group(1).startswith('__imp_') is False else m.group(1))
    return out


def learned_addresses(m, funcs, refresh):
    """{symbol: original address} that tools/link.py reads from the matching functions' code (vtables,
    static locals and guards, globals without an address comment); cached in build/x86link/learned.json"""
    import json
    cache = LEARNED
    if not refresh:
        if os.path.exists(cache):
            return json.load(open(cache))
        return {}
    import build as builder
    objs = hybrid.load_objects(sorted(builder.objects()))
    linker = hybrid.Linker(hybrid.Orig(m, funcs, *hybrid.source_addresses()), objs)
    learned = dict(linker.learned)
    with open(cache, 'w') as f:
        json.dump(learned, f)
    print(f'{len(learned)} addresses learned from {linker.learned_from} matching functions')
    return learned


def known_addresses(orig):
    """config/x86_addresses.txt: {symbol: [(original address, size or None)]}; a vtable's first slot must
    be a function"""
    out = {}
    for line in open(os.path.join(ROOT, 'config', 'x86_addresses.txt'), encoding='utf-8'):
        if line.strip() and line[0] != '#':
            name, addr = line.split()[:2]
            parts = [(int(p.split('+')[0], 16), int(p.split('+')[1], 16) if '+' in p else None) for p in addr.split(',')]
            for start, _size in parts:
                slot = orig.slot_value(start + 16)
                if name.startswith('_ZTV') and (slot is None or slot >= BASE + orig.m.text.end):
                    raise SystemExit(f'config/x86_addresses.txt: {name}: no function pointer at {start + 16:#x}')
            out[name] = parts
    return out


DECLARED = re.compile(r'\b[A-Z]_(71[0-9A-F]{8})\(.*?\)\s*__asm__\("([^"]+)"\)')


def declared_addresses():
    """{symbol: address} from the declarations of the generated sources (`T_71007389CC(...) __asm__("name")`): they keep
    calling a function by its old name until gen_trivial.py / lift.py runs again after somebody has renamed it"""
    out = {}
    for folder in ('auto', 'lifted', 'shapes'):
        for path in glob.glob(os.path.join(ROOT, 'src', folder, '*.cpp')):
            with open(path, encoding='utf-8') as f:
                out.update((name, int(addr, 16)) for addr, name in DECLARED.findall(f.read()))
    return out


def _shape(w):
    """an instruction without its registers and addresses, to align two versions of a function"""
    for mask, value, shift in ((0x7C000000, 0x14000000, 26), (0x1F000000, 0x10000000, 31), (0x7E000000, 0x34000000, 24),
                               (0x1F000000, 0x11000000, 22), (0x3B000000, 0x39000000, 22)):
        if w & mask == value:
            return value, w >> shift
    return 0, w >> 21


def suggest_vtables(m, funcs, objdir):
    """For every vtable in fallback.txt and own_vtables.txt: the functions that use it, compiled code aligned with the
    original's, and the address the original loads at the same place. Only a suggestion: a constructor
    stores its bases' vtables too, so the printed list of all vtables in that function matters."""
    import difflib
    want = [l.strip() for n in ('fallback.txt', 'own_vtables.txt')
            for l in open(os.path.join(OUT, n), encoding='utf-8') if l.startswith('_ZTV')]
    paths = [os.path.join(dp, f) for dp, _d, fn in os.walk(objdir) for f in fn if f.endswith('.o')]
    paths = [p for p in paths if b'_ZTV' in (raw := open(p, 'rb').read()) and any(w.encode() + b'\0' in raw for w in want)]
    orig = hybrid.Orig(m, funcs, *hybrid.source_addresses())
    by_addr = {f.addr: f for f in funcs}
    R, text_end = hybrid.R, BASE + m.text.end

    def vtable_loads(addr, size):
        """{instruction index: vtable address} that adrp + add / GOT loads of the original form"""
        out, reg = {}, {}
        for i, w in enumerate(struct.unpack_from(f'<{size // 4}I', orig.image, addr - BASE)):
            n, d, imm = w >> 5 & 31, w & 31, w >> 10 & 0xFFF
            X = None
            if w & 0x9F000000 == 0x90000000:
                page = hybrid._sx((w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3), 21) << 12
                reg[d] = ((addr + i * 4) & ~0xFFF) + page
                continue
            if w & 0xFFC00000 == 0x91000000 and n in reg:
                X = reg[n] + imm - 16
            elif w & 0xFFC00000 == 0xF9400000 and n in reg:
                X = orig.slot_value(reg[n] + imm * 8)
            for x in (X, X and X + 16):     # vtable + 16 in one or two steps
                if x and orig.slot_value(x + 8) is None and (orig.slot_value(x + 16) or text_end) < text_end:
                    out[i] = x
        return out

    found = collections.defaultdict(list)
    for o in hybrid.load_objects(paths):
        for y in o.syms:
            f = by_addr.get(orig.lookup(y.name)) if y.type == 2 and y.name and 0 < y.shndx < 0xFF00 else None
            if f is None:
                continue
            s = o.sections[y.shndx]
            refs = [(r_off - y.value, o.syms[si].name) for r_off, typ, si, _a in s.relocs
                    if y.value <= r_off < y.value + y.size and o.syms[si].name in want
                    and typ not in (R['ADR_PREL_PG_HI21'], R['ADR_GOT_PAGE'])]
            if not refs:
                continue
            mine, theirs = s.data[y.value:y.value + y.size], orig.image[f.addr - BASE:f.addr - BASE + f.size]
            a, b = ([_shape(w) for w in struct.unpack(f'<{len(c) // 4}I', c)] for c in (mine, theirs))
            at = {i + k: j + k for i, j, n in difflib.SequenceMatcher(None, a, b, autojunk=False).get_matching_blocks()
                  for k in range(n)}
            loads = vtable_loads(f.addr, f.size)
            for off, name in refs:
                hit = loads.get(at.get(off // 4))
                found[name].append((hit, f, sorted(set(loads.values()))))
    for name in want:
        print(name)
        for hit, f, every in found[name] or [(None, None, [])]:
            if f:
                print(f'    {hit and hex(hit)}  {f.addr:#x} {f.name} [{f.status}], all there: {" ".join(map(hex, every))}')
            else:
                print('    no function with an original address uses it')
    return 0


def separate_allocators(objs, alloc_files, names):
    """The game defines the global operator new / delete (its own heaps, set up by nnMain); port/ and
    libstdc++ need the C runtime's from the start. Like on the Switch, where the SDK never used the
    game's, the game objects get them renamed (mp4g_<name>): copies in build/x86link/obj."""
    ops = sorted(n for n in names if ALLOC_OP.match(n))
    if not ops:
        return objs
    sym_map = os.path.join(OUT, 'alloc_syms.txt')
    content = ''.join(f'{n} mp4g_{n}\n' for n in ops)
    renew = not os.path.exists(sym_map) or open(sym_map, encoding='utf-8').read() != content
    if renew:
        with open(sym_map, 'w', encoding='utf-8', newline='\n') as f:
            f.write(content)
    objcopy = system_tool('objcopy')
    norm = {os.path.normcase(os.path.abspath(p)) for p in alloc_files}
    out, done = [], 0
    for p in objs:
        if os.path.normcase(os.path.abspath(p)) not in norm:
            out.append(p)
            continue
        dst = os.path.join(OUT, 'obj', os.path.relpath(p, OBJ))
        # a copy has its object's time: one put back from a backup is older than the copy, but not the same
        if renew or not os.path.exists(dst) or os.stat(dst).st_mtime_ns != os.stat(p).st_mtime_ns:
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            subprocess.run([objcopy, '--redefine-syms=' + sym_map, p, dst], check=True)
            shutil.copystat(p, dst)
            done += 1
        out.append(dst)
    print(f'operator new/delete of the game renamed in {len(norm)} objects ({done} copied now)')
    return out


def where(log):
    exe = os.path.join(OUT, 'mp4' if TARGET == 'linux' else 'mp4.exe')
    r = subprocess.run([llvm_tool('llvm-nm'), '--no-demangle', exe], capture_output=True, text=True, errors='replace')
    syms = sorted((int(p[0], 16), p[2]) for p in (l.split() for l in r.stdout.splitlines())
                  if len(p) == 3 and p[1] in 'tT')
    addrs = [s[0] for s in syms]
    names = demangle_bases([n for _a, n in syms]) if syms else {}
    for line in open(log, encoding='utf-8', errors='replace'):
        m = re.search(r'(?:at|#(?:\d+|s[+-]\d+)) (0x[0-9a-f]+)', line)
        if m and line.startswith('[mp4x]'):
            a = int(m.group(1), 16)
            i = bisect.bisect_right(addrs, a) - 1
            if 0 <= i and a - addrs[i] < 0x100000:
                n = syms[i][1]
                line = line.rstrip() + f'  {names.get(n, n)}+{a - addrs[i]:#x}\n'
        print(line, end='')
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--no-link', action='store_true')
    ap.add_argument('--relink', action='store_true')
    ap.add_argument('--where', metavar='LOG')
    ap.add_argument('--target', choices=sorted(x86_ir.TARGETS), default='windows' if os.name == 'nt' else 'linux')
    ap.add_argument('--guard', action='store_true', help='Linux: the objects of x86check.py --obj --guard, '
                    'program in build/x86link/linux-guard')
    ap.add_argument('--learn', action='store_true',
                    help='read addresses again from the Switch build (build/obj, tools/build.py first)')
    ap.add_argument('--vtables', metavar='DIR', help='suggest entries for config/x86_addresses.txt')
    ap.add_argument('--leaks', metavar='EXE', help='how much of the original data a finished program still holds')
    a = ap.parse_args()
    set_target(a.target, a.guard)
    if a.leaks:
        leaks(open_orig(), a.leaks)
        return 0
    if a.where:
        return where(a.where)
    if a.vtables:
        return suggest_vtables(open_orig(), load_functions(), a.vtables)
    if a.relink:
        with open(os.path.join(OUT, 'data.s'), encoding='utf-8') as f:
            if not any(line.startswith('mp4x_module:') for line in f):
                raise SystemExit('data.s is from an older x86link.py (with game data): run it once without --relink')
        rsp = [l.strip().strip('"') for l in open(os.path.join(OUT, 'link.rsp'), encoding='utf-8')]
        fb = os.path.join(OUT, 'fallback.o')
        objs = [p for p in rsp if os.path.basename(p)[:9] != 'launcher_' and os.path.basename(p) != 'data.o']
        rename_port(os.path.join(OUT, 'port_syms.txt'), os.path.join(OUT, 'libmp4port.a'))
        return link_exe(objs, os.path.join(OUT, 'data.s'), os.path.join(OUT, 'libmp4port.a'), [fb] if os.path.exists(fb) else [])
    os.makedirs(OUT, exist_ok=True)

    m = open_orig()
    funcs = load_functions()
    by_addr = {f.addr: f for f in funcs}
    starts = sorted(by_addr)
    src_addr, got = hybrid.source_addresses()
    learned = learned_addresses(m, funcs, a.learn)
    orig = hybrid.Orig(m, funcs, {**learned, **src_addr}, got)
    composed = {}       # vtables put together from pieces of the original's
    for name, parts in known_addresses(orig).items():
        if parts[0][1]:
            composed[name] = parts
            continue
        addr = parts[0][0]
        if orig.lookup(name) not in (None, addr):
            raise SystemExit(f'config/x86_addresses.txt: {name}: {addr:#x}, elsewhere {orig.lookup(name):#x}')
        orig.addr[name] = addr
    # exact duplicates: the canonical one is just the lowest address, the decompiled one can be any of them
    dupes, copies = {}, collections.defaultdict(list)
    for addr, _size, twin in hybrid.load_dupes(by_addr):
        dupes[addr] = twin
        copies[twin].append(addr)

    def addr_of(name):
        return orig.lookup(name[5:] if name.startswith('mp4g_') else name)

    if old := old_objects():
        raise SystemExit(f'{len(old)} files of src/ and include/ are newer than the objects ({", ".join(old[:3])}{", ..." if old[3:] else ""}): '
                         f'run x86check.py --target {TARGET} --obj{" --guard" if a.guard else ""} first')
    objs = objects()
    print(f'{len(objs)} objects')
    alloc_files = set()
    variables = set()
    defined, undefined = nm_symbols(objs, alloc_files, variables)
    notes = ir_notes(objs)
    objs = separate_allocators(objs, alloc_files, defined | undefined)
    ren = lambda s: {('mp4g_' + n if ALLOC_OP.match(n) else n) for n in s}
    defined, undefined = ren(defined), ren(undefined) - ren(defined)
    port = port_symbols()
    # the game's (Switch) spelling -> port/'s: long is long long in the Windows library
    port_of = {p: p for p in port} if TARGET == 'linux' else {}
    for p in port:
        port_of.setdefault(lp64_name(p), p)
        if re.search(r'[CD]1E', p):     # C2 / D2 of a class the game derives from or embeds
            port_of.setdefault(re.sub(r'([CD])1E', r'\g<1>2E', lp64_name(p), count=1), p)
    sdk = {}            # name the game uses -> function of port/
    print(f'{len(defined)} defined, {len(undefined)} undefined symbols, port/ defines {len(port)}')

    text_end = BASE + m.text.end
    blk_start, blk_end = m.rodata.off, m.bss_end
    in_block = lambda addr: BASE + blk_start <= addr < BASE + blk_end

    # native definitions with an original address
    # Two for one address: a leftover of the generated code under the old name. The one of data/functions.csv counts,
    # it is what port/launcher wraps.
    native_at, twice = {}, 0
    for name in sorted(defined):
        addr = addr_of(name)
        if addr is None:
            continue
        twice += addr in native_at
        if addr not in native_at or (addr in by_addr and by_addr[addr].name == name):
            native_at[addr] = name
    print(f'{twice} further definitions of an address that has one')

    for name, addr in LAUNCHER_FUNCTIONS.items():
        native_at.setdefault(addr, name)

    def function_symbol(addr):
        """native symbol for a code address, or None"""
        if addr in native_at:
            return native_at[addr]
        twin = dupes.get(addr, addr)
        for a in [twin] + copies.get(twin, []):
            if a in native_at:
                return native_at[a]
        return None

    stubs = {}          # stub symbol -> code address
    aliases = {}        # undefined name -> native symbol (duplicates)
    data_syms = {}      # undefined name -> block offset
    unresolved = []     # no address: left to port/ and the C/C++ runtime
    kinds = collections.Counter()
    # a caller's declaration with other parameter types than the definition (the Switch build never
    # noticed: same registers): the one native function of that qualified name
    left = [n for n in undefined if n not in port_of and n.startswith('_Z')]
    bases = demangle_bases(sorted(defined) + left)
    by_base = collections.defaultdict(list)
    for d in defined:
        if d in bases:
            by_base[bases[d]].append(d)
    mismatch = []
    runtime = runtime_symbols()
    declared = declared_addresses()
    for name in sorted(undefined):
        if name in composed:
            kinds['vtable from pieces'] += 1
            continue
        if not name.startswith('_Z') and name in runtime:
            kinds['C runtime'] += 1
            continue
        if name in LAUNCHER_FUNCTIONS:
            kinds['launcher (library function)'] += 1
            continue
        if name.startswith('mp4x_'):
            kinds['launcher (C runtime with long / varargs)'] += 1
            continue
        if name in port_of:
            if port[port_of[name]] in 'TW':
                sdk[name] = port_of[name]
                kinds['port/ function'] += 1
            else:
                kinds['port/ data'] += 1
            continue
        addr = addr_of(name)
        if addr is None and name in declared:
            addr = declared[name]
            kinds['old name in generated code -> its address'] += 1
        if addr is None:
            cands = by_base.get(bases.get(name), [])
            hint = re.search(r'(?:Init|Ctor|Fn|Get|Set)([0-9A-F]{5,8})(?:P|E|v|$)', name)
            hint = BASE + int(hint.group(1), 16) if hint else None
            if hint in by_addr and name.startswith('_Z'):
                # the address in the name (generated Init<addr> / Ctor<addr> declarations)
                sym = function_symbol(hint)
                if sym:
                    aliases[name] = sym
                    kinds['address in the name -> definition'] += 1
                else:
                    stubs[name] = hint
                    kinds['address in the name -> stub'] += 1
                continue
            if len(cands) == 1 and not name.startswith('_ZTV'):
                aliases[name] = cands[0]
                mismatch.append(f'{name} -> {cands[0]}')
                kinds['other parameter types -> the one definition'] += 1
            else:
                unresolved.append(name)
            continue
        if BASE <= addr < text_end:
            if addr in orig.plt.values():
                if name not in orig.plt:  # it would become a stub that returns 0: acos() and a read lock did for a long time
                    sys.exit(f'{name} is an import of the game: call it ' + ' or '.join(n for n, at in orig.plt.items() if at == addr))
                unresolved.append(name)  # an SDK import the port lacks
                continue
            sym = function_symbol(addr)
            if sym is not None and sym != name:
                aliases[name] = sym
                kinds['duplicate -> twin'] += 1
            else:
                stubs[name] = addr
                kinds['missing function -> stub'] += 1
        elif in_block(addr):
            data_syms[name] = addr - BASE - blk_start
            kinds['data in the block'] += 1
        else:
            unresolved.append(name)

    # variables that src/ defines: their place is the original's, because other code (and other names)
    # reaches them by address. Their vtables too: src/ often declares fewer slots than the original has, and
    # the undecompiled ones only by name. data.o comes first in the link, so its definition wins.
    own_vtables = []
    for name in sorted(variables - set(composed)):
        addr = addr_of(name)
        if addr is None and name.startswith('_ZTV'):
            own_vtables.append(name)
        if addr is not None and in_block(addr):
            data_syms[name] = addr - BASE - blk_start
            kinds['vtable of src/ -> the original' if name.startswith('_ZTV')
                  else 'variable of src/ -> its place in the block'] += 1

    with open(os.path.join(OUT, 'own_vtables.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.writelines(n + '\n' for n in own_vtables)
    print(f'{len(own_vtables)} vtables of src/ without an original address -> own_vtables.txt')

    # ---- the block: original bytes with rewritten pointers ------------------------------------------------
    image = bytes(m.image)
    file_end = min(len(image), blk_end)
    old = os.path.join(OUT, 'image.bin')    # until 2026-12-22 the data was linked in from this file
    if os.path.exists(old):
        os.remove(old)
    pointer = {}
    for off in m.relative:
        if blk_start <= off < blk_end - 7:
            pointer[off] = struct.unpack_from('<Q', image, off)[0]
    for off, typ, symi, add in m.relocs:
        if blk_start <= off < blk_end and typ == nso.R_AARCH64_RELATIVE:
            pointer[off] = add
    absolute = {}       # offset -> (import name, addend)
    for off, typ, symi, add in m.relocs:
        if blk_start <= off < blk_end and typ in (nso.R_AARCH64_ABS64, nso.R_AARCH64_GLOB_DAT):
            absolute[off] = (m.symbols[symi][0], add)

    ptr_stubs = {}      # code address -> stub symbol for pointers without a native function
    pk = collections.Counter()

    def target(value):
        addr = BASE + value
        if value < m.text.end:
            sym = function_symbol(addr)
            if sym:
                pk['-> native function'] += 1
                return sym
            pk['-> stub'] += 1
            return ptr_stubs.setdefault(addr, 'mp4x_stub_%010X' % addr)
        if blk_start <= value < blk_end:
            if addr in native_at:
                pk['-> native data'] += 1
                return native_at[addr]
            pk['-> block'] += 1
            return 'mp4x_image+%d' % (value - blk_start)
        pk['-> outside (0)'] += 1
        return '0'

    words, end = {}, blk_start      # offset -> what the linker puts there
    for off in sorted(set(pointer) | set(absolute)):
        if off < end:
            continue
        if off in absolute:
            name, add = absolute[off]
            known = name in port_of
            if known and port[port_of[name]] in 'TW':
                sdk.setdefault(name, port_of[name])
            words[off] = f'{name}+{add}' if known else '0'
            pk['import' if known else 'import missing (0)'] += 1
        else:
            words[off] = target(pointer[off])
        end = off + 8
    lines = module_lines(image, blk_start, file_end, blk_end, words)
    lines += [section('const'), '    .p2align 3']
    for name, parts in sorted(composed.items()):
        lines += [f'    .globl {name}', f'{name}:']
        for start, size in parts:
            for off in range(start - BASE, start - BASE + size, 8):
                lines.append(f'    .quad {target(pointer[off]) if off in pointer else 0}')
    for name, off in sorted(data_syms.items()):
        lines += [f'    .globl {name}', f'    .set {name}, mp4x_image+{off}']

    # ---- stubs, aliases, init array -------------------------------------------------------------------------
    sdk_report = []
    thunks_o, port_lib, jumps = thunks(sdk, sdk_report)
    lines += ['    .text', '    .p2align 4']
    for name, sym in jumps:
        lines += [f'    .globl {name}', f'{name}:', f'    jmp {sym}']
    all_stubs = dict(stubs)
    for addr, sym in ptr_stubs.items():
        all_stubs[sym] = addr
    for name, addr in sorted(all_stubs.items(), key=lambda x: x[1]):
        lines += stub_lines(name, addr)
    # addresses of functions the source takes as data (g_7100...): the linker's --wrap does not see these names
    wrapped = {name: '__wrap_' + sym if sym in PCMENU_WRAPS else sym for name, sym in aliases.items()}
    # COFF has no alias of a symbol from another object: a jump to it instead. ELF: the linker script aliases.ld
    if TARGET == 'linux':
        with open(os.path.join(OUT, 'aliases.ld'), 'w', encoding='utf-8', newline='\n') as f:
            f.writelines(f'{name} = {sym};\n' for name, sym in sorted(wrapped.items()))
    else:
        for name, sym in sorted(wrapped.items()):
            lines += [f'    .globl {name}', f'{name}:', f'    jmp {sym}']
    init_off, init_size = m.dyn.get(25), m.dyn.get(27, 0)
    inits = []
    if init_off is not None:
        for k in range(0, init_size, 8):
            off = init_off + k
            val = pointer.get(off, struct.unpack_from('<Q', image, off)[0])
            inits.append(target(val))
    lines += [section('const'), '    .p2align 3', '    .globl mp4x_init_array', 'mp4x_init_array:']
    lines += [f'    .quad {t}' for t in inits]
    lines += ['    .globl mp4x_init_count', 'mp4x_init_count:', f'    .quad {len(inits)}']
    if TARGET == 'linux':
        lines.append('    .section .note.GNU-stack,"",@progbits')
    data_s = os.path.join(OUT, 'data.s')
    with open(data_s, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(lines) + '\n')

    rep = [f'objects {len(objs)}, defined {len(defined)}, undefined {len(undefined)}', '', 'undefined symbols:']
    rep += [f'{v:8}  {k}' for k, v in kinds.most_common()]
    rep += [f'{len(unresolved):8}  no address (port/, C/C++ runtime or missing)', '', 'pointers in the block:']
    rep += [f'{v:8}  {k}' for k, v in pk.most_common()]
    rep += ['', f'init array: {len(inits)} entries, {sum(1 for t in inits if t.startswith("mp4x_stub"))} stubbed', '',
            'unresolved (first 300):'] + unresolved[:300]
    rep += ['', f'SDK functions: {len(sdk)}, {len(jumps)} without conversion'] + sdk_report
    rep += ['', 'notes of port/tools/x86_ir.py:'] + [f'{v:6}  {k}' for k, v in notes.most_common()]
    rep += ['', 'aliased despite other parameter types (check the declarations):'] + mismatch
    rep += ['', 'stubbed functions:'] + [f'{a:#012x}  {n}' for n, a in sorted(all_stubs.items(), key=lambda x: x[1])]
    with open(os.path.join(OUT, 'report.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(rep) + '\n')
    print('\n'.join(rep[:20 + len(kinds) + len(pk)]))
    if a.no_link:
        return 0
    return link_exe(objs + [thunks_o], data_s, port_lib)


def ffmpeg_libs():
    """import libraries of the FFmpeg build port-game was configured with (MP4PORT_FFMPEG_DIR); its DLLs go next
    to the program"""
    with open(os.path.join(os.path.dirname(PORT_LIB), 'CMakeCache.txt'), encoding='utf-8') as f:
        cache = dict(re.findall(r'^(MP4PORT_FFMPEG\w*):\w+=(.*)$', f.read(), re.M))
    root = cache.get('MP4PORT_FFMPEG_DIR')
    if not root or cache.get('MP4PORT_FFMPEG') != 'ON':
        return []
    for name in os.listdir(os.path.join(root, 'bin')):
        if re.match(r'(?:avformat|avcodec|avutil|swscale|swresample)-\d+\.dll$', name):
            src, dst = os.path.join(root, 'bin', name), os.path.join(OUT, name)
            if not os.path.exists(dst) or os.path.getmtime(dst) != os.path.getmtime(src):
                shutil.copy2(src, dst)
    return ['-L', os.path.join(root, 'lib'), '-lavformat', '-lavcodec', '-lswscale', '-lavutil']


def cross_dlls():
    """the DLLs mp4.exe needs besides FFmpeg's, next to it (on Windows native_update.py and MinGW's PATH do this)"""
    if CROSS:
        sdl_dlls()
        shutil.copy2('/usr/x86_64-w64-mingw32/lib/libwinpthread-1.dll', OUT)


def sdl_dlls():
    """SDL3's DLLs next to mp4.exe if tools/fetch_sdl3.py has built them, else SDL2's"""
    ready = fetch_sdl3.ready()
    for src in [os.path.join(fetch_sdl3.OUT, n) for n in fetch_sdl3.DLLS] if ready else [os.path.join(SDL2, 'bin', 'SDL2.dll')]:
        shutil.copy2(src, OUT)


def pkg_config(*args):
    r = subprocess.run(['pkg-config', *args], capture_output=True, text=True)
    return r.stdout.split() if r.returncode == 0 else None


def vulkan_libs():
    """glslang, if port/'s library holds the Vulkan renderer (port/CMakeLists.txt)"""
    path = os.path.join(os.path.dirname(PORT_LIB), 'vulkan_libs.txt')
    return open(path, encoding='utf-8').read().split('\n') if os.path.exists(path) and os.path.getsize(path) else []


def system_flags():
    """(compiler flags for port/launcher, linker flags before and after the objects)"""
    if TARGET == 'linux':
        libs = pkg_config('--libs', 'sdl2')
        if libs is None:
            raise SystemExit('pkg-config finds no sdl2 (libsdl2-dev)')
        cache = open(os.path.join(os.path.dirname(PORT_LIB), 'CMakeCache.txt'), encoding='utf-8').read()
        if 'FFMPEG_FOUND:INTERNAL=1' in cache:
            libs += pkg_config('--libs', 'libavformat', 'libavcodec', 'libswscale', 'libavutil')
        # no red zone: Fixes.cpp calls from inline assembly
        return pkg_config('--cflags', 'sdl2') + ['-fno-pie', '-mno-red-zone'], ['-no-pie'], \
            [os.path.join(OUT, 'aliases.ld')] + vulkan_libs() + libs + ['-lGL', '-lz', '-lpthread', '-ldl', '-lm']
    cross_dlls()
    return ['-I', os.path.join(SDL2, 'include', 'SDL2'), '-D_WIN32_WINNT=0x0A00'], [], \
        vulkan_libs() + ['-L', os.path.join(SDL2, 'lib'), '-lmingw32', '-lSDL2', '-lopengl32', '-lole32', '-static-libgcc', '-static-libstdc++', '-mconsole'] + ffmpeg_libs()


# handlers of the menu's components, seen first by port/launcher/PcMenu.cpp
PCMENU_WRAPS = ('_ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message', '_ZN16CSliderComponent13HandleMessageEP12StateContextP7Message', '_ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message', '_ZN20CFloatValueComponent13HandleMessageEP12StateContextP7Message',
                '_ZN16COptionComponent13HandleMessageEP7MessageP12StateContext', '_ZN15CListController13HandleMessageEP12StateContextP7Message', '_ZN15CListController4TickEP12StateContextf',
                '_Z10Init18B9B4P9Obj18B9B4Ph', 'Fn_710018BDA8',
                'Fn_710003A208', 'Fn_7100602134', '_Z10Init147764P9Obj147764Phf', 'Fn_710003D7A8', 'Fn_71001103A4',   # these five: SkipScenes.cpp
                'Fn_7101214F48', 'Fn_71012162C4', 'Fn_710060B754', 'Fn_71009B9730', 'Fn_71009F7DA8', 'fn_7100317204', 'Fn_71006560C0', '_Z10Init419BB0ffffffffP9Obj419BB0PhS1_', '_ZN6CWorld11RequestSaveEjPK12SaveLocation',
                '_ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif',   # these seven: BossRush.cpp
                'Fn_7100769BDC', '_Z10Init5E4B60P9Obj5E4B60Phmm', '_Z10Init525498P9Obj525498mmmmmmmffffffff', 'Fn_710074DB30', 'Fn_7100241B50',   # these five: Radio.cpp
                '_Z9InitDED10P8ObjDED10mPhS1_', '_Z10Init1F4530P9Obj1F4530PhS1_S1_', 'Fn_710011848C', '_Z10Init12DD10P9Obj12DD10PhS1_',
                'Fn_71000ADDFC', 'Fn_7100AB5B3C',   # these six: Hud.cpp
                'fn_7100135F98', '_Z10Init138890P9Obj138890PhS1_S1_S1_',   # these two: Weather.cpp
                'Fn_7100BB4900', 'Fn_7100146E60',   # Photo.cpp
                'Fn_71002546EC', '_Z10Init3BAD20P9Obj3BAD20Phmffffffff', 'Fn_7100189424',   # BikeTune.cpp
                '_ZN24CVariableReaderComponent10SetMaximumEP12StateContextP12MessageValue', '_ZN24CVariableReaderComponent11SetVariableEP12StateContextP12MessageValue', '_ZN24CVariableReaderComponent12AddToMaximumEP12StateContextP12MessageValue', '_ZN24CVariableReaderComponent13HandleMessageEP12StateContextP7Message', 'Fn_71006F4600',
                '_ZN17GameVariableTable10SetMaximumERK15GameVariableRefi', '_Z13AddToVariableP17GameVariableTablePhRK15GameVariableRef10ShowChangePvf',
                '_Z10Init8F7564P9Obj8F7564Phjj', 'Fn_7100978FEC', 'Fn_7100EC8F90', 'Fn_7100EC8F4C', '_Z10Init92C2A0P9Obj92C2A0Phm',
                '_ZN10GameLoader11HandleEventEP5EventP10EventQueuePv',   # ShadersAhead.cpp
                'Fn_710071E520',   # these thirteen: Randomizer.cpp
                'Fn_71001028E0', 'Fn_7100658484', 'Fn_7100EC92B8', '_Z10Init3918D0P9Obj3918D0mPhS1_S1_m',   # these four: StoryStart.cpp
                'Fn_7100B393BC', '_Z11Init135E82CP10Obj135E82CPhf', '_Z11Init135E4DCP10Obj135E4DCmPhmmmmmff',
                '_ZN6CWorld18UpdateSaveRequestsEv', '_Z11Init1266C0CP10Obj1266C0CPhf', '_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf', 'Fn_71003F5DC0',
                'Fn_7100DB2FC8', 'Fn_7100DB3040', 'Fn_7100DB30C0', 'Fn_7100DB318C', 'Fn_7100DB3204', 'Fn_7100DB3280',
                'Fn_7100698A74', 'Fn_7100C45A14', 'Fn_710069D868', 'fn_7101328E8C',
                '_ZN16CDamageComponent13AcceptsDamageEP12StateContextRK12DamageSourceRK10DamageInfo', '_Z14GetExtraFactorP12StateContextPK10EntityInfoPK15DamageResponses',   # these sixteen: FreeGame.cpp
                '_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm',   # Detail.cpp
                'Fn_710092CD64', 'Fn_710092C954', 'Fn_710092D73C', 'Fn_710092D830', 'Fn_7100EC88F4', 'Fn_7100EC8D6C',
                '_Z10Init978E2CP9Obj978E2CPhS1_',   # these seven: SaveSlots.cpp
                'Fn_7100C43F7C',   # AfterFinish.cpp
                'Fn_7100EB0BE8', 'Fn_7100EB0D64', 'Fn_710093E1C8',   # LiveEnding.cpp
                '_Z11Init11DE168P10Obj11DE168f', 'Fn_7100975930', 'Fn_71005446B0', '_Z10InitEAFF1CP9ObjEAFF1CPhm', '_Z18UpdateSlotChannelsP9AudioSlotPvf',   # TitleWorld.cpp
                '_Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose')   # LiveShots.cpp


# not vectorized: g++ 13 for Windows ends with an internal error in big functions that keep such a value across calls
# stack boundary: 16 bytes, as both systems have it at every call. Said aloud, or g++ 13 for Windows takes less for a function that only calls others of
# the same file, and ends with an internal error (choose_baseaddr) where such a one keeps floating point numbers
LAUNCHER_FLAGS = ['-std=gnu++20', '-O2', '-fno-tree-vectorize', '-fno-tree-slp-vectorize', '-mpreferred-stack-boundary=4', '-mincoming-stack-boundary=4',
                  '-DMP4PORT_GAME_ABI=1']


def commit():
    """the commit this is built from, short; empty without git"""
    try:
        r = subprocess.run(['git', '-C', ROOT, 'rev-parse', '--short=8', 'HEAD'], capture_output=True, text=True)
    except OSError:
        return ''
    return r.stdout.strip() if not r.returncode else ''


def release():
    """the newest release, for the title's menu: '0.5.0' or '0.5.0 pre-release'"""
    with open(os.path.join(ROOT, 'port', 'release.txt'), encoding='utf-8') as f:
        text = f.read().strip()
    if not re.fullmatch(r'\d+(\.\d+){1,3}( pre-release)?', text):
        raise SystemExit(f'port/release.txt: {text!r} is no version')
    return text


def link_exe(objs, data_s, port_lib, extra=()):
    env, gxx = tool_env(), system_tool('g++')
    cflags, before, libs = system_flags()
    data_o = os.path.join(OUT, 'data.o')
    r = subprocess.run([gxx, '-c', data_s, '-o', data_o], capture_output=True, text=True, env=env)
    if r.returncode:
        print(r.stderr[-4000:])
        return 1
    launcher = []
    for name in ('Main', 'Module', 'Runtime', 'Fixes', 'FrameStep', 'Resolution', 'View', 'Shadows', 'Detail', 'DrawOrder', 'Test', 'PcMenu', 'SkipScenes', 'SceneViewer', 'Approach', 'Radio', 'BikeRadio', 'BikeLog', 'BikeTune', 'ShadersAhead', 'Weather', 'Memo', 'Hud', 'Photo', 'Randomizer', 'FreeGame', 'Encounters', 'BossRush', 'StoryStart', 'AfterFinish', 'LiveEnding', 'TitleWorld', 'LiveShots', 'SaveSlots', 'Stalls'):
        launcher.append(os.path.join(OUT, f'launcher_{name}.o'))
        build = [f'-DMP4_BUILD="{commit()}"', f'-DMP4_RELEASE="{release()}"'] if name == 'PcMenu' else []  # seen in the title's menu
        r = subprocess.run([gxx, *LAUNCHER_FLAGS, *build, '-c', os.path.join(ROOT, 'port', 'launcher', name + '.cpp'),
                            '-I', os.path.join(ROOT, 'port', 'include')] + cflags + ['-o', launcher[-1]],
                           capture_output=True, text=True, env=env)
        if r.returncode:
            print(r.stderr[-4000:])
            return 1
    rsp = os.path.join(OUT, 'link.rsp')
    with open(rsp, 'w', encoding='utf-8') as f:
        f.write('\n'.join('"%s"' % p.replace('\\', '/') for p in [data_o] + launcher + objs))
    exe = os.path.join(OUT, 'mp4' if TARGET == 'linux' else 'mp4.exe')
    cmd = [gxx, '-o', exe] + before + ['@' + rsp, port_lib] + libs + \
        ['-Wl,--allow-multiple-definition', '-Wl,--no-demangle', '-Wl,--wrap=SDL_GL_SwapWindow'] + \
        ['-Wl,--wrap=' + name for name in PCMENU_WRAPS] + list(extra)
    r = subprocess.run(cmd, capture_output=True, text=True, env=env, errors='replace')
    undef = sorted(set(re.findall(r"undefined reference to `([^']+)'", r.stderr)))
    if threads := [n for n in undef if n.startswith('__gthr_win32_')]:
        # a stub would let it link and crash at the first std::mutex
        sys.exit(f'link failed: {len(threads)} functions of the win32 thread model, but g++-posix links: port/ was built with the wrong '
                 'libstdc++ (port/cmake/mingw-w64.cmake; start again with an empty build/port-win)')
    if wraps := [n for n in undef if n.startswith('__wrap_')]:  # a stub would switch the function off without a word
        sys.exit('port/launcher does not define ' + ', '.join(wraps))
    if ours := [n for n in undef if 'mp4x_' in n]:  # often one side has extern "C" and the other one does not
        sys.exit('port/launcher calls functions it does not define: ' + ', '.join(ours))
    if gone := [n for n in undef if n in PCMENU_WRAPS]:  # renamed in src/: nobody calls the old name, so nothing is wrapped
        sys.exit('PCMENU_WRAPS names functions that src/ does not have (any more): ' + ', '.join(gone))
    if r.returncode and undef:
        # what nothing defines (no address, not in port/ or the runtime): vtables become zeroed
        # tables, everything else a stub that reports its name
        lines = ['# Generated by tools/x86link.py: symbols nothing defines.', '    .text']
        for name in undef:
            if name.startswith('_ZTV'):
                lines += [section('zero'), '    .p2align 4', f'    .globl {name}', f'{name}:',
                          '    .zero 1024', '    .text']
            else:
                lines += stub_lines(name, 0)
        if TARGET == 'linux':
            lines.append('    .section .note.GNU-stack,"",@progbits')
        fb_s, fb_o = os.path.join(OUT, 'fallback.s'), os.path.join(OUT, 'fallback.o')
        with open(fb_s, 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(lines) + '\n')
        with open(os.path.join(OUT, 'fallback.txt'), 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(undef) + '\n')
        print(f'{len(undef)} symbols nothing defines -> {os.path.relpath(fb_s, ROOT)} (list in fallback.txt), linking again')
        subprocess.run([gxx, '-c', fb_s, '-o', fb_o], check=True, env=env)
        r = subprocess.run(cmd + [fb_o], capture_output=True, text=True, env=env, errors='replace')
    with open(os.path.join(OUT, 'link.log'), 'w', encoding='utf-8') as f:
        f.write(r.stdout + r.stderr)
    if r.returncode:
        undef = collections.Counter(re.findall(r"undefined reference to `([^']+)'", r.stderr))
        print(f'link failed: {len(undef)} undefined symbols ({os.path.relpath(OUT, ROOT)}/link.log), most used:')
        for n, c in undef.most_common(25):
            print(f'  {c:6}  {n}')
        return 1
    print('wrote', os.path.relpath(exe, ROOT))
    return 0


if __name__ == '__main__':
    sys.exit(main())
