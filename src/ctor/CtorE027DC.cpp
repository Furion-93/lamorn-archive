// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE027DC {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
};

struct RetE027DC {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

RetE027DC InitE027DC(ObjE027DC* self, u8* a1);

// 0x7100E027DC
RetE027DC InitE027DC(ObjE027DC* self, u8* a1) {
    RetE027DC ret;
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = At<u64>(a1, 0x20);
    u64 v2 = At<u64>(a1, 0x28);
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)(u64)((u8*)self + 0x48) : (u64)(u64)((u8*)self + 0x38));
    u64 v3 = At<u64>((void*)t0, 0x0);
    u32 v4 = At<u32>((void*)v3, 0x10);
    u32 v5 = At<u32>((void*)v3, 0x1C);
    f64 v6 = At<f64>((void*)v3, 0x8);
    f64 v7 = At<f64>((void*)v3, 0x14);
    u64 t1 = (u64)((u64)v4 | 0x3F80000000000000ull);
    u64 t2 = (u64)((u64)v5 | 0x3F80000000000000ull);
    f64 t3 = __builtin_bit_cast(f64, t1);
    f64 t4 = __builtin_bit_cast(f64, t2);
    v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
    v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
    u64 v8 = At<u64>(a1, 0x0);
    u64 v9 = At<u64>(a1, 0x8);
    u64 v10 = At<u64>(a1, 0x10);
    u64 v11 = At<u64>(a1, 0x18);
    v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t5);
    v4f t8 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t6);
    v4f t9 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
    v4f t10 = vmulq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
    v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))));
    v4f t12 = vmulq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))));
    v4f t13 = vminq_f32(t7, t8);
    v4f t14 = vmaxq_f32(t7, t8);
    v4f t15 = vminq_f32(t9, t10);
    v4f t16 = vmaxq_f32(t9, t10);
    v4f t17 = vminq_f32(t11, t12);
    v4f t18 = vmaxq_f32(t11, t12);
    v4f t19 = vextq_f32(t13, t13, 2);
    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t13)), vdup_n_f32(0));
    v4f t21 = vextq_f32(t14, t14, 2);
    v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t14)), vdup_n_f32(0));
    v4f t23 = vextq_f32(t15, t15, 2);
    v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t15)), vdup_n_f32(0));
    v4f t26 = vextq_f32(t16, t16, 2);
    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t16)), vdup_n_f32(0));
    v4f t29 = vextq_f32(t17, t17, 2);
    v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t17)), vdup_n_f32(0));
    v4f t32 = vextq_f32(t18, t18, 2);
    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t18)), vdup_n_f32(0));
    v4f t35 = vcombine_f32(vzip1_f32(vget_low_f32(t24), vget_low_f32(t30)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vzip1_f32(vget_low_f32(t27), vget_low_f32(t33)), vdup_n_f32(0));
    ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
    ret.mUnk08 = vgetq_lane_f32(t36, 0);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
    ret.mUnk14 = vgetq_lane_f32(t38, 0);
    return ret;
}
