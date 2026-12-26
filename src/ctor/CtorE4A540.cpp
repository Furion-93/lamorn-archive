// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjE4A540;

struct Arg1_E4A540 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg2_E4A540 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

struct Arg3_E4A540 {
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

Floats3f Fn_7100E4A540(ObjE4A540* self, Arg1_E4A540* a1, Arg2_E4A540* a2, Arg3_E4A540* a3) __asm__("Fn_7100E4A540");

// 0x7100E4A540
Floats3f Fn_7100E4A540(ObjE4A540* self, Arg1_E4A540* a1, Arg2_E4A540* a2, Arg3_E4A540* a3) {
    f32 v0 = a2->mUnk10;
    f32 v1 = a2->mUnk14;
    f32 v2 = a2->mUnk00;
    f32 v3 = a2->mUnk04;
    [[gnu::nodebug]] f32 t0 = v0 * v0;
    [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v2, v2, t0);
    f32 v4 = a2->mUnk08;
    f32 v5 = a2->mUnk20;
    f32 v6 = a2->mUnk24;
    f32 t2 = __builtin_elementwise_fma(v5, v5, t1);
    f32 v7 = a2->mUnk18;
    f32 t5 = __builtin_elementwise_fma(v6, v6, __builtin_elementwise_fma(v3, v3, v1 * v1));
    f32 v8 = a2->mUnk28;
    f32 t7 = __builtin_elementwise_fma(v4, v4, v7 * v7);
    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v9 = At<f64>(kRsqrtMin, 0);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
        m0 = t2 * vgetq_lane_f32(t17, 0);
    }
    f32 t19 = __builtin_elementwise_fma(v8, v8, t7);
    f32 m4;
    if (!(t5 > 0.0f)) {
        m4 = 0.0f;
    } else {
        f64 v10 = At<f64>(kRsqrtMin, 0);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        m4 = t5 * vgetq_lane_f32(t28, 0);
    }
    f32 v11 = a3->mUnk00;
    f32 v12 = a3->mUnk04;
    f32 v13 = a3->mUnk08;
    f32 v14 = a3->mUnk0C;
    f32 v15 = a3->mUnk24;
    f32 v16 = a3->mUnk1C;
    f32 v17 = a3->mUnk20;
    f32 m5;
    if (!(t19 > 0.0f)) {
        m5 = 0.0f;  // cold
    } else {
        f64 v18 = At<f64>(kRsqrtMin, 0);
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        m5 = t19 * vgetq_lane_f32(t38, 0);
    }
    f32 v19 = a3->mUnk10;
    f32 v20 = a3->mUnk14;
    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t8, 0);
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), t8, 0);
    v4f t42 = vcombine_f32(vrecpe_f32(vget_low_f32(t41)), vdup_n_f32(0));
    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m4, vdupq_n_f32(0), 0), 0), t8, 0);
    v4f t44 = vcombine_f32(vrecpe_f32(vget_low_f32(t40)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vrecpe_f32(vget_low_f32(t43)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vrecps_f32(vget_low_f32(t45), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
    f32 t50 = v12 + v12;
    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
    f32 t52 = v14 + v14;
    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t48)), vdup_n_f32(0));
    f32 t54 = v13 + v13;
    v4f t55 = vcombine_f32(vrecps_f32(vget_low_f32(t49), vget_low_f32(t40)), vdup_n_f32(0));
    f32 t56 = v12 * t50;
    v4f t57 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t41)), vdup_n_f32(0));
    f32 t58 = v14 * t52;
    f32 t59 = v11 * t52;
    f32 t60 = v13 * t54;
    v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t53), vget_low_f32(t43)), vdup_n_f32(0));
    f32 t62 = t50 * v13;
    f32 t63 = 1.0f - t56;
    f32 t64 = 1.0f - t60;
    v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t55)), vdup_n_f32(0));
    f32 t66 = t54 * v14;
    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t57)), vdup_n_f32(0));
    f32 t68 = t62 + t59;
    f32 t69 = t62 - t59;
    f32 t70 = t50 * v14;
    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t61)), vdup_n_f32(0));
    f32 t72 = v11 * t50;
    f32 t73 = v11 * t54;
    f32 t74 = t63 - t58;
    f32 t75 = t64 - t58;
    f32 t76 = v19 * vgetq_lane_f32(t65, 0);
    f32 t77 = v20 * vgetq_lane_f32(t65, 0);
    f32 t78 = v19 * vgetq_lane_f32(t71, 0);
    f32 t79 = v19 * vgetq_lane_f32(t67, 0);
    f32 t80 = t75 * t76;
    f32 t81 = v20 * vgetq_lane_f32(t71, 0);
    f32 t82 = t69 * t77;
    f32 v21 = a3->mUnk18;
    f32 t83 = v20 * vgetq_lane_f32(t67, 0);
    f32 t84 = t68 * t78;
    f32 t85 = t72 + t66;
    f32 t86 = t66 - t72;
    f32 t87 = t74 * t81;
    f32 t88 = t70 - t73;
    f32 t89 = t70 + t73;
    f32 t90 = v21 * vgetq_lane_f32(t65, 0);
    f32 t91 = v21 * vgetq_lane_f32(t71, 0);
    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 1);
    f32 t93 = t63 - t60;
    f32 t94 = v21 * vgetq_lane_f32(t67, 0);
    f32 t95 = t85 * t83;
    f32 t96 = t89 * t90;
    f32 t97 = t88 * t79;
    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
    f32 t99 = t93 * t94;
    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), t92, 2);
    f32 t101 = t86 * t91;
    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 1);
    v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t98, 2);
    v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), t102, 2);
    v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), t100, 3);
    u64 v22 = At<u64>(a2, 0);
    u64 v23 = At<u64>(a2, 0x8);
    u64 v24 = At<u64>(a2, 0x10);
    u64 v25 = At<u64>(a2, 0x18);
    v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t103, 3);
    u64 v26 = At<u64>(a2, 0x20);
    u64 v27 = At<u64>(a2, 0x28);
    v4f t107 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
    v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), t104, 3);
    v4f t109 = vmulq_laneq_f32(t105, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
    v4f t110 = vfmaq_laneq_f32(t109, t106, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
    v4f t111 = vmulq_laneq_f32(t105, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
    v4f t112 = vfmaq_laneq_f32(t111, t106, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
    v4f t113 = vmulq_laneq_f32(t105, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
    v4f t114 = vfmaq_laneq_f32(t113, t106, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(t107, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t116 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 3);
    v4f t117 = vsetq_lane_f32(vgetq_lane_f32(t116, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t118 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 3);
    v4f t119 = vsetq_lane_f32(vgetq_lane_f32(t118, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
    v4f t120 = vfmaq_laneq_f32(t110, t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
    v4f t121 = vfmaq_laneq_f32(t112, t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
    v4f t122 = vfmaq_laneq_f32(t114, t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
    v4f t123 = vaddq_f32(t115, t120);
    v4f t124 = vaddq_f32(t117, t121);
    v4f t125 = vaddq_f32(t119, t122);
    a1->mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t123), 0);
    a1->mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t123), 1);
    a1->mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t124), 0);
    a1->mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t124), 1);
    a1->mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t125), 0);
    a1->mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t125), 1);
    return {vgetq_lane_f32(t123, 0), vgetq_lane_f32(t124, 0), vgetq_lane_f32(t125, 0)};
}
