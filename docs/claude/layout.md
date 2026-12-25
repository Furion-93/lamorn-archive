# Block layout, PGO markers, size builds

Read this before fixing an `m` function (block order, register choice, cold blocks).

- Original block layout comes from PGO: mark lines that are cold in the original with `// cold`
  (`// hot` to include a function without cold lines); tools/pgo.py turns that into build/pgo.prof.
  Markers also work in inline functions in headers; don't mark their callers `// hot` as well (a
  caller's own profile overrides the inlined weights).
  Don't use __builtin_expect for this. `// hot <n>` (e.g. 100000) on a line of a function makes its
  executed lines count n instead of 1000: try it where the original uses no callee-saved register and
  spills values only inside cold blocks around a call (cold paths are then rare enough for that).
  `// count <n>` sets one line's count (loop bodies: `// count 10000`, with `// hot 2` for the entry;
  src/shapes/ReadSharedPtrList.h). The sample profile ignores intrinsics: a block holding only e.g.
  llvm.bswap gets no count and is if-converted (spell it out, include/game/PropertyStream.h
  ReadLongSwapLoaded). `profile:` in a shape header is copied verbatim (`hot 2 // inline <Template>`).
- Same blocks, other order, and markers do nothing: `coldsearch.py <name> --counts` (exact counts; moves the variables
  of inner blocks to the top of the function when a `return` leaves such a block, see docs/compiler.md).
- Loop at the function end: the original has `b.eq exit; b loop`, ours `b.ne loop; b exit`: `coldsearch.py <name> --loops`
  (`// warm` on the loop and its lead-in, `#pragma nounroll`, do-while); see docs/compiler.md.
- Block layout mismatches (`m`): try `tools/coldsearch.py <name>` before placing `// cold` by hand.
  Register choice only (x19 vs spills in cold blocks): `tools/coldsearch.py <name> --hot` tries
  `// hot 10000/100000/1000000` (docs/compiler.md, "`// hot <n>` systematisch finden").
- `check.py --classify` groups all mismatches by kind (categories, whole-function traits, instruction
  patterns, shape groups) and saves build/classify.tsv; a pattern in many functions hints at a global
  cause (flag, LLVM option). `coldsearch.py --trait <text> --write` works through one trait's functions.
- Runtime data from the Switch2Recomp port (addresses only, no game data): `tools/blockprof.py` (how often each
  instruction ran: `show`/`hints <fn>`, `lines <fn>` = counts per source line) and `tools/calllog.py`
  (indirect calls and vtables: `callers`/`callees`/`vtable`). `coldsearch.py <name> --profile` only tries the
  lines that never or rarely ran. A count of 0 means "not reached in the recorded play", not "cold in the
  original": Nintendo's training run differs, so markers from it still need check.py.
- tools/refit.py retries hand-written m/M functions with small changes (asm barriers and volatile out, hot /
  cold markers, swapped statements), also CPU only. Try it before working on a nearly matching function.
- Some originals are built for size: `[[gnu::cold]]` on one function equals -Os; when its inlined helpers are size
  optimised too, `// build-flags: -Os` in the first lines of the file (docs/compiler.md, last section).
