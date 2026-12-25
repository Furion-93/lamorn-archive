r"""Look for global compiler differences: compile a fixed sample of functions once per candidate setting (flag,
LLVM option, LLVM version) and count how many open functions start to match and how many matching ones are lost.

    .venv\Scripts\python tools\flagsweep.py prepare          freeze HEAD and draw the sample (once, some minutes)
    .venv\Scripts\python tools\flagsweep.py run              all candidates, then combinations of the winners
    .venv\Scripts\python tools\flagsweep.py run --flags "-mllvm -tail-dup-size=4"    one setting of your own
    .venv\Scripts\python tools\flagsweep.py fair --llvm 18.1.8    unbiased comparison of compilers (two runs)
    .venv\Scripts\python tools\flagsweep.py report           ranked table of what has been measured so far

The environment variable MP4_SWEEP_LLVM=<version> makes another compiler than the project's the base of `run` and `report`.

`run` can be stopped and started again: results are appended to build/flagsweep/results.jsonl, settings
that are in there are skipped.

Everything is written to build/flagsweep/: `tree` is a copy of the committed tools, sources and headers, so
later edits or other sessions never change the sample. The sample has three groups:
  open   `U` functions that tools/lift.py translates but that match in none of its styles; the VARIANTS
         closest attempts of each are compiled, the function counts as matching if one of them matches
  auto   generated files from src/auto (matching, control)
  hand   files from the rest of src, half of them with m / M functions (matching ones: control; `m` and `M`
         ones that start to match: gain in real C++ code, the strongest evidence)
Each setting is tried on a small part first. If no function changes there, or it only loses, it stops there.
Control functions were written or selected to match with the current flags, so a few losses of a setting that
gains a lot are normal; a true global difference shows as a gain in `open` and `hand` with next to no loss.
`fair` has no such bias: it draws functions from the open and the generated ones alike and translates them anew
in all styles of lift.py with the given compiler and flags; compare the number of matches with that of another
run (build/flagsweep/fair_<name>.json).
"""
import argparse
import collections
import hashlib
import io
import json
import os
import random
import re
import struct
import subprocess
import sys
import tarfile
import time

REAL = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(REAL, 'build', 'flagsweep')
TREE = os.path.join(OUT, 'tree')
SAMPLE = os.path.join(OUT, 'sample.json')
RESULTS = os.path.join(OUT, 'results.jsonl')
CLANG = os.path.join(REAL, 'toolchains', 'llvm-%s', 'bin', 'clang.exe' if os.name == 'nt' else 'clang')
PROJECT = os.environ.get('MP4_SWEEP_LLVM', '17-init-17284')  # the compiler that the settings are compared with
if PROJECT != '19.1.7':
    RESULTS = os.path.join(OUT, 'results-%s.jsonl' % PROJECT)
os.environ.setdefault('MP4_CLANG', CLANG % PROJECT)
sys.path.insert(0, os.path.join(TREE, 'tools'))  # the frozen modules, see prepare()

SEED = 19
N_OPEN = 5000       # `U` functions drawn (about three quarters can be translated)
MAX_SIZE = 256
VARIANTS = 3
N_AUTO, N_HAND = 22, 300   # files
QUICK = 8           # one item in QUICK belongs to the first part

# ---- candidates ------------------------------------------------------------------------------------------

DRIVER = '''
-O2
-O1
-Os
-mcpu=cortex-a57
-mcpu=generic
-mcpu=cortex-a53
-mcpu=cortex-a72
-mcpu=cortex-a73
-mcpu=cortex-a76
-mcpu=cortex-a35
-mtune=generic
-mtune=cortex-a53
-mtune=cortex-a72
-mtune=cortex-a76
-mimplicit-float
-fstrict-aliasing
-fwrapv
-fno-wrapv -fstrict-overflow
-ffp-contract=off
-ffp-contract=fast
-fno-math-errno
-fmath-errno
-fno-trapping-math
-ftrapping-math
-fno-signed-zeros
-fno-honor-nans
-fno-honor-infinities
-fapprox-func
-freciprocal-math
-fassociative-math -fno-signed-zeros -fno-trapping-math
-ffast-math
-fdenormal-fp-math=ieee
-fdenormal-fp-math=positive-zero
-fno-unroll-loops
-funroll-loops
-fno-vectorize
-fno-slp-vectorize
-fno-vectorize -fno-slp-vectorize
-fno-omit-frame-pointer
-mno-omit-leaf-frame-pointer -fno-omit-frame-pointer
-fno-jump-tables
-fno-builtin
-ffreestanding
-fno-delete-null-pointer-checks
-fno-optimize-sibling-calls
-fno-finite-loops
-ffinite-loops
-fno-assume-sane-operator-new
-fstrict-vtable-pointers
-fmerge-all-constants
-fno-unwind-tables
-fasynchronous-unwind-tables
-fno-plt
-fno-pic
-fpie
-fpic
-mcmodel=large -fno-pic
-fvisibility=default
-fsemantic-interposition
-mfix-cortex-a53-835769
-mno-fix-cortex-a53-835769
-mstrict-align
-mno-outline
-moutline
-moutline-atomics
-mbranch-protection=standard
-fsplit-machine-functions
-fprofile-sample-accurate
-ffp-model=strict
-ffp-model=precise
-frounding-math
-fstack-protector
-fstack-protector-strong
-fzero-call-used-regs=used
-falign-functions=16
-falign-loops=16
-fno-split-lsda
-fgnu89-inline
-Xclang -relaxed-aliasing
-Xclang -fno-pch-timestamp
-Xclang -target-feature -Xclang +strict-align
-Xclang -target-feature -Xclang -fuse-aes
-Xclang -target-feature -Xclang +fuse-literals
-Xclang -target-feature -Xclang +fuse-address
-Xclang -target-feature -Xclang -fuse-literals
-Xclang -target-feature -Xclang -fuse-adrp-add
-Xclang -target-feature -Xclang -use-postra-scheduler
-Xclang -target-feature -Xclang -predictable-select-expensive
-Xclang -target-feature -Xclang +predictable-select-expensive
-Xclang -target-feature -Xclang -balance-fp-ops
-Xclang -target-feature -Xclang +no-zcz-fp
-Xclang -target-feature -Xclang +zcz
-Xclang -target-feature -Xclang +zcm
-Xclang -target-feature -Xclang +disable-latency-sched-heuristic
-Xclang -target-feature -Xclang +slow-misaligned-128store
-Xclang -target-feature -Xclang +use-reciprocal-square-root
-Xclang -target-feature -Xclang -enable-select-opt
-Xclang -target-feature -Xclang +enable-select-opt
-Xclang -target-feature -Xclang +alu-lsl-fast
-Xclang -target-feature -Xclang +addr-lsl-slow-14
-Xclang -target-feature -Xclang +force-32bit-jump-tables
-Xclang -target-feature -Xclang +arith-bcc-fusion
-Xclang -target-feature -Xclang +arith-cbz-fusion
-Xclang -target-feature -Xclang +cmp-bcc-fusion
-Xclang -target-feature -Xclang +use-experimental-zeroing-pseudos
-Xclang -target-feature -Xclang +exynos-cheap-as-move
-Xclang -target-feature -Xclang +ascend-store-address
-Xclang -target-feature -Xclang +avoid-ldapur
-Xclang -target-feature -Xclang +outline-atomics
-Xclang -target-feature -Xclang +reserve-x18
-Xclang -target-feature -Xclang +lse
-Xclang -target-feature -Xclang +rcpc
'''

