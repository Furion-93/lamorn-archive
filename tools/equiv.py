r"""Does a decompiled function that does not match byte for byte behave like the original?

    .venv\Scripts\python tools\equiv.py                    every M and m function -> build/equiv/report.tsv
    .venv\Scripts\python tools\equiv.py <name|addr> ...    only these, with the first difference in detail
    .venv\Scripts\python tools\equiv.py --status O --sample 500   validation: matching code must be equal
    .venv\Scripts\python tools\equiv.py --mutate 500       validation: deliberately broken code must differ
    python tools/equiv.py --objects old.o new.o [name ...] two object files instead (no original needed)

Runs the original machine code and the compiled object code in an AArch64 emulator (Unicorn, `pip install
unicorn`) with the same registers and memory and compares what a caller or callee could see: the sequence
of calls with their arguments, memory outside the stack (at every call and at the end), return registers.

- Inputs are generated. Memory has no content until the code reads it: an 8 byte load gives a pointer to
  another (lazily filled) object, a 4 byte load a small int or a float, a byte 0 or 1. The same cell has the
  same value on both sides. Branches that were not taken yet are solved by looking up which input has the
  value of a compare operand and setting it to the other operand (the search looks at both sides' code).
  `csel` and `cset` count as branches. Without a difference the same paths run again with other numbers.
  What that leaves open gets a second budget (SOLVE, --solve): the inputs read before the compare are
  changed one at a time to see how each moves the operands, and the linear model is solved for the other
  direction (operands computed from an input). A run that faults on a null pointer gets a valid object
  there or the end of the list it walks; a run that loops too long gets small counts or a short range.
- Later entries of lists (later_entries, other_indices; MP4_EQUIV_ENTRIES=0: off): an input is compared only when it
  takes a new branch, and a hit on the first entry of a list takes them all, but there every element size gives the
  same address. So after the search compares of list elements get lists of 2 to 5 sorted entries with the wanted key
  at different places and none, and small numbers the search set equal (index 0) get other values. The values behind
  the found element move along with it (follow).
- A call is not executed: it is recorded, and returns the same generated values on both sides. Which
  registers are arguments comes from the callee's original code (read before written); for virtual and SDK
  calls from the caller's code (written and not read before the call). memcpy, memset, ... do their work.
- A run that loops because a stubbed callee changes nothing (a list it unlinks from, a stream position it
  advances, a flag it clears) is repeated with FRESH callees: memory within 4 KB of a pointer argument of a
  stubbed call that the function reads after the call (and did not write since) has a new value per call, the
  same on both sides. Differences found that way are weak (inconclusive): the compiler may know more about
  the callee. Compares after a `ccmp` also get proposals for the compare before it (and both at once), masked
  or shifted loads compared against a constant get the constant, bytes and halfwords that move a compare in
  steps get bit patterns, and every input depth has its own tries for a branch.
- Result address (x8): a stubbed callee builds nothing, so a result larger than 16 bytes that only the original
  asks for (x8 set right before the call, or its own x8 passed on by a `br`) leaves no other trace. Such a call
  is a difference of its own ('result address'), also after calls that got a frame pointer; in the real game the
  callee writes wherever x8 points (found with the hybrid build: Init8DC870, Init8F7DF0). MP4_EQUIV_SRET=0: off.
- Void by mistake: a function declared void whose original writes x0 itself and reads it on no path afterwards
  (compiled code has no dead stores, so that is a result; a reload for the next loop iteration is not) differs
  even when no direct caller shows that x0 is read; callers through a vtable read it (found with the hybrid build: Fn_7100D43074). MP4_EQUIV_VOIDRET=0: off.
- When only one side calls a function (the compiler inlined it), or an argument can't be judged, the callee's
  original code is executed on both sides and the comparison repeated (`equal` then needs STEP_IN_COVERAGE).
- AUTO (default, `--no-auto` turns it off): a function without a difference but with too little coverage gets a
  second search in which small callees (AUTO_SIZE; no SDK calls, allocators or system instructions, their own
  direct callees the same) run as original code on both sides instead of being stubbed, so a loop that waits for
  a callee to unlink an entry or advance a position ends. Such a call is still a call event (arguments, memory at
  the call); calls inside it are compared too. A call whose callee overruns its budget (AUTO_INSNS), faults,
  traps or does not return is stubbed again on both sides (World.auto_stub) and the run starts over. The
  coverage of both searches adds up; a difference found only this way is marked `[callees run]`.
- Faults without an address: Unicorn reports an exclusive access (ldaxr/stlxr) that is not aligned as a CPU
  exception without the address, and a write into code or constants as an unmapped write it does not say was
  refused. Both now get the address of the access (base register + offset of the instruction), so the repair
  of a bad input pointer works for them too (Fn_7100268CC8: 0 -> 56 % coverage, 0x710099B018: 18 -> 54 %).
- Symbols get their original address like in tools/link.py.

- Some differences don't count alone, because the input is unrealistic or the effect is harmless: a bool
  byte above 1, two objects that overlap by a few bytes, copied padding, a store that only moved over a call,
  a static variable whose original address is unknown. They make a function inconclusive, not different.

Verdicts:
    equal         no difference, and nearly all instructions of both sides were executed (COVERAGE)
    rounding      equal up to the last bits of floats (`Rounded`: the inputs with such a value, whatever the verdict;
                  they show a product and a sum that only one side fuses, or that are added in another order)
    different     a difference; the first one is in the report
    inconclusive  coverage too low, or only a difference that the method can't judge (reason in the report)

Hard paths (only with named functions):
- `--ids ROOT:id,id,...` (hex): a switch whose first compare is against ROOT gets one extra input per case
  id before the normal search (the input that compare reads set to the id). Property loaders need it: once
  one input took both sides of the root compare, the search stops proposing values for it. `--ids auto` takes
  the ids from the original: every constant above 0xFFFF that the same register is compared with.
- `--force addr:dir,...` (hex address, dir 1 = taken, 0 = not taken): every input that reaches one of these
  branches the other way gets the solver's proposals for it (and 0/1/2 for the last small reads, for a
  compare on a derived value) queued first, even when another input already went the wanted way. For
  deep chains of conditions (parameter lookup, live entity, flag, state word).
- `--uncovered`: also print the original's instructions that no input ran (offset ranges).
- MP4_EQUIV_BLOCKED=file.jsonl: one line per branch direction of the original that no input took and that leads
  into uncovered code: the kind of compare, the input its operand came from (argument, call result, stack out
  parameter, global / constant data, object memory, derived value, float), whether the solver tried it, and
  whether it was reached only in runs that faulted or looped (with the kind of fault). For finding what the
  search lacks across many functions, not for one.

Real inputs (`--real`): entry states recorded in the Switch2Recomp port (tools/realin.py) instead of generated
ones: registers and the memory the function could reach; memory outside them is generated as usual. Only these
states run (no search), so coverage is what the game used. Verdicts: `different` (a difference), `real-equal`
(none in the states), `inconclusive` (no state, or only weak differences). Hand-made states for a function
generated inputs cannot reach (pointer relations, structures): tools/synthsnap.py; `--real-x0 HEX` makes every
stubbed call return HEX in x0 (a type hash the code checks).

Limits: a stubbed callee does not change memory (a value cached over a call in one version only is not
found), integer arguments on the stack (the 9th and on) are compared as far as the callee reads them
(tools/stackslots.py) or its signature says (MP4_EQUIV_ARITY or a mangled name), threads and timing don't exist.
"""
import argparse
import bisect
import ctypes
import hashlib
import itertools
import math
import os
import signal
import pickle
import random
import re
import struct
import sys
import time
from array import array
from collections import Counter, defaultdict, deque

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import stackslots  # noqa: E402
from common import BASE, BUILD, ROOT, find_function, load_functions, open_orig  # noqa: E402
import link  # noqa: E402
from build import OBJ  # noqa: E402
import nso  # noqa: E402

try:
    import unicorn as U
    from unicorn import arm64_const as A
except ImportError:  # pragma: no cover
    raise SystemExit('python module unicorn missing: run  .venv\\Scripts\\pip install unicorn')
import capstone  # noqa: E402
from capstone import arm64 as C  # noqa: E402

OUT = os.path.join(BUILD, 'equiv')

COVERAGE = 0.90         # share of the instructions of both sides that must have been executed for `equal`
MIN_WORLDS = 3          # ... in at least this many different inputs
SEEDS = 6               # unrelated random inputs per function
RUNS = 160              # emulator runs per side and function (+ 1 per 8 instructions)
SECONDS = 12.0          # time limit per function and step-in round
MAX_INSNS = 4000        # instructions in one run of the original
MAX_CALLS = 70          # ... and calls
ROUNDS = 5              # how often callees are added to the executed ones
STEP_IN_COVERAGE = 0.95 # with executed callees: share of them and of the function itself that must have run
VARIANTS = 3            # solved inputs are repeated with other numbers
SOLVE = 1.0             # extra runs (times the explore budget) for branches the proposals could not turn
SOLVE_PROBES = 12       # inputs probed per branch for a dependency
ENTRIES = int(os.environ.get('MP4_EQUIV_ENTRIES', '400'))    # runs for hits behind the first entry of a list, 0: off
ENTRY_WORLDS = 3        # ... from this many different inputs per compare
EXTRA = os.environ.get('MP4_EQUIV_EXTRA', '1') != '0'   # the third search budget (campaign)
# stubbed callees leave the frame buffers they get alone (as a spec's size-0 'stack' entries for every call):
# the runs are not stale, differences behind such calls stay strong; opt-in
NOFRAME = os.environ.get('MP4_EQUIV_NOFRAME') == '1'
_SLOTS = {}     # Module.stack_slots
STEP_IN_SIZE = 1500     # biggest callee that is executed
# AUTO: a function whose campaign found no difference but covered too little gets a second campaign in which
# small callees run as original code on both sides instead of being stubbed (a loop that waits for a callee to
# unlink an entry, advance a position, ...). Per call: on a budget overrun, fault, trap or noreturn inside the
# callee that call is stubbed again, on both sides (World.auto_stub), and the run starts over.
AUTO = os.environ.get('MP4_EQUIV_AUTO', '1') != '0'
STEP_IN = os.environ.get('MP4_EQUIV_STEP_IN', '1') != '0'   # --no-step-in: a difference never makes callees run
# x8 set right before a call (a result in memory) on one side only is a difference (MP4_EQUIV_SRET=0: off)
SRET_ARG = os.environ.get('MP4_EQUIV_SRET', '1') != '0'
# a function declared void whose original sets x0 itself before it returns is a difference (MP4_EQUIV_VOIDRET=0: off)
VOID_RET = os.environ.get('MP4_EQUIV_VOIDRET', '1') != '0'
# MP4_EQUIV_STRICT_BYTES=1 (opt-in): a difference that only an input byte above 1 shows is taken as weak
# ('byte > 1') only when that byte is a bool: loaded with ldrb / ldurb / ldarb and then only tested against zero
# or in bit 0 (cbz / cbnz / tbz / tbnz #0 / cmp #0 / tst #1, the first use before the register changes). A byte
# used as an enum or a flag field (cmp #2, and #6, ...) keeps its difference strong.
STRICT_BYTES = os.environ.get('MP4_EQUIV_STRICT_BYTES', '0') == '1' or os.environ.get('MP4_EQUIV_ENTITIES') == '1'
# MP4_EQUIV_ENTITIES=1 (opt-in): live entities. A handle (a generated 32 bit integer) looked up in the world's table
# (world + 0x570160 + 16 * (handle & 0x1FFFF)) mostly gives an entity whose +0x18 is that handle and whose +0x1C says
# alive, and a call through its vtable whose result is compared with a constant mostly returns that constant (its type
# id); a word that is compared with an id (a key of a parameter set) is sometimes that id. Functions that check several
# entities before they do anything get past all the checks in one input. Implies MP4_EQUIV_STRICT_BYTES: the alive
# byte is above 1 in every input, so any difference would count as weak otherwise.
ENTITIES = os.environ.get('MP4_EQUIV_ENTITIES') == '1'
ENTITY_TABLE = 0x570160
# MP4_EQUIV_READS=1 or a .jsonl file (opt-in): names the words of object memory that only one side reads again after a
# call (no effect on the verdict; the file gets one line per function that has some).
# A stub does not change memory, so a value kept over a call where the other side reads it again gives the same run
# (a list walked by index and count against one whose range is taken before the first callback). No compiler moves a
# load over an unknown call: the difference is in the source, or in a callee one side inlined or knows to be pure.
READS = os.environ.get('MP4_EQUIV_READS', '')
BOOL_ADDRS = set()      # addresses read as such a bool so far (either side)
# the function returns an integer (callers tail-call it next to a 'mov w0, ...'): s0-s3 left over are no result
INT_RET = os.environ.get('MP4_EQUIV_INTRET') == '1'
AUTO_SIZE = 1500        # biggest callee executed that way
AUTO_INSNS = 3000       # instructions per executed call (nested ones included)
AUTO_TOTAL = 40000      # ... per run
AUTO_DEPTH = 3          # executed calls inside each other
AUTO_EVENTS = 400       # stubbed calls made by executed callees, per run
AUTO_RESTARTS = 8       # runs started over per input before every callee is stubbed again
AUTO_ALLOC = re.compile(r'^_Zn[wa]|^_Zd[la]|[Aa]lloc|[Ff]ree|[Dd]elete|[Hh]eap|[Mm]utex|[Ll]ock|[Tt]hread|^_ZN2nn')
AUTO_BANNED = ('svc', 'hvc', 'smc', 'msr', 'sys', 'sysl', 'wfe', 'wfi', 'sev', 'sevl', 'hlt')

# A bigger budget for large or branchy functions (--runs, --seconds, ...): the options are passed on as
# environment variables, so the worker processes (spawned on Windows) read the same values.
BUDGET = {'SEEDS': int, 'RUNS': int, 'SECONDS': float, 'MAX_INSNS': int, 'MAX_CALLS': int, 'VARIANTS': int,
          'SOLVE': float}
for _k, _t in BUDGET.items():
    if os.environ.get('MP4_EQUIV_' + _k):
        globals()[_k] = _t(os.environ['MP4_EQUIV_' + _k])

# --ids / --force (main sets them; also passed on as environment variables like the budget)
IDS = None      # (root, [case ids]) or 'auto'
FORCE = {}      # original branch address -> wanted direction (True = taken)
FORCE_LIMIT = 4000
UNCOVERED = False
BLOCKED_LOG = os.environ.get('MP4_EQUIV_BLOCKED')   # jsonl: branches no input turned, with what they depend on
REAL = bool(os.environ.get('MP4_EQUIV_REAL'))   # --real: recorded entry states only
_rx0 = os.environ.get('MP4_EQUIV_REAL_X0')
# --real-x0: x0 of every stubbed call in --real states; a comma list gives the 1st, 2nd, ... distinct call its
# own value (the last one repeats)
REAL_X0 = [int(v, 16) for v in _rx0.split(',')] if _rx0 else None
# --native: callees executed from the start instead of stubbed (pure helpers a hand-made state feeds, such as
# RotationToQuat: without it a value that only reaches such a callee's stack buffer is not compared)
# the largest memcpy / memmove / memset a run models: hand-made states (--real) may copy more than random
# inputs ever should (zstd moves up to 64 KB of literals)
MAX_COPY = int(os.environ.get('MP4_EQUIV_MAX_COPY', '0'), 0) or (0x40000 if REAL else 0x8000)  # (a larger clear ends the run)
# hand-made states (--real): a generated 8 byte integer in memory is always a pointer (not 0 or a small number in 4 %
# of the loads), so long runs do not end at the first null; a spec gives the nulls it wants
NONULL = os.environ.get('MP4_EQUIV_NONULL') == '1'
FAULTS = os.environ.get('MP4_EQUIV_FAULTS') == '1'   # print where runs fault or hit a limit (for synth specs)
NATIVE = {int(v, 16) for v in os.environ.get('MP4_EQUIV_NATIVE', '').split(',') if v}


def parse_ids(text):
    if text == 'auto':
        return text
    root, ids = text.split(':')
    return int(root, 16), [int(x, 16) for x in ids.split(',') if x]


if os.environ.get('MP4_EQUIV_IDS'):
    IDS = parse_ids(os.environ['MP4_EQUIV_IDS'])
if os.environ.get('MP4_EQUIV_FORCE'):
    for _x in os.environ['MP4_EQUIV_FORCE'].split(','):
        _a, _d = _x.split(':')
        FORCE[int(_a, 16)] = _d == '1'

BIT_PROBES = {1: (0x80, 0x40, 0x20, 0x10, 0xF0, 0xFF, 0x7F, 0x0F, 0x08, 0x04, 0x02, 0xC0, 0x30, 0x0C, 0x03),
              2: (0x8000, 0x4000, 0x100, 0xFF00, 0xFFFF, 0x80, 0x40, 0x10, 0xF0, 0xFF, 0x7FFF, 0x1000, 0xF000, 0x0F00)}
MATH = set('sinf cosf tanf asinf acosf atanf atan2f powf expf logf log2f log10f fmodf sin cos tan atan2 pow fmod'.split())

M64 = (1 << 64) - 1
M32 = 0xFFFFFFFF

# emulated address space (the module itself is at BASE)
CODE = BASE + 0x4000000         # compiled code and constants, within bl range of the original
CODE_DATA = CODE + 0x800000     # writable data the compiled code defines
DUMMY = BASE + 0x6000000        # symbols without an original address
IMPORTS = 0x7200000000          # what the SDK modules define
OBJECTS = 0x2000000000          # generated pointers: somewhere in these 256 MB
OBJECT_PAGES = range(OBJECTS >> 12, (OBJECTS >> 12) + 0x10000)
STACK_LO, STACK_SIZE = 0x1000000000, 0x40000
SP0 = STACK_LO + STACK_SIZE - 0x2000
POINTEE = int(os.environ.get('MP4_EQUIV_POINTEE', '64'), 0)   # bytes of a stack buffer passed to a call that
                        # are compared (more reach other locals; raise it to a known buffer size);
                        # past an unwritten gap only bytes both sides write (same frame layout)
# ... when both sides pass the same frame address (the same layout: gen_ctor's frame[] after framefit): a struct
# that a stub reads is often larger (render states, 0x110 bytes), so its later fields are compared too
POINTEE_SAME = int(os.environ.get('MP4_EQUIV_POINTEE_SAME', '512'))
STORE_PAST_GAP = os.environ.get('MP4_EQUIV_STORE_PAST_GAP', '1') != '0'
# a struct of known size passed to one stub: MP4_EQUIV_POINTEE_AT=<callee>=<size>[,...] compares that many bytes
# of the buffers this callee gets, past unwritten gaps also when the two frames differ (bytes both sides write)
POINTEE_AT = {int(c, 0): int(s, 0) for c, s in (e.split('=') for e in
              os.environ.get('MP4_EQUIV_POINTEE_AT', '').split(',') if e)}
# callees whose result address (x8) points at memory with old contents of either side: MP4_EQUIV_X8_OLD=<callee>[,...]
# does not compare what lies there before the call (only for callees that do nothing but write their result)
X8_OLD = {int(c, 0) for c in os.environ.get('MP4_EQUIV_X8_OLD', '').split(',') if c}
PREC = max(POINTEE, POINTEE_SAME, *POINTEE_AT.values())     # bytes recorded per stack argument
# the argument registers of a done callee whose name is no mangled one (an asm label Fn_...):
# MP4_EQUIV_ARITY=<callee>=<x registers>:<v registers>[,...], as a mangled name would give them
ARITY = {int(c, 0): tuple(int(n) for n in a.split(':')) for c, a in (e.split('=') for e in
         os.environ.get('MP4_EQUIV_ARITY', '').split(',') if e)}
# MP4_EQUIV_VCALL_ARITY=<x registers>:<v registers>: an assumption that calls to generated addresses (vtable
# entries no spec gives) read at most these argument registers, e.g. 8:0 drops the weak notes on leftover float
# registers at virtual calls of a function whose virtual callees take no floats; say so in the status
# registers as a mangled name would; entries <slot>=<x>:<v> override it for the vtable slot that the original loads
# right before its `blr` (`ldr xN, [xM, #slot]`), e.g. 8:0,0x8=1:0,0x10=1:0 for one-argument release / type id calls
VCALL_ARITY, VCALL_SLOTS = None, {}
for _e in (e for e in os.environ.get('MP4_EQUIV_VCALL_ARITY', '').split(',') if e):
    if '=' in _e:
        _k, _a = _e.split('=')
        VCALL_SLOTS[int(_k, 0)] = tuple(int(n) for n in _a.split(':'))
    else:
        VCALL_ARITY = tuple(int(n) for n in _e.split(':'))
if VCALL_SLOTS and VCALL_ARITY is None:
    VCALL_ARITY = (9, 8)
# MP4_EQUIV_VCALL_PURE=1: a call to a generated address with the same x0 as an earlier one returns the same values
# (a type id getter called twice on one entity: drafts that lose the second result then differ)
VCALL_PURE = os.environ.get('MP4_EQUIV_VCALL_PURE') == '1'
TLS = 0x1800008000
MAX_ADDR = 1 << 50
RET = 0x7F00000000              # return address of the function under test

GP_IDS = [getattr(A, 'UC_ARM64_REG_X%d' % i) for i in range(31)]
V_IDS = [getattr(A, 'UC_ARM64_REG_V%d' % i) for i in range(32)]
CALL_IDS = GP_IDS[:9] + V_IDS[:8]
# what a (stubbed) call leaves in x0-x17 (| register << 8) and in the scratch v registers
CLOBBERED_X = 0x0BAD000000000000
CLOBBERED_V = 0x7FC00BAD7FC00BAD << 64 | 0x7FC00BAD7FC00BAD
REG_BIT = {r: k for k, r in enumerate(GP_IDS)}
REG_BIT.update({r: 32 + k for k, r in enumerate(V_IDS)})
ARG_BITS = list(range(8)) + list(range(32, 40))
ARG_MASK = sum(1 << b for b in ARG_BITS) | 1 << 8
RET_BITS = (0, 1, 32, 33, 34, 35)
# pages one emulator maps at most: unicorn maps and frees regions in quadratic time (4000 pages: 16 s each way,
# 8000: over 2 minutes), so code that touches memory all over (a broken mutant) would hold up a run for hours;
# beyond it an access faults. Between runs the emulator is renewed past 200 pages (_run).
MAX_PAGES = int(os.environ.get('MP4_EQUIV_MAX_PAGES', '2000'))
RET_MASK = sum(1 << b for b in RET_BITS)
CLOBBER = sum(1 << b for b in range(18)) | sum(1 << (32 + b) for b in list(range(8)) + list(range(16, 32)))


def mix(*keys):
    """64 bit hash of a few ints (the same in every process)"""
    h = 0x9E3779B97F4A7C15
    for k in keys:
        h = ((h ^ (k & M64)) * 0xBF58476D1CE4E5B9) & M64
        h ^= h >> 29
        h = (h * 0x94D049BB133111EB) & M64
        h ^= h >> 32
    return h


def f32(bits):
    return struct.unpack('<f', struct.pack('<I', bits & M32))[0]


def f64(bits):
    return struct.unpack('<d', struct.pack('<Q', bits & M64))[0]


def b32(x):
    try:
        return struct.unpack('<I', struct.pack('<f', x))[0]
    except OverflowError:
        return 0x7F800000 if x > 0 else 0xFF800000


def b64(x):
    return struct.unpack('<Q', struct.pack('<d', x))[0]


# ---------------------------------------------------------------------------------------------------
# instructions

PLAIN, FLAGS, BCOND, CBZ, TBZ, CALL, JUMP, BR, RETI, TRAP, SELECT = range(11)

_cs = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
_cs.detail = True
_reg_cache = {}
NOT_RMW = ('lsl', 'lsr', 'asr', 'ror', 'ubfx', 'sbfx', 'ubfiz', 'sbfiz', 'sxtw', 'sxtb', 'sxth', 'uxtb', 'uxth')
RMW = ('movk', 'bfi', 'bfxil', 'bfm', 'bfc', 'fmla', 'fmls', 'mla', 'mls', 'bsl', 'bit', 'bif', 'ins', 'tbx')


def reg_bit(rid):
    """capstone register id -> (bit, width); GP registers are bits 0-30, vector registers 32-63"""
    r = _reg_cache.get(rid)
    if r is None:
        n = _cs.reg_name(rid) or ''
        r = (-1, 0)
        if n == 'fp':
            r = (29, 64)
        elif n == 'lr':
            r = (30, 64)
        elif n[:1] in 'xw' and n[1:].isdigit():
            r = (int(n[1:]), 64 if n[0] == 'x' else 32)
        elif n[:1] in 'bhsdqv' and n[1:].isdigit():
            r = (32 + int(n[1:]), {'b': 8, 'h': 16, 's': 32, 'd': 64, 'q': 128, 'v': 128}[n[0]])
        _reg_cache[rid] = r
    return r


def bool_loads(info):
    """MP4_EQUIV_STRICT_BYTES: addresses of byte loads whose value is only tested against zero or in bit 0"""
    out = set()
    for a, ins in info.items():
        if ins is None or ins.op not in ('ldrb', 'ldurb', 'ldarb') or not ins.wmask:
            continue
        d = (ins.wmask & -ins.wmask).bit_length() - 1
        if d >= 31:
            continue
        for k in range(1, 9):
            n = info.get(a + 4 * k)
            if n is None:
                break
            if n.rmask >> d & 1:
                c = next(_cs.disasm(struct.pack('<I', n.word), n.addr), None)
                ops = c.operands if c is not None else ()
                if n.op in ('cbz', 'cbnz') or n.op in ('tbz', 'tbnz') and ops[1].imm == 0 or \
                        n.op == 'cmp' and ops[1].type == C.ARM64_OP_IMM and ops[1].imm == 0 or \
                        n.op == 'tst' and ops[1].type == C.ARM64_OP_IMM and ops[1].imm == 1:
                    out.add(a)
                break
            if n.wmask >> d & 1 or n.kind not in (PLAIN, FLAGS):
                break
    return out


def switch_ids(code):
    """--ids auto: [[case ids]] of the hash switches in {address: Insn}, one list per compared register"""
    val, found = {}, {}
    for at in sorted(code):
        c = next(_cs.disasm(struct.pack('<I', code[at].word), at), None)
        if c is None:
            continue
        ops = c.operands
        if c.mnemonic in ('bl', 'blr'):
            for r in [r for r in val if int(r[1:]) < 19]:
                del val[r]          # a callee-saved register may hold an id across the call
            continue
        name = c.reg_name(ops[0].reg) if ops and ops[0].type == capstone.arm64.ARM64_OP_REG else ''
        if c.mnemonic == 'cmp' and len(ops) > 1 and ops[1].type == capstone.arm64.ARM64_OP_REG:
            v = val.get(c.reg_name(ops[1].reg), 0)
            if v > 0xFFFF:
                found.setdefault(name, {})[v] = None
        elif c.mnemonic == 'mov' and name[1:].isdigit() and ops[1].type == capstone.arm64.ARM64_OP_IMM:
            val[name] = ops[1].imm & M32
        elif c.mnemonic == 'movk' and name in val:
            sh = ops[1].shift.value
            val[name] = (val[name] & ~(0xFFFF << sh) | (ops[1].imm & 0xFFFF) << sh) & M32
        else:
            for r in c.regs_access()[1]:
                val.pop(c.reg_name(r), None)
    return [list(v) for v in found.values()]


class Insn:
    __slots__ = ('addr', 'word', 'kind', 'target', 'reads', 'rmask', 'wmask', 'ops', 'load', 'op', 'restore', 'cc', 'base',
                 'save')


