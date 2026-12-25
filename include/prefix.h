#pragma once
// Force-included into every source file (config/compile_flags.txt).
// main is one statically linked PIE: every symbol, also the ones only declared, is module-local.
// Hidden declarations make clang address them directly (adrp+add) like the original, instead of
// going through the GOT (adrp+ldr), which also changes instruction scheduling.
#pragma GCC visibility push(hidden)

// Symbols the engine library exports with default visibility: clang reaches them through the GOT, and
// lld turns adjacent adrp+ldr pairs into adrp+add. The address is then computed once and offsets
// are added to it (gNullResource: DrawDebugStats, MainLoop::Run). Without this they would be
// addressed directly like everything else here.
#define ENGINE_API __attribute__((visibility("default")))

// The original had some callees in the same translation unit as their callers, so LLVM inferred
// `nocapture` for their pointer parameters (also the hidden sret pointer) and kept the caller's locals
// private: no reloads after later calls, tail calls stay possible. NOCAPTURE on a declaration does the
// same here: tools/build.py compiles such files through IR and adds `nocapture` to every pointer
// parameter of the marked declarations (the section is only the marker and is removed again).
#define NOCAPTURE __attribute__((section(".mp4.nocapture")))
// READONLY_PARAMS(2_3) is NOCAPTURE plus `readonly` on the listed pointer parameters (1-based, joined
// by _): a same-TU callee that only reads through them, so the caller keeps their values in registers.
#define READONLY_PARAMS(list) __attribute__((section(".mp4.readonly." #list)))

// The original also inlined callees from other translation units after the caller's calls had been
// marked `tail` (LTO): a later tail call survives a local whose address the inlined code stored in
// memory (an iterator pointing at its query), which clang alone never marks `tail`. TAILCALL on a
// declaration marks every call of it `tail` in the IR (tools/build.py, compiled like NOCAPTURE); use
// it only where the original jumps to the callee.
#define TAILCALL __attribute__((section(".mp4.tailcall")))
// TAIL_NEXT(); right before a call (a virtual one, say) marks that call `tail` in the same way: the
// marker call is removed again.
void Mp4TailNext() __asm__("__mp4_tail_next") TAILCALL;
#define TAIL_NEXT() Mp4TailNext()

// LLVM 17 (the project compiler) does not have these builtins yet.
#if !__has_builtin(__builtin_clzg)
#define __builtin_clzg(x, d) ((x) ? (sizeof(x) == 8 ? __builtin_clzll(x) : __builtin_clz(x)) : (d))
#define __builtin_ctzg(x, d) ((x) ? (sizeof(x) == 8 ? __builtin_ctzll(x) : __builtin_ctz(x)) : (d))
#endif