# options the mismatches point at; values besides the generated ones
OPTIONS = '''
lsr-preferred-addressing-mode=none preindexed postindexed
lsr-drop-solution=0 1
lsr-drop-scaled-reg-for-vscale=0
lsr-insns-cost=0
lsr-filter-same-scaled-reg=0
lsr-exp-narrow=1
lsr-complexity-limit=1 1000 1000000
lsr-setupcost-depth-limit=0 1 20
lsr-term-fold=0 1
lsr-enable-vscale-immediates=0
enable-lsr-phielim=0
stress-ivchain=1
disable-lsr=1
disable-lftr=1
replexitval=never cheap always noharduse unusedindvarinloop
indvars-widen-indvars=0
indvars-post-increment-ranges=0
indvars-predicate-loops=0
scalar-evolution-use-expensive-range-sharpening=1
tail-dup-size=0 1 2 3 4 6 8
tail-dup-placement-threshold=0 1 2 3 4 6
tail-dup-placement-aggressive-threshold=0 1 2 3 4 6
tail-dup-placement-penalty=0 1 5 10
tail-dup-profile-percent-threshold=1 25 75 100
tail-dup-placement=0
tail-dup-pred-size=1 4 64
tail-dup-succ-size=1 4 64
disable-tail-duplicate=1
disable-early-taildup=1
enable-tail-merge=0 1
tail-merge-size=1 2 4 5 6 10
tail-merge-threshold=1 10 1000
branch-folder-placement=0
disable-branch-fold=1
disable-block-placement=1
enable-ext-tsp-block-placement=1
ext-tsp-apply-without-profile=0 1
align-all-blocks=2
block-placement-exit-block-bias=1 10 50
loop-to-cold-block-ratio=0 1 2 10
precise-rotation-cost=1
force-precise-rotation-cost=1
force-loop-cold-block=1
static-likely-prob=50 60 90 95
profile-likely-prob=50 60 80 95
triangle-chain-count=1 2 3 4 10
misfetch-cost=0 2 5
jump-inst-cost=0 2 5
renumber-blocks-before-view=1
early-ifcvt-limit=0 10 100
enable-misched=0
enable-post-misched=0 1
misched-postra=1
misched-postra-direction=topdown bottomup bidirectional
misched-prera-direction=topdown bottomup bidirectional
misched-topdown=1
misched-bottomup=1
misched-cluster=0
misched-cyclicpath=0
misched-regpressure=0
misched-limit=32 64 1000
misched=default source converge ilpmax ilpmin shuffle
pre-RA-sched=source list-burr list-hybrid list-ilp linearize fast vliw-td
scheditins=1
schedmodel=0
sched-high-latency-cycles=1 25
regalloc=greedy basic fast pbqp
regalloc-enable-advisor=default release
regalloc-csr-first-time-cost=0 1 5 100 16000
enable-split-machine-functions=1
consider-local-interval-cost=1
enable-deferred-spilling=1
enable-local-reassign=1
exhaustive-register-search=1
lcr-max-depth=1 2 10
lcr-max-interf=1 4 32
greedy-regclass-priority-trumps-globalness=0 1
greedy-reverse-local-assignment=0 1
split-spill-mode=default size speed
split-threshold-for-reg-with-hint=0 50 90 100
enable-shrink-wrap=0 1
enable-shrink-wrap-region-split=0
aarch64-enable-cond-br-tune=0
aarch64-enable-ccmp=0
aarch64-ccmp-limit=1 2 4 10
aarch64-enable-sink-fold=0
aarch64-enable-select-opt=0
aarch64-select-opt=0
aarch64-enable-gep-opt=1
aarch64-enable-global-merge=0 1
aarch64-enable-early-ifcvt=0
aarch64-enable-stp-suppress=0
aarch64-load-store-renaming=0
aarch64-enable-copyelim=0
aarch64-enable-copy-propagation=0
aarch64-order-frame-objects=0
aarch64-enable-atomic-cfg-tidy=0
aarch64-enable-dead-defs=0
aarch64-update-scan-limit=0 10 1000
aarch64-load-store-scan-limit=1 5 100
machine-combiner-inc-threshold=1 10
enable-machine-outliner=never always
enable-ipra=0 1
join-splitedges=0 1
join-globalcopies=0 1
terminal-rule=0 1
rematerialize-machine=0
twoaddr-reschedule=0
enable-copyprop-liveins=0
machine-sink-split=0
machine-sink-split-probability-threshold=0 10 80 100
machine-sink-bfi=0
aggressive-sink-insts-into-cycles=1
sink-insts-to-avoid-spills=1
hoist-const-stores=0
avoid-speculation=0 1
hoist-cheap-insts=0 1
disable-hoisting-to-hotter-blocks=none pgo all
disable-machine-licm=1
disable-postra-machine-licm=1
disable-machine-sink=1
disable-postra-machine-sink=1
disable-machine-cse=1
disable-machine-dce=1
disable-cgp=1
disable-cgp-branch-opts=1
disable-cgp-select2branch=1
disable-cgp-store-extract=1
disable-cgp-ext-ld-promotion=1
disable-copyprop=1
disable-peephole=1
disable-partial-libcall-inlining=1
disable-constant-hoisting=1
cgp-optimize-phi-types=0
cgp-split-large-offset-gep=0 1
cgp-icmp-eq2icmp-st=0 1
cgp-verify-bfi-updates=0
cgp-type-promotion-merge=0
consthoist-gep=1
consthoist-with-block-frequency=0
disable-type-promotion=1
phi-elim-split-all-critical-edges=1
no-phi-elim-live-out-early-exit=1
simplifycfg-sink-common=0 1
simplifycfg-hoist-common=0 1
simplifycfg-hoist-common-skip-limit=0 2 100
simplifycfg-hoist-cond-stores=0
simplifycfg-merge-cond-stores=0
simplifycfg-merge-cond-stores-aggressively=1
simplifycfg-merge-compatible-invokes=0
simplifycfg-branch-fold-threshold=1 4 8
simplifycfg-branch-fold-common-dest-vector-multiplier=1
simplifycfg-max-small-block-size=1 5 20
simplifycfg-require-and-preserve-domtree=0
speculate-one-expensive-inst=0
max-speculation-depth=1 5 20
phi-node-folding-threshold=0 1 3 4 8
two-entry-phi-node-folding-threshold=0 1 2 8
keep-loops=0 1
switch-to-lookup=0 1
switch-range-to-icmp=0 1
forward-switch-cond=0 1
bonus-inst-threshold=0 2 4
dup-ret=0
jump-threading-threshold=0 1 3 12
jump-threading-implication-search-threshold=0 10
jump-threading-across-loop-headers=1
enable-loopinterchange=1
enable-dfa-jump-thread=1
enable-gvn-hoist=1
enable-gvn-sink=1
enable-newgvn=1
enable-load-pre=0
enable-pre=0
enable-split-backedge-in-load-pre=1
enable-merge-functions=1
enable-constraint-elimination=0
enable-loop-flatten=1
enable-loop-header-duplication=1
enable-loop-versioning-licm=1
enable-unroll-and-jam=1
enable-partial-inlining=1
enable-order-file-instrumentation=0
enable-chr=0
enable-ext-tsp-block-placement=1
enable-int-arith-opt=1
rotation-max-header-size=0 2 4 8 32
rotation-prepare-for-lto=1
loop-rotate-multi=1
unroll-runtime=0 1
unroll-threshold=0 50 150 300
unroll-count=1
unroll-allow-partial=0 1
unroll-max-percent-threshold-boost=100 1000
unroll-full-max-count=1 8
unroll-allow-peeling=0
unroll-allow-remainder=0
licm-control-flow-hoisting=1
licm-force-thread-model-single=1
licm-max-num-uses-traversed=0 1000
licm-mssa-optimization-cap=0 1000
disable-licm-promotion=1
instcombine-code-sinking=0
instcombine-max-sink-users=0 4 100
instcombine-max-num-phis=0
instcombine-negator-enabled=0
instcombine-guard-widening-window=0
instcombine-lower-dbg-declare=0
instcombine-infinite-loop-threshold=1
combiner-store-merging=0
combiner-reduce-load-op-store-width=0
combiner-global-alias-analysis=1
combiner-tokenfactor-inline-limit=1
combiner-topological-sorting=1
combiner-use-tbaa=0
combiner-split-load-index=0
combiner-shrink-load-replace-store-with-store=0
max-store-memcpy=0 2 4 8
max-registers-for-gc-values=1
sroa-strict-inbounds=1
reassociate-geps-verify-no-dead-code=0
use-dereferenceable-at-point-semantics=1
switch-peel-threshold=0 20 50 101
jump-table-density=20 40 60
optsize-jump-table-density=10 20
min-jump-table-entries=2 3 5 8
max-jump-table-size=4 8 16
small-loop-threshold=0
no-stack-coloring=1
no-stack-slot-sharing=1
stackcoloring-lifetime-start-on-first-use=0
disable-ssc=1
enable-patchpoint-liveness=0
enable-implicit-null-checks=1
enable-block-placement-stats=1
enable-cond-stores-vec=0
enable-knowledge-retention=1
capture-tracking-max-uses-to-explore=0 20 1000
memdep-block-scan-limit=1 1000
memssa-check-limit=1 1000
dse-memoryssa-walklimit=1 1000
available-load-scan-limit=0 1 100
domtree-reachability-max-bbs-to-explore=1 1000
basic-aa-recphi=1
basic-aa-separate-storage=0
enable-tbaa=0
enable-scoped-noalias=0
earlycse-mssa-optimization-cap=0 1000
early-live-intervals=1
early-live-intervals=0
enable-if-conversion=1
enable-post-misched=0
'''

