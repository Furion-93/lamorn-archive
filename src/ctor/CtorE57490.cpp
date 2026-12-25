// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE57490 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
};

void* InitE57490(ObjE57490* self, u8* a1, u8* a2);

// 0x7100E57490
void* InitE57490(ObjE57490* self, u8* a1, u8* a2) {
    u32 v0 = (u32)self->mUnk06;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u32 v1 = (u32)self->mUnk02;
    u64 t1 = (u64)((u64)v0 & 0x3Full);
    u64 t2 = (u64)(((u64)v0 >> 6) & 0x3FFFFFF);
    u64 t3 = (u64)&((u64*)(a2))[t1];
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)&((u64*)(v2))[(u64)(u32)(u32)t2];
    u64 t5 = (u64)(t4 + 0x14ull);
    f32 v3 = At<f32>((void*)t5, 0x0);
    v4f t6 = vsetq_lane_f32(v3, t0, 0);
    u64 t7 = (u64)(t4 + 0x18ull);
    u64 t8 = (u64)(t4 + 0x1Cull);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
    f32 v4 = At<f32>((void*)t7, 0x0);
    v4f t10 = vsetq_lane_f32(v4, t0, 0);
    v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
    f32 v5 = At<f32>((void*)t8, 0x0);
    v4f t12 = vsetq_lane_f32(v5, t0, 0);
    u32 v6 = (u32)self->mUnk04;
    v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
    u64 t14 = (u64)((u64)v6 & 0x3Full);
    u64 t15 = (u64)(((u64)v6 >> 6) & 0x3FFFFFF);
    u64 t16 = (u64)&((u64*)(a2))[t14];
    u64 v7 = At<u64>((void*)t16, 0x0);
    u64 t17 = (u64)&((u64*)(v7))[(u64)(u32)(u32)t15];
    u64 v8 = At<u64>(a1, -0x8);
    f32 v9 = At<f32>((void*)t17, 0x4);
    f32 v10 = At<f32>((void*)t17, 0x8);
    f32 v11 = At<f32>((void*)t17, 0x14);
    f32 v12 = At<f32>((void*)t17, 0x18);
    u64 t18 = (u64)(t17 + 0x20ull);
    v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t12)), vdup_n_f32(0));
    f32 t22 = v10 + v10;
    f32 t23 = v10 * t22;
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t20)), vdup_n_f32(0));
    f32 v13 = At<f32>((void*)t17, 0xC);
    f32 v14 = At<f32>((void*)t17, 0x10);
    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t21)), vdup_n_f32(0));
    f32 t27 = 1.0f - t23;
    v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t6)), vdup_n_f32(0));
    f32 t29 = v14 + v14;
    f32 t30 = v13 + v13;
    v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t26), vget_low_f32(t12)), vdup_n_f32(0));
    f32 t33 = v13 * t30;
    f32 t34 = t22 * v13;
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t28)), vdup_n_f32(0));
    f32 t36 = v9 * t29;
    f32 t37 = v14 * t29;
    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t31)), vdup_n_f32(0));
    f32 t39 = v9 * t22;
    f32 t40 = v9 * t30;
    f32 t41 = t22 * v14;
    f32 t42 = t30 * v14;
    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));
    f32 t44 = 1.0f - t33;
    f32 t45 = t34 - t36;
    f32 t46 = t34 + t36;
    f32 t47 = t41 + t40;
    f32 t48 = t41 - t40;
    f32 t49 = v11 * vgetq_lane_f32(t35, 0);
    f32 t50 = t44 - t37;
    f32 t51 = v12 * vgetq_lane_f32(t35, 0);
    f32 t52 = t27 - t37;
    f32 t53 = t50 * t49;
    f32 t54 = v11 * vgetq_lane_f32(t38, 0);
    f32 t55 = t45 * t51;
    f32 t56 = v12 * vgetq_lane_f32(t38, 0);
    f32 t57 = v11 * vgetq_lane_f32(t43, 0);
    f32 t58 = v12 * vgetq_lane_f32(t43, 0);
    f32 t59 = t46 * t54;
    f32 v15 = At<f32>((void*)t17, 0x1C);
    f32 t60 = t52 * t56;
    f32 t61 = t39 + t42;
    f32 t62 = t42 - t39;
    f32 t63 = t48 * t57;
    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 1);
    f32 t65 = v15 * vgetq_lane_f32(t35, 0);
    f32 t66 = v15 * vgetq_lane_f32(t38, 0);
    v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 1);
    f32 t68 = t61 * t58;
    f32 t69 = t27 - t33;
    f32 t70 = v15 * vgetq_lane_f32(t43, 0);
    f32 t71 = t47 * t65;
    f32 t72 = t62 * t66;
    f32 t73 = t69 * t70;
    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 1);
    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t64, 2);
    v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t67, 2);
    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t74, 2);
    f32 v16 = At<f32>((void*)t18, 0x0);
    v4f t78 = vsetq_lane_f32(v16, t75, 3);
    u64 t79 = (u64)(t17 + 0x24ull);
    u64 t80 = (u64)(t17 + 0x28ull);
    f32 v17 = At<f32>((void*)t79, 0x0);
    v4f t81 = vsetq_lane_f32(v17, t76, 3);
    u64 v18 = At<u64>((void*)v8, 0x18);
    u64 v19 = At<u64>((void*)v8, 0x20);
    u64 t82 = (u64)&((u64*)(v19))[(u64)v1];
    f32 v20 = At<f32>((void*)t80, 0x0);
    v4f t83 = vsetq_lane_f32(v20, t77, 3);
    u64 v21 = At<u64>((void*)t82, 0x20);
    u64 v22 = At<u64>((void*)t82, 0x28);
    u64 v23 = At<u64>((void*)t82, 0x0);
    u64 v24 = At<u64>((void*)t82, 0x8);
    u64 v25 = At<u64>((void*)t82, 0x10);
    u64 v26 = At<u64>((void*)t82, 0x18);
    u32 v27 = (u32)self->mUnk00;
    u64 t84 = (u64)&((u64*)(v18))[(u64)v27];
    v4f t85 = vmulq_laneq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
    v4f t86 = vfmaq_laneq_f32(t85, t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 1);
    v4f t87 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 3);
    v4f t88 = vfmaq_laneq_f32(t86, t83, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 2);
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(t87, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t90 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 3);
    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(t90, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t92 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 3);
    v4f t93 = vsetq_lane_f32(vgetq_lane_f32(t92, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t94 = vmulq_laneq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 0);
    v4f t95 = vfmaq_laneq_f32(t94, t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 1);
    v4f t96 = vmulq_laneq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
    v4f t97 = vfmaq_laneq_f32(t96, t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 1);
    v4f t98 = vfmaq_laneq_f32(t95, t83, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 2);
    v4f t99 = vfmaq_laneq_f32(t97, t83, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 2);
    v4f t100 = vaddq_f32(t91, t88);
    v4f t101 = vaddq_f32(t89, t98);
    v4f t102 = vaddq_f32(t93, t99);
    At<u64>((void*)t84, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 0);
    At<u64>((void*)t84, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 1);
    At<u64>((void*)t84, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 0);
    At<u64>((void*)t84, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 1);
    At<u64>((void*)t84, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0);
    At<u64>((void*)t84, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 1);
    return (u8*)self + 0x8;
}