def decode(word, addr):
    i = Insn()
    i.addr, i.word, i.kind, i.target, i.ops, i.load, i.op, i.restore, i.cc, i.base = addr, word, PLAIN, None, None, 'x', '', False, None, 0
    i.save = False
    i.reads, i.rmask, i.wmask = (), 0, 0
    c = next(_cs.disasm(struct.pack('<I', word), addr), None)
    if c is None:
        i.kind = TRAP
        return i
    m = i.op = c.mnemonic
    ops = c.operands
    if m in ('brk', 'udf', 'hlt', 'svc'):
        i.kind = TRAP
        return i
    rd, wr = c.regs_access()
    reads = {}
    for r in rd:
        b, w = reg_bit(r)
        if b >= 0:
            reads[b] = max(reads.get(b, 0), w)
    for r in wr:
        b, _w = reg_bit(r)
        if b >= 0:
            i.wmask |= 1 << b
    if m in ('cmp', 'cmn', 'tst', 'fcmp', 'fcmpe', 'ccmp', 'ccmn', 'fccmp', 'fccmpe'):
        # capstone: the compare aliases write their first operand instead of reading it; they read both
        i.wmask = 0
        for o in ops:
            if o.type == C.ARM64_OP_REG:
                b, w = reg_bit(o.reg)
                if b >= 0:
                    reads[b] = max(reads.get(b, 0), w)
    if m in NOT_RMW and ops and ops[0].type == C.ARM64_OP_REG:
        # capstone: the bitfield-move aliases (ubfm / sbfm / extr) read their destination; they don't
        d = reg_bit(ops[0].reg)[0]
        if d >= 0 and all(o.type != C.ARM64_OP_REG or reg_bit(o.reg)[0] != d for o in ops[1:]):
            reads.pop(d, None)
    if ops and ops[0].type == C.ARM64_OP_REG and (m in RMW or (m == 'mov' and ops[0].vector_index >= 0)
                                                  or (m.startswith('ld') and ops[0].vector_index >= 0)
                                                  or m.endswith('2') and m[:-1] in ('xtn', 'fcvtn', 'fcvtxn', 'sqxtn',
                                                                                    'uqxtn', 'shrn', 'addhn')):
        b, w = reg_bit(ops[0].reg)   # writes a part of the register
        if b >= 0:
            reads.setdefault(b, w)
    if m == 'fmov' and ops[1].type == C.ARM64_OP_FP:
        reads.pop(reg_bit(ops[0].reg)[0], None)     # capstone: the vector form reads its destination
    if c.writeback and m[:2] in ('ld', 'st'):
        for o in ops:
            if o.type == C.ARM64_OP_MEM and reg_bit(o.mem.base)[0] >= 0:
                i.base = 1 << reg_bit(o.mem.base)[0]     # a pointer that moves on: used, not produced
    # how much of the source a narrow use needs
    if m in ('strb', 'sturb', 'stlrb'):
        _narrow(reads, ops[0], 8)
    elif m in ('strh', 'sturh', 'stlrh'):
        _narrow(reads, ops[0], 16)
    elif m in ('uxtb', 'sxtb'):
        _narrow(reads, ops[1], 8)
    elif m in ('uxth', 'sxth'):
        _narrow(reads, ops[1], 16)
    elif m == 'sxtw':
        _narrow(reads, ops[1], 32)
    elif m in ('and', 'ands', 'tst') and ops[-1].type == C.ARM64_OP_IMM:
        _narrow(reads, ops[-2], (ops[-1].imm & M64).bit_length())
    elif m in ('tbz', 'tbnz'):
        _narrow(reads, ops[0], ops[1].imm + 1)
    i.reads = tuple(reads.items())
    i.rmask = sum(1 << b for b in reads)
    if m.startswith('ld') and ops:
        n = _cs.reg_name(ops[0].reg) if ops[0].type == C.ARM64_OP_REG else 'x'
        i.load = n[0] if n[:1] in 'xwbhsdqv' else 'x'
        b, _ = reg_bit(ops[0].reg)
        mem = ops[-1] if ops[-1].type == C.ARM64_OP_MEM else (ops[-2] if len(ops) > 1 else None)
        if mem is not None and mem.type == C.ARM64_OP_MEM and _cs.reg_name(mem.mem.base) == 'sp':
            i.restore = 19 <= b <= 30 or 40 <= b <= 47   # epilogue: callee-saved register
    elif m.startswith('st') and len(ops) > 1 and ops[-1].type == C.ARM64_OP_MEM \
            and _cs.reg_name(ops[-1].mem.base) == 'sp':     # prologue: saves a callee-saved register
        i.save = any(o.type == C.ARM64_OP_REG and (19 <= reg_bit(o.reg)[0] <= 30 or 40 <= reg_bit(o.reg)[0] <= 47)
                     for o in ops[:-1])
    # control flow
    if m == 'bl':
        i.kind, i.target = CALL, ops[0].imm
    elif m == 'blr':
        i.kind = CALL
    elif m == 'b':
        i.kind, i.target = JUMP, ops[0].imm
    elif m.startswith('b.'):
        i.kind, i.target = BCOND, ops[0].imm
    elif m in ('cbz', 'cbnz'):
        i.kind, i.target, i.ops = CBZ, ops[1].imm, (_operand(ops[0]),)
    elif m in ('tbz', 'tbnz'):
        i.kind, i.target, i.ops = TBZ, ops[2].imm, (_operand(ops[0]), ops[1].imm)
    elif m == 'br':
        i.kind = BR
    elif m == 'ret':
        i.kind = RETI
    elif m in ('csel', 'fcsel', 'cset', 'csetm', 'csinc', 'csinv', 'csneg', 'cinc', 'cinv', 'cneg'):
        i.kind, i.cc = SELECT, word >> 12 & 15
    elif m in ('cmp', 'cmn', 'tst', 'fcmp', 'fcmpe'):
        i.kind, i.ops = FLAGS, (m, _operand(ops[0]), _operand(ops[1]))
    elif m in ('subs', 'adds', 'ands', 'bics'):
        i.kind, i.ops = FLAGS, ({'subs': 'cmp', 'adds': 'cmn', 'ands': 'tst', 'bics': 'bic'}[m], _operand(ops[1]),
                                _operand(ops[2]))
    elif m in ('ccmp', 'fccmp', 'fccmpe', 'ccmn'):
        i.kind, i.ops = FLAGS, ({'ccmp': 'cmp', 'ccmn': 'cmn'}.get(m, 'fcmp'), _operand(ops[0]), _operand(ops[1]))
    return i


def holds(cc, nzcv):
    n, z, c, v = nzcv >> 31 & 1, nzcv >> 30 & 1, nzcv >> 29 & 1, nzcv >> 28 & 1
    r = (z, c, n, v, c and not z, n == v, n == v and not z, 1)[cc >> 1]
    return bool(r) != bool(cc & 1 and cc != 15)


def _narrow(reads, op, width):
    if op.type == C.ARM64_OP_REG:
        b, _w = reg_bit(op.reg)
        if b in reads:
            reads[b] = min(reads[b], max(width, 1))


def _operand(o):
    """-> (unicorn register id or None, width, immediate)"""
    if o.type == C.ARM64_OP_IMM:
        return None, 64, o.imm
    if o.type == C.ARM64_OP_FP:
        return None, 32, o.fp
    b, w = reg_bit(o.reg)
    if b < 0:
        return None, 64, 0
    return (GP_IDS[b] if b < 32 else V_IDS[b - 32]), w, 0


# ---------------------------------------------------------------------------------------------------
# the compiled function: pieces placed at CODE with every reference resolved (tools/link.py)

def fixed_addresses():
    """config/x86_addresses.txt: {vtable or global of src/: its address in the original}; those put together from
    pieces are left out (src/ declares fewer slots than the original has)"""
    out = {}
    with open(os.path.join(ROOT, 'config', 'x86_addresses.txt'), encoding='utf-8') as f:
        for line in f:
            w = line.split()
            if len(w) > 1 and w[0][0] != '#' and '+' not in w[1] and ',' not in w[1]:
                out[w[0]] = int(w[1], 16)
    return out


class Placer(link.Linker):
    """like the hybrid linker, but the emulator also allows writable data, absolute pointers and symbols
    without an address (they get one of their own, see `pair`)"""
    ALLOWED = link.SUPPORTED | {link.R['ABS64'], link.R['ABS32']}

    def __init__(self, orig, objs):
        super().__init__(orig, objs)
        self.local = {}
        for o in objs:
            for y in o.syms:
                if y.type == link.STT_FUNC and y.name and y.shndx not in (link.SHN_UNDEF, link.SHN_ABS, link.SHN_COMMON):
                    self.local.setdefault(y.name, (o, y))
        self.rodata_at = {}
        self.dummies = {}
        self.fixed = fixed_addresses()

    def piece_for(self, obj, shndx, off):
        s = obj.sections[shndx]
        if s.flags & link.SHF_WRITE and not s.flags & link.SHF_TLS:
            key = (obj.index, shndx, 0)
            p = self.pieces.get(key)
            if p is None:
                p = link.Piece(key, obj, shndx, 0, s.size, s.align, False)
                self.pieces[key] = p
                self._scan(p)
            return p, off
        return super().piece_for(obj, shndx, off)

    def target(self, obj, symi, addend):
        a = self.fixed.get(obj.syms[symi].name)
        if a is not None:
            return ('abs', a + addend)
        t = super().target(obj, symi, addend)
        if t[0] == 'err' and t[1].startswith(('undefined ', 'common ')):
            return ('dummy', obj.syms[symi].name, addend)
        return t

    def _scan(self, p):
        for _o, typ, symi, addend in p.relocs():
            if typ not in self.ALLOWED:
                p.errors.append('relocation %s' % link.RNAME.get(typ, typ))
                continue
            if typ == link.R['NONE'] or (typ in link.GOT_RELOCS and self.got_slot(p.obj.syms[symi].name) is not None):
                continue
            t = self.target(p.obj, symi, addend)
            if t[0] == 'err':
                p.errors.append(t[1])
            elif t[0] == 'piece':
                p.edges.append(t[1])

    def is_writable(self, p):
        return bool(p.obj.sections[p.shndx].flags & link.SHF_WRITE)

    def place(self, fn, orig_refs):
        """-> Image, or an error text. orig_refs(fn) -> (call targets, data addresses) of the original"""
        img = self.place_one(fn, orig_refs, 0)
        if not isinstance(img, str):
            img.void = returns_nothing(os.path.join(ROOT, 'src', os.path.relpath(self.local[fn.name][0].path, OBJ)[:-2]), fn.name)
        if not isinstance(img, str) and 1 < img.guessed <= 4:
            for k in range(1, math.factorial(img.guessed)):
                alt = self.place_one(fn, orig_refs, k)
                if not isinstance(alt, str):
                    alt.void = img.void
                    img.others.append(alt)
        return img

    def place_one(self, fn, orig_refs, order_no):
        d = self.local.get(fn.name)
        if d is None:
            return 'not defined in build/obj'
        o, y = d
        if y.value != 0 or y.size != o.sections[y.shndx].size:
            return 'not alone in its section'
        root, _ = self.piece_for(o, y.shndx, 0)
        pieces, errs = self.closure(root)
        if errs:
            return errs[0]
        addr = {}
        text, data = CODE, CODE_DATA
        img = Image(fn)
        img.size = root.size
        order = [root] + [p for p in pieces if p is not root]
        for p in order:
            if p.is_text:
                text = (text + 15) & ~15
                addr[p.key] = text
                text += p.size
        for p in order:
            if p.is_text:
                continue
            if self.is_writable(p):
                data = (data + 63) & ~63
                addr[p.key] = data
                data += p.size
                continue
            if p.key not in self.rodata_at:
                self.rodata_at[p.key] = (None if any(True for _ in p.relocs())
                                         else self.orig.find_rodata(p.data, p.align))
            a = self.rodata_at[p.key]
            if a is None:
                text = (text + p.align - 1) & ~(p.align - 1)
                a = text
                text += p.size
                img.consts.append((a, p.size))
            addr[p.key] = a
        dummy = self.pair(fn, root, addr, orig_refs, img, order_no)
        for p in order:
            a = addr[p.key]
            if not CODE <= a < DUMMY:
                continue   # found in the original, or paired with an original address
            buf = bytearray(p.data)
            for r_off, typ, symi, addend in p.relocs():
                if typ == link.R['NONE']:
                    continue
                at = r_off - p.start
                X = self.got_slot(p.obj.syms[symi].name) if typ in link.GOT_RELOCS else None
                fmt = '<Q' if typ in (link.R['PREL64'], link.R['ABS64']) else '<I'
                word = struct.unpack_from(fmt, buf, at)[0]
                if X is None:
                    t = self.target(p.obj, symi, addend)
                    X = (t[1] if t[0] == 'abs' else dummy[t[1]] + t[2] if t[0] == 'dummy' else addr[t[1].key] + t[2])
                    if p is root and t[0] == 'abs' and X == fn.addr and typ in (link.R['CALL26'], link.R['JUMP26']):
                        X = CODE   # recursion
                    if typ == link.R['ADR_GOT_PAGE']:
                        typ = link.R['ADR_PREL_PG_HI21']
                    elif typ == link.R['LD64_GOT_LO12_NC']:
                        if word & 0xFFC00000 != 0xF9400000:
                            return 'GOT load is not ldr x'
                        word = 0x91000000 | (word & 0x3FF)
                        typ = link.R['ADD_ABS_LO12_NC']
                if typ in (link.R['ABS64'], link.R['ABS32']):
                    word = X & (M64 if typ == link.R['ABS64'] else M32)
                else:
                    try:
                        word = link.encode(typ, word, a + at, X)
                    except ValueError as e:
                        return str(e)
                struct.pack_into(fmt, buf, at, word)
            img.parts.append((a, bytes(buf), p.is_text, self.is_writable(p)))
            if p.is_text:
                img.text.append((a, a + p.size))
        return img

    def pair(self, fn, root, addr, orig_refs, img, order_no):
        """Symbols without an original address: when the original function references as many addresses
        that nothing else in the compiled code explains, they are paired in order of appearance (listed as
        `assumed`; order_no > 0: another order of the data addresses). Else they get an address outside the module."""
        calls, data, known = [], [], set()
        for _o, typ, symi, addend in root.relocs():
            if typ == link.R['NONE']:
                continue
            if typ in link.GOT_RELOCS and self.got_slot(root.obj.syms[symi].name) is not None:
                known.add(self.got_slot(root.obj.syms[symi].name))
                continue
            t = self.target(root.obj, symi, addend)
            if typ in (link.R['ADR_PREL_PG_HI21'], link.R['ADR_PREL_PG_HI21_NC'], link.R['ADR_GOT_PAGE']):
                continue    # the order counts by the second half of the pair, like in Module.refs
            lst = calls if typ in (link.R['CALL26'], link.R['JUMP26']) else data
            if t[0] == 'abs':
                known.add(t[1])
            elif t[0] == 'dummy':
                if (t[1], 0) not in lst and ('%s' % t[1]) not in [k for k, _ in lst]:
                    lst.append((t[1], t[2]))
            elif t[0] == 'piece':
                p = t[1]
                if not p.is_text and CODE <= addr[p.key] < DUMMY and self.is_writable(p):
                    if p.key not in [k for k, _ in lst]:
                        lst.append((p.key, t[2]))
                elif not p.is_text:
                    known.add(addr[p.key] + t[2])
        ocalls, odata = orig_refs(fn)
        out = {}
        for lst, olst in ((calls, ocalls), (data, odata)):
            rest = [x for x in olst if x not in known]
            match = len(rest) == len(lst)
            if lst is data and match:
                img.guessed = len(lst)
                if order_no:
                    rest = list(next(itertools.islice(itertools.permutations(rest), order_no, None)))
            for k, (name, off) in enumerate(lst):
                label = name if isinstance(name, str) else 'data in %s' % os.path.basename(root.obj.path)
                if match:
                    a = rest[k] - off
                    img.assumed.append((label, a))
                else:
                    a = None
                    img.unresolved.append(label)
                if isinstance(name, str):
                    out[name] = a
                elif a is not None:
                    addr[name] = a
        # everything else that is undefined (only reached from helpers)
        for p_key in list(addr):
            p = self.pieces[p_key]
            for _o, typ, symi, addend in p.relocs():
                if typ == link.R['NONE']:
                    continue
                t = self.target(p.obj, symi, addend) if p.obj.syms[symi].shndx == link.SHN_UNDEF else ('abs', 0)
                if t[0] == 'dummy' and out.get(t[1]) is None:
                    if t[1] not in self.dummies:
                        self.dummies[t[1]] = DUMMY + 0x1000 * len(self.dummies)
                    out[t[1]] = self.dummies[t[1]]
                    if t[1] not in img.unresolved:
                        img.unresolved.append(t[1])
        return out


_void = {}


def returns_nothing(src, name):
    """the source declares the function `void` (or it is a constructor / destructor)"""
    if re.search(r'[CD][012]E', name) and name.startswith('_ZN'):
        return True
    if src not in _void:
        try:
            with open(src, encoding='utf-8', errors='replace') as f:
                text = f.read()
        except OSError:
            text = ''
        v = set(re.findall(r'\bvoid\s+\w+\s*\([^;{}]*\)\s*(?:noexcept\s*)?__asm__\("([^"]+)"\)', text))
        _void[src] = v, set(re.findall(r'\bvoid\s+(?:\w+::)*(\w+)\s*\(', text))
    asm, plain = _void[src]
    if name in asm:
        return True
    base, pos = None, 3 if name.startswith('_ZN') else 2
    while name.startswith('_Z'):
        m = re.match(r'K?(\d+)', name[pos:])
        if not m:
            break
        a = pos + m.end()
        base = name[a:a + int(m.group(1))]
        pos = a + int(m.group(1))
        if not name.startswith('_ZN'):
            break
    return base in plain


class Image:
    """one compiled function, ready to run (picklable)"""

    def __init__(self, fn):
        self.addr, self.osize, self.name, self.status = fn.addr, fn.size, fn.name, fn.status
        self.size = 0
        self.parts = []        # (address, bytes, is text, is writable)
        self.text = []         # (start, end) of the code, the function first
        self.consts = []       # (address, size) of constants the original .rodata does not have
        self.assumed, self.unresolved = [], []
        self.void = False
        self.mutation = None   # (instruction index, new word)
        self.guessed, self.others = 0, []    # data symbols without an address; the other ways to assign them


# ---------------------------------------------------------------------------------------------------
# facts about the original module

MODELS = ('memcpy', 'memmove', 'memset', 'bzero', 'strlen', 'memcmp', 'strcmp', '__memcpy_chk', '__memset_chk',
          '__aarch64_memcpy')
NORETURN = ('abort', 'exit', '_exit', 'quick_exit', '__cxa_pure_virtual', '_ZSt9terminatev', '__stack_chk_fail',
            '__cxa_throw', '__cxa_bad_cast', '__cxa_rethrow', '_Unwind_Resume', 'longjmp', '__assert', '__assert_fail')


# --- argument registers of imports ---------------------------------------------------------------------
C_ARGS = {}
for _n in 'acos acosf asinf atanf cos cosf exp2f expf log10f log2f logf sin sinf sqrtf tanf'.split():
    C_ARGS[_n] = (0, 1)
for _n in 'atan2 atan2f fmodf pow powf'.split():
    C_ARGS[_n] = (0, 2)
C_ARGS.update({'ldexpf': (1, 1), 'modf': (1, 1), '__cxa_guard_acquire': (1, 0), '__cxa_guard_release': (1, 0),
               '__errno_location': (0, 0), 'strchr': (2, 0), 'strcmp': (2, 0), 'strcspn': (2, 0), 'strlen': (1, 0),
               'strncmp': (3, 0), 'strncpy': (3, 0), 'strspn': (2, 0), 'strstr': (2, 0), 'strtof': (2, 0),
               'strtol': (3, 0), 'memcmp': (3, 0), 'memcpy': (3, 0), 'memmove': (3, 0), 'memset': (3, 0),
               'vsnprintf': (4, 0), 'nvnBootstrapLoader': (1, 0)})

_INT = set('vbcahstijlmxyw')


class _Bad(Exception):
    pass


_OPERATORS = set('nw na dl da ps ng ad de co pl mi ml dv rm an or eo aS pL mI mL dV rM aN oR eO ls rs lS rS '
                  'eq ne lt gt le ge nt aa oo pp mm cm pm pt cl ix'.split())


class _Demangle:
    """just enough of the Itanium C++ ABI to classify a function's parameters"""

    def __init__(self, s):
        self.s, self.i, self.subs = s, 0, []

    def peek(self, n=1):
        return self.s[self.i:self.i + n]

    def take(self, c):
        if not self.s.startswith(c, self.i):
            raise _Bad(c)
        self.i += len(c)

    def number(self):
        j = self.i
        while self.i < len(self.s) and self.s[self.i].isdigit():
            self.i += 1
        if j == self.i:
            raise _Bad('number')
        return int(self.s[j:self.i])

    def source(self):
        n = self.number()
        t = self.s[self.i:self.i + n]
        if len(t) != n:
            raise _Bad('name')
        self.i += n
        return t

    def subst(self):
        """S...: (kind, cls)"""
        self.take('S')
        c = self.peek()
        if c == 't':
            self.i += 1
            t = self.source()
            r = ('name', t[:1].isupper())
            self.subs.append(r)
            return r
        if c in 'absiod':
            self.i += 1
            return ('name', True)
        k = 0
        if c != '_':
            j = self.i
            while self.peek() != '_':
                if not self.peek():
                    raise _Bad('subst')
                self.i += 1
            k = int(self.s[j:self.i], 36) + 1
        self.take('_')
        if k >= len(self.subs):
            raise _Bad('subst index')
        return self.subs[k]

    def targs(self):
        self.take('I')
        while self.peek() != 'E':
            if self.peek() == 'L':
                if self.peek(2) == 'L_':
                    raise _Bad('external literal')
                self.i = self.s.index('E', self.i) + 1
            elif self.peek() in ('X', 'J', 'T'):
                raise _Bad('template argument')
            else:
                self.type()
        self.take('E')

    def name(self, function=False):
        """-> (cls, template): cls = the name is inside a class (or unknown)"""
        if self.peek() == 'S' and self.peek(2) != 'St' and not function:
            r = self.subst()
            if self.peek() == 'I':
                self.targs()
                self.subs.append(('name', True))
            return r[1], False
        if function and self.peek(2) in _OPERATORS:
            self.i += 2         # a free operator (operator new[]: _ZnamPKcPv): no class, no template
            return False, False
        if self.peek() != 'N':
            if self.peek(2) == 'St':
                self.i += 2
            t = self.source()
            r = ('name', t[:1].isupper())
            if not function:
                self.subs.append(r)
            if self.peek() == 'I':
                if function:
                    self.subs.append(r)
                self.targs()
                if not function:
                    self.subs.append(('name', True))
                return r[1], True
            return False, False
        self.take('N')
        cls = False
        while self.peek() in ('r', 'V', 'K'):
            self.i += 1
            cls = True
        if self.peek() in ('R', 'O'):
            self.i += 1
            cls = True
        outer, last, template = False, None, False
        while self.peek() != 'E':
            if not self.peek():
                raise _Bad('nested')
            if last is not None:
                outer = outer or last
            c = self.peek()
            template = False
            if c == 'S':
                last = self.subst()[1]
                continue
            if c in ('C', 'D') and self.peek(2)[1:].isdigit():
                self.i += 2
                last = True
                cls = True
                continue
            if c == 'I':
                self.targs()
                template = True
                last = True
            else:
                t = self.source()
                last = t[:1].isupper()
            if self.peek() != 'E' or not function:
                self.subs.append(('name', last))
            elif template:
                pass
        self.take('E')
        return cls or outer, template

    def type(self):
        """-> 'int', 'float', 'name', 'fn' or 'void'"""
        c = self.peek()
        if not c:
            raise _Bad('end')
        if c in _INT:
            self.i += 1
            return 'void' if c == 'v' else 'int'
        if c in 'fdeg':
            self.i += 1
            return 'float'
        if c == 'z':
            raise _Bad('varargs')
        if c == 'D':
            d = self.peek(2)
            self.i += 2
            if d == 'Dn':
                return 'int'
            if d in ('Dh', 'DF'):
                raise _Bad('half')
            raise _Bad(d)
        if c in 'rVK':
            while self.peek() in ('r', 'V', 'K'):
                self.i += 1
            t = self.type()
            self.subs.append((t, True))
            return t
        if c in 'PRO':
            self.i += 1
            self.type()
            self.subs.append(('int', True))
            return 'int'
        if c == 'F':
            self.i += 1
            if self.peek() == 'Y':
                self.i += 1
            self.type()
            while self.peek() != 'E':
                self.type()
            self.take('E')
            self.subs.append(('fn', True))
            return 'fn'
        if c == 'S' and self.peek(2) != 'St':
            r = self.subst()
            if self.peek() == 'I':
                self.targs()
                self.subs.append(('name', True))
                return 'name'
            return r[0]
        if c.isdigit() or c == 'N' or c == 'S':
            self.name()
            return 'name'
        raise _Bad(c)

    def arity(self):
        self.take('_Z')
        cls, template = self.name(function=True)
        if template:
            self.type()         # return type
        nint, nflt = int(cls), 0
        if self.i == len(self.s):
            raise _Bad('no parameters')
        while self.i < len(self.s):
            if self.peek() == '.':
                break
            t = self.type()
            if t == 'void':
                continue
            if t == 'int':
                nint += 1
            elif t == 'float':
                nflt += 1
            else:
                raise _Bad('by value: ' + t)
        return min(nint, 8), min(nflt, 8)


def import_arity(name):
    """argument registers of an imported function: (x registers, v registers), or None if unknown
    (C functions from a table; C++ ones from the mangled name: a pointer, reference or integer takes an x
    register, float or double a v register, `this` one x register when a qualifier is a class (CamelCase, as
    in the SDK; namespaces are lower case); a struct by value, varargs or anything not parsed -> None)"""
    if name in C_ARGS:
        return C_ARGS[name]
    if not name.startswith('_Z'):
        return None
    try:
        return _Demangle(name).arity()
    except (_Bad, ValueError, IndexError):
        return None


