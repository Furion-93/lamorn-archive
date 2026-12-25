#pragma once
#include "types.h"

// a * b as an operation of its own. In one expression `a * b + c` becomes fmadd, which rounds once; where the
// original has fmul and fadd (two roundings) the product came from an operator or a statement of its own.
// tools/strides.py --fused finds such places.
[[gnu::always_inline]] static inline f32 Product(f32 a, f32 b) {
    return a * b;
}
