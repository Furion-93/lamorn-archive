// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");

struct ObjF034E4 {
    u8 mPad0[0x3C];
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

Floats4f GetF034E4(ObjF034E4* self, u8* a1, u8* a2);

// 0x7100F034E4
Floats4f GetF034E4(ObjF034E4* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk40;
    v4f m0;
    v4f m3;
    f32 m2;
    f32 m5;
    f32 m1;
    f32 m4;
    if (v0 == 0x1u) {
        f32 v1 = At<f32>(a1, 0x1C);
        f32 v2 = At<f32>(self, 0x24);
        f32 v3 = At<f32>(self, 0x28);
        f32 t0 = v1 + v3;
        f32 v4 = At<f32>(a1, 0xC);
        f32 v5 = At<f32>(a1, 0x2C);
        f32 v6 = At<f32>(self, 0x2C);
        f32 v7 = At<f32>(self, 0x30);
        f32 t1 = v4 + v2;
        f32 t2 = v4 + v7;
        f32 v8 = At<f32>(self, 0x34);
        f32 v9 = At<f32>(self, 0x38);
        f32 t3 = v5 + v6;
        f32 t4 = v1 + v8;
        f32 t5 = v5 + v9;
        m0 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);
        m3 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
        m2 = t0;
        m5 = t4;
        m1 = t3;
        m4 = t5;
    } else {
        u64 v10 = At<u64>(a1, 0x0);
        u64 v11 = At<u64>(a1, 0x8);
        u64 v12 = At<u64>(a1, 0x10);
        u64 v13 = At<u64>(a1, 0x18);
        u64 v14 = At<u64>(a1, 0x20);
        u64 v15 = At<u64>(a1, 0x28);
        u32 v16 = At<u32>(self, 0x2C);
        f64 v17 = At<f64>(self, 0x30);
        v4f t6 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t7 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t10 = vzip1q_f32(t6, t8);
        v4f t11 = vzip2q_f32(t6, t8);
        v4f t12 = vzip1q_f32(t7, t9);
        v4f t13 = vzip2q_f32(t7, t9);
        f64 v18 = At<f64>(self, 0x24);
        v4f t14 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 0);
        v4f t15 = vfmaq_laneq_f32(t14, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 1);
        f64 t16 = __builtin_bit_cast(f64, (u64)v16);
        u32 v19 = At<u32>(self, 0x38);
        v4f t17 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 0);
        v4f t18 = vfmaq_laneq_f32(t17, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
        f64 t19 = __builtin_bit_cast(f64, (u64)v19);
        v4f t20 = vfmaq_laneq_f32(t15, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)), 0);
        v4f t21 = vfmaq_laneq_f32(t18, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
        v4f t22 = vaddq_f32(t13, t20);
        v4f t23 = vaddq_f32(t13, t21);
        f32 t24 = vgetq_lane_f32(t22, 2);
        f32 t25 = vgetq_lane_f32(t22, 1);
        f32 t26 = vgetq_lane_f32(t23, 2);
        f32 t27 = vgetq_lane_f32(t23, 1);
        m0 = t22;
        m3 = t23;
        m2 = t25;
        m5 = t27;
        m1 = t24;
        m4 = t26;
    }
    f32 t28 = __builtin_fabsf(vgetq_lane_f32(m0, 0) - vgetq_lane_f32(m3, 0));
    f32 v20 = self->mUnk3C;
    f32 t29 = __builtin_fabsf(m2 - m5);
    if ((t28 < 9.999999747378752e-05f) ? t29 < 9.999999747378752e-05f : 0) {
        f32 t30 = __builtin_fabsf(m1 - m4);
        f32 v21 = G_71013BEE0C;
        if (!(t30 < v21)) {
            f32 t31 = vgetq_lane_f32(m3, 0) - vgetq_lane_f32(m0, 0);
            f32 t32 = m5 - m2;
            f32 t33 = m4 - m1;
            f32 t34 = vgetq_lane_f32(m3, 0) + vgetq_lane_f32(m0, 0);
            f32 t35 = m5 + m2;
            f32 t36 = m4 + m1;
            f32 v22 = At<f32>(a2, 0x0);
            f32 v23 = At<f32>(a2, 0x4);
            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t37, 1);
            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t39)), vdup_n_f32(0));
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t41, 2);
            v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vmulxq_laneq_f32(t44, t52, 0);
            f32 t55 = t34 * 0.5f;
            f32 t56 = t35 * 0.5f;
            f32 t57 = t36 * 0.5f;
            f32 t58 = 0.5f * vgetq_lane_f32(t53, 0);
            f32 v24 = At<f32>(a2, 0x8);
            f32 t59 = v23 * vgetq_lane_f32(t54, 1);
            f32 t60 = __builtin_elementwise_fma(v22, vgetq_lane_f32(t54, 0), t59);
            f32 t61 = __builtin_elementwise_fma(v24, vgetq_lane_f32(t54, 2), t60);
            f32 t62 = (t61 >= 0.0f) ? 1.0f : -1.0f;
            f32 t63 = t62 * vgetq_lane_f32(t54, 0);
            f32 t64 = t62 * vgetq_lane_f32(t54, 1);
            f32 t65 = t62 * vgetq_lane_f32(t54, 2);
            f32 t66 = t58 * t63;
            f32 t67 = t58 * t64;
            f32 t68 = t58 * t65;
            f32 t69 = t55 + t66;
            f32 t70 = t56 + t67;
            f32 t71 = t57 + t68;
            f32 t72 = v20 * v22;
            f32 t73 = v20 * v23;
            f32 t74 = v20 * v24;
            f32 t75 = t72 + t69;
            f32 t76 = t73 + t70;
            f32 t77 = t74 + t71;
            return Floats4f{t75, t76, t77, t70};
        } else {
            f32 v25 = At<f32>(a2, 0x0);
            f32 v26 = At<f32>(a2, 0x4);
            f32 t78 = v20 * v26;
            f32 v27 = At<f32>(a2, 0x8);
            f32 t79 = v20 * v25;
            f32 t80 = v20 * v27;
            f32 t81 = vgetq_lane_f32(m0, 0) + t79;
            f32 t82 = m2 + t78;
            f32 t83 = m1 + t80;
            return Floats4f{t81, t82, t83, m2};
        }
    } else {
        f32 t84 = vgetq_lane_f32(m3, 0) - vgetq_lane_f32(m0, 0);
        f32 t85 = m5 - m2;
        f32 t86 = m4 - m1;
        f32 t87 = vgetq_lane_f32(m3, 0) + vgetq_lane_f32(m0, 0);
        f32 t88 = m5 + m2;
        f32 t89 = m4 + m1;
        f32 v28 = At<f32>(a2, 0x0);
        f32 v29 = At<f32>(a2, 0x4);
        v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 1);
        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
        v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t90, 1);
        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
        v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t92)), vdup_n_f32(0));
        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t94, 2);
        v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
        v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
        v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t105)), vdup_n_f32(0));
        v4f t107 = vmulxq_laneq_f32(t97, t105, 0);
        f32 t108 = t87 * 0.5f;
        f32 t109 = t88 * 0.5f;
        f32 t110 = t89 * 0.5f;
        f32 t111 = 0.5f * vgetq_lane_f32(t106, 0);
        f32 v30 = At<f32>(a2, 0x8);
        f32 t112 = v29 * vgetq_lane_f32(t107, 1);
        f32 t113 = __builtin_elementwise_fma(v28, vgetq_lane_f32(t107, 0), t112);
        f32 t114 = __builtin_elementwise_fma(v30, vgetq_lane_f32(t107, 2), t113);
        f32 t115 = (t114 >= 0.0f) ? 1.0f : -1.0f;
        f32 t116 = t115 * vgetq_lane_f32(t107, 0);
        f32 t117 = t115 * vgetq_lane_f32(t107, 1);
        f32 t118 = t115 * vgetq_lane_f32(t107, 2);
        f32 t119 = t111 * t116;
        f32 t120 = t111 * t117;
        f32 t121 = t111 * t118;
        f32 t122 = t108 + t119;
        f32 t123 = t109 + t120;
        f32 t124 = t110 + t121;
        f32 t125 = v20 * v28;
        f32 t126 = v20 * v29;
        f32 t127 = v20 * v30;
        f32 t128 = t125 + t122;
        f32 t129 = t126 + t123;
        f32 t130 = t127 + t124;
        return Floats4f{t128, t129, t130, t123};
    }
}