# options of other targets, of instrumentation, or that only print or check
SKIP = re.compile(
    r'amdgpu|hexagon|ppc|x86|mips|^arm-|riscv|nvptx|systemz|loongarch|wasm|bpf|lanai|sparc|avr|msp430|r600|nvvm|'
    r'asan|msan|tsan|dfsan|hwasan|memprof|sanitizer|openmp|attributor|polly|instrprof|^mve|thinlto|lto|import|export|'
    r'matrix|ctx-prof|coro|gisel|globalisel|bolt|profile-file|^cs-|sve|sme|vscale|safestack|mir-|^si-|dwarf|'
    r'print|verify|view|stats|debug|dump|^dot|remark|trace|time-|output|filename|^info|color|help|version|warn|diag|'
    r'limit-float|crash|abort|assert|expensive-checks|stop-|start-|^run-|report|track|graph|-counter|^tsc|objc|'
    r'falkor|neon-syntax|elf-ldtls|tbz-offset|cbz-offset|bcc-offset|b-offset|profile-summary|orderfile|emscripten|'
    r'sample-profile|^disable-auto-paired|bbsections|basic-block-sections|^as-|^fs-|mergefunc-sanity|limited-cover|'
    r'gc-live|statepoint|statepoints|wholeprogram|whole-program|typeid|cfi|pseudo-probe|internalize|tpde|^sbvec|^ml|ml-|mlgo|'
    r'^type-based-intrinsic|^stress-regalloc|^max-inst-checked')


