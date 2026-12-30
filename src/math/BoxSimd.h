#pragma once
// Corners of a box in a NEON register. Names are guesses.
#include <arm_neon.h>

#include "math/Box.h"
#include "math/LoadVec.h"
#include "math/Types.h"
#include "types.h"

static inline float32x4_t Load(const Vec3* v) {
    return LoadXyz(&v->x);
}

static inline void Store(Vec3* v, float32x4_t q) {
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}

// Box::Extend where it is written out
[[gnu::always_inline]] inline void ExtendInline(Box* box, const Vec3* p) {
    float32x4_t max = Load(&box->mMax);
    float32x4_t pt = Load(p);
    float32x4_t lo = vminq_f32(vld1q_f32(&box->mMin.x), pt);
    float32x4_t hi = vmaxq_f32(max, pt);
    Store(&box->mMin, lo);
    Store(&box->mMax, hi);
}
[[gnu::always_inline]] inline void ExtendInline(Box* box, const Box* other) {
    ExtendInline(box, &other->mMin);
    ExtendInline(box, &other->mMax);
}
