#pragma once
// The bits of a float as a number, and back. By reference: a value in memory is loaded as what it becomes.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

[[gnu::always_inline, gnu::nodebug]] constexpr u32 FloatBits(const f32& value) {
    return __builtin_bit_cast(u32, value);
}
[[gnu::always_inline, gnu::nodebug]] constexpr f32 FloatFromBits(const u32& bits) {
    return __builtin_bit_cast(f32, bits);
}
