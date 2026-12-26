// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjE4A390;

struct Arg1_E4A390 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg2_E4A390 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg3_E4A390 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg4_E4A390 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

Floats4f Fn_7100E4A390(ObjE4A390* self, Arg1_E4A390* a1, Arg2_E4A390* a2, Arg3_E4A390* a3,
                       Arg4_E4A390* a4) __asm__("Fn_7100E4A390");

// 0x7100E4A390
Floats4f Fn_7100E4A390(ObjE4A390* self, Arg1_E4A390* a1, Arg2_E4A390* a2, Arg3_E4A390* a3, Arg4_E4A390* a4) {
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v0 = a4->mUnk18;
    f32 v1 = a4->mUnk00;
    f32 v2 = a4->mUnk04;
    f32 v3 = a4->mUnk08;
    f32 v4 = a4->mUnk0C;
    f32 v5 = a4->mUnk10;
    f32 v6 = a4->mUnk14;
    v4f t1 = vsetq_lane_f32(a3->mUnk00, t0, 0);
    v4f t2 = vsetq_lane_f32(a3->mUnk08, t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t6 = vsetq_lane_f32(a3->mUnk04, t0, 0);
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
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
    f32 t32 = 1.0f - t24;
    f32 t33 = t15 + t25;
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t28)), vdup_n_f32(0));
    f32 t36 = t13 - t29;
    f32 t37 = t13 + t29;
    f32 t39 = t23 - t27;
    f32 t40 = t23 - t24;
    f32 t41 = v6 * vgetq_lane_f32(t35, 0);
    f32 t42 = (t32 - t27) * (v5 * vgetq_lane_f32(t20, 0));
    f32 t43 = v6 * vgetq_lane_f32(t20, 0);
    f32 t44 = v0 * vgetq_lane_f32(t20, 0);
    f32 t45 = v6 * vgetq_lane_f32(t31, 0);
    f32 t46 = t39 * t41;
    f32 t47 = t36 * t43;
    f32 t48 = v5 * vgetq_lane_f32(t35, 0);
    f32 t49 = v0 * vgetq_lane_f32(t35, 0);
    f32 t51 = t33 * t44;
    f32 t52 = v0 * vgetq_lane_f32(t31, 0);
    f32 t53 = t37 * t48;
    f32 t55 = t26 - t14;
    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 1);
    f32 t57 = (t15 - t25) * (v5 * vgetq_lane_f32(t31, 0));
    f32 t59 = t55 * t49;
    v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 1);
    f32 t61 = (t14 + t26) * t45;
    v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t56, 2);
    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 1);
    u64 v10 = a2->mUnk20;
    u64 v11 = a2->mUnk28;
    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 0), t60, 2);
    v4f t65 = vsetq_lane_f32(a4->mUnk1C, t62, 3);
    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40 * t52, vdupq_n_f32(0), 0), 0), t63, 2);
    u64 v13 = a2->mUnk00;
    u64 v14 = a2->mUnk08;
    u64 v15 = a2->mUnk10;
    u64 v16 = a2->mUnk18;
    v4f t67 = vsetq_lane_f32(a4->mUnk20, t64, 3);
    v4f t68 = vmulq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 0);
    v4f t69 = vfmaq_laneq_f32(t68, t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 1);
    v4f t70 = vmulq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
    v4f t71 = vfmaq_laneq_f32(t70, t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 1);
    v4f t72 = vmulq_laneq_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t73 = vfmaq_laneq_f32(t72, t67, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    v4f t74 = vsetq_lane_f32(a4->mUnk24, t66, 3);
    v4f t75 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 3);
    v4f t76 = vfmaq_laneq_f32(t69, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), 2);
    v4f t77 = vfmaq_laneq_f32(t71, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 2);
    v4f t78 = vfmaq_laneq_f32(t73, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(t75, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t80 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 3);
    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(t80, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t82 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(t82, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t84 = vaddq_f32(t79, t76);
    v4f t85 = vaddq_f32(t81, t77);
    v4f t86 = vaddq_f32(t83, t78);
    a1->mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
    a1->mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
    a1->mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0);
    a1->mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 1);
    a1->mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);
    a1->mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);
    return {vgetq_lane_f32(t84, 0), vgetq_lane_f32(t85, 0), vgetq_lane_f32(t86, 0), vgetq_lane_f32(t76, 0)};
}