class Module:
    """relocated image of the original plus the analyses that the comparison needs"""

    def __init__(self, m=None, funcs=None):
        self.m = m = m or open_orig()
        self.funcs = funcs or load_functions()
        self.starts = [f.addr for f in self.funcs]
        self.by_addr = {f.addr: f for f in self.funcs}
        img = bytearray(m.image)
        self.import_addr, self.import_name = {}, {}
        sym = []
        for n, v, _s, _i, shndx in m.symbols:
            if n and shndx == 0:
                a = self.import_addr.setdefault(n, IMPORTS + 0x10000 * len(self.import_addr))
                self.import_name[a] = n
                sym.append(a)
            else:
                sym.append(BASE + v)
        for o in m.relr:
            struct.pack_into('<Q', img, o, BASE + struct.unpack_from('<Q', m.image, o)[0])
        for o, typ, s, add in m.relocs:
            if typ == nso.R_AARCH64_RELATIVE:
                struct.pack_into('<Q', img, o, (BASE + add) & M64)
            elif typ in (nso.R_AARCH64_ABS64, nso.R_AARCH64_GLOB_DAT, nso.R_AARCH64_JUMP_SLOT):
                struct.pack_into('<Q', img, o, (sym[s] + add) & M64)
        self.image = bytes(img)
        self.slots = set(m.relative) | {o for o, _t, _s, _a in m.relocs}
        self.data_start = BASE + (m.data.off & ~0xFFF)
        self.end = BASE + m.size
        self.file_end = BASE + len(self.image)
        self.canon = {}
        for p, n in m.plt_stubs().items():
            self.canon[BASE + p] = self.import_addr.get(n, BASE + p)
        self.words = {}
        self.extra = {}          # decoded instructions of the compiled function under test
        self._live, self._noret, self._after, self._retuse = {}, {}, {}, {}
        self._arity = {}
        self._auto = {}
        self._load_dupes()
        self._callers = None

    def _load_dupes(self):
        path = os.path.join(ROOT, 'data', 'dupes.csv')
        self.twin = {}
        if os.path.isfile(path):
            with open(path) as f:
                next(f)
                for line in f:
                    a, b, kind = line.strip().split(',')[:3]
                    if kind == 'exact':
                        self.twin[int(a, 16)] = int(b, 16)

    def func_at(self, a):
        i = bisect.bisect_right(self.starts, a) - 1
        if i >= 0 and self.starts[i] <= a < self.starts[i] + self.funcs[i].size:
            return self.funcs[i]
        return None

    def label(self, a):
        n = self.import_name.get(a)
        if n:
            return n
        f = self.by_addr.get(a)
        if f:
            return f.name or 'fn_%010X' % a
        return '0x%X' % a

    def ins(self, a):
        i = self.extra.get(a) or self.words.get(a)
        if i is None:
            if not BASE <= a < BASE + self.m.text.end or a & 3:
                return None
            i = self.words[a] = decode(struct.unpack_from('<I', self.image, a - BASE)[0], a)
        return i

    def target(self, a):
        """PLT stubs, thunks (a lone branch) and exact duplicates -> the function they stand for"""
        t = self.canon.get(a)
        if t is None:
            t = a
            for _ in range(4):
                f = self.by_addr.get(t)
                if f is None:
                    break
                i = self.ins(t)
                if f.size == 4 and i is not None and i.kind == JUMP:
                    t = i.target
                    t = self.canon.get(t, t)
                    continue
                break
            t = self.twin.get(t, t)
            self.canon[a] = t
        return t

    # --- register use --------------------------------------------------------------------------
    def uses(self, pc, mask, inside, depth=0, returns=False):
        """registers of `mask` (bits) that the code from `pc` on reads before writing them
        -> ({bit: width}, bits that an unknown callee may read)"""
        used, maybe = {}, 0
        seen = {}
        work = [(pc, mask)]
        while work:
            pc, mask = work.pop()
            while mask:
                old = seen.get(pc, 0)
                if not mask & ~old:
                    break
                seen[pc] = old | mask
                i = self.ins(pc) if inside(pc) else None
                if i is None or i.kind == TRAP:
                    break
                if i.rmask & mask:
                    for b, w in i.reads:
                        if mask >> b & 1 and used.get(b, 0) < w:
                            used[b] = w
                if i.kind == CALL or (i.kind == JUMP and not inside(i.target)):
                    t = i.target
                    tt = self.target(t) if t is not None else None
                    sub = self.live(tt, depth + 1) if tt is not None and depth < 4 else None
                    # an import or a done function with a mangled name reads at most its declared arguments
                    # (memcpy: x0-x2, not the s0 that its caller left): limits what an unknown callee may read
                    ar = tt is not None and (self.arity(tt) or self.declared_arity(tt))
                    lim = (sum(1 << b for b in range(ar[0])) | sum(1 << (32 + b) for b in range(ar[1]))
                           if ar else ARG_MASK)
                    if sub is None:
                        maybe |= mask & lim
                    else:
                        for b, w in sub[0].items():
                            if mask >> b & 1 and used.get(b, 0) < w:
                                used[b] = w
                        maybe |= sub[1] & mask & lim
                    if i.kind == JUMP or (t is not None and self.noreturn(self.target(t))):
                        break
                    mask &= ~CLOBBER
                elif i.kind == BR:
                    maybe |= mask
                    break
                elif i.kind == RETI:
                    if returns:
                        maybe |= mask & RET_MASK
                    break
                mask &= ~i.wmask
                if i.kind == JUMP:
                    pc = i.target
                    continue
                if i.kind in (BCOND, CBZ, TBZ):
                    work.append((i.target, mask))
                pc += 4
        return used, maybe

    def arity(self, addr):
        """(x registers, v registers) that an imported callee takes, or None"""
        r = self._arity.get(addr, 0)
        if r == 0:
            n = self.import_name.get(addr)
            r = self._arity[addr] = import_arity(n) if n else None
        return r

    def vcall_arity(self, pc):
        """MP4_EQUIV_VCALL_ARITY for the `blr` at pc of the original: the slot override when one of the five
        instructions before it is `ldr xN, [xM, #slot]` of the register it calls"""
        if VCALL_SLOTS and BASE <= pc < self.file_end - 4:
            w = struct.unpack_from('<I', self.image, pc - BASE)[0]
            if w & 0xFFFFFC1F == 0xD63F0000:            # blr xN
                n = w >> 5 & 31
                for k in range(1, 6):
                    if pc - 4 * k < BASE:
                        break
                    v = struct.unpack_from('<I', self.image, pc - 4 * k - BASE)[0]
                    if v & 0xFFC00000 == 0xF9400000 and v & 31 == n:     # ldr xN, [xM, #imm]
                        return VCALL_SLOTS.get((v >> 10 & 0xFFF) * 8, VCALL_ARITY)
        return VCALL_ARITY

    def declared_arity(self, addr):
        """(x registers, v registers) of a done function (O / M / m) from its mangled name, or None: its
        decompiled signature, checked against the original, so it reads no other argument register"""
        if addr in ARITY:
            return ARITY[addr]
        f = self.by_addr.get(addr)
        if f is None or f.status not in ('O', 'M', 'm') or not (f.name or '').startswith('_Z'):
            return None
        return import_arity(f.name)

    def stack_slots(self, addr):
        """the stack arguments that the original function at `addr` reads: a byte mask per 8-byte slot"""
        r = _SLOTS.get(addr)
        if r is None:
            f = self.by_addr.get(addr)
            r = () if f is None or addr in self.import_name else stackslots.slots(
                bytes(self.image[addr - BASE:addr - BASE + f.size]))
            _SLOTS[addr] = r
        return r

    def live(self, addr, depth=0):
        """argument registers that the original function at `addr` reads -> (used, maybe) or None"""
        r = self._live.get(addr, 0)
        if r != 0:
            return r
        f = self.by_addr.get(addr)
        if f is None or f.size < 4:
            self._live[addr] = None
            return None
        self._live[addr] = ({}, 0)  # recursion
        end = addr + f.size
        stores = 0
        for a in range(addr, min(end, addr + 80), 4):   # va_list prologue: q0-q7 to the stack
            w = struct.unpack_from('<I', self.image, a - BASE)[0]
            if w & 0xFFC003E0 == 0xAD0003E0:
                stores += 1
        if stores >= 3:
            self._live[addr] = None
            return None
        r = self.uses(addr, ARG_MASK, lambda p: addr <= p < end, depth)
        if depth == 0 or not r[1]:
            self._live[addr] = r
        else:
            del self._live[addr]
        return r

    def reads_x8(self, addr):
        """may the callee take a result address in x8? False: x8 is what the caller's code left there, and an
        address in its frame is no buffer that the callee fills (only one of the two sides may have it there)"""
        live = self.live(addr)
        if live is None:
            return self.arity(addr) is None     # (an import whose arguments are known: x0-x7)
        return live[0].get(8) is not None or bool(live[1] >> 8 & 1)

    def noreturn(self, addr, depth=0):
        r = self._noret.get(addr)
        if r is None:
            self._noret[addr] = False
            n = self.import_name.get(addr)
            f = self.by_addr.get(addr)
            if n is None and f is not None and f.name in NORETURN:
                n = f.name
            if n is not None:
                r = n in NORETURN or 'AbortImpl' in n or 'UnexpectedDefaultHandler' in n
            elif f is None or depth > 4 or f.size > 4000:
                r = False
            else:
                r, seen, work = True, set(), [addr]
                while work and r:
                    pc = work.pop()
                    while pc not in seen and addr <= pc < addr + f.size:
                        seen.add(pc)
                        i = self.ins(pc)
                        if i is None or i.kind == TRAP:
                            break
                        if i.kind in (RETI, BR):
                            r = False
                            break
                        if i.kind == CALL and i.target is not None and self.noreturn(self.target(i.target), depth + 1):
                            break
                        if i.kind == JUMP:
                            if not addr <= i.target < addr + f.size:
                                if not self.noreturn(self.target(i.target), depth + 1):
                                    r = False
                                break
                            pc = i.target
                            continue
                        if i.kind in (BCOND, CBZ, TBZ):
                            work.append(i.target)
                        pc += 4
            self._noret[addr] = r
        return r

    def auto_ok(self, addr, depth=0):
        """AUTO: may the original function at `addr` be executed in place of its stub? Small, no system
        instructions, returns, not an allocator, and the functions it calls directly may be executed too (or
        are modelled, or never return); SDK calls stay stubs. Virtual calls inside it are stubbed."""
        r = self._auto.get(addr)
        if r is not None:
            return r
        if depth > 4:
            return False
        self._auto[addr] = True     # recursion
        f = self.by_addr.get(addr)
        name = (f.name or '') if f is not None else ''
        r = (f is not None and 8 <= f.size <= AUTO_SIZE and addr + f.size <= BASE + self.m.text.end
             and name not in MODELS and name not in NORETURN and not AUTO_ALLOC.search(name)
             and not self.noreturn(addr))
        if r:
            o = addr - BASE
            for k in range(0, f.size & ~3, 4):
                i = self.ins(addr + k)
                if i is None:
                    continue
                if i.op in AUTO_BANNED or i.op == 'mrs' and 'tpidr' not in next(
                        _cs.disasm(self.image[o + k:o + k + 4], addr + k)).op_str:
                    r = False
                    break
                if i.kind in (CALL, JUMP) and i.target is not None and not addr <= i.target < addr + f.size:
                    t = self.target(i.target)
                    if self.import_name.get(t) in MODELS or self.noreturn(t):
                        continue
                    if t in self.import_name or not self.auto_ok(t, depth + 1):
                        r = False
                        break
        if depth == 0 or not r:
            self._auto[addr] = r
        else:
            del self._auto[addr]
        return r

    def callers(self, addr):
        if self._callers is None:
            path = os.path.join(OUT, 'callers.pickle')
            try:
                with open(path, 'rb') as f:
                    key, self._callers = pickle.load(f)
                if key != self.m.build_id:
                    raise ValueError
            except (OSError, ValueError, EOFError, pickle.UnpicklingError):
                d = defaultdict(list)
                t = self.m.text
                ws = array('I', self.image[t.off:t.end & ~3])
                for k, w in enumerate(ws):
                    if w & 0xFC000000 == 0x94000000:
                        d[k + link._sx(w, 26)].append(k)
                self._callers = {BASE + t.off + 4 * k: [BASE + t.off + 4 * x for x in v[:12]] for k, v in d.items()}
                os.makedirs(OUT, exist_ok=True)
                with open(path + '.%d' % os.getpid(), 'wb') as f:
                    pickle.dump((self.m.build_id, self._callers), f, protocol=pickle.HIGHEST_PROTOCOL)
                os.replace(path + '.%d' % os.getpid(), path)
        return self._callers.get(addr, [])

    def return_use(self, addr):
        """{bit: width} of the return registers that direct callers in the original read"""
        r = self._retuse.get(addr)
        if r is None:
            sites, votes, width = self.callers(addr), Counter(), {}
            for site in sites:
                f = self.func_at(site)
                if f is None:
                    continue
                pc, mask = site + 4, RET_MASK
                for _ in range(24):         # only the code right after the call: no merged paths
                    i = self.ins(pc) if f.addr <= pc < f.addr + f.size else None
                    if i is None or i.kind in (CALL, BR, RETI, TRAP):
                        break
                    for b, w in i.reads:
                        if mask >> b & 1:
                            votes[b] += 1
                            width[b] = max(width.get(b, 0), w)
                    mask &= ~(i.wmask | sum(1 << b for b, _w in i.reads if b < 64))
                    pc = i.target if i.kind == JUMP else pc + 4
            r = {b: w for b, w in width.items() if 2 * votes[b] >= len(sites)}
            self._retuse[addr] = r
        return r

    def refs(self, fn):
        """(call targets, data addresses) in the order the original function mentions them"""
        calls, data, page = [], [], {}
        for a in range(fn.addr, fn.addr + fn.size, 4):
            w = struct.unpack_from('<I', self.image, a - BASE)[0]
            if w & 0x7C000000 == 0x14000000:
                t = a + link._sx(w, 26) * 4
                if not fn.addr <= t < fn.addr + fn.size and t not in calls:
                    calls.append(t)
            elif w & 0x9F000000 == 0x90000000:
                page[w & 31] = (a & ~0xFFF) + (link._sx((w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3), 21) << 12)
            elif w & 0x9F000000 == 0x10000000:
                x = a + link._sx((w >> 5 & 0x7FFFF) << 2 | (w >> 29 & 3), 21)
                if x not in data:
                    data.append(x)
            elif w & 0xFFC00000 == 0x91000000 and (w >> 5 & 31) in page:
                x = page[w >> 5 & 31] + (w >> 10 & 0xFFF)
                if x not in data:
                    data.append(x)
            elif w & 0x3B000000 == 0x39000000 and (w >> 5 & 31) in page:
                sh = w >> 30
                if w & 0x04800000 == 0x04800000:
                    sh = 4
                x = page[w >> 5 & 31] + ((w >> 10 & 0xFFF) << sh)
                if x not in data:
                    data.append(x)
        return calls, data


# ---------------------------------------------------------------------------------------------------
# inputs

K_MEM, K_REG, K_RET, K_STK = 1, 2, 3, 4
_MD = None      # capstone with details, made when a fault has no address
_UC_REG = {**{'x%d' % k: getattr(A, 'UC_ARM64_REG_X%d' % k) for k in range(29)},
           'x29': A.UC_ARM64_REG_X29, 'x30': A.UC_ARM64_REG_X30, 'sp': A.UC_ARM64_REG_SP}
# A run that loops because a stubbed callee does not change memory (a list it unlinks from, a stream position it
# advances, a flag it clears) is repeated with FRESH in its inputs: then memory near a pointer argument of a stubbed
# call that the function reads after the call (and did not write since) has a new value (key K_FMEM, per call).
K_FMEM, K_FRESH = 5, 6
FRESH = (K_FRESH, 0, 0)
K_SMALL = 7
SMALL = (K_SMALL, 0, 0)     # every generated 16 and 32 bit integer is a small count (a loop per item of a table)
FRESH_RANGE = 0x1000
FLOATS = (0.0, 1.0, -1.0, 0.5, 2.0)


def frame_value(over):
    """an input set to an address in the stack frame of the function or at its return address: a caller
    can't pass that (the frame does not exist yet), and where a callee hands one back, the address would
    be the one of the original's frame, whose layout differs from the compiled one's"""
    return any(STACK_LO <= v < SP0 or RET <= v < RET + 0x1000 for v in over.values())


def seen_key(seed, over):
    """a 16 byte digest of (seed, over) for the sets of inputs already proposed: they hold millions"""
    return hashlib.blake2b(repr((seed, tuple(sorted(over.items())))).encode(), digest_size=16).digest()


class World:
    """One input: deterministic values for everything the code reads without having written it.
    `over` holds the cells that the branch search set: {key: value}."""

    def __init__(self, seed, over=None, salt=0):
        self.seed, self.over, self.salt = seed, over or {}, salt   # salt: other numbers, same pointers
        self.pages = {}     # page -> (bytearray content, bytearray defined)
        self.results = {}   # (callee, n-th call) -> use of the return registers
        self.pure = {}      # MP4_EQUIV_VCALL_PURE: (generated target, x0) -> the call whose results it repeats
        self.fresh = {}     # FRESH: (callee, n-th call, address) -> byte the callee left there
        self.out = {}       # (callee, n-th call, argument, offset) -> byte of an out parameter
        self.stack_over = defaultdict(list)
        self.call_mem = defaultdict(list)     # SnapWorld: what a stubbed callee writes anywhere
        self.auto_stub = set()  # AUTO: (callee, n-th call) that are stubbed after all, the same on both sides
        self.stack_known = set()    # (callee, n-th call, register): a hand-made state says what it writes there
        self.auto_off = False   # ... all of them
        self.cut = False        # ENTITIES: the original was stopped after --max-calls calls
        self.aver = 0           # changes of these two
        for k, v in self.over.items():
            if k[0] == K_STK and k[1]:
                self.stack_over[k[1:3]].append((k[3], k[4], k[5], v))
        self.mem_over = [(k[1], k[2], v) for k, v in self.over.items() if k[0] == K_MEM]
        self.ints, self.ptrs, self.ents, self.type_ids, self.decided = {}, set(), {}, {}, {}     # ENTITIES

    def page(self, p, module):
        r = self.pages.get(p)
        if r is None:
            a = p << 12
            if module.data_start <= a < module.file_end:
                o = a - BASE
                c = bytearray(module.image[o:o + 4096])
                d = bytearray(b'\1' * len(c)) + bytes(4096 - len(c))
                c += bytes(4096 - len(c))
            else:
                c, d = bytearray(4096), bytearray(4096)
            for addr, size, v in self.mem_over:
                if addr >> 12 == p or (addr + size - 1) >> 12 == p:
                    for k in range(size):
                        x = addr + k
                        if x >> 12 == p and not (module.data_start <= x < module.file_end
                                                 and (x - BASE) & ~7 in module.slots):
                            c[x & 4095], d[x & 4095] = v >> (8 * k) & 0xFF, 1
            r = self.pages[p] = (c, d)
        return r

    def pointer(self, h):
        return OBJECTS + ((h >> 8 & 0xFFFF) % 0xFF00 + 16 << 12) + (h >> 40 & 0x7F0)

    def value(self, key, size, kind):
        """kind: how the code loads it (x w h b: integer register, s d q v: vector register)"""
        v = self.over.get(key)
        if v is not None:
            return v & ((1 << 8 * size) - 1)
        if ENTITIES:
            # the first read decides for both sides, whichever of them runs first
            if key not in self.decided:
                self.decided[key] = self.entity_value(key, size, kind)
            v = self.decided[key]
            if v is not None:
                return v
            v = self.plain_value(key, size, kind)
            if size == 8 and v >= OBJECTS:
                self.ptrs.add(v)
            elif size == 4 and kind not in 'sdqv' and v != M32:
                self.ints[v & 0x1FFFF] = v
            return v
        return self.plain_value(key, size, kind)

    def entity_value(self, key, size, kind):
        """ENTITIES: the cell of an entity that the code checks, or None"""
        v = self.type_ids.get(key)
        if v is not None:
            return v
        if key[0] != K_MEM or kind in 'sdqv':
            return None
        a, r = key[1], mix(self.seed, 77, *key) % 100
        if size == 8:
            if a in self.ents:
                p = self.pointer(mix(self.seed, *key))      # the vtable
                self.ptrs.add(p)
                return p
            if r < 92:
                for i, v in self.ints.items():
                    if a - ENTITY_TABLE - 16 * i in self.ptrs:
                        p = self.pointer(mix(self.seed, *key))
                        self.ptrs.add(p)
                        self.ents[p] = v
                        return p
        elif size == 4 and a - 0x18 in self.ents and r < 96:
            return self.ents[a - 0x18]
        elif size in (1, 4) and a - 0x1C in self.ents and r < 96:
            return mix(self.seed, *key) & ((1 << 8 * size) - 1) & ~6 | 2
        return None

    def plain_value(self, key, size, kind):
        h = mix(self.seed, *key)
        r = h % 100
        if self.salt and (size < 8 or kind in 'sdqv'):
            h = mix(h, self.salt)
            r = h % 100
        if size == 8:
            if kind in 'qv':
                return self._float(h) | self._float(mix(h, 1)) << 32
            if kind == 'd':
                if h >> 50 & 1:
                    return b64(f32(self._float(h)))
                return self._float(h) | self._float(mix(h, 1)) << 32
            if kind == 's':
                return self._float(h) | self._float(mix(h, 1)) << 32
            if r < 3:
                return 0
            if r < 4:
                return 1 + (h >> 20) % 5
            return self.pointer(h)
        if size in (2, 4) and kind not in 'sdqv' and SMALL in self.over:
            return 0 if r < 15 else 1 + (h >> 20) % 9
        if size == 4:
            if kind in 'sdqv':
                return self._float(h)
            if r < 15:
                return 0
            if r < 75:
                return 1 + (h >> 20) % 9
            if r < 90:
                return (h >> 20) % 300
            return h >> 32
        if size == 2:
            return (h >> 20) % 8 if r < 70 else (h >> 20) & 0xFFFF
        return (h >> 20) & 1

    def _float(self, h):
        r = h % 16
        if r < len(FLOATS):
            return b32(FLOATS[r])
        x = ((h >> 12) % 2000001 - 1000000) / 1000000.0
        return b32(x * (1.0, 1.0, 10.0, 100.0, 1000.0)[(h >> 40) % 5])


def snap_calls(addr, mod):
    """tools/synthsnap.py's calls of a function's hand-made states; a callee given by name (an SDK import such as
    '_ZN2nn2os11YieldThreadEv') becomes the address equiv gives that import, a PLT stub or thunk the function it
    reaches"""
    import realin
    out = realin.load_calls(addr)
    for c in out:
        for kind, v in c.items():
            if kind == 'args':      # stack arguments: (offset, size, value), no callee
                continue
            for e in v:
                e[0] = mod.import_addr[e[0]] if isinstance(e[0], str) else mod.target(e[0])
    return out


class SnapWorld(World):
    """one recorded entry state (tools/realin.py): its registers and memory; the rest is generated"""

    def __init__(self, snap, seed, calls=None):
        super().__init__(seed)
        self.snap = snap
        self.ret_over = {}
        self.x0_seq = {}
        # tools/synthsnap.py: what stubbed calls return and write into stack out parameters / any memory
        for t, occ, reg, off, size, v in (calls or {}).get('stack', ()):
            self.stack_over[(t, occ)].append((reg, off, size, v))
            self.stack_known.add((t, occ, reg))
        for t, occ, reg, off, size, v in (calls or {}).get('mem', ()):
            self.call_mem[(t, occ)].append((reg, off, size, v))
        for t, occ, reg, v in (calls or {}).get('ret', ()):
            self.ret_over[(K_RET, t, occ, reg)] = v
        # arguments on the stack (offset from the entry sp, size, value)
        self.arg_bytes = {}
        for off, size, v in (calls or {}).get('args', ()):
            for k, b in enumerate(v.to_bytes(size, 'little')):
                self.arg_bytes[off + k] = b
        # a call the spec describes stays a stub: AUTO must not run the callee on the hand-made memory instead
        for kind in ('stack', 'mem', 'ret'):
            for e in (calls or {}).get(kind, ()):
                self.auto_stub.add((e[0], e[1]))

    def x8(self):
        return self.snap.x[8]

    def value(self, key, size, kind):
        if key in self.ret_over:
            return self.ret_over[key] & ((1 << 8 * size) - 1)
        if key[0] == K_STK and key[1:4] == (0, 0, 0) and self.arg_bytes:
            b = [self.arg_bytes.get(key[4] + k) for k in range(size)]
            if None not in b:
                return int.from_bytes(bytes(b), 'little')
        if REAL_X0 is not None and key[0] == K_RET and key[3] == 0:
            k = self.x0_seq.setdefault(key[1:3], len(self.x0_seq))
            return REAL_X0[min(k, len(REAL_X0) - 1)] & ((1 << 8 * size) - 1)
        if NONULL and size == 8 and kind not in 'sdqv' and key[0] in (K_MEM, K_FMEM) and key not in self.over:
            v = super().value(key, size, kind)
            return v if v >= 0x10000 else self.pointer(mix(self.seed, *key, 1))
        if key[0] == K_REG and not self.over.get(key):
            r = key[1]
            m = (1 << 8 * size) - 1
            if r < 31:
                return self.snap.x[r] & m
            if 32 <= r < 64:
                v = self.snap.v[r - 32]
                k = key[2] if len(key) > 2 else 0
                return (v >> 32 * k) & m
        return super().value(key, size, kind)

    def page(self, p, module):
        fresh = p not in self.pages
        c, d = super().page(p, module)
        sp = self.snap.pages.get(p) if fresh else None
        if sp is not None:
            for k in range(4096):
                if sp[1][k]:
                    c[k], d[k] = sp[0][k], 1
        return c, d


class Event:
    __slots__ = ('target', 'raw', 'regs', 'index', 'writes', 'lr', 'stack', 'occ', 'inner', 'ran', 'sargs')


class Trace:
    __slots__ = ('status', 'events', 'writes', 'regs', 'path', 'recs', 'atoms', 'fault', 'stale', 'reads', 'hits', 'saved', 'chain', 'rread', 'dirty', 'wrote',
                 'aver', 'ran', 'smashed')


class Batch:
    """read / write a fixed set of registers with one call into the emulator"""

    def __init__(self, uc, ids, values=None):
        n = len(ids)
        self.uc, self.n = uc, n
        self.ids = (ctypes.c_int * n)(*ids)
        self.buf = (ctypes.c_uint64 * (2 * n))()
        base = ctypes.addressof(self.buf)
        self.ptrs = (ctypes.c_void_p * n)(*[base + 16 * k for k in range(n)])
        for k, v in enumerate(values or ()):
            self.buf[2 * k], self.buf[2 * k + 1] = v & M64, v >> 64 & M64

    def write(self):
        self.uc._do_reg_write_batch(self.ids, self.ptrs, self.n)

    def read(self):
        self.uc._do_reg_read_batch(self.ids, self.ptrs, self.n)
        b = self.buf
        return [b[2 * k] | b[2 * k + 1] << 64 for k in range(self.n)]

    def set(self, k, v):
        self.buf[2 * k], self.buf[2 * k + 1] = v & M64, v >> 64


class Stop(Exception):
    pass


