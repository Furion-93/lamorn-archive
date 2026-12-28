#pragma once
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

// neither infinite nor "not a number": not all bits of the exponent are set
[[gnu::always_inline, gnu::nodebug]] static inline bool IsFinite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}
