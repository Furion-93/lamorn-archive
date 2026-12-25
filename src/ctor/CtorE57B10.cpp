// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjE57B10 {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
    u16 mUnk04;  // 0x04
};

void* InitE57B10(ObjE57B10* self, u8* a1);

// 0x7100E57B10
void* InitE57B10(ObjE57B10* self, u8* a1) {
    u64 v0 = At<u64>(a1, -0x8);
    u32 v1 = (u32)self->mUnk02;
    u32 v2 = (u32)self->mUnk04;
    u64 v3 = At<u64>((void*)v0, 0x20);
    u64 v4 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)&((u64*)(v3))[(u64)v1];
    f32 v5 = At<f32>((void*)t0, 0x10);
    f32 v6 = At<f32>((void*)t0, 0x14);
    f32 v7 = At<f32>((void*)t0, 0x0);
    f32 v8 = At<f32>((void*)t0, 0x4);
    f32 t1 = v6 * v6;
    f32 t2 = __builtin_elementwise_fma(v8, v8, t1);
    f32 v9 = At<f32>((void*)t0, 0x28);
    f32 t3 = v5 * v5;
    f32 t4 = __builtin_elementwise_fma(v7, v7, t3);
    f32 v10 = At<f32>((void*)t0, 0x20);
    f32 v11 = At<f32>((void*)t0, 0x24);
    f32 t5 = __builtin_elementwise_fma(v11, v11, t2);
    f32 t6 = __builtin_elementwise_fma(v10, v10, t4);
    f32 v12 = At<f32>((void*)t0, 0x8);
    f32 v13 = At<f32>((void*)t0, 0x18);
    f32 t7 = v13 * v13;
    f32 t8 = __builtin_elementwise_fma(v12, v12, t7);
    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    if (!(t6 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v14 = At<f64>(G_71013BF2E0, 0);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        f32 t19 = t6 * vgetq_lane_f32(t18, 0);
        m0 = t19;
    }
    f32 t20 = __builtin_elementwise_fma(v9, v9, t8);
    u64 t21 = (u64)&((f32*)(v4))[(u64)v2];
    u32 v15 = (u32)self->mUnk00;
    f32 m4;
    if (!(t5 > 0.0f)) {
        m4 = 0.0f;
    } else {
        f64 v16 = At<f64>(G_71013BF2E0, 0);
        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
        f32 t31 = t5 * vgetq_lane_f32(t30, 0);
        m4 = t31;
    }
    f32 v17 = At<f32>((void*)t21, 0x0);
    f32 v18 = At<f32>((void*)t21, 0x4);
    f32 v19 = At<f32>((void*)t21, 0x8);
    f32 v20 = At<f32>((void*)t21, 0xC);
    f32 v21 = At<f32>((void*)t21, 0x18);
    f32 v22 = At<f32>((void*)t21, 0x10);
    f32 v23 = At<f32>((void*)t21, 0x14);
    u64 v24 = At<u64>((void*)v0, 0x18);
    f32 m5;
    if (!(t20 > 0.0f)) {
        m5 = 0.0f;  // cold
    } else {
        f64 v25 = At<f64>(G_71013BF2E0, 0);
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        f32 t41 = t20 * vgetq_lane_f32(t40, 0);
        m5 = t41;
    }
    f32 t42 = v18 + v18;
    f32 t43 = v19 + v19;
    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t9, 0);
    v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), t9, 0);
    f32 t46 = v18 * t42;
    f32 t47 = v17 * t42;
    f32 t48 = t43 * v20;
    v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m4, vdupq_n_f32(0), 0), 0), t9, 0);
    v4f t50 = vcombine_f32(vrecpe_f32(vget_low_f32(t44)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vrecpe_f32(vget_low_f32(t45)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vrecpe_f32(vget_low_f32(t49)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t50), vget_low_f32(t44)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vrecps_f32(vget_low_f32(t52), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t53)), vdup_n_f32(0));
    f32 t57 = v20 + v20;
    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t54)), vdup_n_f32(0));
    v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t55)), vdup_n_f32(0));
    f32 t60 = v19 * t43;
    f32 t61 = t42 * v19;
    f32 t62 = 1.0f - t46;
    v4f t63 = vcombine_f32(vrecps_f32(vget_low_f32(t56), vget_low_f32(t44)), vdup_n_f32(0));
    f32 t64 = v20 * t57;
    f32 t65 = v17 * t57;
    v4f t66 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t45)), vdup_n_f32(0));
    f32 t67 = t42 * v20;
    f32 t68 = v17 * t43;
    f32 t69 = 1.0f - t60;
    v4f t70 = vcombine_f32(vrecps_f32(vget_low_f32(t59), vget_low_f32(t49)), vdup_n_f32(0));
    f32 t71 = t61 + t65;
    f32 t72 = t61 - t65;
    f32 t73 = t62 - t64;
    f32 t74 = t62 - t60;
    f32 t75 = t69 - t64;
    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t63)), vdup_n_f32(0));
    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t66)), vdup_n_f32(0));
    f32 t78 = t67 - t68;
    f32 t79 = t67 + t68;
    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t70)), vdup_n_f32(0));
    f32 t81 = t47 + t48;
    f32 t82 = t75 * vgetq_lane_f32(t76, 0);
    f32 t83 = t72 * vgetq_lane_f32(t76, 0);
    f32 t84 = t78 * vgetq_lane_f32(t77, 0);
    f32 t85 = t79 * vgetq_lane_f32(t76, 0);
    f32 t86 = t71 * vgetq_lane_f32(t80, 0);
    f32 t87 = t73 * vgetq_lane_f32(t80, 0);
    f32 t88 = t48 - t47;
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 1);
    f32 t90 = t81 * vgetq_lane_f32(t77, 0);
    f32 t91 = t74 * vgetq_lane_f32(t77, 0);
    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 1);
    v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t89, 2);
    f32 t95 = t88 * vgetq_lane_f32(t80, 0);
    v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t92, 2);
    v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t93, 2);
    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v22, vdupq_n_f32(0), 0), 0), t94, 3);
    u64 v26 = At<u64>((void*)t0, 0x0);
    u64 v27 = At<u64>((void*)t0, 0x8);
    u64 v28 = At<u64>((void*)t0, 0x10);
    u64 v29 = At<u64>((void*)t0, 0x18);
    v4f t99 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 3);
    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v23, vdupq_n_f32(0), 0), 0), t96, 3);
    v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v21, vdupq_n_f32(0), 0), 0), t97, 3);
    u64 v30 = At<u64>((void*)t0, 0x20);
    u64 v31 = At<u64>((void*)t0, 0x28);
    u64 t102 = (u64)&((u64*)(v24))[(u64)v15];
    v4f t103 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 3);
    v4f t104 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3);
    v4f t105 = vmulq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
    v4f t106 = vfmaq_laneq_f32(t105, t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 1);
    v4f t107 = vmulq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
    v4f t108 = vfmaq_laneq_f32(t107, t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
    v4f t109 = vmulq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
    v4f t110 = vfmaq_laneq_f32(t109, t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1);
    v4f t111 = vsetq_lane_f32(vgetq_lane_f32(t103, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t112 = vsetq_lane_f32(vgetq_lane_f32(t99, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t113 = vfmaq_laneq_f32(t106, t101, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 2);
    v4f t114 = vfmaq_laneq_f32(t108, t101, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 2);
    v4f t115 = vfmaq_laneq_f32(t110, t101, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2);
    v4f t116 = vsetq_lane_f32(vgetq_lane_f32(t104, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t117 = vaddq_f32(t111, t113);
    v4f t118 = vaddq_f32(t112, t114);
    v4f t119 = vaddq_f32(t116, t115);
    At<u64>((void*)t102, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
    At<u64>((void*)t102, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
    At<u64>((void*)t102, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 0);
    At<u64>((void*)t102, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t118), 1);
    At<u64>((void*)t102, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 0);
    At<u64>((void*)t102, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 1);
    return (u8*)self + 0x6;
}
