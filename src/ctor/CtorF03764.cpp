// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF03764 {
    u8 mPad0[0x5C];
    f32 mUnk5C;  // 0x5C
};

struct RetF03764 {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

RetF03764 InitF03764(ObjF03764* self, u8* a1);

// 0x7100F03764
RetF03764 InitF03764(ObjF03764* self, u8* a1) {
    RetF03764 ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v4 = At<u64>(a1, 0x20);
    u64 v5 = At<u64>(a1, 0x28);
    f64 v6 = At<f64>(self, 0x54);
    v4f t1 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 3);
    f32 v7 = self->mUnk5C;
    v4f t2 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 3);
    u64 v8 = At<u64>(self, 0x24);
    u64 v9 = At<u64>(self, 0x2C);
    u64 v10 = At<u64>(self, 0x34);
    u64 v11 = At<u64>(self, 0x3C);
    v4f t3 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 0);
    v4f t4 = vfmaq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 1);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(t1, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 t6 = -(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v6)));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t2, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t8 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 3);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(t8, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t10 = vcombine_f32(vget_low_f32(vnegq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t10, 0);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), t0, 0);
    f32 t13 = -(v7);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t15 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
    v4f t16 = vfmaq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
    v4f t17 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0);
    v4f t18 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    u64 v12 = At<u64>(self, 0x44);
    u64 v13 = At<u64>(self, 0x4C);
    v4f t19 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 2);
    v4f t20 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
    v4f t21 = vfmaq_laneq_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
    v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0), vreinterpretq_u64_f32(t11), 1));
    v4f t24 = vaddq_f32(t7, t19);
    v4f t25 = vaddq_f32(t5, t20);
    v4f t26 = vaddq_f32(t9, t21);
    v4f t27 = vmulq_f32(t24, t23);
    v4f t28 = vmulq_f32(t24, t22);
    v4f t29 = vmulq_f32(t25, t23);
    v4f t30 = vmulq_f32(t25, t22);
    v4f t31 = vmulq_f32(t26, t23);
    v4f t32 = vmulq_f32(t26, t22);
    v4f t33 = vminq_f32(t27, t28);
    v4f t34 = vmaxq_f32(t27, t28);
    v4f t35 = vextq_f32(t34, t34, 2);
    v4f t36 = vminq_f32(t29, t30);
    v4f t37 = vextq_f32(t36, t36, 2);
    v4f t38 = vmaxq_f32(t29, t30);
    v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t34)), vdup_n_f32(0));
    v4f t40 = vminq_f32(t31, t32);
    v4f t41 = vextq_f32(t40, t40, 2);
    v4f t42 = vmaxq_f32(t31, t32);
    v4f t43 = vextq_f32(t33, t33, 2);
    v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t33)), vdup_n_f32(0));
    v4f t45 = vextq_f32(t38, t38, 2);
    v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t36)), vdup_n_f32(0));
    v4f t47 = vextq_f32(t42, t42, 2);
    v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t38)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t40)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t42)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vzip1_f32(vget_low_f32(t52), vget_low_f32(t53)), vdup_n_f32(0));
    v4f t57 = vcombine_f32(vzip1_f32(vget_low_f32(t51), vget_low_f32(t54)), vdup_n_f32(0));
    ret.mUnk08 = vgetq_lane_f32(t55, 0);
    ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
    v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
    ret.mUnk14 = vgetq_lane_f32(t58, 0);
    return ret;
}
