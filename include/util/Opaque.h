#pragma once

// Returns v unchanged, but the compiler can no longer treat it as a constant. Use only where the
// original keeps a cheap constant in a callee-saved register across calls (clang 19 rematerializes
// such constants at every use instead, see docs/compiler.md "Rematerialisierung"). Emits no code.
// Since the switch to LLVM 17 many uses are no longer needed: try the plain code first (refit.py drops
// it as one of its changes; 17 of 88 m/M functions matched without it, December 2026).
template <class T>
[[gnu::always_inline]] inline T Opaque(T v) {
    asm("" : "+r"(v));
    return v;
}
