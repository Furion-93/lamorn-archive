#pragma once
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

// neither infinite nor "not a number": not all bits of the exponent are set
[[gnu::always_inline, gnu::nodebug]] static inline bool IsFinite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

// the twelve numbers of a 3x4 matrix
[[gnu::always_inline]] static inline bool IsFiniteMatrix(const f32* m) {
    for (s32 i = 0; i < 12; i++) {
        if (!IsFinite(m[i]))
            return false;
    }
    return true;
}
