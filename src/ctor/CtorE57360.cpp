// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE57360 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
};

void* InitE57360(ObjE57360* self, u8* a1);

// 0x7100E57360
void* InitE57360(ObjE57360* self, u8* a1) {
    u64 v0 = At<u64>(a1, -0x8);
    u32 v1 = (u32)self->mUnk04;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)(v2 + ((u64)v1 << 2));
    u32 v3 = (u32)self->mUnk02;
    f32 v4 = At<f32>((void*)t0, 0x8);
    f32 v5 = At<f32>((void*)t0, 0xC);
    u64 t1 = (u64)(t0 + 0x10ull);
    f32 v6 = At<f32>((void*)t0, 0x0);
    f32 v7 = At<f32>((void*)t0, 0x4);
    f32 t2 = v7 + v7;
    f32 t3 = v5 + v5;
    f32 t4 = v4 + v4;
    f32 t5 = v7 * t2;
    f32 t6 = v6 * t3;
    f32 t7 = v5 * t3;
    f32 t8 = v4 * t4;
    f32 t9 = t2 * v4;
    f32 t10 = 1.0f - t5;
    f32 t11 = 1.0f - t8;
    f32 t12 = v6 * t2;
    f32 t13 = v6 * t4;
    f32 t14 = t2 * v5;
    f32 t15 = t4 * v5;
    f32 t16 = t9 - t6;
    f32 t17 = t9 + t6;
    f32 t18 = t11 - t7;
    f32 t19 = t10 - t7;
    f32 t20 = t14 - t13;
    f32 t21 = t14 + t13;
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 1);
    f32 t23 = t12 + t15;
    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 1);
    f32 t25 = t15 - t12;
    v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 1);
    v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 2);
    v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t24, 2);
    f32 t29 = t10 - t8;
    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), t26, 2);
    f32 v8 = At<f32>((void*)t1, 0x0);
    v4f t31 = vsetq_lane_f32(v8, t27, 3);
    u64 t32 = (u64)(t0 + 0x14ull);
    u64 t33 = (u64)(t0 + 0x18ull);
    f32 v9 = At<f32>((void*)t32, 0x0);
    v4f t34 = vsetq_lane_f32(v9, t28, 3);
    u64 v10 = At<u64>((void*)v0, 0x18);
    u64 v11 = At<u64>((void*)v0, 0x20);
    u64 t35 = (u64)(v11 + ((u64)v3 << 3));
    f32 v12 = At<f32>((void*)t33, 0x0);
    v4f t36 = vsetq_lane_f32(v12, t30, 3);
    u64 v13 = At<u64>((void*)t35, 0x20);
    u64 v14 = At<u64>((void*)t35, 0x28);
    u64 v15 = At<u64>((void*)t35, 0x0);
    u64 v16 = At<u64>((void*)t35, 0x8);
    u64 v17 = At<u64>((void*)t35, 0x10);
    u64 v18 = At<u64>((void*)t35, 0x18);
    u32 v19 = (u32)self->mUnk00;
    u64 t37 = (u64)(v10 + ((u64)v19 << 3));
    v4f t38 = vmulq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
    v4f t39 = vfmaq_laneq_f32(t38, t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
    v4f t40 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 3);
    v4f t41 = vfmaq_laneq_f32(t39, t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(t40, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t43 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 3);
    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(t43, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t45 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 3);
    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(t45, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t47 = vmulq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
    v4f t48 = vfmaq_laneq_f32(t47, t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
    v4f t49 = vmulq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0);
    v4f t50 = vfmaq_laneq_f32(t49, t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
    v4f t51 = vfmaq_laneq_f32(t48, t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
    v4f t52 = vfmaq_laneq_f32(t50, t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 2);
    v4f t53 = vaddq_f32(t44, t41);
    v4f t54 = vaddq_f32(t42, t51);
    v4f t55 = vaddq_f32(t46, t52);
    At<u64>((void*)t37, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0);
    At<u64>((void*)t37, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 1);
    At<u64>((void*)t37, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t53), 0);
    At<u64>((void*)t37, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t53), 1);
    At<u64>((void*)t37, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 0);
    At<u64>((void*)t37, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 1);
    return (u8*)self + 0x6;
}
