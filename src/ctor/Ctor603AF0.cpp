// Quaternion interpolation that takes the short way: negates b when the quaternions point apart,
// otherwise QuatSlerp. Names are guesses.
#include "types.h"
#include <arm_neon.h>

struct Quat4 {
    f32 x, y, z, w;
};

extern "C" f64 acos(f64);
extern "C" f64 sin(f64);
Quat4 QuatSlerp(f32 t, const Quat4* a, const Quat4* b);  // 0x710006EC7C

Quat4 Fn_7100603AF0(const Quat4* a, const Quat4* b, f32 t) __asm__("Fn_7100603AF0");

// 0x7100603AF0
Quat4 Fn_7100603AF0(const Quat4* a, const Quat4* b, f32 t) {
    f32 dot = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    if (dot >= 0.0f)
        return QuatSlerp(t, a, b);  // cold
    float32x4_t nb = {-b->x, -b->y, -b->z, -b->w};
    f32 ndot = -(a->x * b->x) - a->y * b->y - a->z * b->z - a->w * b->w;
    f32 t0 = 1.0f - t;
    f32 t1 = t;
    if (__builtin_fabsf(ndot) < 0.9921875f) {
        f64 d = __builtin_fabsf(ndot);  // warm 1
        f64 c = -1.0 - d < 0.0 ? d : -1.0;  // warm 1
        f64 clamped = c - 1.0 < 0.0 ? c : 1.0;  // warm 1
        f64 omega = acos(clamped);  // warm 1
        f64 s = sin(omega);  // warm 1
        f32 sb = (f32)sin(omega * (f64)t);  // warm 1
        f32 sa = (f32)sin(omega * (f64)t0);  // warm 1
        t0 = (f32)((1.0 / s) * (f64)sa);  // warm 1
        t1 = (f32)((1.0 / s) * (f64)sb);  // warm 1
    }
    t1 = ndot >= 0.0f ? t1 : -t1;
    float32x4_t qa = vld1q_f32(&a->x);
    float32x4_t v = vmulq_n_f32(qa, t0);
    v = vmlaq_n_f32(v, nb, t1);
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x2_t e = vrsqrte_f32(sum);
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    v = vmulxq_lane_f32(v, e, 0);
    return {vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 1), vgetq_lane_f32(v, 2), vgetq_lane_f32(v, 3)};
}
