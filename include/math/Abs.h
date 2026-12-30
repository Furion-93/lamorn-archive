#pragma once
// The amount of a number, without its sign.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

[[gnu::always_inline, gnu::nodebug]] static inline f32 Abs(f32 v) { return __builtin_fabsf(v); }
[[gnu::always_inline, gnu::nodebug]] static inline f64 Abs(f64 v) { return __builtin_fabs(v); }
