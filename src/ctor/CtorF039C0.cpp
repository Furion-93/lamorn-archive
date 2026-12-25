// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF039C0 {
    u8 mPad0[0x54];
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
};

Floats4f GetF039C0(ObjF039C0* self, u8* a1, u8* a2);

// 0x7100F039C0
Floats4f GetF039C0(ObjF039C0* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    u64 v4 = At<u64>(self, 0x24);
    u64 v5 = At<u64>(self, 0x2C);
    u64 v6 = At<u64>(self, 0x34);
    u64 v7 = At<u64>(self, 0x3C);
    v4f t0 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 3);
    u64 v8 = At<u64>(self, 0x44);
    u64 v9 = At<u64>(self, 0x4C);
    v4f t1 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 0);
    v4f t2 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 1);
    f32 v10 = At<f32>(a2, 0x8);
    v4f t3 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 2);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(t0, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    u64 v11 = At<u64>(a1, 0x20);
    u64 v12 = At<u64>(a1, 0x28);
    v4f t5 = vaddq_f32(t4, t3);
    v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 3);
    v4f t7 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
    v4f t8 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
    v4f t9 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 0);
    v4f t10 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
    v4f t11 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 3);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(t11, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t14 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
    v4f t15 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2);
    f32 t16 = vgetq_lane_f32(t5, 3);
    v4f t17 = vaddq_f32(t12, t14);
    f32 v13 = At<f32>(a2, 0x0);
    f32 v14 = At<f32>(a2, 0x4);
    f32 t18 = v14 * vgetq_lane_f32(t17, 0);
    v4f t19 = vaddq_f32(t13, t15);
    f32 t20 = v14 * vgetq_lane_f32(t17, 1);
    f32 v15 = self->mUnk54;
    f32 v16 = self->mUnk58;
    f32 t21 = __builtin_elementwise_fma(v13, vgetq_lane_f32(t5, 1), t20);
    f32 t22 = v14 * vgetq_lane_f32(t17, 2);
    f32 t23 = __builtin_elementwise_fma(v13, vgetq_lane_f32(t5, 2), t22);
    f32 v17 = self->mUnk5C;
    f32 t24 = vgetq_lane_f32(t19, 3);
    f32 t25 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t19, 1), t21);
    f32 t26 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t19, 2), t23);
    f32 t27 = vgetq_lane_f32(t17, 3);
    f32 t28 = __builtin_elementwise_fma(v13, vgetq_lane_f32(t5, 0), t18);
    f32 t29 = -(v15);
    f32 t30 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t19, 0), t28);
    f32 t31 = (t30 >= 0.0f) ? v15 : t29;
    f32 t32 = t31 * vgetq_lane_f32(t5, 0);
    f32 t33 = t31 * vgetq_lane_f32(t17, 0);
    f32 t34 = t31 * vgetq_lane_f32(t19, 0);
    f32 t35 = t24 + t34;
    f32 t36 = -(v16);
    f32 t37 = t16 + t32;
    f32 t38 = t27 + t33;
    f32 t39 = (t25 >= 0.0f) ? v16 : t36;
    f32 t40 = t39 * vgetq_lane_f32(t5, 1);
    f32 t41 = t39 * vgetq_lane_f32(t17, 1);
    f32 t42 = t39 * vgetq_lane_f32(t19, 1);
    f32 t43 = t42 + t35;
    f32 t44 = -(v17);
    f32 t45 = t40 + t37;
    f32 t46 = t41 + t38;
    f32 t47 = (t26 >= 0.0f) ? v17 : t44;
    f32 t48 = t47 * vgetq_lane_f32(t5, 2);
    f32 t49 = t47 * vgetq_lane_f32(t17, 2);
    f32 t50 = t47 * vgetq_lane_f32(t19, 2);
    f32 t51 = t48 + t45;
    f32 t52 = t49 + t46;
    f32 t53 = t50 + t43;
    return {t51, t52, t53, t45};
}
