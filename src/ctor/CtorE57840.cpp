// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjE57840 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
};

void* InitE57840(ObjE57840* self, u8* a1, u8* a2);

// 0x7100E57840
void* InitE57840(ObjE57840* self, u8* a1, u8* a2) {
    u32 v0 = (u32)self->mUnk04;
    u64 v1 = At<u64>(a1, -0x8);
    u64 t0 = (u64)((u64)v0 & 0x3Full);
    u64 t1 = (u64)(((u64)v0 >> 6) & 0x3FFFFFF);
    u64 t2 = (u64)&((u64*)(a2))[t0];
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 t3 = (u64)&((u64*)(v2))[(u64)(u32)(u32)t1];
    u64 v3 = At<u64>((void*)v1, 0x20);
    u32 v4 = (u32)self->mUnk02;
    u64 t4 = (u64)&((u64*)(v3))[(u64)v4];
    f32 v5 = At<f32>((void*)t4, 0x10);
    f32 v6 = At<f32>((void*)t4, 0x14);
    f32 t5 = v6 * v6;
    f32 v7 = At<f32>((void*)t4, 0x0);
    f32 v8 = At<f32>((void*)t4, 0x4);
    f32 t6 = __builtin_elementwise_fma(v8, v8, t5);
    f32 v9 = At<f32>((void*)t4, 0x28);
    f32 t7 = v5 * v5;
    f32 t8 = __builtin_elementwise_fma(v7, v7, t7);
    f32 v10 = At<f32>((void*)t4, 0x20);
    f32 v11 = At<f32>((void*)t4, 0x24);
    f32 t9 = __builtin_elementwise_fma(v11, v11, t6);
    f32 t10 = __builtin_elementwise_fma(v10, v10, t8);
    f32 v12 = At<f32>((void*)t4, 0x8);
    f32 v13 = At<f32>((void*)t4, 0x18);
    f32 t11 = v13 * v13;
    f32 t12 = __builtin_elementwise_fma(v12, v12, t11);
    v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    if (!(t10 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v14 = At<f64>(G_71013BF2E0, 0);
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t13, 0);
        v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
        f32 t23 = t10 * vgetq_lane_f32(t22, 0);
        m0 = t23;
    }
    f32 t24 = __builtin_elementwise_fma(v9, v9, t12);
    f32 v15 = At<f32>((void*)t3, 0x4);
    u32 v16 = (u32)self->mUnk00;
    f32 m4;
    if (!(t9 > 0.0f)) {
        m4 = 0.0f;
    } else {
        f64 v17 = At<f64>(G_71013BF2E0, 0);
        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t13, 0);
        v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
        f32 t34 = t9 * vgetq_lane_f32(t33, 0);
        m4 = t34;
    }
    f32 v18 = At<f32>((void*)t3, 0x8);
    f32 v19 = At<f32>((void*)t3, 0xC);
    f32 v20 = At<f32>((void*)t3, 0x10);
    f32 v21 = At<f32>((void*)t3, 0x20);
    f32 v22 = At<f32>((void*)t3, 0x24);
    f32 v23 = At<f32>((void*)t3, 0x28);
    u64 v24 = At<u64>((void*)v1, 0x18);
    f32 m5;
    if (!(t24 > 0.0f)) {
        m5 = 0.0f;  // cold
    } else {
        f64 v25 = At<f64>(G_71013BF2E0, 0);
        v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), t13, 0);
        v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
        f32 t44 = t24 * vgetq_lane_f32(t43, 0);
        m5 = t44;
    }
    f32 v26 = At<f32>((void*)t3, 0x14);
    f32 v27 = At<f32>((void*)t3, 0x18);
    v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t13, 0);
    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), t13, 0);
    v4f t47 = vcombine_f32(vrecpe_f32(vget_low_f32(t46)), vdup_n_f32(0));
    v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m4, vdupq_n_f32(0), 0), 0), t13, 0);
    v4f t49 = vcombine_f32(vrecpe_f32(vget_low_f32(t45)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vrecpe_f32(vget_low_f32(t48)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vrecps_f32(vget_low_f32(t49), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t47), vget_low_f32(t46)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t50), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
    f32 t55 = v18 + v18;
    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
    f32 t57 = v20 + v20;
    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t53)), vdup_n_f32(0));
    f32 t59 = v19 + v19;
    v4f t60 = vcombine_f32(vrecps_f32(vget_low_f32(t54), vget_low_f32(t45)), vdup_n_f32(0));
    f32 t61 = v18 * t55;
    v4f t62 = vcombine_f32(vrecps_f32(vget_low_f32(t56), vget_low_f32(t46)), vdup_n_f32(0));
    f32 t63 = v20 * t57;
    f32 t64 = v15 * t57;
    f32 t65 = v19 * t59;
    v4f t66 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t48)), vdup_n_f32(0));
    f32 t67 = t55 * v19;
    f32 t68 = 1.0f - t61;
    f32 t69 = 1.0f - t65;
    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t60)), vdup_n_f32(0));
    f32 t71 = t59 * v20;
    v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t62)), vdup_n_f32(0));
    f32 t73 = t67 + t64;
    f32 t74 = t67 - t64;
    f32 t75 = t55 * v20;
    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t66)), vdup_n_f32(0));
    f32 t77 = v15 * t55;
    f32 t78 = v15 * t59;
    f32 t79 = t68 - t63;
    f32 t80 = t69 - t63;
    f32 t81 = v26 * vgetq_lane_f32(t70, 0);
    f32 t82 = v27 * vgetq_lane_f32(t70, 0);
    f32 t83 = v26 * vgetq_lane_f32(t76, 0);
    f32 t84 = v26 * vgetq_lane_f32(t72, 0);
    f32 t85 = t80 * t81;
    f32 t86 = v27 * vgetq_lane_f32(t76, 0);
    f32 t87 = t74 * t82;
    f32 v28 = At<f32>((void*)t3, 0x1C);
    f32 t88 = v27 * vgetq_lane_f32(t72, 0);
    f32 t89 = t73 * t83;
    f32 t90 = t77 + t71;
    f32 t91 = t71 - t77;
    f32 t92 = t79 * t86;
    f32 t93 = t75 - t78;
    f32 t94 = t75 + t78;
    f32 t95 = v28 * vgetq_lane_f32(t70, 0);
    f32 t96 = v28 * vgetq_lane_f32(t76, 0);
    v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 1);
    f32 t98 = t68 - t65;
    f32 t99 = v28 * vgetq_lane_f32(t72, 0);
    f32 t100 = t90 * t88;
    f32 t101 = t93 * t84;
    f32 t102 = t94 * t95;
    f32 t103 = t98 * t99;
    v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
    v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 1);
    v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t97, 2);
    f32 t107 = t91 * t96;
    v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), t104, 2);
    v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t105, 2);
    v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), t106, 3);
    u64 v29 = At<u64>((void*)t4, 0x0);
    u64 v30 = At<u64>((void*)t4, 0x8);
    u64 v31 = At<u64>((void*)t4, 0x10);
    u64 v32 = At<u64>((void*)t4, 0x18);
    v4f t111 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 3);
    v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), t108, 3);
    v4f t113 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 3);
    v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 0), t109, 3);
    u64 v33 = At<u64>((void*)t4, 0x20);
    u64 v34 = At<u64>((void*)t4, 0x28);
    v4f t115 = vmulq_laneq_f32(t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 0);
    v4f t116 = vmulq_laneq_f32(t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
    u64 t117 = (u64)&((u64*)(v24))[(u64)v16];
    v4f t118 = vsetq_lane_f32(vgetq_lane_f32(t113, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t119 = vsetq_lane_f32(vgetq_lane_f32(t111, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t120 = vfmaq_laneq_f32(t115, t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 1);
    v4f t121 = vmulq_laneq_f32(t110, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 0);
    v4f t122 = vfmaq_laneq_f32(t116, t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 1);
    v4f t123 = vfmaq_laneq_f32(t121, t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 1);
    v4f t124 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 3);
    v4f t125 = vfmaq_laneq_f32(t120, t114, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30))), 2);
    v4f t126 = vfmaq_laneq_f32(t122, t114, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 2);
    v4f t127 = vfmaq_laneq_f32(t123, t114, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), 2);
    v4f t128 = vsetq_lane_f32(vgetq_lane_f32(t124, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t129 = vaddq_f32(t118, t125);
    v4f t130 = vaddq_f32(t119, t126);
    v4f t131 = vaddq_f32(t128, t127);
    At<u64>((void*)t117, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t129), 0);
    At<u64>((void*)t117, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t129), 1);
    At<u64>((void*)t117, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 0);
    At<u64>((void*)t117, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 1);
    At<u64>((void*)t117, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t131), 0);
    At<u64>((void*)t117, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t131), 1);
    return (u8*)self + 0x6;
}
