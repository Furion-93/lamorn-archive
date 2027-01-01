# lamorn-archive

Decompilation of Metroid Prime 4: Beyond (Switch 1) `main`. The user writes German; code, comments and
tool output stay English, README is English, README.de.md is its longer German form: keep both in step.

## Rules
- Never commit or copy game data into tracked files: orig/ and build/ are ignored. Addresses, sizes,
  names and hand-written code are fine. equiv states (build/equiv/) hold game memory: never commit them.
- Generated code: never edit src/auto/ (gen_trivial.py), src/shapes/gen_*.cpp (gen_shapes.py); rerun the tool.
- Don't decompile D functions (exact duplicates; dupes.py keeps them current).
- Block layout comes from PGO markers (`// cold`, `// hot`, `// count n`), never from __builtin_expect.
- CPU-only fitting tools (propfit, refit, coldsearch): run them in the background, never fit counts by hand.
- Addresses are always 0x71xxxxxxxx (module offset + 0x7100000000).
- functions.csv Name = mangled symbol name when a function is meant to be checked; status codes in
  tools/common.py: U undecompiled, W wip, M equivalent, m minor mismatch, O matching, L library, D duplicate.
- Compiler: LLVM 17 (snapshot 17-init-17284) in toolchains/ (tools/fetch_llvm.py), picked by build.py.
  Until 04.12.2026 it was 19.1.7: old source tricks (asm barriers, odd orders) may only work around LLVM 19;
  try the plain code first. tools/flagsweep.py / compare_compilers.py measure versions and options.
- The original was built with `-g`, and so is src/: a named float variable changes `fmul`/`fmadd` registers (docs/compiler.md,
  "Debug-Informationen"). `[[gnu::nodebug]]` = the original had no variable there; tools/fpnames.py finds them.
- The user's dump lies beside the repository: ..\MP4\Metroid Prime 4 Beyond_data. The PC port project
  (..\Switch2Recomp\games\MetroidPrime4) is separate; don't change it from here.
- No absolute paths of a machine, names, e-mail addresses or tokens in tracked files; tools find neighbours with common.beside().

## Workflow
- Use the venv: `.venv\Scripts\python tools\<tool>.py`.
- Start a function with `tools/ctx.py <name|addr>` (callees with status and declaration, callers, strings,
  same done code, disasm, pseudo-C in one call). Check with `check.py <name> --brief` (differing lines only).
- Open W functions: claim one in docs/claude/w-claims.md (own PR, merged) before working on it; only take
  free ones or your own.
- Pick work with `next.py` (open functions whose callees are all done); `similar.py` finds the same code up
  to addresses; `dupes.py --todo` finds templates where one decompilation covers many functions.
  Large functions: `inlines.py <name>` lists inline copies of done functions with their offsets;
  `inlines.py --shared` finds blocks shared with other (also open) functions, `--pairs` groups the
  open functions that share code: give one group to one session.
- Nearly matching? Try `massfit.py 20 <name> --write` first (thousands of forms in half a minute), then `permute.py` (up to about 5 instructions off), `refit.py`, `rewrite.py`, `blockfit.py` (block order, loops), `formfit.py` (small generic functions from a template), `switchfit.py` (if-trees over ids -> switch), `rarefit.py` (lifted code with blocks behind the `ret`), `liftfix.py` (lifted calls, searches, ParamSet lookups, element loops, blocks behind the function, stack buffers) or `coldsearch.py <name>` before editing by hand.
- M->O: `matchsrc.py` lists M/m whose original code equals an O function's up to addresses/immediates
  (copy that O source form); `matchsrc.py <name>` shows the template and the differing instructions.
- Behaviour check of M/m: `equiv.py <name|addr>`.
- Other tools: setup (NSO -> build/main.elf + functions.csv), disasm, xref (str/addr/calls), build (clang, config/compile_flags.txt),
  check (--write, --calls for big non-matching ones, --classify), sync_names (`// 0x71...` comments -> Name column), progress,
  link (hybrid build -> build/hybrid/main.nso, report.txt), ghidra_export.py once + pseudo.py.

## Details: read the file before working in that area
- docs/claude/layout.md: `m` functions, PGO markers, coldsearch/refit/classify, blockprof/calllog, -Os builds.
- docs/claude/equiv.md: equiv.py with real inputs (realin) and hand-made states (tools/synth specs).
- docs/claude/generators.md: gen_trivial, lift.py, dupes, gen_shapes headers, NOCAPTURE/TAILCALL, gen_props/propfit.
- docs/claude/check-link.md: check.py messages (NOT COMPILED, data addresses), link.py symbol resolution.
- docs/claude/port-tasks.md: open tasks of the native build and who works on them.
- docs/claude/port.md: port/ (SDL2 NVN/GL backend, nn:: replacements, shader translator, tests), x86 build of src/ (x86check.py).
- docs/compiler.md (compiler/flags findings), docs/beschleunigung.md (speed-up tools). docs/README.md lists all documents.
- README stays short: instructions go to docs/einrichtung.md, arbeitsablauf.md, spielen.md (PC version, launcher), hybrid-build.md.
- A new tool gets a line in tools/README.md, code taken from others one in THIRD_PARTY.md.
