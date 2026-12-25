# check.py and link.py details

Read this when check.py reports something unexpected or a function stays original in the hybrid build.

- check.py reports `NOT COMPILED` for O/m/M functions that nothing in src/ defines; --write sets them to U.
- check.py also compares data addresses once everything else matches: symbols with a known address
  (g_<addr>, functions.csv, address comments), strings and constants. "address of g_X = ..., original ..."
  means the wrong global, vtable or argument order, not a different instruction.
- check.py accepts a call to a placeholder Fn_<addr> when that address got a real name since: no need
  to keep `__asm__("Fn_<addr>")` on renamed functions for src/auto or src/shapes callers.
- tools/link.py resolves symbols by original address only: functions.csv, Fn_/fn_/g_/vt_<addr>, PLT imports,
  address comments on `extern` globals and `static` class members (mangled with their namespaces /
  classes), `// GOT entry 0x...` comments, and addresses read from the original code of functions that
  match. A function that needs new writable data or an unresolved symbol stays original (reason in
  build/hybrid/report.txt); code bigger than every free gap is split over several gaps.

- Moving a function to another source file (e.g. a gen_ctor draft in src/ctor/ replaced by a hand-written file):
  delete the old object too (`build/obj/ctor/<File>.cpp.o*`); build.py does not remove objects of deleted
  sources, and check.py / equiv.py may still take the old code from it.
- `tools/layoutcheck.py [path]` (4 min for all of src/): member comments (`// 0x1C`) against clang's struct layout. Finds
  fields that lie elsewhere than the original reads them, which check.py shows only as noise in an M function and equiv.py
  only with a filled container: a struct derived from a POD (`struct Key : RBNode`) does not use the base's tail padding.
  103 lines on 2026-12-22 were two real errors (FindKeyIndex, CRelayComponent::HandleMessage), wrong comments, comments that
  count from the outer object (now left out), and structs of the same name in different sources (AudioSlot.h `Owner`).
