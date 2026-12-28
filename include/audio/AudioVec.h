#pragma once
// Vector helpers on AudioVec3 that the original computes with NEON: the vector is loaded as
// {x, y, z, 0}, its squared length summed pairwise (faddp) and scaled by frsqrte + two frsqrts steps
// (fmulx by lane). Names are guesses.
#include <arm_neon.h>

#include "audio/SoundShape.h"
#include "math/Constants.h"
#include "math/IsFinite.h"
#include "util/FastMath.h"

extern const f32 kSegmentEpsilon __asm__("g_71013BE960");  // kMinLengthSq, the name that src/ctor uses

static inline float32x4_t ToVec4(const AudioVec3& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    return vcombine_f32(lo, hi);
}
static inline float32x4_t LoadVec4(const AudioVec3* v) {
    float32x2_t lo = vld1_f32(&v->x);
    float32x2_t hi = vcreate_f32((u64)__builtin_bit_cast(u32, v->z));
    return vcombine_f32(lo, hi);
}
// {|v|^2, |v|^2}
static inline float32x2_t LengthSq2(float32x4_t v) {
    float32x2_t lo = vget_low_f32(v);
    float32x2_t hi = vget_high_f32(v);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    return vpadd_f32(s, s);
}
static inline float32x2_t Rsqrt2(float32x2_t s) {
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    return e;
}
static inline AudioVec3 FromVec4(float32x4_t v) {
    AudioVec3 r;
    r.z = vgetq_lane_f32(v, 2);
    r.y = vgetq_lane_f32(v, 1);
    r.x = vgetq_lane_f32(v, 0);
    return r;
}
static inline AudioVec3 NormalizedInline(const AudioVec3& v) {
    float32x4_t q = ToVec4(v);
    return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
}

// the name that src/ctor uses
static inline bool IsFiniteF(f32 x) {
    return IsFinite(x);
}
// finite and not too short to normalize
static inline bool CanNormalize(const AudioVec3& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) &&
           !(v.x * v.x + v.y * v.y + v.z * v.z < kMinLengthSq);
}

AudioVec3 Normalized(const AudioVec3* v);  // 0x7100490DAC
f32 Normalize(AudioVec3* v);               // 0x7100637794, returns the old length