def option_dump(clang):
    """{option: (value, default)} of the options clang knows, from --print-all-options"""
    src = os.path.join(OUT, 'empty.c')
    with open(src, 'w') as f:
        f.write('int f(void) { return 1; }\n')
    r = subprocess.run([clang, '--target=aarch64-none-elf', '-O2', '-c', src, '-o', src + '.o', '-mllvm', '--print-all-options'],
                       stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    out = {}
    for line in r.stdout.decode('utf-8', 'replace').splitlines():
        mt = re.match(r'\s+--?([\w.-]+)\s+= (.*?)\s*(?:\(default: (.*)\))?$', line)
        if mt:
            out[mt.group(1)] = (mt.group(2), mt.group(3))
    return out


def candidates():
    """[(name, LLVM version, flags)]: hand-picked ones first, then every other option that could matter"""
    out, seen = [], set()

    def add(name, version, fl):
        if name not in seen:
            seen.add(name)
            out.append((name, version, fl))

    for d in sorted(os.listdir(os.path.join(REAL, 'toolchains'))):
        v = d[len('llvm-'):]
        if d.startswith('llvm-') and v != PROJECT and os.path.isfile(CLANG % v):
            add('LLVM ' + v, v, [])
    for line in DRIVER.strip().splitlines():
        add(line, PROJECT, line.split())
    known = option_dump(CLANG % PROJECT)
    for line in OPTIONS.strip().splitlines():
        opt, vals = line.split('=', 1)
        if opt in known:
            for v in vals.split():
                add('%s=%s' % (opt, v), PROJECT, ['-mllvm', '-%s=%s' % (opt, v)])
    ints = []
    for opt, (val, _default) in sorted(known.items()):
        if SKIP.search(opt) or opt == 'aarch64-min-jump-table-entries':
            continue
        if val in ('0', '1'):
            add('%s=%d' % (opt, 1 - int(val)), PROJECT, ['-mllvm', '-%s=%d' % (opt, 1 - int(val))])
        elif re.match(r'^\d+$', val) and int(val) < 1 << 30:
            ints += [(opt, v) for v in (0, int(val) // 4, int(val) * 4) if v != int(val)]
    for opt, v in ints:
        add('%s=%d' % (opt, v), PROJECT, ['-mllvm', '-%s=%d' % (opt, v)])
    return out


# ---- sample ----------------------------------------------------------------------------------------------

def context():
    import capstone  # noqa: F401  (a missing module should fail here, not in a worker)
    from common import BASE, load_functions, open_orig
    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    return m, funcs, names


def prepare():
    if os.path.isfile(SAMPLE):
        raise SystemExit('%s exists: delete build/flagsweep to draw a new sample' % SAMPLE)
    os.makedirs(TREE, exist_ok=True)
    rev = subprocess.run(['git', 'rev-parse', 'HEAD'], cwd=REAL, capture_output=True, text=True, check=True).stdout.strip()
    tar = subprocess.run(['git', 'archive', rev, 'tools', 'src', 'include', 'config', 'data'], cwd=REAL,
                         capture_output=True, check=True).stdout
    tarfile.open(fileobj=io.BytesIO(tar)).extractall(TREE, filter='data')
    orig = os.path.join(TREE, 'orig', 'main.nso')
    if not os.path.isfile(orig):
        os.makedirs(os.path.dirname(orig), exist_ok=True)
        os.link(os.path.join(REAL, 'orig', 'main.nso'), orig)
    sys.path_importer_cache.clear()  # the folder did not exist when the tool started
    import capstone
    import build
    import lift
    import pgo
    from common import BASE, BUILD
    assert BUILD.startswith(TREE)
    m, funcs, names = context()
    rnd = random.Random(SEED)
    by_name = {f.name: f for f in funcs if f.name}
    items = []

    # files with real C++ code and generated files
    src = os.path.join(TREE, 'src')
    files = sorted(build.sources())
    auto = [p for p in files if build.is_auto(p)]
    hand = [p for p in files if not build.is_auto(p)]
    pgo.write_profile()
    status = {f.name: f.status for f in funcs if f.name}
    weak = []  # files that mention a symbol or address of an m / M function
    open_addr = {('%X' % f.addr) for f in funcs if f.status in ('m', 'M')}
    for p in hand:
        with open(p, encoding='utf-8', errors='replace') as f:
            text = f.read()
        if any(a.upper() in open_addr for a in re.findall(r'71[0-9A-Fa-f]{8}', text)) or \
                any(status.get(n) in ('m', 'M') for n in re.findall(r'_Z\w+', text)):
            weak.append(p)
    sweak = set(weak)
    strong = [p for p in hand if p not in sweak]
    pick = rnd.sample(weak, min(N_HAND // 2, len(weak)))
    pick += rnd.sample(strong, min(N_HAND - len(pick), len(strong)))
    pgo_flags = build.profile_flags(pgo.PROFILE)
    for p in sorted(pick):
        items.append({'kind': 'hand', 'src': p, 'flags': pgo_flags + build.file_flags(p), 'ir': None, 'funcs': None})
    work = os.path.join(OUT, 'sample')
    os.makedirs(work, exist_ok=True)
    for p in sorted(rnd.sample(auto, min(N_AUTO, len(auto)))):
        fl = []
        if os.path.basename(p).startswith('pgo'):
            prof = os.path.join(work, os.path.basename(p) + '.prof')
            lift.write_profile(p, prof)
            fl = lift.profile_flags(prof)
        items.append({'kind': 'auto', 'src': p, 'flags': fl + build.file_flags(p), 'ir': None, 'funcs': None})

    # open functions
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    cand = [f for f in funcs if f.status == 'U' and 0 < f.size <= MAX_SIZE]
    ins = {}
    for f in rnd.sample(cand, min(N_OPEN, len(cand))):
        i = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
        if sum(x.size for x in i) == f.size:
            ins[f.addr] = (f, i)
    best = collections.defaultdict(dict)  # address -> {code hash: (distance, style index, return type)}
    done = set()
    for si in range(len(lift.STYLES)):  # style by style: the attempts of all styles at once would not fit into memory
        tries = []
        d, _lifted, _objs = lift.solve([t for a, t in ins.items() if a not in done], m, names, [lift.STYLES[si]],
                                       cache=False, tries=tries)
        done |= set(d)
        for fn, _si, ret, of in tries:
            h = hashlib.sha1(of.code + repr(sorted(of.relocs.items())).encode()).hexdigest()
            e = (distance(fn, of, m, names, True), si, ret)
            if h not in best[fn.addr] or e < best[fn.addr][h]:
                best[fn.addr][h] = e
        print('style %d: %d functions with an attempt' % (si, len(best)), flush=True)
    sym = lambda a: names.get(a) or 'Fn_%010X' % a  # noqa: E731
    groups = collections.defaultdict(list)
    n_open = 0
    for addr, tr in sorted(best.items()):
        if addr in done:
            continue
        n_open += 1
        fn, i = ins[addr]
        for k, (_d, si, ret) in enumerate(sorted(tr.values())[:VARIANTS]):
            L = lift.lift(fn, i, sym, lift.STYLES[si])
            n = 'V%d_%010X' % (k, addr)
            groups[lift.pattern_of(L.prof)].append((n, L.code(ret, n, ' __asm__("%s")' % n), L.decls, bool(L.prof)))
    lift.CHUNK = 200
    for pat, units in sorted(groups.items()):
        rnd.shuffle(units)
        for k, chunk in enumerate(lift.split_units([u[:3] for u in units])):
            p = os.path.join(work, '%s_%03d.cpp' % (pat, k))
            decls = sorted({d for u in chunk for d in u[2]}, key=lift.decl_order)
            with open(p, 'w', newline='\n') as f:
                f.write(lift.PREAMBLE + '\n'.join(decls) + '\n' + '\n'.join(u[1] for u in chunk) + '\n')
            fl = []
            if units[0][3]:
                lift.write_profile(p, p + '.prof')
                fl = lift.profile_flags(p + '.prof')
            items.append({'kind': 'open', 'src': p, 'flags': fl + ['-w'], 'ir': False,
                          'funcs': {u[0]: int(u[0].split('_')[1], 16) for u in chunk}})
    # hand / auto items: functions of functions.csv they define, with a first compilation
    for it in items:
        it['names'] = it['funcs'] is None
    share = n_open / max(1, len(ins))
    doc = {'rev': rev, 'items': items, 'n_open': n_open, 'total_open': round(len(cand) * share),
           'total_O': {'auto': sum(1 for f in funcs if f.status == 'O' and f.name.startswith('Fn_')),
                       'hand': sum(1 for f in funcs if f.status == 'O' and not f.name.startswith('Fn_'))},
           'total_mM': sum(1 for f in by_name.values() if f.status in ('m', 'M')), 'already': len(done)}
    with open(SAMPLE, 'w') as f:
        json.dump(doc, f)
    print('sample: %d open functions (%d of them match already and were left out), %d files' % (n_open, len(done), len(items)))


# ---- compile and compare one file ------------------------------------------------------------------------

def parse(path):
    """{function: (code, {offset: (relocation, symbol, addend)})}: check.parse_object without pyelftools (much faster)"""
    with open(path, 'rb') as f:
        b = f.read()
    shoff = struct.unpack_from('<Q', b, 40)[0]
    n = struct.unpack_from('<H', b, 60)[0]
    if n == 0:  # more than 65279 sections
        n = struct.unpack_from('<Q', b, shoff + 32)[0]
    secs = [struct.unpack_from('<IIQQQQIIQQ', b, shoff + 64 * i) for i in range(n)]
    shstr = struct.unpack_from('<H', b, 62)[0]
    if shstr == 0xFFFF:
        shstr = secs[0][6]

    def text(sec, off):
        a = secs[sec][4] + off
        return b[a:b.index(b'\0', a)].decode('utf-8', 'replace')

    rela, syms = {}, []
    for s in secs:
        if s[1] == 4:
            rela[s[7]] = s
        elif s[1] == 2:
            for o in range(s[4], s[4] + s[5], 24):
                name, info, _other, shndx, value, size = struct.unpack_from('<IBBHQQ', b, o)
                syms.append((text(s[6], name) if name else '', info & 15, shndx, value, size))
    out = {}
    for name, typ, shndx, start, size in syms:
        if typ != 2 or shndx == 0 or shndx >= len(secs):
            continue
        sec = secs[shndx]
        relocs = {}
        r = rela.get(shndx)
        if r is not None:
            for o in range(r[4], r[4] + r[5], 24):
                off, info, add = struct.unpack_from('<QQq', b, o)
                if start <= off < start + size:
                    t = syms[info >> 32]
                    tname = text(shstr, secs[t[2]][0]) if t[1] == 3 else t[0]
                    relocs[off - start] = (info & 0xFFFFFFFF, tname, add)
        out[name] = (b[sec[4] + start:sec[4] + start + size], relocs)
    return out


def _norm(w):
    """instruction word without the parts that only follow from the position"""
    if w & 0x7C000000 == 0x14000000:
        return w & 0xFC000000
    if w & 0xFF000010 == 0x54000000 or w & 0x7E000000 == 0x34000000:
        return w & 0xFF00001F
    if w & 0x7E000000 == 0x36000000:
        return w & 0xFFF8001F
    if w & 0x9F000000 == 0x90000000 or w & 0x9F000000 == 0x10000000:
        return w & 0x1F | 0x90000000
    return w


def distance(fn, of, m, names, data):
    """0 = match; otherwise instructions that are only on one side, then instructions at other places"""
    import check
    import lift
    from common import BASE
    issues = check.compare(fn, of, m, names)
    if not issues and (not data or lift.data_ok(fn, of, m, lambda a: names.get(a) or 'Fn_%010X' % a)):
        return 0
    orig = m.image[fn.addr - BASE:fn.addr - BASE + fn.size]
    a, b = [], []
    for o in range(0, len(of.code) - 3, 4):
        w = struct.unpack_from('<I', of.code, o)[0]
        r = of.relocs.get(o)
        mask = ~check.RELOC_MASK.get(r[0], 0) if r else -1
        a.append(_norm(w & mask))
        if o + 4 <= len(orig):
            b.append(_norm(struct.unpack_from('<I', orig, o)[0] & mask))
    for o in range(len(b) * 4, len(orig) - 3, 4):
        b.append(_norm(struct.unpack_from('<I', orig, o)[0]))
    ca, cb = collections.Counter(a), collections.Counter(b)
    moved = sum((ca - cb).values()) + sum((cb - ca).values())
    return 1 + moved * 1000 + min(len(issues), 998)


_ctx = None


def work(job):
    """-> (item number, error, {symbol: (distance, hash of the code)})"""
    global _ctx
    import build
    import check
    k, it, clang, base, extra = job
    if _ctx is None:
        m, funcs, names = context()
        _ctx = m, {f.addr: f for f in funcs}, {f.name: f for f in funcs if f.name}, names
    m, by_addr, by_name, names = _ctx
    o = os.path.join(OUT, 'obj', '%d.o' % os.getpid())
    cmd = [clang] + base + extra + it['flags'] + ['-w', '-MD', '-MF', o + '.d', '-c', it['src'], '-o', o]
    try:
        if it['ir']:
            rc, out = build.compile_via_ir(cmd, o)
        else:
            r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, timeout=45)
            rc, out = r.returncode, r.stdout.decode('utf-8', 'replace')
        if it['ir'] is None:  # first compilation: does the file or a header use the NOCAPTURE marker?
            it['ir'] = rc == 0 and build.uses_nocapture(build.deps(o) or [])
            if it['ir']:
                rc, out = build.compile_via_ir(cmd, o)
        if rc != 0:
            return k, out[-600:] or 'exit code %d' % rc, {}, it['ir']
        res = {}
        for name, (code, relocs) in parse(o).items():
            if it['kind'] == 'open':
                fn = by_addr.get(it['funcs'].get(name))
            else:
                fn = by_name.get(name)
            if fn is None or fn.size == 0:
                continue
            of = check.ObjFunc(name, code, relocs, o)
            h = hashlib.md5(code + repr(sorted(relocs.items())).encode()).hexdigest()[:12]
            res[name] = (distance(fn, of, m, names, it['kind'] == 'open'), h)
        return k, '', res, it['ir']
    except subprocess.TimeoutExpired:
        return k, 'timeout', {}, it['ir']


# ---- sweep -----------------------------------------------------------------------------------------------

class Sweep:
    def __init__(self, pool):
        import build
        self.pool = pool
        with open(SAMPLE) as f:
            self.doc = json.load(f)
        self.items = self.doc['items']
        order = list(range(len(self.items)))
        random.Random(SEED).shuffle(order)
        # the first part holds one item in QUICK of each kind
        self.quick, self.rest, n = [], [], collections.Counter()
        for k in order:
            kind = self.items[k]['kind']
            (self.quick if n[kind] % QUICK == 0 else self.rest).append(k)
            n[kind] += 1
        self.flags = build.flags()
        self.base_flags = {}
        self.status = {}
        from common import load_functions
        for f in load_functions():
            if f.name:
                self.status[f.name] = f.status
        p = os.path.join(OUT, 'baseline%s.json' % ('' if PROJECT == '19.1.7' else '-' + PROJECT))
        if os.path.isfile(p):
            with open(p) as f:
                d = json.load(f)
            self.base = {int(k): v for k, v in d['base'].items()}
            for it, ir in zip(self.items, d['ir']):
                it['ir'] = ir
        else:
            t = time.time()
            self.base, errors = self.compile(PROJECT, [], self.quick + self.rest)
            if errors:
                print('%d files do not compile without a change: %s' % (len(errors), errors[0]))
            with open(p, 'w') as f:
                json.dump({'base': self.base, 'ir': [it['ir'] for it in self.items]}, f)
            print('baseline: %.0fs' % (time.time() - t), flush=True)
        n = self.count(self.quick + self.rest, self.base)
        self.n = {k: len(n[k]) for k in n}
        print('baseline: %s' % ', '.join('%s %d' % x for x in sorted(self.n.items())), flush=True)

    def count(self, ks, res):
        """functions of the groups: open = all open, auto / hand = matching, mM = decompiled, not matching"""
        g = {'open': set(), 'auto': set(), 'hand': set(), 'mM': set(), 'openmatch': set(),
             'tuned': set()}  # generated ones that do not match: written for another compiler, no evidence
        for k in ks:
            kind = self.items[k]['kind']
            for name, (d, _h) in res.get(k, {}).items():
                if kind == 'open':
                    g['open'].add(name.split('_')[1])
                    if d == 0:
                        g['openmatch'].add(name.split('_')[1])
                else:
                    g[kind if d == 0 else 'mM' if not name.startswith('Fn_') else 'tuned'].add(name)
        return g

    def version_flags(self, version):
        """the project flags without the LLVM options this version does not know"""
        if version not in self.base_flags:
            out = known_flags(version, self.flags)
            if old_builtins(version):  # builtins that the project's sources use and that came with LLVM 19
                out = out + SHIM
            self.base_flags[version] = out
        return self.base_flags[version]

    def compile(self, version, fl, ks):
        base = self.version_flags(version)
        jobs = [(k, self.items[k], CLANG % version, base, fl) for k in ks]
        res, errors = {}, []
        for k, err, r, ir in self.pool.imap_unordered(work, jobs):
            if err:
                errors.append(err)
            res[k] = {n: tuple(v) for n, v in r.items()}
            if self.items[k]['ir'] is None:
                self.items[k]['ir'] = ir
        return res, errors

    def evaluate(self, name, version, fl, full=False):
        t = time.time()
        res, errors = self.compile(version, fl, self.quick[:1])
        if errors:  # unknown option or value
            return {'name': name, 'version': version, 'flags': fl, 'error': errors[0][-300:]}
        ks = list(self.quick)
        for part in (ks[1:9], ks[9:]):
            r, e = self.compile(version, fl, part)
            res.update(r)
            errors += e
            if 'timeout' in e:
                return {'name': name, 'version': version, 'flags': fl, 'error': 'the compiler hangs'}
        out = self.score(ks, res)
        stage = 'quick'
        lost = out['lost_auto'] + out['lost_hand'] + out['lost_open']
        won = len(out['won_open']) + len(out['won_mM'])
        if full or (out['changed'] and not (lost > 3 * won + 10)):
            r, e2 = self.compile(version, fl, self.rest)
            errors += e2
            res.update(r)
            ks += self.rest
            out = self.score(ks, res)
            stage = 'full'
        out.update(name=name, version=version, flags=fl, stage=stage, errors=len(errors), secs=round(time.time() - t))
        if errors:
            out['first_error'] = errors[0][-300:]
        return out

    def score(self, ks, res):
        base = self.count(ks, self.base)
        new = self.count(ks, res)
        changed = closer = farther = total = 0
        for k in ks:
            for n, (d, h) in self.base.get(k, {}).items():
                total += 1
                v = res.get(k, {}).get(n)
                if v is None or v[1] != h:
                    changed += 1
        best = [{}, {}]
        for i, src in enumerate((self.base, res)):
            for k in ks:
                if self.items[k]['kind'] == 'open':
                    for n, (d, _h) in src.get(k, {}).items():
                        a = n.split('_')[1]
                        best[i][a] = min(d, best[i].get(a, 1 << 40))
        for a, d in best[0].items():
            e = best[1].get(a, 1 << 40)
            closer += e < d
            farther += e > d
        hand = base['hand'] - new['hand']
        auto = base['auto'] - new['auto']
        return {'changed': changed, 'total': total, 'closer': closer, 'farther': farther,
                'won_open': sorted(new['openmatch'] - base['openmatch']),
                'lost_open': len(base['openmatch'] - new['openmatch']),
                'won_mM': sorted((new['hand'] | new['auto']) & base['mM']),
                'lost_auto': len(auto), 'lost_hand': len(hand), 'lost_names': sorted(hand) + sorted(auto),
                'n': {k: len(v) for k, v in base.items()}}


def net(r, doc):
    """estimated change of the number of matching functions in the whole project"""
    n = r['n']
    return ((len(r['won_open']) - r.get('lost_open', 0)) * doc['total_open'] / max(1, n['open']) + len(r['won_mM']) * doc['total_mM'] / max(1, n['mM'])
            - r['lost_auto'] * doc['total_O']['auto'] / max(1, n['auto'])
            - r['lost_hand'] * doc['total_O']['hand'] / max(1, n['hand']))


def load_results():
    out = {}
    if os.path.isfile(RESULTS):
        with open(RESULTS) as f:
            for line in f:
                r = json.loads(line)
                if 'won_mM' in r:  # older results counted the generated functions as well
                    r['won_mM'] = [x for x in r['won_mM'] if not x.startswith('Fn_')]
                    r['n']['mM'] = min(r['n']['mM'], 250)
                out[r['name']] = r
    return out


def save_result(r):
    with open(RESULTS, 'a', newline='\n') as f:
        f.write(json.dumps(r) + '\n')


def line(r):
    if 'error' in r:
        return '%-58s error: %s' % (r['name'], ' '.join(r['error'].split())[:80])
    return '%-58s %-5s changed %5d  open +%-4d -%-4d m/M +%-3d  lost auto %-4d hand %-4d  closer %d farther %d' % (
        r['name'], r['stage'], r['changed'], len(r['won_open']), r.get('lost_open', 0), len(r['won_mM']), r['lost_auto'], r['lost_hand'],
        r['closer'], r['farther'])


def run(a):
    if not os.path.isfile(SAMPLE):
        raise SystemExit('no sample: run  flagsweep.py prepare  first')
    import multiprocessing
    low_priority()
    os.makedirs(os.path.join(OUT, 'obj'), exist_ok=True)
    with multiprocessing.Pool(a.jobs) as pool:
        sw = Sweep(pool)
        known = load_results()
        if a.flags is not None:
            name = a.flags if a.llvm == PROJECT else ('LLVM %s %s' % (a.llvm, a.flags)).strip()
            r = sw.evaluate(name, a.llvm, a.flags.split(), full=True)
            save_result(r)
            print(line(r))
            return
        todo = [c for c in candidates() if c[0] not in known]
        print('%d settings to do' % len(todo), flush=True)
        for i, (name, version, fl) in enumerate(todo):
            r = known[name] = sw.evaluate(name, version, fl)
            save_result(r)
            print('%d/%d %s' % (i + 1, len(todo), line(r)), flush=True)
        # combinations: start with the best setting, add one winner after the other while the estimate grows
        wins = sorted((r for r in known.values() if r.get('stage') == 'full' and r['version'] == PROJECT and net(r, sw.doc) > 0
                       and '  +  ' not in r['name']), key=lambda r: -net(r, sw.doc))[:20]
        if not wins:
            print('no setting wins')
            return
        cur = wins[0]
        for w in wins[1:]:
            name = cur['name'] + '  +  ' + w['name']
            r = known.get(name)
            if r is None:
                r = sw.evaluate(name, PROJECT, cur['flags'] + w['flags'], full=True)
                save_result(r)
            print('combination ' + line(r), flush=True)
            if 'error' not in r and net(r, sw.doc) > net(cur, sw.doc):
                cur = r
        print('best: %s (estimate %+.0f)' % (cur['name'], net(cur, sw.doc)), flush=True)


def report(a):
    with open(SAMPLE) as f:
        doc = json.load(f)
    rs = list(load_results().values())
    full = sorted((r for r in rs if r.get('stage') == 'full'), key=lambda r: -net(r, doc))
    quick = [r for r in rs if r.get('stage') == 'quick']
    same = [r for r in quick if not r['changed']]
    print('%d settings: %d measured on the whole sample, %d only lose, %d without effect, %d not accepted' % (
        len(rs), len(full), len(quick) - len(same), len(same), sum(1 for r in rs if 'error' in r)))
    if full:
        print('sample: %s' % full[0]['n'])
    print('\n| Setting | open + | open - | m/M + | lost auto | lost hand | closer / farther | estimate, whole project |')
    print('|---|---|---|---|---|---|---|---|')
    for r in full[:a.limit]:
        print('| `%s` | %d | %d | %d | %d | %d | %d / %d | %+d |' % (
            r['name'], len(r['won_open']), r.get('lost_open', 0), len(r['won_mM']), r['lost_auto'], r['lost_hand'], r['closer'], r['farther'], net(r, doc)))
    if a.by_gain:
        print('\nby gain only:')
        for r in sorted(full + quick, key=lambda r: -len(r['won_open']) - len(r['won_mM']))[:a.limit]:
            print(line(r))


SHIM = ['-D__builtin_clzg(x,d)=((x)?(sizeof(x)==8?__builtin_clzll(x):__builtin_clz(x)):(d))',
        '-D__builtin_ctzg(x,d)=((x)?(sizeof(x)==8?__builtin_ctzll(x):__builtin_ctz(x)):(d))']


def old_builtins(version):
    """before March 2024 (19-init-6501): the sources need SHIM"""
    mt = re.match(r'(\d+)(?:-init-(\d+))?', version)
    return int(mt.group(1)) < 19 or (mt.group(2) is not None and int(mt.group(1)) == 19 and int(mt.group(2)) < 6501)


def low_priority():
    """below normal; the compiler processes inherit it"""
    if os.name == 'nt':
        import ctypes
        k32 = ctypes.windll.kernel32
        k32.GetCurrentProcess.restype = ctypes.c_void_p
        k32.SetPriorityClass(ctypes.c_void_p(k32.GetCurrentProcess()), 0x4000)


def known_flags(version, fl):
    """the flags without the LLVM options this version does not know"""
    known = option_dump(CLANG % version)
    out, k = [], 0
    while k < len(fl):
        if fl[k] == '-mllvm' and fl[k + 1].lstrip('-').split('=')[0] not in known:
            print('LLVM %s does not know %s' % (version, fl[k + 1]))
            k += 2
            continue
        out.append(fl[k])
        k += 1
    return out


def fair(a):
    os.environ['MP4_CLANG'] = CLANG % a.llvm
    old = old_builtins(a.llvm)
    os.environ['MP4_EXTRA_FLAGS'] = ' '.join((SHIM if old else []) + (a.flags or '').split())
    low_priority()
    import capstone
    import build
    import lift
    from common import BASE
    own = known_flags(a.llvm, build.flags())
    build.flags = lambda: list(own)
    m, funcs, names = context()
    made = set()
    for p in build.sources():
        if build.is_auto(p) and os.path.basename(p).startswith(('lift', 'pgo')):
            with open(p, encoding='utf-8') as f:
                made |= set(re.findall(r'__asm__\("(\w+)"\);$', f.read(), re.M))
    cand = [f for f in funcs if 0 < f.size <= MAX_SIZE and (f.status == 'U' or f.name in made)]
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    todo = []
    for f in random.Random(SEED + 1).sample(cand, a.functions):
        i = list(md.disasm(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
        if sum(x.size for x in i) == f.size:
            todo.append((f, i))
    name = re.sub(r'[^\w.=-]+', '_', ('%s %s' % (a.llvm, a.flags or '')).strip())
    lift.WORK = os.path.join(OUT, 'fair_' + name)
    done, lifted, _objs = lift.solve(todo, m, names, cache=False)
    was = [f for f, _i in todo if f.status != 'U']
    res = {'name': name, 'sample': len(todo), 'population': len(cand), 'translated': len(lifted),
           'done': sorted('%X' % x for x in done), 'was_matching': sorted('%X' % f.addr for f in was)}
    with open(os.path.join(OUT, 'fair_%s.json' % name), 'w') as f:
        json.dump(res, f)
    kept = sum(1 for f in was if f.addr in done)
    print('%s: %d of %d match (%d of %d that matched before, %d open ones)' % (
        name, len(done), len(todo), kept, len(was), len(done) - kept))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('command', choices=('prepare', 'run', 'report', 'list', 'fair'))
    ap.add_argument('--flags', help='run: only this setting (clang flags)')
    ap.add_argument('--llvm', default=PROJECT, help='run --flags, fair: LLVM version')
    ap.add_argument('--functions', type=int, default=4000, help='fair: functions to draw')
    ap.add_argument('--jobs', type=int, default=max(1, (os.cpu_count() or 2) - 1))
    ap.add_argument('--limit', type=int, default=30, help='report: rows')
    ap.add_argument('--by-gain', action='store_true', help='report: also the settings with the most gains, whatever they lose')
    a = ap.parse_args()
    if a.command == 'prepare':
        prepare()
    elif a.command == 'run':
        run(a)
    elif a.command == 'fair':
        fair(a)
    elif a.command == 'list':
        for c in candidates():
            print(c[0])
    else:
        report(a)


if __name__ == '__main__':
    main()
