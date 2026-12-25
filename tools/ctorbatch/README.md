# ctorbatch

Batch pipeline that turns status-U functions into M with `tools/gen_ctor.py` and checks them with
`tools/equiv.py`. Run from anywhere; work files go to `$CTORBATCH_DIR` (default `build/ctorbatch`).

```
SET=JY bash tools/ctorbatch/batch.sh gen  <tag> <addr file>   # hex addresses without 0x, one per line
NPROC=3 bash tools/ctorbatch/batch.sh eq   <tag>              # EQOPTS="--runs 800 --seconds 60 --seeds 16 --variants 3" TMO=1500 for the big budget
bash tools/ctorbatch/batch.sh post <tag>                      # U -> M for <tag>_keep.txt, build, check, regression summary
```

- Linux and Windows: the same scripts run in bash on Linux and in Git Bash / MSYS2 on Windows. `batch.sh` picks
  `.venv/bin/python` or `.venv/Scripts/python.exe`, locks with `lock.py` (fcntl / msvcrt, no `flock` needed)
  and strips CR from Python's output. On Windows it also drops `GEN_CTOR_DEEP` from the flag set. `plat.py` holds
  what differs between the systems: memory size, the per-function time limit (SIGALRM on Linux; on Windows a
  watchdog thread that interrupts the main thread, and after `CTORBATCH_GRACE` s (30) stuck in native code writes
  the row and restarts), and `supervise()`. `eqbatch.py` and `covlift.py` restart themselves through it
  (exit code 75) and resume from their tsv. Python writes every list and tsv with LF line ends.
- `gen` skips functions that `src/` already defines, saves their csv names, writes sources, drops sources
  over `LIMIT` bytes (65536) and ones that do not compile, then moves every `frame[]` array to the original's
  place on the stack (`tools/framefit.py --write`, `FRAMEFIT=0` skips it) and builds again.
- `eq` runs `eqbatch.py` (module loaded once per process, resumes from its tsv, re-execs itself above
  `EQ_RSS_LIMIT` MB) and `verdict.py`, then removes rejected sources and restores their csv names.
- M rule (`verdict.py`): EQUAL, or INCONCLUSIVE without notes or with weak (`?`) notes only, coverage >= 70 % on both sides and the
  difference kind not `callee`; functions with stack arguments (`hasstack.py`) only if EQUAL.
- `post` must show `O in HEAD now MISMATCH: 0`, `NOT COMPILED ... of done rows: 0` and `bad 0` (`nmcheck.py`:
  the kept symbol names are defined) before the result is committed.
