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

// the first three lanes, as a struct of x, y and z
template <class V>
[[gnu::always_inline, gnu::nodebug]] static inline V StoreXyz(float32x4_t v) {
    V r;
    r.z = vgetq_lane_f32(v, 2);
    r.y = vgetq_lane_f32(v, 1);
    r.x = vgetq_lane_f32(v, 0);
    return r;
}

// {x, y, z, 1}
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t LoadXyz1(const f32* v) {
    return vcombine_f32(vld1_f32(v), vcreate_f32(FloatBits(v[2]) | 0x3F80000000000000ull));
}
