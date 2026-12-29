#pragma once
// Points as NEON registers: what is not loaded is zero. The integer cast keeps the compiler from loading z as a
// float first.
#include <arm_neon.h>

#include "FloatBits.h"

// {v, 0}
[[gnu::always_inline, gnu::nodebug]] static inline float32x2_t LoadOne(const f32& v) {
    return vcreate_f32(FloatBits(v));
}

// {x, y, z, 0}
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t LoadXyz(const f32* v) {
    return vcombine_f32(vld1_f32(v), LoadOne(v[2]));
}

// {x, y, z, 1}
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t LoadXyz1(const f32* v) {
    return vcombine_f32(vld1_f32(v), vcreate_f32(FloatBits(v[2]) | 0x3F80000000000000ull));
}
