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


struct ObjE4A390 {
    u8 mData[1];
};

Floats4f Fn_7100E4A390(ObjE4A390* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_7100E4A390");

// 0x7100E4A390
Floats4f Fn_7100E4A390(ObjE4A390* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v0 = At<f32>(a4, 0x18);
    f32 v1 = At<f32>(a4, 0x0);
    f32 v2 = At<f32>(a4, 0x4);
    f32 v3 = At<f32>(a4, 0x8);
    f32 v4 = At<f32>(a4, 0xC);
    f32 v5 = At<f32>(a4, 0x10);
    f32 v6 = At<f32>(a4, 0x14);
    f32 v7 = At<f32>(a3, 0x0);
    v4f t1 = vsetq_lane_f32(v7, t0, 0);
    f32 v8 = At<f32>(a3, 0x8);
    v4f t2 = vsetq_lane_f32(v8, t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    f32 v9 = At<f32>(a3, 0x4);
    v4f t6 = vsetq_lane_f32(v9, t0, 0);
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    f32 t9 = v2 + v2;
    v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t1)), vdup_n_f32(0));
    f32 t12 = v2 * t9;
    f32 t13 = t9 * v3;
    f32 t14 = v1 * t9;
    f32 t15 = t9 * v4;
    v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
    f32 t18 = v4 + v4;
    v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t16)), vdup_n_f32(0));
    f32 t22 = v3 + v3;
    f32 t23 = 1.0f - t12;
    f32 t24 = v3 * t22;
    f32 t25 = v1 * t22;
    f32 t26 = t22 * v4;
    f32 t27 = v4 * t18;
    v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t6)), vdup_n_f32(0));
    f32 t29 = v1 * t18;
    f32 t30 = v5 * vgetq_lane_f32(t20, 0);
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
    f32 t32 = 1.0f - t24;
    f32 t33 = t15 + t25;
    f32 t34 = t15 - t25;
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t28)), vdup_n_f32(0));
    f32 t36 = t13 - t29;
    f32 t37 = t13 + t29;
    f32 t38 = t32 - t27;
    f32 t39 = t23 - t27;
    f32 t40 = t23 - t24;
    f32 t41 = v6 * vgetq_lane_f32(t35, 0);
    f32 t42 = t38 * t30;
    f32 t43 = v6 * vgetq_lane_f32(t20, 0);
    f32 t44 = v0 * vgetq_lane_f32(t20, 0);
    f32 t45 = v6 * vgetq_lane_f32(t31, 0);
    f32 t46 = t39 * t41;
    f32 t47 = t36 * t43;
    f32 t48 = v5 * vgetq_lane_f32(t35, 0);
    f32 t49 = v0 * vgetq_lane_f32(t35, 0);
    f32 t50 = v5 * vgetq_lane_f32(t31, 0);
    f32 t51 = t33 * t44;
    f32 t52 = v0 * vgetq_lane_f32(t31, 0);
    f32 t53 = t37 * t48;
    f32 t54 = t14 + t26;
    f32 t55 = t26 - t14;
    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 1);
    f32 t57 = t34 * t50;
    f32 t58 = t40 * t52;
    f32 t59 = t55 * t49;
    v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 1);
    f32 t61 = t54 * t45;
    v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t56, 2);
    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 1);
    u64 v10 = At<u64>(a2, 0x20);
    u64 v11 = At<u64>(a2, 0x28);
    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t60, 2);
    f32 v12 = At<f32>(a4, 0x1C);
    v4f t65 = vsetq_lane_f32(v12, t62, 3);
    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t63, 2);
    u64 v13 = At<u64>(a2, 0x0);
    u64 v14 = At<u64>(a2, 0x8);
    u64 v15 = At<u64>(a2, 0x10);
    u64 v16 = At<u64>(a2, 0x18);
    f32 v17 = At<f32>(a4, 0x20);
    v4f t67 = vsetq_lane_f32(v17, t64, 3);
    v4f t68 = vmulq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0);
    v4f t69 = vfmaq_laneq_f32(t68, t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
    v4f t70 = vmulq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
    v4f t71 = vfmaq_laneq_f32(t70, t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
    v4f t72 = vmulq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t73 = vfmaq_laneq_f32(t72, t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    f32 v18 = At<f32>(a4, 0x24);
    v4f t74 = vsetq_lane_f32(v18, t66, 3);
    v4f t75 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 3);
    v4f t76 = vfmaq_laneq_f32(t69, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 2);
    v4f t77 = vfmaq_laneq_f32(t71, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
    v4f t78 = vfmaq_laneq_f32(t73, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(t75, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t80 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 3);
    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(t80, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t82 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(t82, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t84 = vaddq_f32(t79, t76);
    v4f t85 = vaddq_f32(t81, t77);
    v4f t86 = vaddq_f32(t83, t78);
    At<u64>(a1, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
    At<u64>(a1, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
    At<u64>(a1, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0);
    At<u64>(a1, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 1);
    At<u64>(a1, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);
    At<u64>(a1, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);
    return {vgetq_lane_f32(t84, 0), vgetq_lane_f32(t85, 0), vgetq_lane_f32(t86, 0), vgetq_lane_f32(t76, 0)};
}
