// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE57680 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
};

void* InitE57680(ObjE57680* self, u8* a1, u8* a2);

// 0x7100E57680
void* InitE57680(ObjE57680* self, u8* a1, u8* a2) {
    u32 v0 = (u32)self->mUnk06;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 t1 = (u64)((u64)v0 & 0x3Full);
    u64 t2 = (u64)(((u64)v0 >> 6) & 0x3FFFFFF);
    u64 t3 = (u64)&((u64*)(a2))[t1];
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)&((u64*)(v1))[(u64)(u32)(u32)t2];
    u64 t5 = (u64)(t4 + 0x14ull);
    f32 v2 = At<f32>((void*)t5, 0x0);
    v4f t6 = vsetq_lane_f32(v2, t0, 0);
    u64 t7 = (u64)(t4 + 0x18ull);
    u64 t8 = (u64)(t4 + 0x1Cull);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
    f32 v3 = At<f32>((void*)t7, 0x0);
    v4f t10 = vsetq_lane_f32(v3, t0, 0);
    u32 v4 = (u32)self->mUnk04;
    f32 v5 = At<f32>((void*)t8, 0x0);
    v4f t11 = vsetq_lane_f32(v5, t0, 0);
    u64 v6 = At<u64>(a1, -0x8);
    u64 v7 = At<u64>((void*)v6, 0x8);
    v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
    u64 t13 = (u64)&((f32*)(v7))[(u64)v4];
    v4f t14 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
    u32 v8 = (u32)self->mUnk02;
    u64 t15 = (u64)(t13 + 0x10ull);
    f32 v9 = At<f32>((void*)t13, 0x8);
    f32 v10 = At<f32>((void*)t13, 0xC);
    v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
    f32 v11 = At<f32>((void*)t13, 0x0);
    f32 v12 = At<f32>((void*)t13, 0x4);
    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
    f32 t19 = v12 + v12;
    f32 t20 = v9 + v9;
    f32 t21 = v11 * t20;
    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t16)), vdup_n_f32(0));
    f32 t23 = v10 + v10;
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
    f32 t25 = v12 * t19;
    f32 t26 = v9 * t20;
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t18)), vdup_n_f32(0));
    f32 t28 = v11 * t19;
    f32 t29 = t19 * v9;
    f32 t30 = t19 * v10;
    f32 t31 = t20 * v10;
    v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t6)), vdup_n_f32(0));
    f32 t33 = v11 * t23;
    f32 t34 = v10 * t23;
    v4f t35 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t11)), vdup_n_f32(0));
    f32 t37 = t29 - t33;
    f32 t38 = t29 + t33;
    f32 t39 = t30 + t21;
    f32 t40 = t30 - t21;
    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t36)), vdup_n_f32(0));
    f32 t44 = t28 + t31;
    f32 t45 = t31 - t28;
    f32 t46 = 1.0f - t25;
    f32 t47 = 1.0f - t26;
    f32 t48 = t37 * vgetq_lane_f32(t41, 0);
    f32 t49 = t38 * vgetq_lane_f32(t42, 0);
    f32 t50 = t40 * vgetq_lane_f32(t43, 0);
    f32 t51 = t44 * vgetq_lane_f32(t43, 0);
    f32 t52 = t47 - t34;
    f32 t53 = t46 - t34;
    f32 t54 = t46 - t26;
    f32 t55 = t52 * vgetq_lane_f32(t41, 0);
    f32 t56 = t53 * vgetq_lane_f32(t42, 0);
    f32 t57 = t39 * vgetq_lane_f32(t41, 0);
    f32 t58 = t45 * vgetq_lane_f32(t42, 0);
    v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 1);
    f32 t60 = t54 * vgetq_lane_f32(t43, 0);
    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
    v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t59, 2);
    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t61, 2);
    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t62, 2);
    f32 v13 = At<f32>((void*)t15, 0x0);
    v4f t66 = vsetq_lane_f32(v13, t64, 3);
    u64 t67 = (u64)(t13 + 0x14ull);
    u64 t68 = (u64)(t13 + 0x18ull);
    f32 v14 = At<f32>((void*)t67, 0x0);
    v4f t69 = vsetq_lane_f32(v14, t65, 3);
    u64 v15 = At<u64>((void*)v6, 0x18);
    u64 v16 = At<u64>((void*)v6, 0x20);
    u64 t70 = (u64)&((u64*)(v16))[(u64)v8];
    f32 v17 = At<f32>((void*)t68, 0x0);
    v4f t71 = vsetq_lane_f32(v17, t63, 3);
    u64 v18 = At<u64>((void*)t70, 0x20);
    u64 v19 = At<u64>((void*)t70, 0x28);
    u64 v20 = At<u64>((void*)t70, 0x0);
    u64 v21 = At<u64>((void*)t70, 0x8);
    u64 v22 = At<u64>((void*)t70, 0x10);
    u64 v23 = At<u64>((void*)t70, 0x18);
    u32 v24 = (u32)self->mUnk00;
    u64 t72 = (u64)&((u64*)(v15))[(u64)v24];
    v4f t73 = vmulq_laneq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
    v4f t74 = vfmaq_laneq_f32(t73, t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
    v4f t75 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
    v4f t76 = vfmaq_laneq_f32(t74, t71, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(t75, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t78 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(t78, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t80 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(t80, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t82 = vmulq_laneq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
    v4f t83 = vfmaq_laneq_f32(t82, t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
    v4f t84 = vmulq_laneq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
    v4f t85 = vfmaq_laneq_f32(t84, t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
    v4f t86 = vfmaq_laneq_f32(t83, t71, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 2);
    v4f t87 = vfmaq_laneq_f32(t85, t71, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
    v4f t88 = vaddq_f32(t79, t76);
    v4f t89 = vaddq_f32(t77, t86);
    v4f t90 = vaddq_f32(t81, t87);
    At<u64>((void*)t72, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t89), 0);
    At<u64>((void*)t72, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t89), 1);
    At<u64>((void*)t72, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 0);
    At<u64>((void*)t72, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 1);
    At<u64>((void*)t72, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t90), 0);
    At<u64>((void*)t72, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t90), 1);
    return (u8*)self + 0x8;
}
