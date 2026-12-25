// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1153CA0 {
    u8 mPad0[0xE0];
    u64 mUnkE0;  // 0xE0
};

u32 Fn_7101153CA0(Obj1153CA0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7101153CA0");

// 0x7101153CA0
u32 Fn_7101153CA0(Obj1153CA0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnkE0;
    v4f m8;
    v4f m9;
    v4f m10;
    v4f m11;
    if (v0 == 0) {
        m8 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m9 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m10 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m11 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u32 v1 = (u32)At<u8>((void*)v0, 0x99);
        v4f m0;
        v4f m1;
        v4f m2;
        v4f m3;
        if (((v1 >> 3) & 1) != 0) {
            u64 v2 = At<u64>((void*)v0, 0xB4);
            u64 v3 = At<u64>((void*)v0, 0xBC);
            u64 v4 = At<u64>((void*)v0, 0xC4);
            At<u64>(self, 0x128) = v3;
            At<u64>(self, 0x130) = v4;
            At<u64>(self, 0x120) = v2;
            u32 v5 = (u32)At<u8>((void*)v0, 0x99);
            u32 t0 = (u32)(v5 & 0xFFFFFFF7u);
            At<u8>((void*)v0, 0x99) = (u8)t0;
            u32 v6 = At<u32>(self, 0x128);
            u32 v7 = At<u32>(self, 0x134);
            f64 v8 = At<f64>(self, 0x120);
            f64 v9 = At<f64>(self, 0x12C);
            u64 v10 = self->mUnkE0;
            u64 t1 = (u64)((u64)v6 | 0x3F80000000000000ull);
            u64 t2 = (u64)((u64)v7 | 0x3F80000000000000ull);
            u64 v11 = At<u64>((void*)v10, 0x80);
            u64 v12 = At<u64>((void*)v10, 0x88);
            f64 t3 = __builtin_bit_cast(f64, t1);
            f64 t4 = __builtin_bit_cast(f64, t2);
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            v4f t6 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0))), 1));
            u64 v13 = At<u64>((void*)v10, 0x60);
            u64 v14 = At<u64>((void*)v10, 0x68);
            u64 v15 = At<u64>((void*)v10, 0x70);
            u64 v16 = At<u64>((void*)v10, 0x78);
            v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t5);
            v4f t8 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t6);
            v4f t9 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
            v4f t10 = vmulq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))));
            v4f t11 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
            v4f t12 = vmulq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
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
            At<f64>(self, 0x120) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
            v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
            At<f32>(self, 0x128) = vgetq_lane_f32(t36, 0);
            At<f64>(self, 0x12C) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
            At<f32>(self, 0x134) = vgetq_lane_f32(t38, 0);
            m0 = t38;
            m1 = t35;
            m2 = t37;
            m3 = t33;
        } else {
            m0 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
            m1 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
            m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        }
        u64 v17 = At<u64>(self, 0x120);
        u64 v18 = At<u64>(self, 0x128);
        u64 v19 = At<u64>(self, 0x130);
        At<u64>(a1, 0x8) = v18;
        At<u64>(a1, 0x10) = v19;
        At<u64>(a1, 0x0) = v17;
        m8 = m0;
        m9 = m1;
        m10 = m2;
        m11 = m3;
    }
    u32 t39 = (u32)((v0 != 0x0ull) ? 1 : 0);
    return t39;
}
