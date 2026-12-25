// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE57200 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
};

void* InitE57200(ObjE57200* self, u8* a1, u8* a2);

// 0x7100E57200
void* InitE57200(ObjE57200* self, u8* a1, u8* a2) {
    u32 v0 = (u32)self->mUnk04;
    u64 t0 = (u64)((u64)v0 & 0x3Full);
    u64 t1 = (u64)(((u64)v0 >> 6) & 0x3FFFFFF);
    u32 v1 = (u32)self->mUnk02;
    u64 t2 = (u64)&((u64*)(a2))[t0];
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 t3 = (u64)&((u64*)(v2))[(u64)(u32)(u32)t1];
    u64 v3 = At<u64>(a1, -0x8);
    f32 v4 = At<f32>((void*)t3, 0xC);
    f32 v5 = At<f32>((void*)t3, 0x10);
    f32 v6 = At<f32>((void*)t3, 0x4);
    f32 v7 = At<f32>((void*)t3, 0x8);
    u64 t4 = (u64)(t3 + 0x20ull);
    f32 t5 = v7 + v7;
    f32 t6 = v5 + v5;
    f32 t7 = v4 + v4;
    f32 t8 = v7 * t5;
    f32 t9 = v6 * t6;
    f32 t10 = v5 * t6;
    f32 t11 = v4 * t7;
    f32 t12 = t5 * v4;
    f32 t13 = 1.0f - t8;
    f32 t14 = 1.0f - t11;
    f32 t15 = v6 * t5;
    f32 t16 = v6 * t7;
    f32 t17 = t5 * v5;
    f32 t18 = t7 * v5;
    f32 t19 = t12 - t9;
    f32 v8 = At<f32>((void*)t3, 0x14);
    f32 v9 = At<f32>((void*)t3, 0x18);
    f32 t20 = t12 + t9;
    f32 t21 = t14 - t10;
    f32 t22 = t13 - t10;
    f32 t23 = t19 * v9;
    f32 t24 = t20 * v8;
    f32 t25 = t17 + t16;
    f32 t26 = t17 - t16;
    f32 t27 = t15 + t18;
    f32 t28 = t18 - t15;
    f32 v10 = At<f32>((void*)t3, 0x1C);
    f32 t29 = t13 - t11;
    f32 t30 = t21 * v8;
    f32 t31 = t22 * v9;
    f32 t32 = t26 * v8;
    f32 t33 = t25 * v10;
    f32 t34 = t28 * v10;
    f32 t35 = t27 * v9;
    f32 t36 = t29 * v10;
    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 1);
    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t37, 2);
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), t38, 2);
    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t39, 2);
    f32 v11 = At<f32>((void*)t4, 0x0);
    v4f t43 = vsetq_lane_f32(v11, t40, 3);
    u64 t44 = (u64)(t3 + 0x24ull);
    u64 t45 = (u64)(t3 + 0x28ull);
    f32 v12 = At<f32>((void*)t44, 0x0);
    v4f t46 = vsetq_lane_f32(v12, t41, 3);
    u64 v13 = At<u64>((void*)v3, 0x18);
    u64 v14 = At<u64>((void*)v3, 0x20);
    u64 t47 = (u64)&((u64*)(v14))[(u64)v1];
    f32 v15 = At<f32>((void*)t45, 0x0);
    v4f t48 = vsetq_lane_f32(v15, t42, 3);
    u64 v16 = At<u64>((void*)t47, 0x20);
    u64 v17 = At<u64>((void*)t47, 0x28);
    u64 v18 = At<u64>((void*)t47, 0x0);
    u64 v19 = At<u64>((void*)t47, 0x8);
    u64 v20 = At<u64>((void*)t47, 0x10);
    u64 v21 = At<u64>((void*)t47, 0x18);
    u32 v22 = (u32)self->mUnk00;
    u64 t49 = (u64)&((u64*)(v13))[(u64)v22];
    v4f t50 = vmulq_laneq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
    v4f t51 = vfmaq_laneq_f32(t50, t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
    v4f t52 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
    v4f t53 = vfmaq_laneq_f32(t51, t48, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 2);
    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(t52, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t55 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(t55, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t57 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
    v4f t58 = vsetq_lane_f32(vgetq_lane_f32(t57, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t59 = vmulq_laneq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
    v4f t60 = vfmaq_laneq_f32(t59, t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
    v4f t61 = vmulq_laneq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
    v4f t62 = vfmaq_laneq_f32(t61, t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
    v4f t63 = vfmaq_laneq_f32(t60, t48, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
    v4f t64 = vfmaq_laneq_f32(t62, t48, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
    v4f t65 = vaddq_f32(t56, t53);
    v4f t66 = vaddq_f32(t54, t63);
    v4f t67 = vaddq_f32(t58, t64);
    At<u64>((void*)t49, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t66), 0);
    At<u64>((void*)t49, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t66), 1);
    At<u64>((void*)t49, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t65), 0);
    At<u64>((void*)t49, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t65), 1);
    At<u64>((void*)t49, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);
    At<u64>((void*)t49, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);
    return (u8*)self + 0x6;
}