class Machine:
    """runs one side of a function in one World"""

    def __init__(self, module):
        self.mod = module
        self.wide = False       # the second search budget: more inputs recorded (out parameters in saved-register slots)
        self.extra = False      # the third: the searches that the first two did not have (see Checker.campaign)
        self.auto = False       # AUTO: small callees run as original code
        self.open()

    def open(self):
        """a new emulator with the module; cheaper than unmapping many pages"""
        module = self.mod
        self.close()
        uc = self.uc = U.Uc(U.UC_ARCH_ARM64, U.UC_MODE_ARM)
        uc.ctl_set_cpu_model(A.UC_CPU_ARM64_A57)
        uc.reg_write(A.UC_ARM64_REG_CPACR_EL1, uc.reg_read(A.UC_ARM64_REG_CPACR_EL1) | 3 << 20)
        n = module.data_start - BASE
        uc.mem_map(BASE, n, U.UC_PROT_READ | U.UC_PROT_EXEC)
        uc.mem_write(BASE, module.image[:n])
        uc.mem_map(STACK_LO, STACK_SIZE)
        uc.mem_map(RET, 0x1000)
        uc.mem_map(OBJECTS, len(OBJECT_PAGES) << 12)
        self.code_mapped = 0
        self.pages = set()
        uc.hook_add(U.UC_HOOK_CODE, self.on_code)
        uc.hook_add(U.UC_HOOK_MEM_READ, self.on_read)
        uc.hook_add(U.UC_HOOK_MEM_WRITE, self.on_write)
        uc.hook_add(U.UC_HOOK_MEM_UNMAPPED, self.on_unmapped)
        self.b_call = Batch(uc, CALL_IDS)
        # what a call leaves in the registers it may change
        vs = list(range(8)) + list(range(16, 32))
        self.b_clobber = Batch(uc, GP_IDS[:18] + [V_IDS[r] for r in vs],
                               [CLOBBERED_X | r << 8 for r in range(18)] + [CLOBBERED_V] * len(vs))
        self.b_ret = Batch(uc, GP_IDS[:2] + V_IDS[:4])
        self.b_start = Batch(uc, GP_IDS + V_IDS + [A.UC_ARM64_REG_SP, A.UC_ARM64_REG_TPIDRRO_EL0,
                                                   A.UC_ARM64_REG_TPIDR_EL0, A.UC_ARM64_REG_NZCV],
                             [0] * 9 + [0x0C00000000000000 | r << 8 for r in range(9, 30)] + [RET] + [0] * 8
                             + [0x3F000000 + r for r in range(8, 32)] + [SP0, TLS, TLS + 0x10000, 0])

    def close(self):
        """free the emulator now: its hooks hold it in a reference cycle, so it would otherwise live (with its
        guest pages and translated code) until the next full garbage collection, which is rare next to the
        many long-lived objects of the module"""
        uc, self.uc = getattr(self, 'uc', None), None
        if uc is not None:
            fin = getattr(uc, '_Uc__finalizer', None)
            if fin is not None:
                fin()
            uc.__dict__.get('_callbacks', {}).clear()

    def load(self, img, natives):
        """prepare a compiled function and the callees that both sides execute"""
        mod = self.mod
        self.img = img
        self.map_code()
        mod.extra = {}
        for a, b, t, _w in img.parts:
            if t:
                for o in range(0, len(b) & ~3, 4):
                    mod.extra[a + o] = decode(struct.unpack_from('<I', b, o)[0], a + o)
        shared = {}
        for n in natives:
            f = mod.by_addr[n]
            for a in range(n, n + f.size, 4):
                shared[a] = mod.ins(a)
        self.natives = set(natives)
        self.info = [dict(shared), dict(shared)]
        for a in range(img.addr, img.addr + img.osize, 4):
            self.info[0][a] = mod.ins(a)
        self.info[1].update(mod.extra)
        self.bool_pcs = bool_loads(self.info[0]) | bool_loads(self.info[1]) if STRICT_BYTES else set()
        self.entry = [img.addr, CODE]
        self.ranges = [(img.addr, img.addr + img.osize), (CODE, CODE + img.size)]
        # a function with more calls than MAX_CALLS (straight-line builders): room for each of them twice
        ncalls = sum(1 for a in range(img.addr, img.addr + img.osize, 4)
                     if self.info[0].get(a) is not None and self.info[0][a].kind == CALL)
        self.max_calls = max(MAX_CALLS, 2 * ncalls + 10)
        self.after_cache = {}

    def map_code(self):
        if self.code_mapped or self.pages:
            self.open()
        uc, img = self.uc, self.img
        ro = [(a, b) for a, b, _t, w in img.parts if not w]
        self.data_parts = [(a, b) for a, b, _t, w in img.parts if w]
        end = max(a + len(b) for a, b in ro)
        self.code_mapped = (end - CODE + 0xFFF) & ~0xFFF
        uc.mem_map(CODE, self.code_mapped, U.UC_PROT_READ | U.UC_PROT_EXEC)
        for a, b in ro:
            uc.mem_write(a, b)

    # --- hooks ---------------------------------------------------------------------------------
    def on_code(self, uc, addr, size, _ud):
        if self.pend is not None:
            i0, k, a, b, w, na = self.pend
            self.pend = None
            self.branch(i0, addr == i0.target, k, a, b, w, na, self.pend_chain)
        st = self.astack
        if st:
            # AUTO: inside an executed callee. Its instructions are not part of the path (coverage, limits,
            # branches): only the reads (inputs) and writes count.
            f = st[-1]
            if addr == f[2]:
                sp = uc.reg_read(A.UC_ARM64_REG_SP)
                while st and addr == st[-1][2] and sp == st[-1][3]:
                    st.pop()
                if st:
                    f = st[-1]
                else:
                    self.flags, self.fchain = None, []
            if st:
                if f[0] <= addr < f[1]:
                    self.cur = self.mod.ins(addr)
                    self.asteps += 1
                    if self.asteps - f[4] > AUTO_INSNS or self.asteps > AUTO_TOTAL:
                        self.status = 'auto'
                        uc.emu_stop()
                    return
                if addr in self.code or any(addr == g[2] for g in st):
                    self.status = 'auto'        # back in the caller without a return
                    uc.emu_stop()
                    return
                self.outside = addr
                uc.emu_stop()
                return
        i = self.code.get(addr)
        prev = self.cur
        if i is None or (addr == self.start and prev is not None and prev.kind == CALL):
            self.outside = addr
            uc.emu_stop()
            return
        self.cur = i
        path = self.path
        path.append(addr)
        k = i.kind
        if k:
            if k == FLAGS:
                op, x, y = i.ops
                if op == 'bic' and not self.extra:
                    return self._limit(uc, path)
                if i.op[:2] in ('cc', 'fc'):     # ccmp: the compare before it decides whether it compares
                    self.fchain = ([self.flags] if self.flags is not None else []) + self.fchain[:1]
                else:
                    self.fchain = []
                self.flags = (op, x[2] if x[0] is None else uc.reg_read(x[0]),
                              y[2] if y[0] is None else uc.reg_read(y[0]), min(x[1], y[1]), len(self.atoms))
            elif k == BCOND:
                f = self.flags
                if f is not None:
                    self.pend = (i,) + f
                    self.pend_chain = self.fchain
            elif k == CBZ:
                x = i.ops[0]
                self.pend = (i, 'cbz', uc.reg_read(x[0]) if x[0] else 0, 0, x[1], len(self.atoms))
            elif k == TBZ:
                x = i.ops[0]
                self.pend = (i, 'tbz', uc.reg_read(x[0]) if x[0] else 0, i.ops[1], x[1], len(self.atoms))
            elif k == SELECT:       # a branch without a jump
                f = self.flags
                if f is not None:
                    self.branch(i, holds(i.cc, uc.reg_read(A.UC_ARM64_REG_NZCV)), *f, self.fchain)
            elif k == BR and prev is not None:
                self.hits.add((addr, 'br'))
        if len(path) >= self.limit:
            if FAULTS:
                print('instruction limit at pc 0x%X' % addr, file=sys.stderr)
            self.status = 'timeout'
            uc.emu_stop()

    def _limit(self, uc, path):
        if len(path) >= self.limit:
            if FAULTS:
                print('instruction limit at pc 0x%X' % uc.reg_read(A.UC_ARM64_REG_PC), file=sys.stderr)
            self.status = 'timeout'
            uc.emu_stop()

    def branch(self, i, taken, kind, a, b, w, na, chain=()):
        key = (i.addr, taken)
        self.hits.add(key)
        if chain and key not in self.chain:
            self.chain[key] = tuple(chain)
        r = self.recs.get(key)
        rec = (kind, a, b, w, na)
        if r is None:
            self.recs[key] = [rec]
        elif len(r) < 3:
            r.append(rec)
        else:
            r[-1] = rec

    def mem_operand(self, uc, at):
        """the address the memory instruction at `at` accesses (base register + offset), or None"""
        global _MD
        try:
            o = at - BASE if BASE <= at < self.mod.end else None
            raw = self.mod.image[o:o + 4] if o is not None else bytes(uc.mem_read(at, 4))
        except (U.UcError, IndexError):
            return None
        if _MD is None:
            _MD = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
            _MD.detail = True
        i = next(_MD.disasm(raw, at), None)
        if i is None:
            return None
        for op in i.operands:
            if op.type == capstone.arm64.ARM64_OP_MEM and op.mem.base:
                r = _UC_REG.get(i.reg_name(op.mem.base))
                if r is None:
                    return None
                return (uc.reg_read(r) + op.mem.disp) & M64
        return None

    def on_unmapped(self, uc, access, addr, size, _v, _ud):
        if addr < 0x10000 or addr >= MAX_ADDR:
            if FAULTS:
                print('fault at pc 0x%X: address 0x%X' % (uc.reg_read(A.UC_ARM64_REG_PC), addr), file=sys.stderr)
            self.fault = addr
            return False
        if access != U.UC_MEM_READ_UNMAPPED and BASE <= addr < self.mod.data_start:
            self.fault = addr       # a write to code or constants: the address came from a bad input
            return False
        for p in {addr >> 12, (addr + max(size, 1) - 1) >> 12}:
            if p not in self.pages:
                if len(self.pages) >= MAX_PAGES:
                    self.fault = addr       # see MAX_PAGES
                    return False
                try:
                    uc.mem_map(p << 12, 4096)
                except U.UcError:
                    self.fault = addr
                    return False
                self.pages.add(p)
                self.fill(p)
        return True

    def fill(self, p):
        c, d = self.world.page(p, self.mod)
        base = p << 12
        if CODE_DATA <= base < DUMMY:
            for a, b in self.data_parts:
                for k in range(max(a, base), min(a + len(b), base + 4096)):
                    c[k - base], d[k - base] = b[k - a], 1
        self.uc.mem_write(base, bytes(c))
        self.defined[p] = bytearray(d)

    def on_read(self, uc, access, addr, size, _v, _ud):
        if STACK_LO <= addr < STACK_LO + STACK_SIZE:
            o = addr - STACK_LO
            s = self.stack[o:o + size]
            if 0 in s:
                self.gen_stack(addr, size, s)
            elif self.ptrs and (not self.cur.restore or self.wide and 1 not in self.saved[o:o + size]):
                for p, ep, t, occ, r in reversed(self.ptrs):
                    if p <= addr < p + 64 and min(s) <= ep:
                        if not self.cur.restore:
                            self.stale = True   # a stubbed callee may have written it
                        self.atoms.append(((K_STK, t, occ, r, addr - p, size), size,
                                           int.from_bytes(uc.mem_read(addr, size), 'little')))
                        break
            return
        if READS and not self.astack and (OBJECTS <= addr < OBJECTS + (len(OBJECT_PAGES) << 12) or addr >= 0x7200000000):
            n = len(self.events)
            for a in range(addr >> 2, (addr + size + 3) >> 2):
                self.reads.setdefault(a << 2, set()).add(n)
        last = addr + size - 1
        if last >> 12 != addr >> 12:
            # A read over the end of a mapped page: this hook runs before the one for unmapped memory gets the
            # second page, and reading the whole value below would raise, which looked like a crash of the function.
            try:
                uc.mem_read(last, 1)
            except U.UcError:
                if not self.on_unmapped(uc, U.UC_MEM_READ_UNMAPPED, last & ~4095, 1, 0, None):
                    return
        self.need(addr, size)
        if size == 1 and self.bool_pcs and self.cur is not None and self.cur.addr in self.bool_pcs:
            BOOL_ADDRS.add(addr)
        if self.is_fresh and self.cur is not None and self.cur.op[:3] == 'lda' and len(self.acquired) < 32:
            self.acquired[addr] = max(size, self.acquired.get(addr, 0))
        key = self.refresh(addr, size) if self.dirty else None
        if len(self.atoms) < 3000:
            self.atoms.append((key or (K_MEM, addr, size), size, int.from_bytes(uc.mem_read(addr, size), 'little')))

    def refresh(self, addr, size):
        """FRESH: memory that a stubbed callee may have changed gets its value after the call -> input key"""
        for lo, hi, n, eid in reversed(self.dirty):
            if lo <= addr < hi:
                break
        else:
            return None
        wrote, ep = self.wrote, self.fresh_ep
        todo = [k for k in range(size) if wrote.get(addr + k, -1) < n and ep.get(addr + k, (None,))[0] != eid]
        if not todo:
            e = ep.get(addr)
            return e[1] if e is not None and e[0] == eid else None
        key = (K_FMEM, addr, size) + eid
        v = self.world.value(key, size, self.cur.load if self.cur is not None else 'x')
        raw = v.to_bytes(size, 'little')
        fr = self.world.fresh
        for k in todo:
            b = fr.setdefault(eid + (addr + k,), raw[k])
            self.uc.mem_write(addr + k, bytes((b,)))
            ep[addr + k] = (eid, key)
        return key

    def need(self, addr, size):
        """give undefined bytes their value"""
        d = self.defined.get(addr >> 12)
        o = addr & 4095
        if o + size > 4096:
            for k in range(size):
                self.need(addr + k, 1)
            return
        if d is None:
            if addr >> 12 in self.pages or addr >> 12 in OBJECT_PAGES:
                self.fill(addr >> 12)
                d = self.defined[addr >> 12]
            else:
                return  # .text / .rodata
        s = d[o:o + size]
        if 0 not in s:
            return
        if ENTITIES and size == 4 and self.cur is not None and self.cur.load == 'w':
            self.list_key((K_MEM, addr, size))
        v = self.world.value((K_MEM, addr, size), size, self.cur.load if self.cur is not None else 'x')
        c, wd = self.world.page(addr >> 12, self.mod)
        raw = v.to_bytes(size, 'little')
        for k in range(size):
            if not s[k]:
                if not wd[o + k]:
                    c[o + k], wd[o + k] = raw[k], 1
                self.uc.mem_write(addr + k, bytes(c[o + k:o + k + 1]))
                d[o + k] = 1

    def gen_stack(self, addr, size, s):
        best = None
        if addr >= SP0:
            key = (K_STK, 0, 0, 0, addr - SP0, size)        # argument on the stack
        elif self.astack and addr < self.astack[0][3]:
            key = None          # the frame of an executed callee (AUTO)
        else:
            for p, _ep, t, occ, r in self.ptrs:
                if p <= addr < p + 0x1000 and (best is None or p >= best[0]):
                    best = (p, t, occ, r)
            if best is None:
                key = None
            else:                                            # out parameter of a stubbed call
                key = (K_STK, best[1], best[2], best[3], addr - best[0], size)
        if key is None:
            v = 0
        else:
            # a float or an int, in which pieces: the side that runs first decides
            v = self.world.value(key, size, self.cur.load)
            # (also for an argument on the stack: one side may load it with ldp x, the other with ldr w)
            if key[0] == K_STK:
                v = int.from_bytes(bytes(self.world.out.setdefault(key[1:4] + (key[4] + k,), b)
                                         for k, b in enumerate(v.to_bytes(size, 'little'))), 'little')
            self.atoms.append((key, size, v))
        raw = v.to_bytes(size, 'little')
        o = addr - STACK_LO
        for k in range(len(s)):     # an access across the top of the stack: the rest is unmapped
            if not s[k]:
                self.uc.mem_write(addr + k, raw[k:k + 1])
                self.stack[o + k] = min(len(self.events) + 1, 255)

    def on_write(self, uc, access, addr, size, value, _ud):
        if STACK_LO <= addr < STACK_LO + STACK_SIZE:
            o = addr - STACK_LO
            self.stack[o:o + size] = bytes((min(len(self.events) + 1, 255),)) * size
            self.saved[o:o + size] = b'\1' * size if self.cur is not None and self.cur.save else bytes(size)
            return
        self.writes.append((addr, size, value & ((1 << 8 * size) - 1)))
        if self.is_fresh:
            n = len(self.events)
            for k in range(size):
                self.wrote[addr + k] = n
        self.mark(addr, size)

    def mark(self, addr, size):
        o = addr & 4095
        d = self.defined.get(addr >> 12)
        if d is None:
            # the write hook runs before the one for unmapped memory
            if addr >> 12 not in self.pages and addr >> 12 not in OBJECT_PAGES:
                if not self.on_unmapped(self.uc, 0, addr, 1, 0, None):
                    return
            else:
                self.fill(addr >> 12)
            d = self.defined[addr >> 12]
        if o + size <= 4096:
            d[o:o + size] = b'\1' * size
        else:
            for k in range(size):
                self.mark(addr + k, 1)

    # --- memory for the models -----------------------------------------------------------------
    def ensure(self, addr, size):
        if addr < 0x10000 or addr + size >= MAX_ADDR:
            self.fault = addr
            raise Stop('fault')
        for p in range(addr >> 12, (addr + max(size, 1) - 1 >> 12) + 1):
            a = p << 12
            if STACK_LO <= a < STACK_LO + STACK_SIZE or BASE <= a < self.mod.data_start \
                    or CODE <= a < CODE + self.code_mapped:
                continue
            if p not in self.pages and p not in OBJECT_PAGES:
                if len(self.pages) >= MAX_PAGES:
                    self.fault = addr
                    raise Stop('fault')
                self.uc.mem_map(a, 4096)
                self.pages.add(p)
            if p not in self.defined:
                self.fill(p)

    def read(self, addr, size):
        if size > MAX_COPY:
            raise Stop('timeout')
        if not size:
            return b''
        self.ensure(addr, size)
        a = addr
        while a < addr + size:
            n = 8 if not a & 7 and a + 8 <= addr + size else 4 if not a & 3 and a + 4 <= addr + size else 1
            if STACK_LO <= a < STACK_LO + STACK_SIZE:
                s = self.stack[a - STACK_LO:a - STACK_LO + n]
                if 0 in s:
                    self.gen_stack(a, n, s)
            else:
                self.need(a, n)
            a += n
        return bytes(self.uc.mem_read(addr, size))

    def write(self, addr, data):
        if not data:
            return
        self.ensure(addr, len(data))
        self.uc.mem_write(addr, data)
        if STACK_LO <= addr < STACK_LO + STACK_SIZE:
            o = addr - STACK_LO
            self.stack[o:o + len(data)] = bytes((min(len(self.events) + 1, 255),)) * len(data)
            return
        for k in range(0, len(data), 8):
            part = data[k:k + 8]
            self.writes.append((addr + k, len(part), int.from_bytes(part, 'little')))
            self.mark(addr + k, len(part))
        if self.is_fresh:
            n = len(self.events)
            for k in range(len(data)):
                self.wrote[addr + k] = n

    def cstr(self, a):
        out = bytearray()
        while len(out) < 4096:
            b = self.read(a + len(out), 1)
            if b == b'\0':
                return bytes(out)
            out += b
        raise Stop('timeout')

    def model(self, name):
        r = self.uc.reg_read
        x0, x1, x2 = r(GP_IDS[0]), r(GP_IDS[1]), r(GP_IDS[2])
        ret = x0
        if name in ('memcpy', 'memmove', '__memcpy_chk', '__aarch64_memcpy'):
            self.write(x0, self.read(x1, x2))
        elif name in ('memset', '__memset_chk'):
            if x2 > max(MAX_COPY, 0x20000):     # (a constructor clears a 0x17044 byte table)
                raise Stop('timeout')
            self.write(x0, bytes((x1 & 0xFF,)) * x2)
        elif name == 'bzero':
            if x1 > max(MAX_COPY, 0x20000):
                raise Stop('timeout')
            self.write(x0, bytes(x1))
        elif name == 'strlen':
            ret = len(self.cstr(x0))
        elif name == 'memcmp':
            a, b = self.read(x0, x2), self.read(x1, x2)
            ret = (a > b) - (a < b) & M32
        elif name == 'strcmp':
            a, b = self.cstr(x0), self.cstr(x1)
            ret = (a > b) - (a < b) & M32
        return ret

    # --- calls ---------------------------------------------------------------------------------
    def after(self, lr):
        """how the caller uses the return registers"""
        u = self.after_cache.get(lr)
        if u is None:
            code = self.code
            inside = lambda p: p in code
            if lr not in code:     # AUTO: a call inside an executed callee
                for f in self.astack:
                    if f[0] <= lr < f[1]:
                        inside = lambda p, lo=f[0], hi=f[1]: lo <= p < hi
            u, maybe = self.mod.uses(lr, RET_MASK, inside, 0, True)
            if 0 not in u and maybe & 1:
                u = dict(u)
                u[0] = self.ret_width
            self.after_cache[lr] = u
        return u

    def call(self, addr):
        """the code jumped to something that is not executed; -> address to go on, or None at the end"""
        uc, mod = self.uc, self.mod
        lr = uc.reg_read(GP_IDS[30])
        t = addr if addr != self.start else self.img.addr
        t = mod.target(t)
        name = mod.import_name.get(t) or (mod.by_addr[t].name if t in mod.by_addr else None)
        ret = None
        if name in MODELS:
            ret = self.model(name)
            self.b_clobber.write()
            uc.reg_write(GP_IDS[0], ret)
        else:
            e = Event()
            e.target, e.raw, e.lr = t, addr, lr
            e.regs = self.b_call.read()
            # integer arguments past x7 (as many as the callee reads or its signature says): the stack words
            e.sargs = ()
            dec, masks = mod.declared_arity(t), mod.stack_slots(t)
            known = dec[0] - 8 if dec is not None else 0
            if known > 0 or masks:
                sp = uc.reg_read(A.UC_ARM64_REG_SP)
                e.sargs = tuple(int.from_bytes(bytes(uc.mem_read(sp + 8 * k, 8)), 'little') &
                                (k < len(masks) and masks[k] or (M64 if k < known else 0))
                                for k in range(max(known, len(masks))))
            e.index, e.writes = len(self.path), len(self.writes)
            e.occ = self.occ[t]
            self.occ[t] += 1
            e.stack = {}
            for r in range(9):
                p = e.regs[r]
                if STACK_LO <= p < SP0:
                    o = p - STACK_LO
                    e.stack[r] = (bytes(uc.mem_read(p, PREC)), bytes(self.stack[o:o + PREC]))
            for k, p in enumerate(e.sargs):
                if STACK_LO <= p < SP0:     # a frame buffer passed as a stack argument: key 100 + k
                    o = p - STACK_LO
                    e.stack[100 + k] = (bytes(uc.mem_read(p, PREC)), bytes(self.stack[o:o + PREC]))
            e.inner, e.ran = bool(self.astack), False
            if e.inner:
                self.ninner += 1
                if self.ninner > AUTO_EVENTS:
                    self.status = 'auto'
                    return None
            if (self.auto and t != self.img.addr and len(self.astack) < AUTO_DEPTH and not self.world.auto_off
                    and (t, e.occ) not in self.world.auto_stub and self.returns_to(lr) and mod.auto_ok(t)):
                # AUTO: run the original code of the callee (the same on both sides); a call event all the same
                e.ran = True
                self.events.append(e)
                mx = getattr(self, "max_calls", MAX_CALLS)
                if self.cut_here(mx):
                    return None
                if len(self.events) - self.ninner > (mx if self.side == 0 else 2 * mx):
                    self.status = 'timeout'
                    return None
                sp = uc.reg_read(A.UC_ARM64_REG_SP)
                if not self.astack:
                    # what lies below the stack pointer is the callee's: a value it reads there without having
                    # written it is 0 on both sides (the frames are at other addresses)
                    lo = max(0, sp - STACK_LO - 0x8000)
                    n = sp - STACK_LO - lo
                    if n > 0:
                        self.stack[lo:lo + n] = bytes(n)
                        self.saved[lo:lo + n] = bytes(n)
                f = mod.by_addr[t]
                self.astack.append((t, t + f.size, lr, sp, self.asteps, (t, e.occ)))
                self.ran += 1
                return t
            for r in e.stack:
                # a buffer whose contents after the call a hand-made state gives is not left unknown
                if (t, e.occ, r) not in self.world.stack_known and not NOFRAME and (r != 8 or mod.reads_x8(t)):
                    self.ptrs.append((e.regs[r] if r < 100 else e.sargs[r - 100], len(self.events) + 1, t, e.occ, r))
            self.events.append(e)
            if self.is_fresh:
                mod = self.mod
                nd = len(self.dirty)
                for r in range(8):
                    p = e.regs[r]
                    if OBJECTS <= p < OBJECTS + (len(OBJECT_PAGES) << 12) or mod.data_start <= p < mod.end:
                        self.dirty.append((p, p + FRESH_RANGE, len(self.events), (t, e.occ)))
                if len(self.dirty) == nd:
                    # a callee without a pointer argument (a yield, a sleep) while the code waits on shared state:
                    # what it read with acquire loads may have changed (another thread)
                    for a, n in self.acquired.items():
                        self.dirty.append((a, a + n, len(self.events), (t, e.occ)))
            for p, off, size, v in self.world.stack_over.get((t, e.occ), ()):     # what the callee writes there
                if p >= 100:    # a pointer the call gets as its (p - 100)-th stack argument
                    sp = uc.reg_read(A.UC_ARM64_REG_SP)
                    p = int.from_bytes(bytes(uc.mem_read(sp + 8 * (p - 100), 8)), 'little')
                else:
                    p = e.regs[p]
                if STACK_LO <= p < SP0:
                    self.write(p + off, (v & ((1 << 8 * size) - 1)).to_bytes(size, 'little'))   # as World.value
            for p, off, size, v in self.world.call_mem.get((t, e.occ), ()):
                self.write((0 if p is None else e.regs[p]) + off, (v & ((1 << 8 * size) - 1)).to_bytes(size, 'little'))
            mx = getattr(self, "max_calls", MAX_CALLS)
            if self.cut_here(mx):
                return None
            if len(self.events) - self.ninner > (mx if self.side == 0 else 2 * mx):
                if FAULTS:
                    print('call limit at a call of 0x%X from 0x%X' % (t, lr - 4), file=sys.stderr)
                self.status = 'timeout'
                return None
            if mod.noreturn(t):
                self.status = 'noreturn'
                return None
            self.b_clobber.write()
            # both sides must get the same values: the side that runs first decides how they are used
            ro = e.occ
            if VCALL_PURE and not BASE <= t < mod.end and t not in mod.import_name:
                # a getter through a vtable: the same object gets the same results (type ids compared twice)
                ro = self.world.pure.setdefault((t, e.regs[0]), e.occ)
            u = self.world.results.get((t, ro))
            if u is None:
                u = self.after(lr) if lr != RET else {0: self.ret_width}
                self.world.results[(t, ro)] = u
            for r in (0, 1):
                w = u.get(r, 64)
                size = 8 if w > 32 else 4 if w > 16 else 2 if w > 8 else 1
                key = (K_RET, t, ro, r)
                if ENTITIES and r == 0 and size == 4 and not BASE <= t < mod.end:
                    self.type_id(key, e.regs[0], lr)
                v = self.world.value(key, size, 'x')
                self.atoms.append((key, size, v))
                self.b_ret.set(r, v)
            for r in range(4):
                if 32 + r not in u:
                    self.b_ret.set(2 + r, 0x40490FDB40490FDB << 64 | 0x40490FDB40490FDB)
                    continue
                key = (K_RET, t, ro, 32 + r)
                w = u.get(32 + r, 128)
                if w == 64:
                    v = self.world.value(key, 8, 'd')
                    self.atoms.append((key, 8, v))
                else:
                    v = self.world.value(key, 4, 's')
                    self.atoms.append((key, 4, v))
                    for k in range(1, 4):
                        v |= self.world.value((K_RET, t, ro, 32 + r, k), 4, 's') << 32 * k
                self.b_ret.set(2 + r, v)
            self.b_ret.write()
        if lr == RET:
            self.status = 'ret'
            return None
        if not self.returns_to(lr):
            self.status = 'noreturn'    # bl at the very end of the function
            return None
        return lr

    def cut_here(self, mx):
        """ENTITIES: a loop whose end a stub decides runs up to --max-calls; both sides are compared up to the same call"""
        if ENTITIES and len(self.events) - self.ninner > mx and (self.side == 0 or self.world.cut):
            self.world.cut = True
            self.status = 'cut'
            return True
        return False

    def type_id(self, key, obj, lr):
        """ENTITIES: the constant that the code after a call on an entity compares the result with
        (only the original decides: the compiled code must get the same result, wherever its compare stands)"""
        w = self.world
        if self.side == 0 and obj in w.ents and key not in w.type_ids and key not in w.over and mix(w.seed, 78, *key) % 100 < 88:
            c = self.compared(lr, 0)
            if c is not None:
                w.type_ids[key] = c

    def list_key(self, key):
        """ENTITIES: a word loaded only to be compared with an id (the keys of a parameter set) is sometimes that id"""
        w, i = self.world, self.cur
        if self.side or key in w.type_ids or key in w.over:
            return
        if i.op == 'ldaxr':     # a spin lock (taken when not 0) is mostly free
            n = self.code.get(i.addr + 4)
            if n is not None and n.op == 'cbnz' and n.word & 31 == i.word & 31 and mix(w.seed, 80, *key) % 100 < 90:
                w.type_ids[key] = 0
            return
        if mix(w.seed, 79, *key) % 100 >= 35 or i.op not in ('ldr', 'ldur'):
            return
        c = self.compared(i.addr + 4, i.word & 31, 5)
        if c is not None and 0x10000 <= c < M32:
            w.type_ids[key] = c

    def compared(self, lr, reg, n=12):
        """the value that the code at lr compares register wN with, or None"""
        known, names = {}, {reg}
        for pc in range(lr, lr + 4 * n, 4):
            i = self.code.get(pc) if hasattr(self.code, 'get') else None
            if i is None:
                return None
            x = i.word
            rd, hw, imm = x & 31, 16 * (x >> 21 & 3), x >> 5 & 0xFFFF
            if x & 0xFF800000 == 0x52800000:                # movz
                known[rd] = imm << hw
            elif x & 0xFF800000 == 0x12800000:              # movn
                known[rd] = ~(imm << hw) & M32
            elif x & 0xFF800000 == 0x72800000:              # movk
                v = known.get(rd, self.uc.reg_read(GP_IDS[rd]) & M32 if rd < 31 else 0)
                known[rd] = v & ~(0xFFFF << hw) & M32 | imm << hw
            elif x & 0xFFE0FFE0 == 0x2A0003E0:              # mov wN, wM
                (names.add if x >> 16 & 31 in names else names.discard)(rd)
            elif x & 0xFFE0FC1F == 0x6B00001F:              # cmp wN, wM
                n, m = x >> 5 & 31, x >> 16 & 31
                if (n in names) != (m in names):
                    c = m if n in names else n
                    if c < 31:
                        return known.get(c, self.uc.reg_read(GP_IDS[c]) & M32)
                    return None
            elif x & 0x7C000000 == 0x14000000 or x & 0xFE000000 == 0xD6000000:      # b / bl / br / blr
                return None
        return None

    def at_ret(self, pc):
        return pc in self.code and self.uc.mem_read(pc, 4) == b'\xC0\x03\x5F\xD6'

    def returns_to(self, lr):
        return lr == RET or lr in self.code or any(f[0] <= lr < f[1] for f in self.astack)

    # --- one run -------------------------------------------------------------------------------
    def run(self, side, world, limit=None):
        if limit is None:
            limit = MAX_INSNS   # read here: --max-insns sets the global after this definition
        for k in range(AUTO_RESTARTS + 2):
            t = self._run(side, world, limit)
            if self.afail is None:
                break
            # AUTO: an executed callee failed (budget, fault, trap, no return): that call is stubbed on both
            # sides from now on, and the run starts over
            world.auto_stub.add(self.afail)
            if k >= AUTO_RESTARTS:
                world.auto_off = True
            world.aver += 1
        t.aver = world.aver
        return t

    def _run(self, side, world, limit):
        if len(self.pages) > 200:
            self.map_code()
        uc = self.uc
        self.world, self.code, self.start = world, self.info[side], self.entry[side]
        self.side = side
        self.defined = {}
        self.stack = bytearray(STACK_SIZE)
        self.saved = bytearray(STACK_SIZE)     # stack bytes that hold a callee-saved register
        self.ptrs, self.events, self.writes, self.path = [], [], [], []
        self.recs, self.atoms, self.hits = {}, [], set()
        self.chain, self.fchain, self.pend_chain = {}, [], []
        self.is_fresh = FRESH in world.over
        self.dirty, self.wrote, self.fresh_ep = [], {}, {}
        self.acquired = {}      # address -> size of the acquire loads (ldar, ldapr, ldaxr) so far
        self.occ = Counter()
        self.status = self.fault = self.pend = self.flags = self.cur = self.outside = None
        self.smashed = False
        self.stale, self.limit = False, limit
        self.reads = {}         # READS: word -> numbers of the calls before its reads
        snap = getattr(world, 'snap', None)
        if snap is not None:
            # a recorded state's memory is mapped up front: a load that crosses into a page not mapped yet
            # (16 byte NEON copies) faults in unicorn instead of reaching the hook for unmapped memory
            for p in snap.pages:
                if p not in self.pages and (p << 12) >= 0x10000:
                    try:
                        self.uc.mem_map(p << 12, 4096)
                    except U.UcError:
                        continue
                    self.pages.add(p)
        self.astack, self.asteps, self.ninner, self.ran, self.afail = [], 0, 0, 0, None
        w = self.b_start.set
        used = self.arg_use
        for r in range(8):
            wd = used.get(r, 64)
            size = 8 if wd > 32 else 4 if wd > 16 else 2 if wd > 8 else 1
            key = (K_REG, r)
            if size == 8 and world.seed < 3 and key not in world.over:
                v = world.pointer(mix(world.seed, *key))
            else:
                v = world.value(key, size, 'x')
            self.atoms.append((key, size, v))
            w(r, v)
        w(8, world.x8() if isinstance(world, SnapWorld) else world.pointer(mix(world.seed, K_REG, 8)))
        for r in range(8):
            key = (K_REG, 32 + r)
            if used.get(32 + r, 32) == 64:
                v = world.value(key, 8, 'd')
                self.atoms.append((key, 8, v))
            else:
                v = world.value(key, 4, 's')
                self.atoms.append((key, 4, v))
                for k in range(1, 4):
                    v |= world.value((K_REG, 32 + r, k), 4, 's') << 32 * k
            w(31 + r, v)
        self.b_start.write()
        pc = self.start
        while True:
            self.outside = None
            try:
                uc.emu_start(pc, RET)
            except U.UcError as e:
                if self.status is None:
                    at = uc.reg_read(A.UC_ARM64_REG_PC)
                    if self.fault is None and e.errno == U.UC_ERR_EXCEPTION:
                        self.fault = self.mem_operand(uc, at)   # e.g. an exclusive access that is not aligned
                    i = self.code.get(at)
                    self.status = ('fault' if self.fault is not None else
                                   'trap' if i is not None and i.kind == TRAP else 'fault')
            if self.status is not None:
                break
            if self.outside is None:
                if uc.reg_read(A.UC_ARM64_REG_PC) == RET:
                    self.status = 'ret'
                else:
                    self.status = 'fault'
                break
            if self.outside == RET:
                self.status = 'ret'
                break
            if self.outside < 0x10000 or self.outside >= MAX_ADDR:
                self.status, self.fault = 'fault', self.outside
                break
            if self.path and not self.astack and self.at_ret(self.path[-1]):
                # the function's own `ret` goes elsewhere: a count or index of this input is past a buffer in the
                # frame and the saved return address is overwritten. No call, and the frames of the sides differ
                self.status, self.fault, self.smashed = 'fault', self.outside, True
                break
            try:
                pc = self.call(self.outside)
            except Stop as e:
                self.status = str(e)
                break
            except U.UcError:
                self.status = 'fault'
                break
            if pc is None:
                break
            self.cur = None
            self.flags = None
            self.fchain = []
        if self.astack and self.status != 'ret':
            self.afail = self.astack[-1][5]
        t = Trace()
        t.ran = self.ran
        t.status, t.events, t.writes, t.path, t.recs = self.status, self.events, self.writes, self.path, self.recs
        t.atoms, t.fault, t.stale, t.hits = self.atoms, self.fault, self.stale, self.hits
        t.reads = self.reads
        t.chain = self.chain
        t.rread, t.smashed = None, self.smashed
        t.dirty, t.wrote = self.dirty, self.wrote
        t.regs = {b: uc.reg_read(GP_IDS[b] if b < 32 else V_IDS[b - 32]) for b in RET_BITS}
        t.saved = all(uc.reg_read(GP_IDS[r]) == 0x0C00000000000000 | r << 8 for r in range(19, 29))
        return t