- Flag sets (`flags.sh <set>`): A, B, J (= A + JUNK/ILIVE/COMPACT), K (= B + JUNK/ILIVE/COMPACT), the X variants
  add VMOV/FZC, the Y variants add SPPHI/X8FIX/NANC, JP/KP add PASSARGS. JY and KY are the most complete; JI/KI add IRRED (irreducible
  control flow by node splitting, `yield` as a no-op), DVIEW (NANC fix: a float join read as d is refused),
  ISTACK (integer stores to [sp], [sp, #8], ... before an indirect call are its stack arguments), JTSCAN
  (a jump table without a bound in the code: its entries up to the first that leaves the function), FTAIL (returns
  of a struct of floats next to tail calls: the callees return the same struct), CONSTBASE (a constant load /
  store base, a null pointer on a path that faults: an opaque constant), ALLOCA (`xD = sp - size; mov sp, xD`:
  __builtin_alloca, no sp-relative access below it), DEEP (a deeper recursion limit on a thread with a big stack),
  FLAT (a source still over 64 KB after COMPACT loses all indentation), TAILF (tail calls next to returns of
  another kind: the callees are declared with the function's own return type), ISRET (now on by default, GEN_CTOR_ISRET=0 turns it off; x8 set to an address right
  before an indirect call: the callee builds its result there). JV/KV add FSIG (a float argument that the
  callee's mangled name declares is passed on also when a join of it has a call result in one arm, not taken for a
  left-over) and RVOID (no caller tells whether x0 is read: x0 that a join leaves undefined is not filled with 0,
  and a return where it is undefined makes the function void; tail calls become `return (void)f(...)`). JW/KW add
  VQZ (a vector register undefined before a loop that reads it as a vector first: the 0 put in for it is readable).
  JQ/KQ add QSPILL (a 128-bit spill of a float argument, a call's float result or a float constant: the scalar and
  0; stores to [sp] before an indirect call that do not work out as its stack arguments are locals).
  JS/KS add SARGW (incoming stack arguments typed by the width of their first load, u8 / u16 / u32, instead of u64:
  equiv keys a stack argument by offset and size).
  JT/KT add QJOIN (a reloaded 128-bit spill that meets movi dN, #0 or a vector at a join: carried as one vector, so
  its lanes survive the join instead of being dropped).
  JF/KF add FLOCALS (`frame[]` holds the locals only, below the original's callee-saved area: the compiled code
  saves its own registers, so stack addresses passed to callees otherwise differ by the size of that area).
  JH/KH add FARITY (callee arguments without capstone's false reads: the destination of fmov #imm, sxt*, lsl / lsr #n,
  ubfx ... is not read; v registers a leaf callee never writes keep their value across the call instead of being
  taken for its results, so an HFA result is as wide as the callee really returns).
  JR/KR add PAIRU (callers read x0 and x1 as integers: a 16-byte result Pair2, also when some of them read float
  registers as well).
  JU/KU add RUTAIL (how callers use the result: `and wD, wN, w0` with wN known to be 0 on that path is no read of
  w0; at least two direct callers and none reads a result register: void, whatever callers of tail-calling
  functions read).
  JN/KN add NODUP (shared tails for every block before the join that several ways of a branch reach, not only
  the first one: one copy behind a label with gotos instead of a specialized copy per way; the copies were only
  reachable through callee side effects, so equiv's coverage of the compiled code stayed low).
  JL/KL add LEFTF (a direct call whose callee may read more through calls of its own: float registers s0.. that
  hold a value known at the call go along, so the compiled code leaves what the original leaves there; not a
  value an earlier call left whose callee returns no float: that made the call return a struct of floats and
  the compiled code passed registers the original never set, equiv `s0 = 0, original 3.14159`).
  JE/KE add RETSPILL (the function's own result address x8 spilled to the stack and reloaded before a call, as
  before a `br`: the reload is `&ret`, so the callee builds the result in place; equiv's `result address` check).
  JZ/KZ add UNDEFJ (a register undefined in some arms of a join keeps what the original leaves there, read with
  the JUNK macros, instead of 0; JZE/KZE add RETSPILL as well). RUTAIL (JU/KU and up) never makes a function
  void when its address is taken (vtable, pointer, recorded indirect call) or a return sets x0 itself; an
  indirect `br` of a function whose result is in memory passes its own x8 on (`new (&ret) Result(...)`).
  GEN_CTOR_DEEP (in the I sets and up) needs a 1 GB thread stack that Windows refuses: leave it out there.
- Memory: equiv at the big budget needs up to about 4 GB per process.
- Coverage lift (`covlift.py`): for rows that are INCONCLUSIVE with no notes but under 70 % coverage on one side.
  `TMO=900 .venv/bin/python (Windows: .venv/Scripts/python) tools/ctorbatch/covlift.py tools/equiv.py <addr file> <out tsv> --runs 800 --seconds 60
  --seeds 16 --variants 3` reruns equiv with `--solve 4`, then up to COVLIFT_ROUNDS (default 2) times with a force list
  generated from the original's conditional branches that lead into blocks no input reached yet. Every run compares
  both sides on the same inputs, nothing is stubbed; a run with notes (also a fault or divergence on a forced path)
  ends the search and is the row written. Otherwise the row is the best run. Column 7 records its options
  (`solve 4 force ADDR:DIR,...`) so it can be checked again with equiv.py. Then apply
  `.venv/bin/python tools/ctorbatch/verdict.py <prefix> <out tsv> --stack <T>_stack.txt` as usual (the M rule is unchanged).
