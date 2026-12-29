#pragma once
#include "FloatBits.h"

// neither infinite nor "not a number": not all bits of the exponent are set
[[gnu::always_inline, gnu::nodebug]] static inline bool IsFiniteBits(u32 bits) { return (~bits & 0x7F800000) != 0; }
[[gnu::always_inline, gnu::nodebug]] static inline bool IsFinite(f32 x) {
    return IsFiniteBits(FloatBits(x));
}

// the twelve numbers of a 3x4 matrix
[[gnu::always_inline]] static inline bool IsFiniteMatrix(const f32* m) {
    for (s32 i = 0; i < 12; i++) {
        if (!IsFinite(m[i]))
            return false;
    }
    return true;
}
