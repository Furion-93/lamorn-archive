// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_7100091AD8(void*) __asm__("Fn_7100091AD8");

struct ObjB8F89C {
    u8 mPad0[0x1A0];
    u64 mUnk1A0;  // 0x1A0
};

struct RetB8F89C {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

RetB8F89C InitB8F89C(ObjB8F89C* self);

// 0x7100B8F89C
RetB8F89C InitB8F89C(ObjB8F89C* self) {
    alignas(16) u8 frame[0x30];
    RetB8F89C ret;
    u64 v0 = self->mUnk1A0;
    u64 v1 = At<u64>((void*)v0, 0x4B8);
    new ((frame + 0x0)) Result(Fn_7100091AD8(self));
    u32 v2 = At<u32>((void*)v1, 0x8);
    u64 t0 = (u64)((u64)v2 | 0x3F80000000000000ull);
    u32 v3 = At<u32>((void*)v1, 0x14);
    u64 t1 = (u64)((u64)v3 | 0x3F80000000000000ull);
    f64 v4 = At<f64>((void*)v1, 0x0);
    f64 v5 = At<f64>((void*)v1, 0xC);
    u64 v6 = At<u64>(frame, 0x20);
    u64 v7 = At<u64>(frame, 0x28);
    f64 t2 = __builtin_bit_cast(f64, t0);
    f64 t3 = __builtin_bit_cast(f64, t1);
    v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
    v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
    u64 v8 = At<u64>(frame, 0x0);
    u64 v9 = At<u64>(frame, 0x8);
    u64 v10 = At<u64>(frame, 0x10);
    u64 v11 = At<u64>(frame, 0x18);
    v4f t6 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t4);
    v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t5);
    v4f t8 = vmulq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
    v4f t9 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))));
    v4f t10 = vmulq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    v4f t12 = vminq_f32(t6, t7);
    v4f t13 = vmaxq_f32(t6, t7);
    v4f t14 = vminq_f32(t8, t9);
    v4f t15 = vmaxq_f32(t8, t9);
    v4f t16 = vminq_f32(t10, t11);
    v4f t17 = vmaxq_f32(t10, t11);
    v4f t18 = vextq_f32(t12, t12, 2);
    v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t12)), vdup_n_f32(0));
    v4f t20 = vextq_f32(t13, t13, 2);
    v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t13)), vdup_n_f32(0));
    v4f t22 = vextq_f32(t14, t14, 2);
    v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t14)), vdup_n_f32(0));
    v4f t25 = vextq_f32(t15, t15, 2);
    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t15)), vdup_n_f32(0));
    v4f t28 = vextq_f32(t16, t16, 2);
    v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t16)), vdup_n_f32(0));
    v4f t31 = vextq_f32(t17, t17, 2);
    v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t17)), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vzip1_f32(vget_low_f32(t23), vget_low_f32(t29)), vdup_n_f32(0));
    v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));
    ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0);
    v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
    ret.mUnk08 = vgetq_lane_f32(t35, 0);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
    ret.mUnk14 = vgetq_lane_f32(t37, 0);
    return ret;
}
