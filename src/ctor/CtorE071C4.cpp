// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018746A8[] __asm__("g_71018746A8");

struct ObjE071C4 {
    u8 mPad0[0x28];
    f64 mUnk28;  // 0x28
    f32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    f32 mUnk3C;  // 0x3C
};

f32 InitE071C4(ObjE071C4* self, u8* a1, f32 f0);

// 0x7100E071C4
f32 InitE071C4(ObjE071C4* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0x48);
    if (v0 == 0) {
        return f0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x34);
        u64 v2 = At<u64>((void*)v0, 0x3C);
        u32 v3 = At<u32>(G_71018746A8, 0x8);
        u64 t0 = (u64)((u64)v3 | 0x3F80000000000000ull);
        f64 v4 = At<f64>(G_71018746A8, 0);
        f64 v5 = At<f64>(G_71018746A8, 0xC);
        u32 v6 = At<u32>(G_71018746A8, 0x14);
        u64 t1 = (u64)((u64)v6 | 0x3F80000000000000ull);
        f64 t2 = __builtin_bit_cast(f64, t0);
        v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
        f64 t4 = __builtin_bit_cast(f64, t1);
        v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
        u64 v7 = At<u64>((void*)v0, 0x24);
        u64 v8 = At<u64>((void*)v0, 0x2C);
        v4f t6 = vmulq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))));
        v4f t7 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t3);
        v4f t8 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t5);
        v4f t9 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))));
        v4f t10 = vminq_f32(t7, t8);
        v4f t11 = vmaxq_f32(t7, t8);
        v4f t12 = vminq_f32(t6, t9);
        v4f t13 = vmaxq_f32(t6, t9);
        v4f t14 = vextq_f32(t10, t10, 2);
        v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t10)), vdup_n_f32(0));
        v4f t16 = vextq_f32(t11, t11, 2);
        v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t11)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t20 = vextq_f32(t12, t12, 2);
        v4f t21 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t12)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vpadd_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
        u64 v9 = At<u64>((void*)v0, 0x44);
        u64 v10 = At<u64>((void*)v0, 0x4C);
        u64 v11 = At<u64>(self, 0x20);
        v4f t23 = vmulq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));
        v4f t24 = vmulq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));
        v4f t25 = vextq_f32(t13, t13, 2);
        v4f t26 = vcombine_f32(vzip1_f32(vget_low_f32(t18), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t13)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vminq_f32(t23, t24);
        v4f t30 = vmaxq_f32(t23, t24);
        v4f t31 = vextq_f32(t29, t29, 2);
        v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t29)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vextq_f32(t30, t30, 2);
        v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t30)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vzip1_f32(vget_low_f32(t19), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        if (v11 == 0) {
            self->mUnk28 = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
            At<void*>(self, 0x20) = (u8*)self + 0x28;
            self->mUnk30 = vgetq_lane_f32(t33, 0);
            At<f64>(self, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
            self->mUnk3C = vgetq_lane_f32(t37, 0);
            return vgetq_lane_f32(t37, 0);
        } else {
            v4f t38 = vsetq_lane_f32(0.0f, t33, 1);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v11, 0x8);
            u32 v14 = At<u32>((void*)v11, 0x14);
            f64 v15 = At<f64>((void*)v11, 0xC);
            v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), t26)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, t36)), vdup_n_f32(0));
            v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0), vreinterpretq_u64_f32(t26), 1));
            At<f64>((void*)v11, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
            v4f t42 = vsetq_lane_f32(0.0f, t37, 1);
            v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0), vreinterpretq_u64_f32(t36), 1));
            v4f t44 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t41);
            f64 t45 = __builtin_bit_cast(f64, (u64)v14);
            v4f t46 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)), t38)), vdup_n_f32(0));
            At<f64>((void*)v11, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
            At<f32>((void*)v11, 0x8) = vgetq_lane_f32(t44, 2);
            u64 v16 = At<u64>((void*)v11, 0x0);
            u64 v17 = At<u64>((void*)v11, 0x8);
            At<f64>((void*)v11, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
            v4f t47 = vsetq_lane_f32(0.0f, t46, 1);
            v4f t48 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t43);
            At<f64>((void*)v11, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
            At<f32>((void*)v11, 0x8) = vgetq_lane_f32(t48, 2);
            v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t47), 0), vreinterpretq_u64_f32(t39), 1));
            v4f t50 = vmaxq_f32(t49, t43);
            At<f32>((void*)v11, 0x14) = vgetq_lane_f32(t50, 2);
            return vgetq_lane_f32(t50, 0);
        }
    }
}
