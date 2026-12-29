#pragma once
// Corners of a box in a NEON register. Names are guesses.
#include <arm_neon.h>

#include "math/Types.h"
#include "types.h"

static inline float32x4_t Load(const Vec3* v) {
    return vcombine_f32(vld1_f32(&v->x), vcreate_f32(*(const u32*)&v->z));
}

static inline void Store(Vec3* v, float32x4_t q) {
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}