# ---------------------------------------------------------------------------------------------------
# comparison

class Diff:
    __slots__ = ('kind', 'strong', 'text', 'step_in', 'event')

    def __init__(self, kind, strong, text, step_in=(), event=None):
        self.kind, self.strong, self.text, self.step_in, self.event = kind, strong, text, tuple(step_in), event


ROUNDED = [0]       # values that near / near64 took for equal although their bits differ


def near(a, b, width):
    """the same float up to rounding"""
    off = 0
    for k in range(0, width, 32):
        x, y = a >> k & M32, b >> k & M32
        if x == y:
            continue
        p, q = f32(x), f32(y)
        if math.isnan(p) and math.isnan(q):
            continue
        if math.isnan(p) or math.isnan(q) or math.isinf(p) or math.isinf(q):
            return False
        if not (1e-12 < abs(p) < 1e12 or 1e-12 < abs(q) < 1e12):
            if p == q:        # 0.0 and -0.0
                continue
            return False
        if abs(p - q) > 2e-5 * max(abs(p), abs(q)):
            return False
        off = 1
    ROUNDED[0] += off
    return True


def near64(a, b):
    """the same double up to rounding. A pair of 32-bit values whose upper one is a float is also close as a
    double, so the doubles must be a few units apart, and a difference between two small lower words (an id
    or a count) is no rounding"""
    if abs(a - b) > 4096 or a >> 32 == b >> 32 and (a & M32) < 0x10000 and (b & M32) < 0x10000:
        return False
    p, q = f64(a), f64(b)
    if math.isnan(p) or math.isnan(q) or not (1e-12 < abs(p) < 1e12 and 1e-12 < abs(q) < 1e12):
        return False
    if abs(p - q) > 1e-9 * max(abs(p), abs(q)):
        return False
    ROUNDED[0] += a != b
    return True


class MutantHit(Exception):
    """raised in a mutant's search at its first strong difference (--mutate)"""


