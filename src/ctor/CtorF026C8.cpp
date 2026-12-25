// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");

struct ObjF026C8 {
    u8 mPad0[0x30];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

struct RetF026C8 {
    u8 mPad0[0x14];
    f32 mUnk14;  // 0x14
};

RetF026C8 InitF026C8(ObjF026C8* self, u8* a1);

// 0x7100F026C8
RetF026C8 InitF026C8(ObjF026C8* self, u8* a1) {
    RetF026C8 ret;
    u32 v0 = self->mUnk44;
    f32 m23;
    f32 m27;
    v4f m26;
    v4f m24;
    f32 m28;
    f32 m25;
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x0);
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = At<u64>(a1, 0x10);
        u64 v4 = At<u64>(a1, 0x18);
        f32 v5 = self->mUnk38;
        f32 v6 = self->mUnk30;
        f32 v7 = self->mUnk34;
        f32 t0 = v7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 1);
        f32 t1 = __builtin_elementwise_fma(v6, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 0), t0);
        u64 v8 = At<u64>(a1, 0x20);
        u64 v9 = At<u64>(a1, 0x28);
        f64 v10 = At<f64>(self, 0x24);
        u32 v11 = At<u32>(self, 0x2C);
        f32 t2 = __builtin_elementwise_fma(v5, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 2), t1);
        u32 t3 = __builtin_bit_cast(u32, t2);
        f32 m16;
        f32 m20;
        v4f m19;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m16 = 0.0f;
            m20 = 0.0f;
            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            f32 t4 = v7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 1);
            f32 t5 = __builtin_elementwise_fma(v6, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 0), t4);
            f32 t6 = __builtin_elementwise_fma(v5, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 2), t5);
            u32 t7 = __builtin_bit_cast(u32, t6);
            f32 m9;
            f32 m13;
            v4f m12;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m9 = 0.0f;
                m13 = 0.0f;
                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t8 = v7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
                f32 t9 = __builtin_elementwise_fma(v6, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0), t8);
                f32 t10 = __builtin_elementwise_fma(v5, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2), t9);
                u32 t11 = __builtin_bit_cast(u32, t10);
                f32 m4;
                f32 m7;
                v4f m6;
                if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                    m4 = 0.0f;
                    m7 = 0.0f;
                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 t12 = t6 * t6;
                    f32 t13 = __builtin_elementwise_fma(t2, t2, t12);
                    f32 v12 = At<f32>(G_71013BE960, 0);
                    f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                    f32 m0;
                    f32 m3;
                    v4f m2;
                    if (!(t14 >= v12)) {
                        m0 = 0.0f;
                        m3 = 0.0f;
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
                        f64 t16 = __builtin_bit_cast(f64, (u64)t11);
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t15), 1));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
                        f32 t30 = vgetq_lane_f32(t29, 2);
                        f32 t31 = vgetq_lane_f32(t29, 1);
                        m0 = t31;
                        m3 = t30;
                        m2 = t29;
                    }
                    m4 = m0;
                    m7 = m3;
                    m6 = m2;
                }
                m9 = m4;
                m13 = m7;
                m12 = m6;
            }
            m16 = m9;
            m20 = m13;
            m19 = m12;
        }
        v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t33 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t34 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t35 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t36 = vzip2q_f32(t34, t35);
        v4f t37 = vzip1q_f32(t34, t35);
        v4f t38 = vmulq_laneq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 0);
        v4f t39 = vfmaq_laneq_f32(t38, t36, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 1);
        v4f t40 = vzip2q_f32(t32, t33);
        v4f t41 = vzip1q_f32(t32, t33);
        f64 t42 = __builtin_bit_cast(f64, (u64)v11);
        v4f t43 = vfmaq_laneq_f32(t39, t41, vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)), 0);
        v4f t44 = vaddq_f32(t40, t43);
        f32 t45 = vgetq_lane_f32(t44, 2);
        f32 t46 = vgetq_lane_f32(t44, 1);
        m23 = m16;
        m27 = m20;
        m26 = m19;
        m24 = t44;
        m28 = t45;
        m25 = t46;
    } else {
        f32 v13 = At<f32>(a1, 0xC);
        f32 v14 = At<f32>(a1, 0x1C);
        f32 v15 = At<f32>(a1, 0x2C);
        f32 v16 = At<f32>(self, 0x24);
        f32 v17 = At<f32>(self, 0x28);
        f32 t47 = v13 + v16;
        f32 t48 = v14 + v17;
        f32 v18 = At<f32>(self, 0x2C);
        f32 v19 = self->mUnk30;
        f32 t49 = v15 + v18;
        f32 v20 = self->mUnk34;
        f32 v21 = self->mUnk38;
        m23 = v20;
        m27 = v21;
        m26 = vsetq_lane_f32(v19, vdupq_n_f32(0), 0);
        m24 = vsetq_lane_f32(t47, vdupq_n_f32(0), 0);
        m28 = t49;
        m25 = t48;
    }
    f32 t50 = m23 * m23;
    v4f t51 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t52 = 1.0f - t50;
    f32 m31;
    if (!(t52 > 0.0f)) {
        m31 = 0.0f;
    } else {
        f64 v22 = At<f64>(G_71013BF2E0, 0);
        v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t51, 0);
        v4f t54 = vcombine_f32(vget_low_f32(vmaxq_f32(t53, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vrsqrte_f32(vget_low_f32(t54)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t54), vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
        f32 t62 = t52 * vgetq_lane_f32(t61, 0);
        m31 = t62;
    }
    f32 t63 = m27 * m27;
    f32 t64 = 1.0f - t63;
    f32 m32;
    if (!(t64 > 0.0f)) {
        m32 = 0.0f;
    } else {
        f64 v23 = At<f64>(G_71013BF2E0, 0);
        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t51, 0);
        v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
        f32 t74 = t64 * vgetq_lane_f32(t73, 0);
        m32 = t74;
    }
    f32 t75 = vgetq_lane_f32(m26, 0) * vgetq_lane_f32(m26, 0);
    f32 v24 = self->mUnk3C;
    f32 v25 = self->mUnk40;
    f32 t76 = 1.0f - t75;
    f32 m33;
    if (!(t76 > 0.0f)) {
        m33 = 0.0f;
    } else {
        v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), t51, 0);
        f64 v26 = At<f64>(G_71013BF2E0, 0);
        v4f t78 = vcombine_f32(vget_low_f32(vmaxq_f32(t77, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t79 = vcombine_f32(vrsqrte_f32(vget_low_f32(t78)), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
        f32 t86 = t76 * vgetq_lane_f32(t85, 0);
        m33 = t86;
    }
    f32 t87 = v24 + v24;
    f32 t88 = v25 * m33;
    f32 t89 = t87 * 0.5f;
    f32 t90 = vgetq_lane_f32(m26, 0) * t89;
    f32 t91 = m27 * t89;
    f32 t92 = m23 * t89;
    f32 t93 = v25 * m32;
    f32 t94 = vgetq_lane_f32(m24, 0) + t90;
    f32 t95 = m28 - t91;
    f32 t96 = m28 + t91;
    f32 t97 = v25 * m31;
    f32 t98 = m25 + t92;
    f32 t99 = vgetq_lane_f32(m24, 0) - t90;
    f32 t100 = m25 - t92;
    f32 t101 = t94 - t88;
    f32 t102 = t95 + t93;
    f32 t103 = t96 - t93;
    f32 t104 = t98 - t97;
    f32 t105 = t94 + t88;
    f32 t106 = t95 - t93;
    f32 t107 = t96 + t93;
    v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    At<f32>(&ret, 0x8) = t106;
    v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t110 = t99 - t88;
    v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t112 = t99 + t88;
    v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    At<f32>(&ret, 0xC) = t112;
    v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 1);
    At<f32>(&ret, 0x0) = t110;
    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t108, 1);
    f32 t116 = t100 + t97;
    f32 t117 = t100 - t97;
    f32 t118 = t98 + t97;
    v4f t119 = vcombine_f32(vget_low_f32(vmaxq_f32(t109, t111)), vdup_n_f32(0));
    At<f32>(&ret, 0x10) = t116;
    At<f32>(&ret, 0x4) = t117;
    f64 v27 = At<f64>(&ret, 0xC);
    v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 1);
    u64 v28 = At<u64>(&ret, 0x0);
    u64 v29 = At<u64>(&ret, 0x8);
    v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t113, 1);
    v4f t122 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)), t114)), vdup_n_f32(0));
    v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t115, 2);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t122), 0);
    v4f t124 = vsetq_lane_f32(0.0f, t119, 1);
    v4f t125 = vcombine_f32(vget_low_f32(vmaxq_f32(t122, t120)), vdup_n_f32(0));
    v4f t126 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), t123);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t126), 0);
    v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), t121, 2);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t126, 2);
    v4f t128 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t124), 0), vreinterpretq_u64_f32(t122), 1));
    u64 v30 = At<u64>(&ret, 0x0);
    u64 v31 = At<u64>(&ret, 0x8);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t125), 0);
    v4f t129 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), t127);
    v4f t130 = vmaxq_f32(t128, t127);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t129), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t129, 2);
    ret.mUnk14 = vgetq_lane_f32(t130, 2);
    return ret;
}
