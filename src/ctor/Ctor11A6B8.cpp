// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct Obj11A6B8 {
    f64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
};

struct Ret11A6B8 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x4];
};

Ret11A6B8 Init11A6B8(Obj11A6B8* self, u8* a1);

// 0x710011A6B8
Ret11A6B8 Init11A6B8(Obj11A6B8* self, u8* a1) {
    Ret11A6B8 ret;
    f32 v0 = At<f32>(a1, 0x20);
    f32 v1 = At<f32>(a1, 0x24);
    f32 v2 = At<f32>(a1, 0x10);
    f32 v3 = At<f32>(a1, 0x14);
    f32 t0 = -(v3 * v0);
    f32 v4 = At<f32>(a1, 0x28);
    f32 v5 = At<f32>(a1, 0x2C);
    f32 t1 = __builtin_elementwise_fma(v2, v1, t0);
    f32 v6 = At<f32>(a1, 0x18);
    f32 v7 = At<f32>(a1, 0x1C);
    f32 t2 = -(v6 * v1);
    f32 t3 = __builtin_elementwise_fma(v3, v4, t2);
    f32 t4 = -(v2 * v4);
    f32 t5 = __builtin_elementwise_fma(v6, v0, t4);
    f32 v8 = At<f32>(a1, 0x0);
    f32 v9 = At<f32>(a1, 0x4);
    f32 t6 = v9 * v7;
    f32 v10 = At<f32>(a1, 0x8);
    f32 v11 = At<f32>(a1, 0xC);
    f32 t7 = -(v9 * v6);
    f32 t8 = v8 * v6;
    f32 t9 = v8 * v7;
    f32 t10 = -(v8 * v3);
    u32 v12 = self->mUnk08;
    u32 v13 = self->mUnk14;
    f32 t11 = v4 * t6;
    f32 t12 = __builtin_elementwise_fma(t7, v5, t11);
    f32 t13 = -(v3 * v11);
    f32 t14 = -(v2 * v10);
    f32 t15 = -(t9 * v4);
    f32 t16 = __builtin_elementwise_fma(t8, v5, t15);
    f32 t17 = -(v1 * v10);
    f32 t18 = v1 * t9;
    f32 t19 = __builtin_elementwise_fma(t10, v5, t18);
    f32 t20 = v1 * v11;
    f32 t21 = __builtin_elementwise_fma(v10, v2, -(t8));
    f32 t22 = -(v0 * v9);
    f32 t23 = v9 * t5;
    f32 t24 = __builtin_elementwise_fma(v8, t3, t23);
    f32 t25 = __builtin_elementwise_fma(t14, v5, t16);
    f32 t26 = v9 * v2;
    f32 t27 = __builtin_elementwise_fma(v10, t1, t24);
    f32 t28 = __builtin_elementwise_fma(t26, v5, t19);
    f32 t29 = 1.0f / t27;
    f32 t30 = v3 * v10;
    f32 t31 = __builtin_elementwise_fma(t30, v5, t12);
    f32 t32 = __builtin_elementwise_fma(v9, v6, -(t30));
    f32 t33 = __builtin_elementwise_fma(t13, v4, t31);
    [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(v8, v3, -(t26));
    f32 t35 = v2 * v11;
    [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(t17, v7, t33);
    f32 t37 = -(v9 * v4);
    f32 t38 = __builtin_elementwise_fma(v10, v1, t37);
    f32 t39 = v0 * v10;
    [[gnu::nodebug]] f32 t40 = __builtin_elementwise_fma(t35, v4, t25);
    f32 t41 = __builtin_elementwise_fma(-(t35), v1, t28);
    f32 t42 = -(v8 * v1);
    f32 t43 = __builtin_elementwise_fma(v9, v0, t42);
    f32 t44 = __builtin_elementwise_fma(v8, v4, -(t39));
    f32 t45 = t3 * t29;
    f32 t46 = t1 * t29;
    [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(t20, v6, t36);
    f32 t48 = t32 * t29;
    f32 t49 = t5 * t29;
    f32 t50 = t34 * t29;
    f32 t51 = __builtin_elementwise_fma(t39, v7, t40);
    f32 t52 = __builtin_elementwise_fma(t22, v7, t41);
    v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);
    f32 t54 = v0 * v11;
    f32 t55 = t21 * t29;
    f32 t56 = t38 * t29;
    v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t58 = t43 * t29;
    v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 1);
    f32 t60 = __builtin_elementwise_fma(-(t54), v6, t51);
    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t62 = t29 * t47;
    f32 t63 = __builtin_elementwise_fma(t54, v3, t52);
    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t53, 2);
    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t59, 2);
    f32 t66 = t44 * t29;
    f32 t67 = t29 * t60;
    f32 t68 = t29 * t63;
    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t57, 2);
    f64 v14 = At<f64>(self, 0xC);
    v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t64, 3);
    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t61, 2);
    f64 v15 = self->mUnk00;
    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t65, 3);
    v4f t73 = vzip1q_f32(t70, t69);
    v4f t74 = vzip2q_f32(t70, t69);
    v4f t75 = vzip1q_f32(t72, t71);
    v4f t76 = vmulq_laneq_f32(t73, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 0);
    v4f t77 = vfmaq_laneq_f32(t76, t74, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 1);
    v4f t78 = vmulq_laneq_f32(t73, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 0);
    v4f t79 = vfmaq_laneq_f32(t78, t74, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 1);
    f64 t80 = __builtin_bit_cast(f64, (u64)v12);
    f64 t81 = __builtin_bit_cast(f64, (u64)v13);
    v4f t82 = vzip2q_f32(t72, t71);
    v4f t83 = vfmaq_laneq_f32(t77, t75, vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)), 0);
    v4f t84 = vfmaq_laneq_f32(t79, t75, vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0)), 0);
    v4f t85 = vaddq_f32(t82, t83);
    ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t85), 0);
    v4f t86 = vaddq_f32(t82, t84);
    v4f t87 = vuzp1q_f32(t85, t86);
    f32 t88 = vgetq_lane_f32(t85, 2);
    f32 t89 = vgetq_lane_f32(t85, 1);
    f32 t90 = vgetq_lane_f32(t86, 2);
    f32 t91 = vgetq_lane_f32(t86, 1);
    f32 t92 = t91 - t89;
    v4f t93 = vzip2q_f32(t85, t87);
    v4f t94 = vsubq_f32(t86, t85);
    v4f t95 = vextq_f32(t86, t86, 1);
    f32 t96 = t90 - t88;
    u32 t97 = __builtin_bit_cast(u32, vgetq_lane_f32(t94, 0));
    At<f32>(&ret, 0x18) = vgetq_lane_f32(t94, 0);
    At<f32>(&ret, 0x1C) = t92;
    ret.mUnk08 = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
    ret.mUnk10 = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
    ret.mUnk20 = t96;
    v4f m13;
    f32 m12;
    f32 m11;
    f32 m14;
    if ((u32)(0x7F800000u & (u32)~t97) == 0) {
        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m12 = 0.0f;
        m11 = t92;
        m14 = 0.0f;
    } else {
        u32 t98 = __builtin_bit_cast(u32, t92);
        u32 t99 = (u32)(0x7F800000u & ~ t98);
        u32 t100 = __builtin_bit_cast(u32, t96);
        u32 t101 = (u32)(t100 & 0x7F800000u);
        v4f m7;
        f32 m6;
        f32 m5;
        f32 m8;
        if ((t99 != 0x0u) ? t101 == 0x7F800000u : 1) {
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m6 = 0.0f;
            m5 = t92;
            m8 = 0.0f;
        } else {
            f32 t102 = t92 * t92;
            f32 t103 = __builtin_elementwise_fma(vgetq_lane_f32(t94, 0), vgetq_lane_f32(t94, 0), t102);
            f32 v16 = G_71013BE960;
            f32 t104 = __builtin_elementwise_fma(t96, t96, t103);
            v4f m2;
            f32 m1;
            f32 m0;
            f32 m3;
            if (!(t104 >= v16)) {
                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m1 = 0.0f;
                m0 = t92;
                m3 = 0.0f;
            } else {
                f64 v17 = At<f64>(&ret, 0x18);
                v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t106 = __builtin_bit_cast(f64, (u64)t100);
                f32 t107 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
                v4f t108 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
                v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t110 = vcombine_f32(vget_low_f32(vaddq_f32(t109, t105)), vdup_n_f32(0));
                v4f t111 = vcombine_f32(vpadd_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                v4f t112 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t111)), vdup_n_f32(0));
                v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));
                v4f t114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t111, t113)), vdup_n_f32(0));
                v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t114)), vdup_n_f32(0));
                v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
                v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t111, t116)), vdup_n_f32(0));
                v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t117)), vdup_n_f32(0));
                v4f t119 = vmulxq_laneq_f32(t108, t118, 0);
                f32 t120 = vgetq_lane_f32(t119, 2);
                f32 t121 = vgetq_lane_f32(t119, 1);
                m2 = t119;
                m1 = t121;
                m0 = t107;
                m3 = t120;
            }
            m7 = m2;
            m6 = m1;
            m5 = m0;
            m8 = m3;
        }
        m13 = m7;
        m12 = m6;
        m11 = m5;
        m14 = m8;
    }
    ret.mUnk24 = vgetq_lane_f32(m13, 0);
    ret.mUnk28 = m12;
    f32 v18 = At<f32>(&ret, 0x18);
    f32 t122 = v18 * v18;
    f32 t123 = __builtin_elementwise_fma(m11, m11, t122);
    ret.mUnk2C = m14;
    f32 t124 = __builtin_elementwise_fma(t96, t96, t123);
    f32 m18;
    v4f m19;
    v4f m20;
    if (!(t124 > 0.0f)) {
        m18 = 0.0f;
        m19 = vsetq_lane_f32(t123, vdupq_n_f32(0), 0);
        m20 = vsetq_lane_f32(t122, vdupq_n_f32(0), 0);
    } else {
        v4f t125 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v19 = G_71013BF2E0;
        v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), t125, 0);
        v4f t127 = vcombine_f32(vget_low_f32(vmaxq_f32(t126, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t128 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t127)), vdup_n_f32(0));
        v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(t128, t128)), vdup_n_f32(0));
        v4f t130 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t127, t129)), vdup_n_f32(0));
        v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(t128, t130)), vdup_n_f32(0));
        v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t131, t131)), vdup_n_f32(0));
        v4f t133 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t127, t132)), vdup_n_f32(0));
        v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t131, t133)), vdup_n_f32(0));
        f32 t135 = t124 * vgetq_lane_f32(t134, 0);
        m18 = t135;
        m19 = t131;
        m20 = t132;
    }
    ret.mUnk30 = m18;
    return ret;
}