class Checker:
    def __init__(self, module=None):
        self.mod = module or Module()
        self.mc = Machine(self.mod)
        self._blk, self._fail_hits, self._fail_n, self._fail_over = {}, {}, {}, {}

    # --- values --------------------------------------------------------------------------------
    def same(self, a, b, width):
        """a (original) and b (compiled) mean the same value"""
        m = (1 << width) - 1
        a, b = a & m, b & m
        if a == b:
            return True
        if width < 64:
            return False
        if width > 64:
            return all(self.same(a >> k & M64, b >> k & M64, 64) for k in range(0, width, 64))
        if STACK_LO <= a < SP0 and STACK_LO <= b < SP0:
            return True
        img = self.img
        if img.addr <= a < img.addr + img.osize and CODE <= b < CODE + img.size:
            return True     # a return address into the function (an executed callee saved it in its frame)
        return self.same_const(a, b)

    def bytes_at(self, a, n):
        """constant bytes at an address, or None"""
        if BASE + self.mod.m.rodata.off <= a < self.mod.data_start:
            return self.mod.image[a - BASE:min(a - BASE + n, self.mod.data_start - BASE)]
        for s, size in self.img.consts:
            if s <= a < s + size:
                for p, d, _t, _w in self.img.parts:
                    if p == s:
                        return d[a - s:a - s + n]
        return None

    def same_const(self, a, b):
        x, y = self.bytes_at(a, 256), self.bytes_at(b, 256)
        if x is None or y is None:
            # function pointers: exact duplicates, thunks
            return self.mod.target(a) == self.mod.target(b) if BASE <= a < CODE and BASE <= b < CODE else False
        i, j = x.find(b'\0'), y.find(b'\0')
        if i >= 1 and i == j and x[:i] == y[:i]:
            return True
        if i == j == 0 and BASE + self.mod.m.rodata.off in (a, b):
            return True         # "" was resolved to the first zero byte of .rodata
        n = min(len(x), len(y), 16)
        return x[:n] == y[:n]

    @staticmethod
    def left_over(v, bit):
        """is this what a stubbed call left in a register that is not its result?"""
        if bit < 32:
            return v == CLOBBERED_X | bit << 8
        return v in (CLOBBERED_V, 0x40490FDB40490FDB << 64 | 0x40490FDB40490FDB)

    def set_for(self, index, bit):
        """does the original write the register right before the call at path[index]: no read of it, no branch and
        no call in between? (a constant kept for a loop that this input skips is written further away)"""
        info, path = self.mc.info[0], self.tO.path
        for k in range(index - 2, max(-1, index - 60), -1):     # path[index - 1]: the call itself
            i = info[path[k]]
            if i.rmask >> bit & 1 and (not i.wmask >> bit & 1 or i.base >> bit & 1):
                return False
            if i.wmask >> bit & 1:
                return True
            if i.kind in (BCOND, CBZ, TBZ, CALL, BR, RETI):
                return False
        return False

    def last_use(self, t, index, bit):
        """what the executed code did last with a register before path[index]:
        'W' written and not read since (so it is an argument / return value), 'R' read, '-' not touched"""
        info = self.mc.info[0 if t is self.tO else 1]
        k = index - 1
        stop = max(0, index - 400)
        path = t.path
        calls = {e.index: e.target for e in t.events}
        while k >= stop:
            if k + 1 in calls and k + 1 < index and bit in (0, 1, 32, 33, 34, 35):
                if bit in (1, 33, 34, 35) and self.mod.label(calls[k + 1]) in MATH:
                    return '-'
                return 'C'          # still the return value of a call
            if k + 1 in calls and k + 1 < index and CLOBBER >> bit & 1:
                return '-'          # what a call left in a scratch register: not written by this code
            i = info[path[k]]
            if i.rmask >> bit & 1 and (not i.wmask >> bit & 1 or i.base >> bit & 1):
                return 'R'
            if i.wmask >> bit & 1:
                return 'W'
            k -= 1
        return '-'

    # --- calls ---------------------------------------------------------------------------------
    def call_args(self, n, a, b):
        mod, out = self.mod, []
        live = mod.live(a.target)
        nx, nv = (live is None and mod.arity(a.target)) or (9, 8)
        if live is None and VCALL_ARITY and not BASE <= a.target < mod.end and a.target not in mod.import_name:
            nx, nv = mod.vcall_arity(a.lr - 4)
        for k, bit in enumerate(list(range(9)) + list(range(32, 40))):
            x, y = a.regs[k], b.regs[k]
            if bit == 8 and SRET_ARG:
                d = self.result_address(n, a, b)
                if d is not None:
                    out.append(d)
                if live is None or x == y or live[0].get(8) is None:
                    continue    # (a callee known to read x8: its value is compared below as before)
            if x == y and bit < nx and STACK_LO <= x < SP0 and not a.inner and bit in a.stack and bit in b.stack:
                # the same frame address on both sides: what it points at still has to be the same
                d = self.pointee(a, b, bit, True)
                if d:
                    out.append(Diff('stack argument', False, 'call %d %s: *%s %s' % (
                        n, mod.label(a.target), regname(bit), d), [a.target], n))
                continue
            if x == y or (bit >= nx if bit < 32 else bit - 32 >= nv):
                continue        # (not an argument of an import: what the caller left in a scratch register)
            if x == (CLOBBERED_X | bit << 8 if bit < 32 else CLOBBERED_V):
                continue        # the original passes what an earlier call left: no argument, whatever the callee
            if live is not None:
                w = live[0].get(bit)
                if w is None:
                    if not live[1] >> bit & 1 or bit == 8:
                        continue
                    dec = mod.declared_arity(a.target)
                    if dec is not None and (bit >= dec[0] if bit < 32 else bit - 32 >= dec[1]):
                        continue    # only "may read" (through a callee), but outside the done signature
                    ux, uy = self.last_use(self.tO, a.index, bit), self.last_use(self.tC, b.index, bit)
                    if ux != 'W' and uy != 'W':
                        continue
                    w, strong = 32, False
                    if dec is not None and bit < 32 and STACK_LO <= x < SP0 and STACK_LO <= y < SP0:
                        w = 64      # a declared argument that is a frame buffer on both sides: its contents count
                else:
                    strong = bit != 8       # sret, or a scratch register that the callee only saves
                    if bit < 9 and STACK_LO <= x < SP0 and STACK_LO <= y < SP0:
                        w = 64      # frame addresses on both sides (the frames differ): compare what they hold
            else:
                if bit == 8:
                    continue        # sret pointer or scratch
                ux, uy = self.last_use(self.tO, a.index, bit), self.last_use(self.tC, b.index, bit)
                if ux != 'W' and uy != 'W':
                    continue
                w, strong = 32, ux == uy or 'W' in ux + uy and bit == 0
                if x >> 32 and y >> 32 and bit < 32 and x >> 48 == 0 and y >> 48 == 0:
                    w = 64
                if ux != uy:
                    strong = False
            if self.same(x, y, w):
                if bit < 9 and w == 64 and STACK_LO <= x < SP0 and STACK_LO <= y < SP0 and not a.inner:
                    # (not for a call inside an executed callee: its frame holds its return address, which
                    # points into the original on one side and into the compiled code on the other)
                    d = self.pointee(a, b, bit)
                    if d:
                        out.append(Diff('stack argument', False, 'call %d %s: *%s %s' % (
                            n, mod.label(a.target), regname(bit), d), [a.target], n))
                continue
            if bit >= 32 and (near(x, y, min(w, 64)) or w == 64 and near64(x & M64, y & M64)):
                self.rounding = True
                continue
            if bit < 9 and (STACK_LO <= x < SP0) != (STACK_LO <= y < SP0):
                strong = False      # one side lets the callee work on a temporary
            m = (1 << w) - 1
            text = 'call %d %s: %s = %s, original %s' % (n, mod.label(a.target), regname(bit),
                                                         self.show(y & m, bit), self.show(x & m, bit))
            if FAULTS:
                text += ' (called from 0x%X)' % (a.lr - 4)
            if self.left_over(y, bit) and not self.left_over(x, bit) and self.set_for(a.index, bit):
                # the original sets the register for this call, the compiled code passes what an earlier call left
                # there: the source lacks an argument. No property of the input explains that (E9EB14)
                out.append(Diff('missing argument', True, text, (), n))
                continue
            out.append(Diff('argument', strong, text, () if strong else [a.target], n))
        for k, (x, y) in enumerate(zip(getattr(a, 'sargs', ()) or (), getattr(b, 'sargs', ()) or ())):
            if STACK_LO <= x < SP0 and STACK_LO <= y < SP0:
                # a frame buffer: what it points at (the frames lie elsewhere)
                if not a.inner and 100 + k in a.stack and 100 + k in b.stack:
                    d = self.pointee(a, b, 100 + k, x == y)
                    if d:
                        out.append(Diff('stack argument', False, 'call %d %s: *stack argument %d %s' % (
                            n, mod.label(a.target), 9 + k, d), [a.target], n))
                continue
            if x == y:
                continue
            out.append(Diff('argument', True, 'call %d %s: stack argument %d = %s, original %s' % (
                n, mod.label(a.target), 9 + k, self.show(y, 0), self.show(x, 0)), (), n))
        return out

    def result_address(self, n, a, b):
        """x8 at a call: an address that the code sets after the call before (and that the callee may read) is
        where the callee builds a result larger than 16 bytes. The stubbed callee writes nothing there, so a side
        that forgets it (the callee then builds the result at whatever x8 held: a crash in the real game) or sets
        it where the original does not, shows nothing else. -> Diff or None"""
        if a.inner or b.inner:
            return None     # a call inside an executed callee: its path is not recorded
        if not self.mod.reads_x8(a.target):
            return None     # the callee does not read x8: scratch
        x, y = a.regs[8], b.regs[8]
        if x == y:
            return None
        label = self.mod.label(a.target)
        stack = lambda v: STACK_LO <= v < STACK_LO + STACK_SIZE
        # the side that passes a result address: x8 written and not read since (no base register, no vtable)
        so = self.last_use(self.tO, a.index, 8) == 'W' and self.address(x)
        sc = self.last_use(self.tC, b.index, 8) == 'W' and self.address(y)
        if so:
            # the other side passes one too: the same address, or a temporary in its own frame
            if stack(x) and stack(y) and self.x8_set(self.tC, b.index):
                return None
            return Diff('result address', True, 'call %d %s: x8 (result address) not set (0x%X), original 0x%X' % (
                n, label, y, x), (), n)
        w = self.world
        own = w.x8() if isinstance(w, SnapWorld) else w.pointer(mix(w.seed, K_REG, 8))
        if getattr(self, 'sret_in', False) and x == own:
            # our own result address passed on (a `br` / call that builds our result): both must pass it
            return Diff('result address', True, 'call %d %s: x8 = 0x%X, original passes on its own result address '
                        '0x%X' % (n, label, y, x), (), n)
        if sc and not (stack(x) and stack(y) and self.x8_set(self.tO, a.index)):
            return Diff('result address', True, 'call %d %s: x8 = 0x%X (result address), original does not set it'
                        % (n, label, y), (), n)
        return None

    def x8_set(self, t, index):
        """did the code write x8 after the call before path[index] (or the entry)?"""
        info = self.mc.info[0 if t is self.tO else 1]
        calls = {e.index for e in t.events}
        path = t.path
        for k in range(index - 1, max(-1, index - 401), -1):
            if k + 1 in calls and k + 1 < index:
                return False
            if info[path[k]].wmask >> 8 & 1:
                return True
        return False

    def address(self, v):
        mod = self.mod
        return (STACK_LO <= v < STACK_LO + STACK_SIZE or OBJECTS <= v < OBJECTS + (len(OBJECT_PAGES) << 12) or
                mod.data_start <= v < mod.end or CODE_DATA <= v < DUMMY)

    def pointee(self, a, b, bit, same_frame=False):
        if bit == 8 and a.target in X8_OLD:
            return None
        (da, ma), (db, mb) = a.stack[bit], b.stack[bit]
        k = 0
        lim = POINTEE_AT.get(a.target)
        n = min(lim if lim else POINTEE_SAME if same_frame else POINTEE, len(ma), len(mb))
        beyond = False      # past a gap that neither side wrote (same frame only)
        while k < n:
            if not ma[k] and not mb[k]:
                if (not same_frame and not lim) or bit == 8:
                    break
                # a gap (a struct's padding, a member left unset): with the same frame layout what follows is
                # still compared, but only where both sides write (a byte only one side writes may be another
                # local of that side)
                beyond = True
                k += 1
                continue
            if beyond and not (ma[k] and mb[k]):
                o = k & ~3
                if ma[k] and not any(mb[o:o + 4]) and STORE_PAST_GAP:
                    # a whole 32-bit word that only the original writes: a missing store (another local of the
                    # compiled side would write at least part of it)
                    return '+0x%X only the original writes (past a gap), original 0x%02X' % (k, da[k])
                k += 1
                continue
            if not mb[k]:
                if bit == 8 or not same_frame:
                    break   # a result address (its old contents do not matter), or another frame layout: what
                            # follows may be a different local
                # a byte of the buffer that only the original writes before the call (a missing store)
                return '+0x%X only the original writes, original 0x%02X' % (k, da[k])
            if not ma[k]:
                k += 1
                continue
            if da[k] != db[k] and k >= (lim or POINTEE):
                k += 1      # past the first POINTEE bytes (same frame only): saved registers of the caller's
                continue    # frame may follow the buffer (frame pointers, return addresses): missing stores only
            if da[k] != db[k]:
                o = k & ~7
                x, y = (int.from_bytes(d[o:o + 8], 'little') for d in (da, db))
                if 0 not in ma[o:o + 8] and 0 not in mb[o:o + 8] and self.same(x, y, 64):
                    k = o + 8
                    continue
                o = k & ~3
                x, y = (int.from_bytes(d[o:o + 4], 'little') for d in (da, db))
                if near(x, y, 32):
                    self.rounding = True
                    k = o + 4
                    continue
                return '+0x%X = 0x%X, original 0x%X' % (o, y, x)
            k += 1
        return None

    def show(self, v, bit):
        if bit >= 32:
            return '%g' % f32(v)
        if STACK_LO <= v < STACK_LO + STACK_SIZE:
            return '<stack>'
        s = self.bytes_at(v, 60)
        if s and 1 < s.find(b'\0') and all(32 <= c < 127 for c in s[:s.find(b'\0')]):
            return '"%s"' % s[:s.find(b'\0')].decode()
        if BASE <= v < CODE or v in self.mod.import_name:
            return self.mod.label(v)
        return '0x%X' % v

    # --- memory --------------------------------------------------------------------------------
    def apply(self, state, writes, touched):
        for addr, size, v in writes:
            for k in range(size):
                state[addr + k] = v >> 8 * k & 0xFF
                touched.add(addr + k)

    def initial(self, a, st=None):
        if st is not None and self._fresh:
            # FRESH: what a stubbed callee left in memory that this side did not write since
            t = self.tO if st is self._so else self.tC
            for lo, hi, n, eid in reversed(t.dirty):
                if lo <= a < hi and n <= self._upto and t.wrote.get(a, -1) < n:
                    fr = self.world.fresh
                    b = fr.get(eid + (a,))
                    if b is None:
                        b = fr[eid + (a,)] = self.world.value((K_FMEM, a, 1) + eid, 1, 'x') & 0xFF
                    return b
        c, d = self.world.page(a >> 12, self.mod)
        if CODE_DATA <= a < DUMMY:
            for s, b in self.mc.data_parts:
                if s <= a < s + len(b):
                    return b[a - s]
        return c[a & 4095] if d[a & 4095] else None

    def memory(self, so, sc, touched, when, strong, known, upto=1 << 30):
        """differences of the touched bytes -> [Diff]"""
        out, done, tail = [], set(), set()
        self._so, self._upto = so, upto
        self._fresh = bool(self.tO.dirty or self.tC.dirty)
        for a in sorted(touched):
            if a in done:
                continue
            x, y = so.get(a), sc.get(a)
            if x is None:
                x = self.initial(a, so)
            if y is None:
                y = self.initial(a, sc)
            if x == y and x is not None:
                known.discard(a)
                continue
            if a in known:
                continue
            o = a & ~7
            words = []
            for st in (so, sc):
                bs = [st.get(o + k) if o + k in st else self.initial(o + k, st) for k in range(8)]
                words.append(None if None in bs else int.from_bytes(bytes(bs), 'little'))
            if None not in words and self.same(words[0], words[1], 64):
                done.update(range(o, o + 8))
                continue
            o4 = a & ~3
            w4 = []
            for st in (so, sc):
                bs = [st.get(o4 + k) if o4 + k in st else self.initial(o4 + k, st) for k in range(4)]
                w4.append(None if None in bs else int.from_bytes(bytes(bs), 'little'))
            # (a word that neither side writes as a whole is no float: a flag byte next to unrelated bytes)
            whole = any(all(o4 + k in st for k in range(4)) for st in (so, sc))
            if whole and None not in w4 and (near(w4[0], w4[1], 32) and (abs(f32(w4[0])) > 1e-6 or
                                                                                abs(f32(w4[1])) > 1e-6)
                                             or None not in words and near64(*words)):
                self.rounding = True
                done.update(range(o4, o4 + 4))
                continue
            bad = [k for k in range(o4, o4 + 4) if self.byte(so, k) != self.byte(sc, k) or self.byte(so, k) is None]
            done.update(range(o4, o4 + 4))
            known.update(bad)
            # bytes at the end of a word that only one side writes: struct padding copied or not
            pad = len(bad) < 4 and bad[-1] == o4 + 3 and (all(k in so and k not in sc for k in bad)
                                                         or all(k in sc and k not in so for k in bad))
            if pad and not o4 & 4:
                tail.add(o4 + 4)
            if not pad and o4 in tail and len(bad) == 4 and (all(k in so and k not in sc for k in bad)
                                                             or all(k in sc and k not in so for k in bad)):
                pad = True
            who = ('only the original writes' if a in so and a not in sc else
                   'only the compiled code writes' if a in sc and a not in so else 'written')
            txt = '%s: [%s] %s, %s, original %s' % (
                when, self.where(a), who, *(' '.join('??' if v is None else '%02X' % v for v in (self.byte(st, k) for k in bad))
                                            if w4[0] is None or w4[1] is None else '0x%X (%g)' % (w, f32(w))
                                            for st, w in ((sc, w4[1]), (so, w4[0]))))
            out.append(Diff('padding' if pad else 'memory', strong and not pad, txt))
            if len(out) >= 4:
                break
        return out

    def byte(self, st, a):
        return st[a] if a in st else self.initial(a, st)

    def where(self, a):
        """an address as offset from the input it was derived from"""
        if BASE <= a < CODE:
            return '0x%X' % a
        best = None
        for key, size, v in self.tO.atoms:
            if size == 8 and 0 <= a - v < 0x10000 and (best is None or a - v < best[0]):
                best = (a - v, key)
        if best is None:
            return '0x%X' % a
        return '%s+0x%X' % (keyname(best[1], self.mod, self.tO), best[0])

    # --- a whole run ---------------------------------------------------------------------------
    def compare(self, world, tO, tC):
        """-> list of Diff; None when the input is not valid for the original"""
        if tO.status in ('timeout', 'fault'):
            return None
        self.world, self.tO, self.tC = world, tO, tC
        mod, out = self.mod, []
        # a cut original says nothing about what follows its last call, however the compiled code went on from there
        ended = not (tO.status == 'cut' and len(tC.events) >= len(tO.events))
        if ended and tC.status in ('timeout', 'fault'):
            why = ('does not return' if tC.status == 'timeout' else
                   'return address overwritten' if tC.smashed else
                   'access to address 0x%X' % tC.fault if tC.fault is not None else 'invalid access')
            out.append(Diff('hang' if tC.status == 'timeout' else 'crash', True, 'compiled code: %s' % why))
        so, sc, touched = {}, {}, set()
        po = pc = 0
        n = min(len(tO.events), len(tC.events))
        known = set()
        cut = False
        for k in range(n):
            a, b = tO.events[k], tC.events[k]
            self.apply(so, tO.writes[po:a.writes], touched)
            self.apply(sc, tC.writes[pc:b.writes], touched)
            po, pc = a.writes, b.writes
            if a.target != b.target:
                cut = True
                out.append(self.sequence(k, tO, tC))
                break
            if b.raw >= DUMMY and b.raw < DUMMY + 0x1000000:
                pass
            out += self.call_args(k, a, b)
            # memory at the call: order of stores and calls
            ds = self.memory(so, sc, touched, 'at call %d %s' % (k, mod.label(a.target)), True, known, k)
            for d in ds:
                d.kind = d.kind if d.kind == 'padding' else 'memory at call'
            out += ds
            touched = set()
        if ended and not cut and not any(d.kind in ('hang', 'crash') for d in out):
            if len(tO.events) != len(tC.events):
                out.append(self.sequence(n, tO, tC))
                cut = True
            elif tO.status != tC.status:
                # a call that does not return on one side only is the end of both
                out.append(Diff('end', 'noreturn' not in (tO.status, tC.status),
                                'compiled code ends with %s, original with %s' % (tC.status, tO.status)))
                cut = True
        if ended and not cut and tC.status not in ('timeout', 'fault'):
            self.apply(so, tO.writes[po:], touched)
            self.apply(sc, tC.writes[pc:], touched)
            out += self.memory(so, sc, set(so) | set(sc), 'at the end', True, set())
            if tO.status == 'ret':
                out += self.returns(tO, tC)
        if READS and not any(d.strong for d in out):
            self.read_again(tO, tC, n)
        # differences after a stubbed call that got a pointer into the frame: its effect is unknown
        if tO.stale or tC.stale:
            steps = [e.target for e in tO.events if e.stack]
            for d in out:
                if d.strong and d.kind not in ('result address', 'missing argument'):   # (no matter of the callee)
                    d.strong = False
                    d.step_in = tuple(steps)
        # a store that only moved over a call
        if out and all(d.kind in ('memory at call', 'padding') for d in out):
            for d in out:
                if d.kind == 'memory at call':
                    d.kind = 'store order'
                    d.strong = False    # harmless unless the callee looks at it
        return out

    def read_again(self, tO, tC, n):
        """READS: words that one side reads again after a call where the other keeps the value it has"""
        for a in tO.reads.keys() & tC.reads.keys():
            ro, rc = tO.reads[a], tC.reads[a]
            if ro == rc:
                continue
            for x, y, who in ((rc, ro, 'only the compiled code'), (ro, rc, 'only the original')):
                k = next((k for k in sorted(x - y) if k < n and min(x) < k and min(y) < k), None)
                if k is not None:
                    text = '%s reads %s again after %s' % (who, self.where(a), self.mod.label(tO.events[k - 1].target)
                                                           if BASE <= tO.events[k - 1].target < CODE else 'a virtual call')
                    self.reads_seen[text] += 1

    def sequence(self, k, tO, tC):
        a = [e.target for e in tO.events]
        b = [e.target for e in tC.events]
        mod = self.mod
        x = mod.label(a[k]) if k < len(a) else 'the end'
        y = mod.label(b[k]) if k < len(b) else 'the end'
        ca, cb = Counter(a), Counter(b)
        text = 'call %d: %s, original %s' % (k, y, x)
        if FAULTS:
            text += ' (called from %s, original from %s)' % (
                '0x%X' % (tC.events[k].lr - 4) if k < len(b) else '-', '0x%X' % (tO.events[k].lr - 4) if k < len(a) else '-')
        if ca == cb:
            return Diff('call order', True, text, (), k)
        odd = [t for t in ca.keys() | cb.keys() if ca[t] != cb[t]]
        kind = 'calls'
        if k >= len(b):
            kind = 'missing call'
        elif k >= len(a):
            kind = 'extra call'
        return Diff(kind, True, text, odd, k)

    def returns(self, tO, tC):
        out = []
        used = self.ret_use
        for bit in RET_BITS:
            x, y = tO.regs[bit], tC.regs[bit]
            if x == y:
                continue
            w = used.get(bit)
            if bit == 0 and VOID_RET and self.decl_void and not self.sret_in and w is None and \
                    self.last_use(tO, len(tO.path), 0) == 'W' and self.last_use(tC, len(tC.path), 0) != 'W' and \
                    self.x0_result(tO):
                # declared void, but the original computes x0 itself right before it returns (no dead stores in
                # compiled code: a result; callers through a vtable can't tell, found with the hybrid build)
                # direct callers that all ignore it: harmless unless a call through a pointer reads it
                strong = not self.mod.callers(self.img_addr)
                out.append(Diff('return value', strong, 'returns nothing (void), original returns x0 = %s%s' % (
                    self.show(x & M64, 0), '' if strong else ' (direct callers ignore it)')))
                continue
            if self.void and (w is None or bit not in (0, 32) or x == tO.atoms[bit & 31][2]):
                continue
            if INT_RET and bit >= 32:
                continue
            strong = True
            if w is not None and bit not in (0, 32) and self.last_use(tO, len(tO.path), bit) not in 'WC':
                continue
            if w is None:
                ux, uy = (self.last_use(t, len(t.path), bit) for t in (tO, tC))
                if 'W' not in (ux, uy):
                    continue
                if ux != uy:
                    strong = False
                    # x1 that only the original sets itself: a second return value (a {size, align} pair, found
                    # with the measure functions 7B7340, 6120D4) that a draft returning u64 lost; weak, as x1
                    # can also be a leftover temporary
                    if bit not in (0, 32) and not (bit == 1 and ux == 'W'):
                        continue
                w = 32
                if bit < 32 and x >> 32 and y >> 32 and x >> 48 == 0 and y >> 48 == 0:
                    w = 64
                if bit != 0 and bit != 32:
                    strong = False
            if self.same(x, y, w):
                continue
            if bit >= 32 and (near(x, y, w) or w == 64 and near64(x & M64, y & M64)):
                self.rounding = True
                continue
            if w > 8 and self.same(x, y, 8) and bit < 2 and used.get(bit) is None:
                strong = False      # bool / char: the upper bits are not part of the value
            m = (1 << w) - 1
            out.append(Diff('return value', strong, 'returns %s = %s, original %s' % (
                regname(bit), self.show(y & m, bit), self.show(x & m, bit))))
        return out

    # --- search for inputs ---------------------------------------------------------------------
    def x0_result(self, t):
        """is the original's last write of x0 dead on every path but the return? (a value reloaded for the next
        loop iteration, or a base register write-back, is read again on some path: not a result)"""
        info = self.mc.info[0]
        for k in range(len(t.path) - 1, max(-1, len(t.path) - 401), -1):
            i = info[t.path[k]]
            if i.wmask & 1:
                lo, hi = self.img_addr, self.img_addr + self.img_osize
                used, _maybe = self.mod.uses(t.path[k] + 4, 1, lambda p: lo <= p < hi)
                return 0 not in used and not i.base & 1
        return False

    def strides(self, t):
        """element sizes of the pointers the run advances (`add xN, xN, #k`): a range [begin, end) of such
        elements only ends when end - begin is a multiple of k"""
        out = []
        info0, info1 = self.mc.info
        for a in sorted(set(t.path)):
            i = info0.get(a) or info1.get(a)
            if i is None or i.op != 'add':
                continue
            c = next(_cs.disasm(struct.pack('<I', i.word), a), None)
            if c is None or len(c.operands) != 3:
                continue
            d, s, k = c.operands
            if d.type == C.ARM64_OP_REG and s.type == C.ARM64_OP_REG and d.reg == s.reg \
                    and k.type == C.ARM64_OP_IMM and 8 <= k.imm <= 0x400 and _cs.reg_name(d.reg)[0] == 'x' \
                    and k.imm not in out:
                out.append(k.imm)
        return out

    def regs_read(self, t):
        """argument registers that the run read before writing them"""
        r = getattr(t, 'rread', None)
        if r is None:
            info0, info1 = self.mc.info
            got, wr = set(), 0
            for a in t.path:
                i = info0.get(a) or info1.get(a)
                if i is None:
                    continue
                m = i.rmask
                if i.kind in (FLAGS, CBZ, TBZ):     # (capstone does not list what `cmp` reads)
                    for o in i.ops:
                        if isinstance(o, tuple) and o[0] is not None:
                            m |= 1 << REG_BIT.get(o[0], 63)
                m &= ~wr & (0xFF | 0xFF << 32)
                if m:
                    got.update(b for b in ARG_BITS if m >> b & 1)
                wr |= i.wmask
                if wr & (0xFF | 0xFF << 32) == 0xFF | 0xFF << 32:
                    break
            r = t.rread = got
        return r

    def proposals(self, t, rec, taken):
        """overrides {key: value} that may turn the branch of `rec` around"""
        kind, a, b, width, na = rec
        atoms = t.atoms[:na]
        out = []
        mask = (1 << width) - 1

        fl = kind == 'fcmp'
        extra = self.mc.extra or ENTITIES
        used = self.regs_read(t) if extra else ()

        def odd(key):
            if not extra:
                return False
            """an integer compare does not read a vector register, a float compare no x register; no unused argument"""
            if key[0] == K_REG:
                return (key[1] >= 32) != fl or key[1] not in used
            return key[0] == K_RET and (key[3] >= 32) != fl

        def find(v, w, limit=3):
            got = []
            v &= (1 << w) - 1
            for key, size, x in reversed(atoms[-600:]):
                if odd(key):
                    continue
                bits = 8 * size
                if bits >= w:
                    ok = x & ((1 << w) - 1) == v
                else:
                    sx = (x | (M64 << bits)) & ((1 << w) - 1) if x >> (bits - 1) else x
                    ok = x == v or sx == v
                if ok and key not in [g[0] for g in got]:
                    got.append((key, size, x, 0))
                    if len(got) >= limit:
                        return got
            if w == 64 and v > 0x10000 and not got:
                for key, size, x in reversed(atoms[-600:]):
                    if size == 8 and x > 0x10000 and abs(v - x) < 0x4000:
                        got.append((key, size, x, v - x))
                        if len(got) >= limit:
                            break
            return got

        def put(g, v):
            key, size, _x, delta = g
            out.append({key: (v - delta) & ((1 << 8 * size) - 1)})

        if kind in ('cmp', 'cmn'):
            if kind == 'cmn':
                b = -b
            for x, y in ((a, b), (b, a)):
                for g in find(x, width):
                    for v in (y, y + 1, y - 1):
                        put(g, v)
            if extra and isinstance(b, int) and (not find(a, width, 1) or a & mask < 2) and len(out) < 12:
                n = 0       # a masked or extended load (`and w8, w8, #0xf8; cmp w8, #0xd8`): set it to the constant
                for key, size, x in reversed(atoms[-12:]):
                    if size <= 4 and not odd(key):
                        for v in (b, b + 1, b - 1):
                            v &= (1 << 8 * size) - 1
                            if v != x and {key: v} not in out:
                                out.append({key: v})
                        n += 1
                        if n == 3:
                            break
            if isinstance(b, int) and 0 < b <= 64 and kind == 'cmp':   # perhaps a switch
                for g in find(a, width, 1):
                    for v in range(0, b + 1):
                        put(g, v)
        elif kind == 'fcmp':
            a &= mask
            b = (b32(b) if width == 32 else b64(b)) if isinstance(b, float) else b & mask
            dec, enc = (f32, b32) if width == 32 else (f64, b64)
            for x, y in ((a, b), (b, a)):
                for g in find(x, width):
                    for v in (y, enc(dec(y) + 1.0), enc(dec(y) - 1.0)):
                        put(g, v)
            if extra and (not find(a, width, 1) or not find(b, width, 1)):
                # a derived operand (`fabd s0, s0, s1`, `fsub`): two of the last floats the same, or both 0
                fl = [(key, x) for key, size, x in reversed(atoms[-40:]) if size == width // 8][:4]
                for i, (k1, x1) in enumerate(fl):
                    for k2, x2 in fl[i + 1:]:
                        if x1 != x2:
                            out += [{k1: x2}, {k2: x1}]
                        out.append({k1: 0, k2: 0})
            if not out:
                for key, size, x in reversed(atoms[-40:]):
                    if size == 4 and len(out) < 12:
                        out += [{key: b32(v)} for v in (0.0, 1.0, -50.0, 5000.0)]
        elif kind == 'tst':
            for g in find(a, width):
                if b and not b & (b - 1):
                    put(g, g[2] ^ b)
                else:
                    put(g, g[2] & ~b)
                    put(g, g[2] | b)
        elif kind == 'cbz':
            zero = a & mask == 0
            for g in find(a, width):
                if not zero:
                    put(g, 0)
                elif g[1] == 8:
                    put(g, self.world_pointer(t, g[0]))
                else:
                    put(g, 1)
        elif kind == 'bic' and extra:   # flags of a & ~b
            for g in find(b, width):
                put(g, g[2] | a)
                put(g, g[2] & ~a)
            for g in find(a, width):
                put(g, g[2] & b)
                put(g, g[2] | ~b & mask)
        elif kind == 'tbz':
            for g in find(a, width):
                put(g, g[2] ^ 1 << b)
            if not out and b < 8:
                for g in find(a & 0xFF, 8):
                    put(g, g[2] ^ 1 << b)
        # derived values: try the last inputs
        if not out or width == 64:
            ptrs = [x for x in atoms[-60:] if x[1] == 8 and x[2] > 0x10000 and not odd(x[0])]
            # (a range [begin, end) compared by its size: also the compared constant as the distance)
            near_b = (b + 8, 2 * b + 8, b * 8 + 8) if extra and isinstance(b, int) and 0x40 <= b < 0x100000 else ()
            for i in range(len(ptrs) - 1, max(len(ptrs) - 4, 0), -1):
                for d in (0x10, 0, 0x18, 0x8, 0x20, 0x30, 0x40, 0x60, 0xC, 0x80) + near_b:
                    out.append({ptrs[i][0]: ptrs[i - 1][2] + d})
        if not out or len(out) < 3:
            seen = 0
            for key, size, x in reversed(atoms[-20:]):
                if size <= 4:
                    out += [{key: v} for v in (0, 1, 2, 3, 0xFF, (1 << 8 * size) - 1) if v != x]
                    seen += 1
                    if seen == 3:
                        break
        return out

    def world_pointer(self, t, key):
        return World(0).pointer(mix(77, *key))

    def repair(self, t, wide=False):
        """the original read through a null or wild pointer: make it a good one.
        wide (the second budget): also the end of the list that the code walks, and a guess where the
        emulator did not say which address failed"""
        f = t.fault
        if f is None:
            out = []
            for key, size, x in reversed(t.atoms[-100:] if wide else ()):
                if size == 8 and x < 0x10000 and {key: self.world_pointer(t, key)} not in out:
                    out.append({key: self.world_pointer(t, key)})
                    if len(out) == 2:
                        break
            return out
        for key, size, x in reversed(t.atoms[-400:]):
            if size == 8 and (f - x) & M64 < 0x10000 or size == 8 and (x - f) & M64 < 0x1000:
                out = [{key: self.world_pointer(t, key)}]
                if wide:    # the last pointer compares
                    ends = sorted((r for rs in t.recs.values() for r in rs if r[0] == 'cmp' and r[3] == 64),
                                  key=lambda r: -r[4])
                    for r in ends[:2]:
                        for v in (r[2], r[1]):
                            if isinstance(v, int) and v > 0x10000 and v != x and {key: v} not in out:
                                out.append({key: v})
                return out[:3]
        return []

    def solve(self, side, w, t, addr, taken, rec):
        """branch (addr, taken) of trace t from world w did not turn around with the proposals:
        probe the inputs read before the compare one by one, see how each moves the compare
        operands and solve the linear model for the other direction.
        -> (runs, world that reaches (addr, not taken) or None)"""
        kind, a, b, width, na = rec
        if kind not in ('cmp', 'cmn', 'cbz', 'tbz', 'tst') or not isinstance(b, int) or not isinstance(a, int):
            return 0, None
        want = (addr, not taken)
        msk = (1 << width) - 1

        def sx(v):
            v &= msk
            return v - (1 << width) if v >> (width - 1) else v

        def ops(r):
            k2, a2, b2 = r[0], r[1], r[2]
            if k2 == 'cmn':
                b2 = -b2
            return sx(a2), sx(b2)

        a0, b0 = ops(rec)
        lo_data = self.mod.data_start
        cand, seen = [], set()
        atoms = t.atoms[:na]
        vals = {a & msk, b & msk}
        for key, size, x in reversed(atoms):
            if key in seen or key[0] == K_RET:
                continue
            seen.add(key)
            if key[0] == K_MEM and BASE <= key[1] < lo_data:
                continue
            cand.append((0 if x & msk in vals else 1, len(cand), key, size, x))
        cand.sort()
        runs = bits = 0
        for _p, _i, key, size, x in cand[:SOLVE_PROBES]:
            smask = (1 << 8 * size) - 1
            ptr = size == 8 and x > 0x10000
            d = 8 if ptr else (1 if size > 1 or x == 0 else -1)
            o = dict(w.over)
            o[key] = (x + d) & smask
            if frame_value({key: o[key]}):
                continue
            w2 = World(w.seed, o)
            t2 = self.mc.run(side, w2)
            runs += 1
            if want in t2.hits:
                return runs, w2
            r2 = t2.recs.get((addr, taken))
            if not r2:
                continue
            if not isinstance(r2[0][1], int) or not isinstance(r2[0][2], int):
                continue    # the probe made the compare a float one
            a2, b2 = ops(r2[0])
            da, db = sx(a2 - a0), sx(b2 - b0)
            rel = da - db
            if not rel or rel != d and size <= 2:
                # a byte or halfword that moves the compare in steps (`lsr w9, w8, #4`) or not at +1: bit patterns
                if size <= 2 and bits < 4 and self.mc.extra:
                    bits += 1
                    for v in BIT_PROBES[size]:
                        if v == x:
                            continue
                        o = dict(w.over)
                        o[key] = v
                        w3 = World(w.seed, o)
                        t3 = self.mc.run(side, w3)
                        runs += 1
                        if want in t3.hits:
                            return runs, w3
                if not rel:
                    continue
            gap = a0 - b0
            if kind in ('cmp', 'cmn'):
                goals = (0, 1, -1)
            elif kind == 'cbz':
                goals = (0,) if a0 & msk else ()
            else:
                if kind == 'tbz':
                    at = a0 ^ (1 << b)
                elif a0 & b & msk:
                    at = a0 & ~b
                else:
                    at = a0 | (b & -b)
                goals = (sx(at) - b0,)
            tries = []
            for g in goals:
                num = g - gap
                if num % rel == 0:
                    tries.append(num // rel)
                else:
                    tries += [num // rel, num // rel + 1]
            for k in tries:
                if not k:
                    continue
                o = dict(w.over)
                o[key] = (x + k * d) & smask
                if frame_value({key: o[key]}):
                    continue
                w3 = World(w.seed, o)
                t3 = self.mc.run(side, w3)
                runs += 1
                if want in t3.hits:
                    return runs, w3
        return runs, None

    def explore(self, side, worlds, budget, deadline, state, on_new, more=((), ())):
        """breadth of branches on one side. on_new(world, trace) for every input with new behaviour.
        more: inputs for the second budget"""
        tries, done, queue = state
        seen_over, fresh_seen = set(), set()
        reg_tried = set()
        fresh_next = None
        if side == 0 and IDS and worlds:
            self.inject_ids(worlds, done, on_new)
        queue.extend(worlds)
        runs = 0
        # The first `budget` runs search as always. Then the second budget (SOLVE): the inputs that faulted or
        # looped too long get the wider repairs, and branches that are still open one direction get solve().
        blocked = {}            # branch direction not reached yet -> (rec, world, trace) that reached it
        failed = {}             # inputs that faulted or looped
        solved, wide, since, retry_end = set(), False, 0, 0
        limit = budget + int(SOLVE * budget)
        self.mc.wide = False
        while runs < limit and time.process_time() < deadline:
            if not queue or (not wide and runs >= budget) or (wide and runs >= retry_end and since >= 24):
                if not SOLVE:
                    break
                if not wide:
                    wide = self.mc.wide = True
                    queue.clear()       # the proposals that are left did not help so far
                    queue.extend(more[0])
                    done.update(more[1])
                    queue.extend(sorted(failed.values(), key=lambda w: len(w.over))[:24])
                    retry_end = runs + (limit - runs) // 2
                    if queue:
                        continue
                target = next((k for k in blocked if k not in done and k not in solved), None)
                if target is None:
                    break
                solved.add(target)
                rec, w, t = blocked.pop(target)
                if target in self._blk:
                    self._blk[target][1] = True
                n, found = self.solve(side, w, t, target[0], not target[1], rec)
                runs += n
                if found is None:
                    continue
                queue.clear()
                queue.append(found)
                since = 0
                continue
            w = queue.popleft()
            t = self.mc.run(side, w)
            runs += 1
            since += 1
            if side == 0 and FORCE:
                self.force(w, t, queue)
            new = t.hits - done
            if BLOCKED_LOG and side == 0 and t.status in ('timeout', 'fault'):
                why = t.status
                if t.status == 'fault':
                    f = t.fault
                    if f is None:
                        why = 'fault: address unknown'
                    else:
                        near = [(key, x) for key, size, x in reversed(t.atoms[-400:]) if size == 8 and (
                            (f - x) & M64 < 0x10000 or (x - f) & M64 < 0x1000)]
                        if near:
                            same = all(self.world_pointer(t, k) == x for k, x in near[:1])
                            why = 'fault: near an input pointer' + (' (repair gives the same value)' if same else '')
                            k0 = near[0][0]
                            why += ', set by the search' if k0 in w.over else ', generated'
                            if k0 in w.over and len(w.over) and t.hits - done:
                                why += ' (run had new branches)'
                        elif f < 0x10000:
                            why = 'fault: null page, no input near'
                        elif OBJECTS <= f < OBJECTS + (1 << 40):
                            why = 'fault: object area, no input near'
                        elif BASE <= f < self.mod.end:
                            why = 'fault: in the module (write to code/constants?)'
                        else:
                            why = 'fault: wild address, no input near'
                for h in t.hits:
                    self._fail_hits.setdefault(h, why)
                    self._fail_n[h] = self._fail_n.get(h, 0) + 1
                    if 'near' in why:
                        self._fail_over.setdefault(h, set()).add(len(w.over))
            if t.status not in ('timeout', 'fault'):
                if new or runs <= SEEDS:
                    done |= t.hits
                    on_new(w, t)
            elif not wide and len(failed) < 400:
                failed.setdefault((w.seed, tuple(sorted(w.over.items()))), w)
            for (addr, taken), recs in t.recs.items():
                other = (addr, not taken)
                if other not in done and other not in blocked and other not in t.hits:
                    blocked[other] = (recs[0], w, t)
                    if BLOCKED_LOG and side == 0 and other not in self._blk:
                        self._blk[other] = [self._blk_class(recs[0], t), False]
            fixes = self.repair(t, wide) if t.status == 'fault' else []
            later, ranged, tail = [], [], []
            if t.status == 'timeout' and len(w.over) < 8:     # perhaps a 64 bit count that got a pointer
                counts = []
                for key, size, x in t.atoms[:80]:
                    if size == 8 and x > 0x10000 and key not in w.over and key not in counts:
                        counts.append(key)
                fixes = [{key: 1 + w.seed % 3} for key in counts[:10]]
            if t.status == 'timeout' and self.mc.extra and len(w.over) < 8:
                # a range [begin, end) passed as two pointer arguments: end a few elements after begin
                rr = self.regs_read(t)
                args = [(key, x) for key, size, x in t.atoms[:8] if key[0] == K_REG and key[1] in rr and size == 8
                        and x > 0x10000 and key not in w.over]
                for i in range(len(args)):
                    for j in range(i + 1, min(len(args), i + 3)):
                        fixes.append({args[j][0]: args[i][1] + 0x30})
            if t.status == 'fault' and (wide or self.mc.extra) and len(w.over) < 24:
                # a count passed in the low bits of an argument register (a u16 / u32 parameter, or two packed
                # in one register): a random one walks past the end of a fixed array
                rr = self.regs_read(t)
                regs = [(key, x) for key, size, x in t.atoms[:8]
                        if key[0] == K_REG and key[1] in rr and size == 8 and x > 0xFFFF and key not in w.over]
                if regs:
                    near = {k[1] >> 12 for k, _s, _x in t.atoms[:400] if k[0] == K_MEM}
                for key, x in regs:
                    if x >> 12 not in near and (x >> 12) + 1 not in near and key not in reg_tried:
                        reg_tried.add(key)      # once per register: the other inputs keep their budget
                        for v in (1 + w.seed % 3, (1 + w.seed % 3) | (2 + w.seed % 3) << 16):
                            o = dict(w.over)
                            o[key] = v
                            k = seen_key(w.seed, o)
                            if k not in seen_over:
                                seen_over.add(k)
                                tail.append(World(w.seed, o))
            if t.status == 'timeout' and SMALL not in w.over:
                # many counts read from memory (one per item of a table): one large one is enough to loop too
                # long, more than the repairs of single counts can set
                big = {key for key, size, x in t.atoms[:400] if 2 <= size <= 4 and x > 16 and key[0] == K_MEM}
                if len(big) >= 3:
                    o = dict(w.over)
                    o[SMALL] = 1
                    k = seen_key(w.seed, o)
                    if k not in seen_over:
                        seen_over.add(k)
                        ranged.append(World(w.seed, o))
            if t.status == 'timeout' and (self.mc.extra or wide) and len(w.over) < 24:
                # the same with the element size of a pointer the loop advances by: end - begin a multiple of it
                # (also when the search already set end, e.g. to begin + 8)
                offs = [2 * k for k in self.strides(t) if k != 0x18][:3]
                if offs:
                    rr = self.regs_read(t)
                    args = [(key, x) for key, size, x in t.atoms[:8] if key[0] == K_REG and key[1] in rr
                            and size == 8 and x > 0x10000]
                    for i in range(len(args)):
                        for j in range(i + 1, min(len(args), i + 3)):
                            for off in offs:
                                if w.over.get(args[j][0]) != args[i][1] + off:
                                    o = dict(w.over)
                                    o[args[j][0]] = args[i][1] + off
                                    k = seen_key(w.seed, o)
                                    if k not in seen_over:
                                        seen_over.add(k)
                                        ranged.append(World(w.seed, o))
            if t.status == 'timeout' and wide and len(w.over) < 24:
                small = []
                for key, size, x in t.atoms[:80]:
                    if 2 <= size <= 4 and x > 16 and key not in w.over and key not in small:
                        small.append(key)      # a 16 or 32 bit count
                ptrs = []       # or a range [begin, end) of two unrelated pointers
                for key, size, x in t.atoms[:80]:
                    if size == 8 and x > 0x10000 and key not in [p[0] for p in ptrs]:
                        ptrs.append((key, x))
                for i in range(min(len(ptrs), 6)):
                    for j in (i + 1, i + 2):
                        if j < len(ptrs) and ptrs[j][0] not in w.over:
                            later.append({ptrs[j][0]: ptrs[i][1] + 0x30})
                if small:
                    later += [{key: 1 + w.seed % 3} for key in small[:6]]
                    later.append({key: 1 + w.seed % 3 for key in small[:12]})
                if not done:    # nothing returned yet: these first
                    fixes, later = fixes + later, []
            if t.status == 'timeout' and self.mc.extra and FRESH not in w.over and len(t.events) >= 4:
                k = (w.seed, tuple(sorted(w.over.items())))
                if k not in fresh_seen and len(fresh_seen) < 40:
                    fresh_seen.add(k)       # perhaps a loop that waits for a callee to change memory
                    o = dict(w.over)
                    o[FRESH] = 1
                    fresh_next = World(w.seed, o)
            for over in fixes:
                o = dict(w.over)
                o.update(over)
                if len(o) < 60 and not frame_value(over):
                    queue.appendleft(World(w.seed, o))
            for over in later:
                o = dict(w.over)
                o.update(over)
                if len(o) < 60 and not frame_value(over):
                    queue.append(World(w.seed, o))
            first = [fresh_next] if fresh_next is not None else []
            fresh_next = None
            for (addr, taken), recs in t.recs.items():
                other = (addr, not taken)
                tk = (other, FRESH in w.over, len(w.over)) if self.mc.extra else other
                if other in done or other in t.hits and t.status not in ('timeout', 'fault'):
                    continue
                if tries[tk] >= 40:
                    continue
                props = [o for rec in dict.fromkeys((recs[0], recs[-1])) for o in self.proposals(t, rec, taken)]
                for rec in t.chain.get((addr, taken), ()) if self.mc.extra else ():
                    # ccmp: the compare before it decides whether its own compare counts; also both at once
                    pre = self.proposals(t, rec, taken)
                    props = props[:3] + [{**x, **y} for x in pre[:4] for y in props[:3]] + pre + props[3:]
                for over in props:
                    if True:
                        o = dict(w.over)
                        o.update(over)
                        k = seen_key(w.seed, o)
                        if k in seen_over or tries[tk] >= 40 or frame_value(over):
                            continue
                        seen_over.add(k)
                        tries[tk] += 1
                        if tries[tk] <= 12:
                            first.append(World(w.seed, o))
                        else:
                            queue.append(World(w.seed, o))
            queue.extendleft(reversed(first))     # the most promising one next
            queue.extendleft(reversed(ranged[:6]))  # a loop over a range that can end now: before those
            if tail:        # small counts in registers: first while nothing returned yet, else after the next few
                for x in reversed(tail):
                    queue.insert(min(len(queue), 8) if len(done) > 4 else 0, x)
            # Entries further back than the runs that can still take one from the front are never run: at most
            # limit - runs more in this call, and a later call on the same state takes at most its own budget
            # (<= limit) before it clears the queue. Without this cap the proposals pile up by the million.
            cap = 2 * limit - runs + 1
            while len(queue) > cap:
                queue.pop()
        self.mc.wide = False
        return runs

    @staticmethod
    def list_compares(t):
        """compares of a list element with something: {(branch, operand position): [(element key, element, other
        value, inputs read before)]}. An element is an integer just read from an object"""
        out = defaultdict(list)
        for (addr, _taken), recs in t.recs.items():
            for kind, a, b, width, na in recs:
                if kind != 'cmp' or not isinstance(a, int) or not isinstance(b, int):
                    continue
                m = (1 << width) - 1
                for pos, x, y in ((0, a & m, b & m), (1, b & m, a & m)):
                    for key, size, v in reversed(t.atoms[max(0, na - 8):na]):
                        if key[0] == K_MEM and 2 <= size <= width // 8 and v == x and \
                                OBJECTS <= key[1] < OBJECTS + (1 << 40):
                            e = key, v, y & ((1 << 8 * size) - 1), na
                            if e not in out[addr, pos]:
                                out[addr, pos].append(e)
                            break
        return out

    def follow(self, w, t, old, start=None):
        """`w` reads another element than the trace `old` did: give the memory behind it the values that the old
        run read there, so that the rest of the function goes the old way -> (world, trace)
        start: a branch; what both runs read after its last compare corresponds"""
        def tail(x):
            if start is None:
                return x.atoms
            return x.atoms[max(rs[-1][4] for k, rs in x.recs.items() if k[0] == start):]
        want = tail(old)
        for _ in range(8):
            for (k1, s1, x1), (k2, s2, x2) in zip(want, tail(t)):
                if s1 != s2 or k1[0] != k2[0]:
                    return w, t
                if k1 != k2 and x1 != x2 and k1[0] == K_MEM and k2 not in w.over:
                    break
            else:
                return w, t
            w2 = World(w.seed, {**w.over, k2: x1})
            t2 = self.mc.run(0, w2)
            if t2.status != 'ret' or start is not None and not any(k[0] == start for k in t2.recs):
                return w, t
            w, t = w2, t2
        return w, t

    def both_ways(self, w, t, old, on_new, start=None):
        """compare an input for another element, as it is and with the old run's values behind that element; and
        with other numbers, as two different elements often have the same effect (a flag, a sign)"""
        on_new(w, t)
        w2, t2 = self.follow(w, t, old, start)
        if w2 is not w:
            on_new(w2, t2)
        for salt in (1, 2):
            x = World(w2.seed, w2.over, salt)
            u = self.mc.run(0, x)
            if u.status == 'ret':
                on_new(x, u)

    def later_entries(self, worlds, on_new, deadline):
        """Inputs that find the second, third, ... entry of a list. The search compares an input only when it takes a
        new branch, and a hit on the first entry takes them all, but there every element size gives the same
        address. So: find the compares of list elements in the inputs so far, make the list longer (its count, or
        its end pointer), read off the element size, and give it sorted keys with the wanted one at each place"""
        mc, runs = self.mc, 0
        lists, others = Counter(), Counter()    # compares that turned out to be of list elements, or not
        limit = ENTRIES

        def run(w, over):
            nonlocal runs
            o = dict(w.over)
            o.update(over)
            if len(o) > 80 or frame_value(over):
                return None, None
            runs += 1
            w2 = World(w.seed, o)
            t2 = mc.run(0, w2)
            return (w2, t2) if t2.status == 'ret' else (None, None)

        for w in worlds:
            if runs >= limit or time.process_time() > deadline:
                break
            if FRESH in w.over:
                continue
            t = mc.run(0, w)
            runs += 1
            if t.status != 'ret':
                continue
            same = set()
            for site, found in self.list_compares(t).items():
                if (found[-1][0], found[-1][2]) in same:
                    continue            # one compare with two uses (a branch and a csel)
                same.add((found[-1][0], found[-1][2]))
                if lists[site] >= ENTRY_WORLDS or others[site] - lists[site] >= 2 or runs >= limit:
                    continue
                (lists if self.lengthen(w, t, site, found, run, on_new) else others)[site] += 1
        return runs

    def lengthen(self, w, t, site, found, run, on_new):
        """later_entries for one compare in one input -> was it a list"""
        (ekey, _v, want, na) = found[-1]
        addr, size = ekey[1], ekey[2]
        mask, step = (1 << 8 * size) - 1, 8 if size == 8 else 1
        elems = {e[0] for e in found}
        # the wanted key: when it is an input as well, one with room below and above for the sorted neighbours
        base = {}
        if not 16 * step <= want <= (mask >> 1) - 16 * step and not (want >> (8 * size - 1) and want <= mask - 16 * step):
            for key, sz, x in reversed(t.atoms[:na]):
                if key not in elems and sz >= size and x & mask == want:
                    want = 0x1000 if size > 2 else 0x100
                    base[key] = want
                    break           # (a small constant: a type or kind, the list is hardly sorted by it)
        # what may say how long the list is: small numbers, and pointers behind the element
        counts, ends = [], []
        for key, sz, x in t.atoms[:na]:
            if key in elems or key in base or key[0] not in (K_REG, K_MEM, K_RET) or \
                    key[0] == K_MEM and BASE <= key[1] < self.mod.end:
                continue
            if sz >= 2 and x <= 0x400 and key not in counts and (key[0] != K_REG or key[1] < 32):
                counts.append(key)
            if sz == 8 and addr < x <= addr + 0x2000 and key not in ends:
                ends.append(key)
        counts = counts[-6:]
        if not counts and not ends:
            return False
        less = {k: want - step for k in elems}      # no hit yet: the code goes on to the next element
        n = 5
        ways = [dict.fromkeys(c, 1) for c in [[k] for k in reversed(counts)] + ([counts] if len(counts) > 1 else [])]
        ways += [{k: z} for k in ends[-2:] for z in (4, 8, 16, 24, 32, 40, 48, 64)]
        pick = None
        for way in ways:
            isend = max(way.values()) > 1       # a pointer to the end: a guess of the element size, else a count
            w2, t2 = run(w, {**base, **less, **{k: addr + n * z if isend else n for k, z in way.items()}})
            if w2 is None:
                continue
            seen = [e[0][1] for e in self.list_compares(t2).get(site, ()) if e[0][2] == size]
            order, seen = seen, sorted(set(seen))
            gap = 0
            for x, y in zip(seen, seen[1:]):
                gap = math.gcd(gap, y - x)
            if len(seen) > 1 and not (size <= gap <= 0x800 and seen[-1] < addr + 0x10000):
                # a list of pointers to the elements: they lie anywhere, so the wanted key goes to one that was read
                for x in order[1:3] + order[-1:]:
                    if x != addr:
                        over = {(K_MEM, x, size): want}
                        w3, t3 = run(w2, over)
                        if w3 is not None:
                            on_new(w3, t3)
                on_new(w2, t2)
                return True
            if size <= gap <= 0x800 and seen[0] <= addr + 0x1000 and seen[-1] < addr + 0x10000:
                pick = way, isend, gap, min(seen + [addr]), {x[0] for x in t2.atoms[:400]}
                break
        if pick is None:
            return False
        way, isend, gap, first, read = pick
        # the first element: the array's start (an element's offset from the last pointer before it, without the
        # whole elements), except over cells that are read as something else (a count right before the elements)
        ptr = max((x for _k, sz, x in t.atoms[:na] if sz == 8 and 0 <= first - x < 0x1000), default=first)
        while first - gap >= ptr and first - gap > first - 8 * gap and \
                not any(k[0] == K_MEM and k[2] != size and k[1] < first < k[1] + k[2] + gap for k in read):
            first -= gap
        # hits at each place; the middle of an even number of elements shows an end computed with half the size, and
        # no hit at all one with twice the size
        for n, at in ((5, 1), (5, 2), (5, 4), (2, 1), (4, 2), (3, 3)):
            size_ = {k: first + n * gap - (first - ptr) % gap if isend else n for k in way}
            over = {(K_MEM, first + j * gap, size): (want + (j - at) * step) & mask for j in range(n)}
            w2, t2 = run(w, {**base, **size_, **over})
            if w2 is not None and any(k[0] == site[0] for k in t2.recs):
                self.both_ways(w2, t2, t, on_new, site[0])
        return True

    def other_indices(self, worlds, on_new, deadline):
        """Inputs with other small numbers where the search has set two equal, most often to 0 (a handle and the
        handle in the object its table entry points to): as an index 0 gives the same address for every element
        size. All inputs with that value get the same new one"""
        mc, runs, seen = self.mc, 0, set()
        for w in worlds:
            if runs >= ENTRIES // 2 or time.process_time() > deadline:
                break
            if FRESH in w.over:
                continue
            t = mc.run(0, w)
            runs += 1
            path = frozenset(t.hits)
            if t.status != 'ret' or path in seen:
                continue
            seen.add(path)
            equal = {a for rs in t.recs.values() for kind, a, b, width, _na in rs
                     if kind == 'cmp' and isinstance(a, int) and a == b and 0 <= a < 16}
            for v in sorted(equal | {0}):
                keys = {key for key, size, x in t.atoms if x == v and 2 <= size <= 4 and key[0] in (K_REG, K_MEM, K_RET)
                        and not (key[0] == K_MEM and BASE <= key[1] < self.mod.end)}
                if not keys or len(keys) > 40:
                    continue
                for new in (3, 0x25):
                    w2 = World(w.seed, {**w.over, **dict.fromkeys(keys, new)})
                    t2 = mc.run(0, w2)
                    runs += 1
                    if t2.status == 'ret':
                        self.both_ways(w2, t2, t, on_new)
        return runs

    def inject_ids(self, worlds, done, on_new):
        """--ids: one input per case id, the input of the root compare set to it"""
        groups = switch_ids(self.mc.info[0]) if IDS == 'auto' else ()
        add, keys = [], set()
        for w in list(worlds):
            t = self.mc.run(0, w)
            for (_addr, taken), recs in t.recs.items():
                for rec in recs:
                    if rec[0] != 'cmp' or not isinstance(rec[2], int):
                        continue
                    root = rec[2] & M32
                    ids = next((g for g in groups if root in g), ()) if IDS == 'auto' else IDS[1] if root == IDS[0] else ()
                    if not ids:
                        continue
                    props = [kv for o in self.proposals(t, rec, taken) for kv in o.items()
                             if kv[1] in (root, root + 1, root - 1)]
                    for k, _v in props[:1]:
                        for i in ids:
                            over = dict(w.over)
                            over[k] = i
                            key = (w.seed, tuple(sorted(over.items())))
                            if key not in keys:
                                keys.add(key)
                                add.append(World(w.seed, over, w.salt))
        for w in add:
            t = self.mc.run(0, w)
            if t.status not in ('timeout', 'fault'):
                done.update(t.hits)
                on_new(w, t)

    def force(self, w, t, queue):
        """--force: queue the proposals that may turn a chosen branch the wanted way"""
        if self._force_n >= FORCE_LIMIT or t.status in ('timeout', 'fault'):
            return
        add = []
        for (addr, taken), recs in t.recs.items():
            want = FORCE.get(addr)
            if want is None or taken == want or (addr, want) in t.recs:
                continue
            for rec in dict.fromkeys((recs[0], recs[-1])):
                small = [{x[0]: v} for x in t.atoms[:rec[4]][-6:] if x[1] <= 4 for v in (0, 1, 2)]
                for o in self.proposals(t, rec, taken)[:6] + small:
                    over = dict(w.over)
                    over.update(o)
                    key = (w.seed, w.salt, tuple(sorted(over.items())))
                    if key in self._force_seen or len(over) > 60:
                        continue
                    self._force_seen.add(key)
                    add.append(World(w.seed, over, w.salt))
        if add:
            self._force_n += len(add)
            queue.extendleft(reversed(add))

    # --- a function ----------------------------------------------------------------------------
    def check(self, img):
        """-> result dict"""
        t0 = time.process_time()
        self._force_seen, self._force_n = set(), 0
        self._blk, self._fail_hits, self._fail_n, self._fail_over = {}, {}, {}, {}    # (MP4_EQUIV_BLOCKED)
        r = self.check_one(img)
        for alt in img.others if r['diffs'] else ():
            alt.parts[0] = alt.parts[0] if not img.mutation else (
                alt.parts[0][0], patch(alt.parts[0][1], img.mutation), True, False)
            q = self.check_one(alt)
            if not q['diffs']:
                img, r = alt, q
                break
        r['seconds'] = time.process_time() - t0
        self.verdict(img, r)
        if BLOCKED_LOG:
            self._write_blocked(img, r)
        return r

    def _blk_class(self, rec, t):
        """what the compare of a blocked branch depends on: the kind of the last input whose value is an operand"""
        kind, a, b, width, na = rec
        if kind == 'fcmp':
            return kind, 'float'
        if not isinstance(a, int):
            return kind, 'not an integer'
        msk = (1 << width) - 1
        vals = {a & msk} | ({b & msk} if isinstance(b, int) and kind in ('cmp', 'cmn') else set())
        mod = self.mod
        for key, size, x in reversed(t.atoms[:na]):
            if x & msk not in vals and (x | (M64 << 8 * size) if size < 8 and x >> (8 * size - 1) else x) & msk not in vals:
                continue
            k = key[0]
            if k == K_REG:
                return kind, 'argument'
            if k == K_RET:
                return kind, 'call result'
            if k == K_STK:
                return kind, 'stack out parameter'
            if k == K_FMEM:
                return kind, 'memory after a call'
            if k == K_MEM:
                ad = key[1]
                if BASE <= ad < mod.data_start:
                    return kind, 'constant data'
                if mod.data_start <= ad < mod.end:
                    return kind, 'global data'
                return kind, 'object memory'
            return kind, 'other input %d' % k
        return kind, 'derived value'

    def _write_blocked(self, img, r):
        import json
        missed = set(r.get('missed') or ())
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        rows = []
        for (addr, taken), (cls, tried) in self._blk.items():
            dest = addr + 4
            if taken:
                o = addr - BASE
                i = next(md.disasm(self.mod.image[o:o + 4], addr), None)
                if i is None or '#' not in i.op_str:
                    continue
                dest = int(i.op_str.split('#')[-1], 16)
            if dest not in missed:
                continue
            rows.append({'fn': '%X' % img.addr, 'at': '%X' % (addr - img.addr), 'taken': taken, 'cmp': cls[0],
                         'on': cls[1], 'solved_tried': tried, 'failed_run': self._fail_hits.get((addr, taken)),
                         'fail_runs': self._fail_n.get((addr, taken), 0), 'fail_over_max': max(self._fail_over.get((addr, taken), {0})), 'verdict': r['verdict'],
                         'cov': round(100 * r['cov']), 'ccov': round(100 * r['ccov'])})
        if not rows:
            rows.append({'fn': '%X' % img.addr, 'at': None, 'verdict': r['verdict'],
                         'cov': round(100 * r['cov']), 'ccov': round(100 * r['ccov'])})
        with open(BLOCKED_LOG, 'a', encoding='utf-8') as fh:
            for x in rows:
                fh.write(json.dumps(x) + '\n')

    def check_one(self, img):
        r, natives, origin = self.rounds(img, set(NATIVE))
        if AUTO and not REAL and not r['diffs'] and min(r['cov'], r['ccov']) < COVERAGE:
            # AUTO: the same search again with small callees executed; its coverage adds to the first one's
            self.mc.auto = True
            try:
                r2, natives2, origin2 = self.rounds(img, set(natives), True)
            finally:
                self.mc.auto = False
            before = (r['cov'], r['ccov'], r2['ran'])
            if any(d.strong for _w, d in r2['diffs']):
                for _w, d in r2['diffs']:
                    d.text = '[callees run] ' + d.text
                r, natives, origin = r2, natives2, origin2
            elif r2['diffs']:
                # only weak differences: the first search stands as it was, but they are named: behind a callee
                # that got a pointer into the frame a real difference is weak too
                r['autoweak'] = [d.text for _w, d in r2['diffs']]
            else:
                for s, key in ((0, 'cov'), (1, 'ccov')):
                    u = r['covsets'][s] | r2['covsets'][s]
                    r[key] = min(1.0, len(u) / max(1, self.code_size(s)))
                    if s == 0:
                        r['missed'] = sorted(a for a in self.reach[0] if a not in u)
                r['worlds'] += r2['worlds']
                r['rounded'] += r2['rounded']
                r['rounding'] = r['rounding'] or r2['rounding']
                r['ncov'] = r2['ncov'] if natives2 != natives else max(r['ncov'], r2['ncov'])
                natives, origin = natives2, origin or origin2
            r['auto'] = before
        r.pop('covsets', None)
        r['reads'] = self.reads_seen.most_common(6)
        if r['reads'] and READS.endswith('.jsonl'):
            import json
            with open(READS, 'a', encoding='utf-8') as fh:
                fh.write(json.dumps({'fn': '%X' % img.addr, 'reads': r['reads']}) + '\n')
        r['natives'], r['first'] = sorted(natives), origin
        return r

    def rounds(self, img, natives, strong=False):
        """campaigns until no difference is left that an executed callee could explain (strong: only strong
        differences add callees; with AUTO, weak ones such as a stack argument would pile them up)"""
        first, origin = None, None
        r = None
        described = set()       # callees a hand-made state describes (tools/synthsnap.py): they stay stubs
        if REAL:
            import realin
            described = {e[0] for c in snap_calls(img.addr, self.mod) for k, v in c.items() if k != 'args' for e in v}
        for rnd in range(ROUNDS):
            r = self.campaign(img, natives)
            if not r['diffs']:
                break
            if img.mutation and any(d.strong for _w, d in r['diffs']):
                # the unchanged code came out without differences under the same states and stubs, so this one
                # comes from the mutation: no callee has to be executed to explain it
                break
            if first is None:
                first = r
            if origin is None:
                r['first'] = next((d for _w, d in r['diffs'] if d.strong), r['diffs'][0][1])
                origin = r['first']
            want = set()
            for _w, d in r['diffs']:
                if strong and not d.strong:
                    continue
                for t in d.step_in:
                    f = self.mod.by_addr.get(t)
                    if (f is not None and t not in natives and t != img.addr and f.size <= STEP_IN_SIZE
                            and t not in described
                            and not self.mod.noreturn(t) and f.name not in MODELS):
                        want.add(t)
            if not want or not STEP_IN:
                break
            natives = natives | want
            first = r
        return r, natives, origin

    def campaign(self, img, natives):
        self.img = img
        mc, mod = self.mc, self.mod
        mc.load(img, natives)
        uses = [mod.uses(mc.entry[s], ARG_MASK, lambda p, s=s: p in mc.info[s])[0] for s in (0, 1)]
        mc.arg_use = {b: max(uses[0].get(b, 0), uses[1].get(b, 0)) for b in uses[0].keys() | uses[1].keys()}
        self.ret_use = mod.return_use(img.addr)
        self.void = img.void or 8 in uses[0]        # x8: the result goes to memory
        self.sret_in = 8 in uses[0]                 # ... and the original reads its own result address
        self.decl_void = img.void                   # the source says void
        self.img_addr, self.img_osize = img.addr, img.osize
        self.reads_seen = Counter()
        mc.ret_width = self.ret_use.get(0, 64)
        self.rounding, self.rounded = False, 0
        cov = [set(), set()]
        n = [0, 0]
        diffs = []
        counted, good, good_wide = [0, 0], [], []
        deadline = time.process_time() + SECONDS
        states = [(Counter(), set(), deque()) for _ in (0, 1)]
        extra = [deque(), deque(maxlen=20), deque(maxlen=10)]     # [2]: found with the second budget (only the last used)
        later = [set(), set()]                  # branches the second budget of the other side took
        narrow = set()                          # compiled code covered without the second budget

        ran = [0]

        def pair(side):
            def on_new(w, t):
                if side == 0:
                    tO, tC = self.both(w, t)
                else:
                    tO, tC = self.both(w, None, t)
                ran[0] += tO.ran
                ROUNDED[0] = 0
                d = self.compare(w, tO, tC)
                self.rounded += ROUNDED[0] > 0
                if d is None:
                    return
                counted[0] += 1
                if mc.wide:
                    counted[1] += 1     # found with the second budget
                if not w.salt:
                    (good_wide if mc.wide else good).append(w)
                # code that ran before a difference still counts as covered
                cov[0].update(tO.path)
                cov[1].update(tC.path)
                if not mc.wide:
                    narrow.update(tC.path)
                for s, tt in ((0, tO), (1, tC)):
                    (later[s] if mc.wide and s != side else states[s][1]).update(tt.hits)
                if side == 0 and tC.hits:
                    extra[2 if mc.wide else 1].append(w)
                odd = [k for k, v in w.over.items() if v > 1 and (k[0] == K_MEM and k[2] == 1)
                       and (not STRICT_BYTES or k[1] in BOOL_ADDRS)]
                if d and odd:       # a bool does not have such a value: does it also happen without?
                    v = World(w.seed, {k: x & 1 if k in odd else x for k, x in w.over.items()}, w.salt)
                    clean = self.compare(v, *self.both(v))
                    if clean:
                        w, d = v, clean
                    else:
                        for x in d:
                            if x.kind != 'missing argument':
                                x.kind, x.strong, x.step_in = 'byte > 1', False, ()
                # a pointer that the search moved a few bytes away from another one
                odd = [k for k, v in w.over.items() if v & 3 and OBJECTS <= v < OBJECTS + (1 << 40)
                       and (k[0] == K_REG or k[2] == 8 or k[-1] == 8)]
                if d and odd:
                    v = World(w.seed, {k: (x & ~7) + 0x1000 if k in odd else x for k, x in w.over.items()}, w.salt)
                    clean = self.compare(v, *self.both(v))
                    if clean and any(x.strong for x in clean):
                        w, d = v, clean
                    else:
                        for x in d:
                            if x.kind != 'missing argument':
                                x.kind, x.strong, x.step_in = 'overlap', False, ()
                # (also DUMMY, and the low half of such an address against the low half of an original data
                # address: a vtable pointer compared as 4 byte words, seen with recorded states)
                if any(re.search(r'\b0x(?:%X|%X)\w{5}\b|: __cxa_guard_acquire, |'
                                 r'\b0x(?:4[89A-F]|5[0-9A-F]|6[0-9A-F])[0-9A-F]{5} \(.*original 0x1[78][0-9A-F]{5} '
                                 % (CODE_DATA >> 20, DUMMY >> 20), x.text) for x in d):
                    for x in d:     # a static variable whose original address is not known
                        x.kind, x.strong = 'unplaced data', False
                for x in d:
                    if x.kind in ('crash', 'hang') and 'data in' in str(img.assumed):
                        x.kind, x.strong = 'assumed data', False
                if FRESH in w.over and d:
                    # the model of what the callees wrote may be wrong: the same input without it, if that ends
                    v = World(w.seed, {k: x for k, x in w.over.items() if k[0] not in (K_FMEM, K_FRESH)}, w.salt)
                    u = mc.run(0, v)
                    clean = None
                    if u.status not in ('timeout', 'fault'):
                        clean = self.compare(v, *self.both(v, u))
                    if clean:
                        w, d = v, clean
                    else:
                        for x in d:     # weak, and no reason to execute a callee
                            x.strong, x.step_in = False, ()
                if d:
                    if any(x.strong for x in d):
                        n[0] += 1
                    n[1] += 1
                    if len(diffs) < 40:
                        diffs.extend((w, x) for x in d[:6])
                    elif any(x.strong for x in d) and len(diffs) < 80:     # not crowded out by weak ones
                        diffs.extend((w, x) for x in d if x.strong)
                    if img.mutation and any(x.strong for x in d) and not REAL:
                        raise MutantHit()   # the search of a mutant ends at its first strong difference
            return on_new

        if REAL:
            import realin
            reserved = [(STACK_LO, STACK_LO + STACK_SIZE), (CODE, DUMMY + 0x1000000),
                        (OBJECTS, OBJECTS + (len(OBJECT_PAGES) << 12)), (TLS - 0x8000, TLS + 0x20000), (RET, RET + 0x1000)]
            snaps = realin.load_for(img.addr, mod.end, reserved)
            calls = snap_calls(img.addr, mod)
            for k, sn in enumerate(snaps):
                w = SnapWorld(sn, 1000 + k, calls[k] if k < len(calls) else None)
                pair(0)(w, mc.run(0, w))
                if img.mutation and n[0]:
                    break       # a mutant needs one strong difference, not all of them (coverage stays partial)
            res = {'addr': img.addr, 'name': img.name, 'status': img.status, 'size': img.osize, 'csize': img.size,
                   'diffs': diffs, 'bad': n[0], 'weak': n[1] - n[0], 'worlds': counted[0], 'rounding': self.rounding, 'rounded': self.rounded,
                   'assumed': img.assumed, 'unresolved': img.unresolved, 'states': len(snaps)}
            for s, key in ((0, 'cov'), (1, 'ccov')):
                lo, hi = mc.ranges[s]
                res[key] = min(1.0, len([a for a in cov[s] if lo <= a < hi]) / max(1, self.code_size(s)))
            res['ncov'] = 1.0
            res['missed'] = sorted(a for a in self.reach[0] if a not in cov[0])     # (for --uncovered)
            if img.mutation:   # was the changed instruction executed?
                res['mhit'] = img.parts[0][0] + 4 * img.mutation[0] in cov[1]
            return res
        try:
            budget = RUNS + img.osize // 32
            self.explore(0, [World(s) for s in range(SEEDS)], budget, deadline, states[0], pair(0))
            k = SEEDS
            while k < SEEDS + 30 and counted[0] - counted[1] < MIN_WORLDS and time.process_time() <= deadline:
                for over in dict.fromkeys(tuple(w.over.items()) for w in good[:2]) or {(): 0}:
                    w = World(k, {key: v for key, v in over if key[0] != K_MEM or BASE <= key[1] < CODE})
                    pair(0)(w, mc.run(0, w))
                k += 1
            lo, hi = mc.ranges[1]
            if len([a for a in narrow if lo <= a < hi]) < self.code_size(1):
                self.explore(1, list(extra[1])[-20:], budget // 2, deadline + SECONDS / 2, states[1], pair(1),
                             (list(extra[2])[-10:], later[1]))
            while k < SEEDS + 30 and SOLVE and time.process_time() <= deadline:    # more unrelated inputs
                w = World(k)
                pair(0)(w, mc.run(0, w))
                k += 1
            if not diffs and ENTRIES:
                began = time.process_time()
                found, late = (good + good_wide)[::-1], began + SECONDS / 2
                self.later_entries(found, pair(0), late)
                if not diffs:
                    self.other_indices(found, pair(0), late)
                deadline += time.process_time() - began     # the searches after it keep their time
            if not diffs:       # the same paths with other numbers
                for salt in range(1, VARIANTS + 1):
                    for w in (good + good_wide)[:14]:
                        if time.process_time() > deadline + SECONDS / 2 or diffs:
                            break
                        w = World(w.seed, w.over, salt)
                        pair(0)(w, mc.run(0, w))
            # The third budget: what is still not covered gets the searches the first two don't have (FRESH callees,
            # ccmp chains, masked and stepped compares, tries per input depth). It comes after them, so it can only
            # add inputs to what they found.
            full = [len([a for a in cov[s] if mc.ranges[s][0] <= a < mc.ranges[s][1]]) >= self.code_size(s) for s in (0, 1)]
            if SOLVE and not all(full) and EXTRA:
                mc.extra = True
                try:
                    before = len(good) + len(good_wide)
                    late = time.process_time() + SECONDS
                    if not full[0] or not extra[1]:
                        self.explore(0, [World(s) for s in range(SEEDS)] + good[:20] + good_wide[:10], budget, late,
                                     states[0], pair(0))
                    lo, hi = mc.ranges[1]
                    if len([a for a in cov[1] if lo <= a < hi]) < self.code_size(1) and extra[1]:
                        self.explore(1, list(extra[1])[-20:] + list(extra[2])[-10:], budget // 2, late + SECONDS / 2,
                                     states[1], pair(1))
                    if not diffs:   # the new paths with other numbers
                        for salt in range(1, VARIANTS + 1):
                            for w in (good + good_wide)[before:before + 14]:
                                if time.process_time() > late + SECONDS or diffs:
                                    break
                                w = World(w.seed, w.over, salt)
                                pair(0)(w, mc.run(0, w))
                finally:
                    mc.extra = False
        except MutantHit:
            mc.extra = False     # a mutant's first strong difference (see pair) ends its search
        res = {'addr': img.addr, 'name': img.name, 'status': img.status, 'size': img.osize, 'csize': img.size,
               'diffs': diffs, 'bad': n[0], 'weak': n[1] - n[0], 'worlds': counted[0], 'rounding': self.rounding, 'rounded': self.rounded,
               'assumed': img.assumed, 'unresolved': img.unresolved, 'ran': ran[0]}
        res['covsets'] = [set(), set()]
        for s, key in ((0, 'cov'), (1, 'ccov')):
            lo, hi = mc.ranges[s]
            res['covsets'][s] = {a for a in cov[s] if lo <= a < hi}
            res[key] = min(1.0, len(res['covsets'][s]) / max(1, self.code_size(s)))
        # executed callees explain a difference only when they really ran
        res['ncov'] = 1.0
        for a in natives:
            sz = len([1 for x in range(a, a + mod.by_addr[a].size, 4) if mod.ins(x).word not in (0, 0xD503201F)])
            got = [len([1 for x in range(a, a + mod.by_addr[a].size, 4) if x in cov[s]]) / sz for s in (0, 1)]
            res['ncov'] = min(res['ncov'], max(got))
        res['missed'] = sorted(a for a in self.reach[0] if a not in cov[0])
        if img.mutation:   # was the changed instruction executed?
            res['mhit'] = img.parts[0][0] + 4 * img.mutation[0] in cov[1]
        return res

    def both(self, w, tO=None, tC=None):
        """the runs of both sides with the same callees executed (AUTO: a side whose executed callee failed
        stubs that call, and the other side must do the same)"""
        mc = self.mc
        if tO is None:
            tO = mc.run(0, w)
        if tC is None:
            tC = mc.run(1, w, 3 * len(tO.path) + 3000)
        for k in range(5):
            if tO.aver == w.aver and tC.aver == w.aver:
                break
            if k == 4:
                w.auto_off = True
                w.aver += 1
            tO = mc.run(0, w)
            tC = mc.run(1, w, 3 * len(tO.path) + 3000)
        return tO, tC

    def code_size(self, side):
        """instructions of the function that can be reached (no padding, jump table data, code after abort)"""
        mc, mod = self.mc, self.mod
        lo, hi = mc.ranges[side]
        code = mc.info[side]
        key = (self.img.addr, side, len(mc.natives))
        if getattr(self, '_size_key', [None, None])[side] == key:
            return len(self.reach[side])
        if not hasattr(self, 'reach'):
            self.reach, self._size_key = [set(), set()], [None, None]
        seen, work, br = set(), [lo], False
        while work:
            pc = work.pop()
            while lo <= pc < hi and pc not in seen:
                i = code.get(pc)
                if i is None:
                    break
                if i.kind == TRAP:
                    break
                seen.add(pc)
                if i.kind == RETI:
                    break
                if i.kind == BR:
                    br = True
                    break
                if i.kind == JUMP:
                    pc = i.target
                    continue
                if i.kind == CALL and i.target is not None and mod.noreturn(mod.target(i.target)):
                    break
                if i.kind in (BCOND, CBZ, TBZ):
                    work.append(i.target)
                pc += 4
        if br:   # jump table: every other instruction counts too
            seen |= {a for a in range(lo, hi, 4) if code[a].kind != TRAP and code[a].word != 0xD503201F}
        self.reach[side], self._size_key[side] = seen, key
        return len(seen)

    def verdict(self, img, r):
        if REAL:
            strong = [(w, d) for w, d in r['diffs'] if d.strong]
            if strong:
                r['verdict'] = 'different'
                r['why'] = min(strong, key=lambda x: RANK.get(x[1].kind, 5))[1]
                r['why'] = Diff(r['why'].kind, True, '%s (recorded call %d)' % (r['why'].text, strong[0][0].snap.call))
            elif r['diffs']:
                r['verdict'], r['why'] = 'inconclusive', r['diffs'][0][1]
            elif not r.get('states'):
                r['verdict'], r['why'] = 'inconclusive', Diff('no state', False, 'no recorded state for this function')
            elif not r['worlds']:       # every state faulted or hit a limit in the original: nothing was compared
                r['verdict'], r['why'] = 'inconclusive', Diff('no state', False, 'none of the %d recorded states ran to '
                                                              'the end (MP4_EQUIV_FAULTS=1 shows where)' % r['states'])
            else:
                r['verdict'] = 'real-equal'
                r['why'] = Diff('coverage', False, 'no difference in %d recorded states, %d %% / %d %% covered' % (
                    r['states'], 100 * r['cov'], 100 * r['ccov']))
            return
        strong = [(w, d) for w, d in r['diffs'] if d.strong]
        unresolved = bool(img.unresolved)
        low = min(r['cov'], r['ccov'])
        if strong and not unresolved:
            r['verdict'] = 'different'
            d = min(strong, key=lambda x: RANK.get(x[1].kind, 5))[1]
            if r['first'] is not None and r['first'].text != d.text:
                d = Diff(d.kind, True, '%s | %s' % (r['first'].text, d.text))
            r['why'] = d
        elif r['diffs']:
            r['verdict'] = 'inconclusive'
            d = (strong or r['diffs'])[0][1]
            r['why'] = Diff(d.kind, False, d.text)
            if unresolved:
                r['why'].text += ' (symbol without address: %s)' % ', '.join(img.unresolved[:3])
        elif low < COVERAGE or r['worlds'] < MIN_WORLDS and r['size'] > 64:
            r['verdict'] = 'inconclusive'
            r['why'] = Diff('coverage', False, 'no difference, but only %d %% / %d %% covered in %d inputs' % (
                100 * r['cov'], 100 * r['ccov'], r['worlds']))
            if r['natives'] and r['first'] is not None:     # not explained: the runs with the callee never got there
                r['why'].text += '; before the callees ran%s: %s' % ('' if r['first'].strong else ' (weak)', r['first'].text)
        elif r['natives'] and min(r['ncov'], low) < STEP_IN_COVERAGE:
            r['verdict'] = 'inconclusive'
            r['why'] = Diff('callee', False, '%s; no difference with the callee executed, but only %d %% ran' % (
                r['first'].text if r['first'] else 'no difference', 100 * min(r['ncov'], low)))
        else:
            r['verdict'] = 'rounding' if r['rounding'] else 'equal'
            r['why'] = None


RANK = {'calls': 0, 'missing call': 0, 'extra call': 0, 'crash': 1, 'hang': 1, 'return value': 1, 'memory': 1,
        'argument': 1, 'end': 2, 'memory at call': 3, 'call order': 4, 'store order': 4}


def regname(bit):
    return 'x%d' % bit if bit < 32 else 's%d' % (bit - 32)


def keyname(key, mod, t):
    if key[0] == K_REG:
        return regname(key[1])
    if key[0] == K_RET:
        return 'result of %s' % mod.label(key[1])
    if key[0] == K_STK:
        return 'stack argument' if not key[1] else 'out parameter of %s' % mod.label(key[1])
    a = key[1]
    if BASE <= a < CODE:
        return '[0x%X]' % a
    best = None
    for k, size, v in t.atoms:
        if k == key:
            break
        if size == 8 and 0 <= a - v < 0x10000 and (best is None or a - v < best[0]):
            best = (a - v, k)
    if best is None:
        return '[0x%X]' % a
    return '[%s+0x%X]' % (keyname(best[1], mod, t) if best[1] != key else '?', best[0])


# ---------------------------------------------------------------------------------------------------
# validation: deliberately broken code

def patch(code, change):
    k, w = change
    return code[:4 * k] + struct.pack('<I', w) + code[4 * k + 4:]


def scales(w):
    """the instruction with the other element size, for an address computed as base + index << n, else None"""
    if w & 0xFFE00000 == 0x8B000000 and 1 <= w >> 10 & 63 <= 6:         # add xd, xn, xm, lsl #n
        return w ^ (1 << 10 if w >> 10 & 63 > 1 else 3 << 10)
    if w & 0xFFE00000 == 0x8B200000 and 1 <= w >> 10 & 7 <= 4 and w >> 13 & 3 == 2:    # add xd, xn, wm, uxtw / sxtw #n
        return w ^ (1 << 10 if w >> 10 & 7 > 1 else 3 << 10)
    if w & 0x3B200C00 == 0x38200800 and w >> 30:                        # ldr / str [xn, xm, lsl #n]
        return w ^ 1 << 12
    return None


def mutate(img, rng, mod, only=None):
    """change one instruction of the compiled function -> (Image, description) or None"""
    import copy
    a0, code, _t, _w = img.parts[0]
    words = list(struct.unpack('<%dI' % (len(code) // 4), code[:len(code) & ~3]))
    cand = []
    for k, w in enumerate(words):
        if w & 0xFF000010 == 0x54000000 and w & 15 < 14:
            cand.append((k, w ^ 1, 'condition inverted'))
        elif w & 0x7E000000 == 0x34000000:
            cand.append((k, w ^ 1 << 24, 'cbz / cbnz swapped'))
        elif w & 0x7E000000 == 0x36000000:
            cand.append((k, w ^ 1 << 24, 'tbz / tbnz swapped'))
        elif w & 0x3BC00000 == 0x39000000 and (w >> 5 & 31) not in (29, 31):
            cand.append((k, 0xD503201F, 'store removed'))
            cand.append((k, w ^ 1 << 10, 'store offset changed'))
        elif w & 0x3BC00000 in (0x39400000, 0x39800000) and (w >> 5 & 31) not in (29, 31):
            cand.append((k, w ^ 1 << 10, 'load offset changed'))
        elif w & 0xFC000000 == 0x94000000:
            cand.append((k, 0xD503201F, 'call removed'))
        elif w & 0x7F800000 == 0x52800000 and w & 31 != 31:
            cand.append((k, w ^ 1 << 5, 'constant changed'))
        elif w & 0x7F000000 == 0x11000000 and w & 31 != 31 and (w >> 5 & 31) not in (29, 31):
            cand.append((k, w ^ 1 << 10, 'add immediate changed'))
        elif w & 0xFF20FC00 == 0x1E202800 or w & 0xFF20FC00 == 0x1E200800:
            cand.append((k, w ^ 0x1000 if w & 0xFC00 == 0x2800 else w ^ 0x2000 ^ 0x0800 ^ 0x0800, 'float operation'))
    if only == 'scale':
        cand = [(k, x, 'element size changed') for k, x in enumerate(map(scales, words)) if x is not None]
    if not cand:
        return None
    kinds = sorted({c[2] for c in cand})
    kind = rng.choice(kinds)
    k, w, what = rng.choice([c for c in cand if c[2] == kind])
    if w == words[k] or decode(w, a0 + 4 * k).kind == TRAP:
        return None
    new = copy.copy(img)
    new.mutation = k, w
    new.parts = [(a0, patch(code, new.mutation), True, False)] + img.parts[1:]
    return new, '%s at +0x%X' % (what, 4 * k)


# ---------------------------------------------------------------------------------------------------
# driver

_checker = None
MUTATE = os.environ.get('MP4_EQUIV_MUTATE')     # 'scale': --mutate changes element sizes only
# wall-clock limit for checking one mutant (--mutate), 0: none; a mutant over it counts as 'error'
MUTANT_SECONDS = int(os.environ.get('MP4_EQUIV_MUTANT_SECONDS', '600'))


def _worker(item):
    global _checker
    img, seed = item
    if _checker is None:
        _checker = Checker()
    what = None
    if seed is not None:
        r = mutate(img, random.Random(seed), _checker.mod, MUTATE)
        if r is None:
            return None
        img, what = r
    alarm = seed is not None and MUTANT_SECONDS > 0 and hasattr(signal, 'SIGALRM')
    if alarm:       # one mutant that keeps the search busy must not hold up the others
        def _late(_sig, _frame):
            raise TimeoutError('mutant not checked within %d s (MP4_EQUIV_MUTANT_SECONDS)' % MUTANT_SECONDS)
        signal.signal(signal.SIGALRM, _late)
        signal.alarm(MUTANT_SECONDS)
    try:
        r = _checker.check(img)
    except Exception as e:  # a bug in this tool must not end the run
        import traceback
        r = {'addr': img.addr, 'name': img.name, 'status': img.status, 'size': img.osize, 'csize': img.size,
             'verdict': 'error', 'why': Diff('error', False, '%s: %s (%s)' % (
                 type(e).__name__, e, traceback.format_exc().strip().splitlines()[-3].strip())),
             'cov': 0, 'ccov': 0, 'worlds': 0, 'bad': 0, 'weak': 0, 'natives': [], 'assumed': [], 'unresolved': [],
             'seconds': 0, 'diffs': []}
        _checker.mc.close()
        _checker = None
    finally:
        if alarm:
            signal.alarm(0)
    r['mutation'] = what if not what or r.get('mhit', True) else what + ' (not executed)'
    r['examples'] = [(d.kind, d.strong, d.text) for _w, d in r.pop('diffs')]
    r['missed_at'] = list(r.get('missed', ()))
    r['missed'] = len(r['missed_at'])
    return r


def low_priority():
    """the decomp tools run for hours next to other work"""
    if os.name == 'nt':
        import ctypes
        k = ctypes.windll.kernel32
        k.GetCurrentProcess.restype = ctypes.c_void_p
        k.SetPriorityClass.argtypes = ctypes.c_void_p, ctypes.c_uint32
        k.SetPriorityClass(k.GetCurrentProcess(), 0x4000)  # BELOW_NORMAL_PRIORITY_CLASS
    else:
        os.nice(15)


COLUMNS = ('Address', 'Size', 'Status', 'Verdict', 'Kind', 'Coverage', 'CompiledCoverage', 'Inputs', 'Different',
           'Name', 'File', 'Detail', 'Assumed', 'Rounded')


def write_report(path, results, files):
    order = {'different': 0, 'error': 1, 'inconclusive': 2, 'rounding': 3, 'equal': 4}
    results = sorted(results, key=lambda r: (order.get(r['verdict'], 9),
                                             RANK.get(r['why'].kind, 5) if r['why'] else 0,
                                             -(r['bad'] / max(1, r['worlds'])), r['addr']))
    tmp = path + '.tmp'
    with open(tmp, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\t'.join(COLUMNS) + '\n')
        for r in results:
            w = r['why']
            f.write('\t'.join(str(x) for x in (
                '0x%010X' % r['addr'], r['size'], r['status'], r['verdict'], w.kind if w else '',
                '%d' % (100 * r['cov']), '%d' % (100 * r['ccov']), r['worlds'], r['bad'], r['name'],
                files.get(r['addr'], ''), (('[%s] ' % r['mutation']) if r.get('mutation') else '')
                + (w.text if w else '').replace('\t', ' '),
                ', '.join('%s=0x%X' % (n, a) for n, a in r['assumed']), '%d' % r.get('rounded', 0))) + '\n')
    os.replace(tmp, path)


def summary(results):
    n = len(results)
    c = Counter(r['verdict'] for r in results)
    print('%d functions: %s' % (n, ', '.join('%s %d (%.1f %%)' % (k, c[k], 100 * c[k] / max(1, n)) for k in (
        'equal', 'rounding', 'different', 'inconclusive', 'error') if c[k])))
    for v in ('different', 'inconclusive', 'error'):
        k = Counter(r['why'].kind for r in results if r['verdict'] == v)
        if k:
            print('  %s: %s' % (v, ', '.join('%s %d' % x for x in k.most_common())))


def show(r, mod):
    """details of one function"""
    print('%s  0x%010X  %s' % (r['name'], r['addr'], r['verdict'].upper()))
    print('  original %d bytes, compiled %d; covered %d %% of the original, %d %% of the compiled code, in %d inputs '
          '(%d different%s)' % (r['size'], r['csize'], 100 * r['cov'], 100 * r['ccov'], r['worlds'], r['bad'],
                                ', %d equal only up to rounding' % r['rounded'] if r.get('rounded') else ''))
    if r['natives']:
        print('  executed callees: %s' % ', '.join(mod.label(a) for a in r['natives']))
    if r.get('auto'):
        print('  second search with small callees executed (%d calls): coverage before %d %% / %d %%' % (
            r['auto'][2], 100 * r['auto'][0], 100 * r['auto'][1]))
    for x, k in r.get('reads') or ():
        print('  ~ %s (%d inputs)' % (x, k))
    for x in list(dict.fromkeys(r.get('autoweak') or ()))[:4]:
        print('  ~ weak, only in the second search: %s' % x)
    for n, a in r['assumed']:
        print('  assumed %s = 0x%X' % (n, a))
    for n in r['unresolved']:
        print('  no address for %s' % n)
    seen = set()
    # strong differences first: weak notes (leftover registers) would otherwise fill the twelve lines
    for kind, strong, text in sorted(r['examples'], key=lambda e: not e[1]):
        if text not in seen and len(seen) < 12:
            seen.add(text)
            print('  %s %s: %s' % ('!' if strong else '?', kind, text))
    if r['why'] and not r['examples']:
        print('  %s' % r['why'].text)
    if UNCOVERED and r.get('missed_at'):
        spans = []
        for a in r['missed_at']:
            o = a - r['addr']
            if spans and spans[-1][1] == o - 4:
                spans[-1][1] = o
            else:
                spans.append([o, o])
        print('  uncovered: %s' % ' '.join('%X' % x if x == y else '%X-%X' % (x, y) for x, y in spans))


def say(text):
    print(text, flush=True)


def run_all(items, log=say, jobs=None, each=None):
    """check every (Image, mutation seed) -> results; a crashed worker only costs its own function"""
    from concurrent.futures import ProcessPoolExecutor, as_completed
    from concurrent.futures.process import BrokenProcessPool
    out = []
    todo = list(items)
    t0 = time.time()
    while todo:
        left = {}
        try:
            with ProcessPoolExecutor(max_workers=jobs) as pool:
                left = {pool.submit(_worker, it): it for it in todo}
                for fu in as_completed(list(left)):
                    r = fu.result()
                    del left[fu]
                    if r is not None:
                        out.append(r)
                        if each:
                            each(r, out)
                    if len(out) % 250 == 0 and r is not None:
                        log('  %d of %d, %.0f s' % (len(out), len(items), time.time() - t0))
            break
        except BrokenProcessPool:
            rest = list(left.values())
            log('  emulator process crashed, %d functions left' % len(rest))
            if len(rest) == len(todo) or len(rest) < 4 * (jobs or 1):
                # one by one to find the culprit
                for it in rest:
                    try:
                        with ProcessPoolExecutor(max_workers=1) as pool:
                            r = pool.submit(_worker, it).result()
                        if r is not None:
                            out.append(r)
                    except BrokenProcessPool:
                        log('  crash: %s' % it[0].name)
                break
            todo = rest
    return out


class FakeSegment:
    def __init__(self, off, size):
        self.off, self.size, self.end = off, size, off + size


class ObjectModule:
    """an object file in place of orig/main.nso (--objects): its functions one after the other at made-up
    addresses. Only what Module and link.Orig read of nso.Nso"""

    def __init__(self, path, names):
        from common import Function
        obj = link.Obj(path, 0)
        syms = {y.name: y for y in obj.syms if y.type == link.STT_FUNC and y.shndx not in (
            link.SHN_UNDEF, link.SHN_ABS, link.SHN_COMMON) and y.value == 0 and y.size == obj.sections[y.shndx].size}
        for n in names:
            if n not in syms:
                raise SystemExit('%s: no function %s (alone in its section)' % (path, n))
        image, self.funcs, self.skipped = bytearray(0x1000), [], {}
        for n in names or sorted(syms):
            s = obj.sections[syms[n].shndx]
            image += bytes(-len(image) & 63)
            a, code = BASE + len(image), bytearray(s.data)
            try:
                for off, typ, symi, addend in s.relocs:
                    t = obj.syms[symi].name
                    x = a if t == n else None
                    if x is None:
                        m = link.ADDR_NAME.match(t)
                        x = int(m.group(1), 16) if m else None
                    if x is None or typ in link.GOT_RELOCS:
                        raise ValueError('refers to %s, only Fn_71... / g_71... names have an address here' % (t or 'local data'))
                    struct.pack_into('<I', code, off, link.encode(typ, struct.unpack_from('<I', code, off)[0], a + off, x + addend))
            except (ValueError, struct.error) as e:
                self.skipped[n] = str(e)
                continue
            image += code
            self.funcs.append(Function(a, len(code), 'M', n))
        image += bytes(-len(image) & 4095)
        self.text = FakeSegment(0, len(image))
        self.rodata = self.data = FakeSegment(len(image), 0x1000)
        self.image = image + bytes(0x1000)
        self.size = len(self.image)
        self.symbols, self.relr, self.relocs, self.relative, self.exports = [], [], [], [], []

    def plt_stubs(self):
        return {}


def compare_objects(old, new, names=(), mutations=0):
    """--objects: every function of `old` (or `names`) against the one of the same name in `new`"""
    global _checker
    m = ObjectModule(old, list(names))
    placer = Placer(link.Orig(m, m.funcs), [link.Obj(new, 0)])
    mod = Module(m, m.funcs)
    mod._callers = {}       # none known; never touch the original's cache
    out = []
    for n, why in m.skipped.items():
        print('%s: skipped, %s' % (n, why))
    for f in m.funcs:
        img = placer.place(f, mod.refs)
        if isinstance(img, str):
            print('%s: skipped, %s' % (f.name, img))
            continue
        for item in [(img, k) for k in range(mutations)] or [(img, None)]:
            if _checker is None or _checker.mod is not mod:     # (_worker drops it after an error)
                _checker = Checker(mod)
            r = _worker(item)
            if r:
                out.append(r)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--list', metavar='FILE', help='functions named in a text file (one per line, first word), on all '
                    'cores with a report like a run without names')
    ap.add_argument('--status', default='Mm', help='functions with these status codes (default Mm)')
    ap.add_argument('--sample', type=int, metavar='N', help='only N of them, chosen at random (always the same)')
    ap.add_argument('--min-size', type=int, default=0, help='only functions of at least this many bytes')
    ap.add_argument('--mutate', type=int, metavar='N',
                    help='validation: change one instruction in N functions that are equal (status O); with named functions: N mutations of each')
    ap.add_argument('--no-build', action='store_true')
    ap.add_argument('--objects', nargs=2, metavar=('OLD.o', 'NEW.o'),
                    help='compare two object files instead (no original needed): every function of OLD.o, or the '
                    'named ones. Functions that refer to data of their own are skipped')
    ap.add_argument('--out', default=None, help='report (default build/equiv/report.tsv)')
    for k in BUDGET:
        ap.add_argument('--' + k.lower().replace('_', '-'), type=BUDGET[k], metavar='N',
                        help='budget: %s (default %s); a short default run can miss rare paths' % (k, globals()[k]))
    ap.add_argument('--ids', metavar='ROOT:ID,...', help='one input per case id of the switch whose first '
                    'compare is against ROOT (hex), before the normal search; auto: ids from the original')
    ap.add_argument('--force', metavar='ADDR:DIR,...', help='queue the solver proposals for these original '
                    'branches (hex address, 1 = taken, 0 = not taken) even when another input went that way')
    ap.add_argument('--real', action='store_true',
                    help='only the entry states recorded in the port (tools/realin.py), no generated inputs')
    ap.add_argument('--real-x0', metavar='HEX',
                    help='with --real: every stubbed call returns this in x0 (a type hash the code checks; the '
                    'states carry no call results); HEX,HEX,...: the 1st, 2nd, ... distinct call its own value')
    ap.add_argument('--no-step-in', action='store_true',
                    help='a difference is reported as it is, without executing the callees it reached (hand-made '
                    '--real states: the stubbed results of their spec, e.g. calls ret, are what the code needs)')
    ap.add_argument('--native', metavar='ADDR,...',
                    help='execute these callees from the start instead of stubbing them (pure helpers whose '
                    'stack buffer argument would otherwise not be compared)')
    ap.add_argument('--no-auto', action='store_true',
                    help='no second search with small callees executed (AUTO)')
    ap.add_argument('--uncovered', action='store_true',
                    help="print the original's instructions that no input ran (offset ranges)")
    a = ap.parse_args()
    global IDS, UNCOVERED, REAL, AUTO, REAL_X0, STEP_IN, NATIVE, MAX_COPY, _checker
    if a.native:
        NATIVE = {int(v, 16) for v in a.native.split(',')}
        os.environ['MP4_EQUIV_NATIVE'] = a.native
    UNCOVERED = a.uncovered
    if a.no_step_in:
        STEP_IN = False
        os.environ['MP4_EQUIV_STEP_IN'] = '0'
    if a.no_auto:
        AUTO = False
        os.environ['MP4_EQUIV_AUTO'] = '0'
    if a.real:
        REAL = True
        os.environ['MP4_EQUIV_REAL'] = '1'
        if not os.environ.get('MP4_EQUIV_MAX_COPY'):
            MAX_COPY = 0x40000      # forked workers do not evaluate it again
    if a.real_x0:
        REAL_X0 = [int(v, 16) for v in a.real_x0.split(',')]
        os.environ['MP4_EQUIV_REAL_X0'] = a.real_x0
    if a.ids:
        IDS = parse_ids(a.ids)
        os.environ['MP4_EQUIV_IDS'] = a.ids
    if a.force:
        for x in a.force.split(','):
            ad, d = x.split(':')
            FORCE[int(ad, 16)] = d == '1'
        os.environ['MP4_EQUIV_FORCE'] = a.force
    for k in BUDGET:
        v = getattr(a, k.lower())
        if v is not None:
            globals()[k] = v
            os.environ['MP4_EQUIV_' + k] = str(v)

    if a.objects:
        rs = compare_objects(*a.objects, a.functions, a.mutate or 0)
        for x in rs:
            if a.mutate:
                print('%s: %s: %s' % (x['name'], x['mutation'], x['verdict']))
            else:
                show(x, _checker.mod)
        summary(rs)
        return

    import build as builder
    low_priority()
    if not a.no_build and not builder.build(verbose=False):
        raise SystemExit('build failed')
    t0 = time.time()
    m = open_orig()
    funcs = load_functions()
    mod = Module(m, funcs)
    placer = Placer(link.Orig(m, funcs, *link.source_addresses()), link.load_objects(builder.objects()))
    files = {}

    if a.functions:
        sel = [find_function(funcs, k) for k in a.functions]
    elif a.list:
        with open(a.list, encoding='utf-8') as fh:
            sel = [find_function(funcs, l.split()[0]) for l in fh if l.strip()]
    else:
        sel = [f for f in funcs if f.status in ('O' if a.mutate else a.status) and f.name and f.size >= a.min_size]
        if a.real:
            import realin
            have = {os.path.basename(p) for p in os.listdir(realin.SNAPS)} if os.path.isdir(realin.SNAPS) else set()
            sel = [f for f in sel if '%x.snap' % realin.to_port(f.addr) in have]
            print('%d functions with recorded states' % len(sel))
        if a.sample or a.mutate:
            random.Random(1).shuffle(sel)
            sel = sel[:(a.sample or a.mutate)]
    items, results = [], []
    for k, f in enumerate(sel):
        img = placer.place(f, mod.refs)
        if isinstance(img, str):
            results.append({'addr': f.addr, 'name': f.name, 'status': f.status, 'size': f.size, 'csize': 0,
                            'verdict': 'inconclusive', 'why': Diff('not runnable', False, img), 'cov': 0, 'ccov': 0,
                            'worlds': 0, 'bad': 0, 'weak': 0, 'natives': [], 'assumed': [], 'unresolved': [],
                            'seconds': 0, 'examples': [], 'mutation': None})
            continue
        files[f.addr] = os.path.relpath(placer.local[f.name][0].path, builder.OBJ).replace(os.sep, '/')[:-2]
        if a.functions and a.mutate:   # named functions: N mutations each
            items += [(img, s) for s in range(a.mutate)]
        else:
            items.append((img, k if a.mutate else None))
    print('%d functions prepared in %.0f s' % (len(items), time.time() - t0), flush=True)
    if a.functions and not a.mutate:
        _checker = Checker(mod)
        for it in items:
            show(_worker(it), mod)
        for r in results:
            print('%s: %s' % (r['name'], r['why'].text))
        return
    mod.callers(0)   # build the cache once
    os.makedirs(OUT, exist_ok=True)
    path = a.out or os.path.join(OUT, 'mutate.tsv' if a.mutate else 'real.tsv' if a.real else 'report.tsv')

    def each(_r, out):
        if len(out) % 250 == 0:
            write_report(path, results + out, files)
    jobs = builder.jobs()
    results += run_all(items, jobs=jobs, each=each)
    write_report(path, results, files)
    if a.mutate:
        done = [r for r in results if r['mutation']]
        kinds = defaultdict(Counter)
        for r in done:
            kinds[r['mutation'].split(' at ')[0]][r['verdict']] += 1
        for k, c in sorted(kinds.items()):
            print('  %-24s %s' % (k, ', '.join('%s %d' % x for x in c.most_common())))
        with open(os.path.join(OUT, 'mutate_missed.txt'), 'w') as f:
            for r in done:
                if r['verdict'] in ('equal', 'rounding'):
                    f.write('0x%010X %s: %s\n' % (r['addr'], r['name'], r['mutation']))
        results = done
    summary(results)
    print('wrote', os.path.relpath(path, ROOT), '(%.0f s)' % (time.time() - t0))


if __name__ == '__main__':
    main()
