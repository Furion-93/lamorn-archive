// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj3590E0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_71003590E0(Obj3590E0* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71003590E0");

// 0x71003590E0
Floats3f Fn_71003590E0(Obj3590E0* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc4[0x7C];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    u32 t0 = __builtin_bit_cast(u32, v0);
    v4f m20;
    f32 m19;
    f32 m16;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m19 = 0.0f;
        m16 = 0.0f;
    } else {
        u32 t1 = __builtin_bit_cast(u32, v1);
        u32 t2 = (u32)(0x7F800000u & ~ t1);
        u32 t3 = __builtin_bit_cast(u32, v2);
        u32 t4 = (u32)(t3 & 0x7F800000u);
        v4f m13;
        f32 m12;
        f32 m9;
        if ((t2 != 0x0u) ? t4 == 0x7F800000u : 1) {
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m12 = 0.0f;
            m9 = 0.0f;
        } else {
            f32 t5 = v1 * v1;
            f32 t6 = __builtin_elementwise_fma(v0, v0, t5);
            f32 v3 = At<f32>(G_71013BE960, 0);
            f32 t7 = __builtin_elementwise_fma(v2, v2, t6);
            v4f m6;
            f32 m5;
            f32 m2;
            if (!(t7 >= v3)) {
                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m2 = 0.0f;
            } else {
                f64 v4 = At<f64>(a1, 0x0);
                v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t9 = __builtin_bit_cast(f64, (u64)t3);
                v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t8)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t13, t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t13, t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
                v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                f32 t22 = vgetq_lane_f32(t21, 2);
                f32 t23 = vgetq_lane_f32(t21, 1);
                m6 = t21;
                m5 = t23;
                m2 = t22;
            }
            m13 = m6;
            m12 = m5;
            m9 = m2;
        }
        m20 = m13;
        m19 = m12;
        m16 = m9;
    }
    f32 v5 = self->mUnk00;
    f32 v6 = self->mUnk04;
    f32 v7 = self->mUnk08;
    At<f32>(loc4, 0x0) = vgetq_lane_f32(m20, 0);
    At<f32>(loc4, 0x4) = m19;
    At<f32>(loc4, 0x8) = m16;
    f32 m28;
    f32 m27;
    f32 m31;
    f32 m30;
    f32 m29;
    f32 m32;
    if (!(vgetq_lane_f32(m20, 0) == 0.0f)) {
        goto tail0;
    }
    {
        if (!(m19 == 0.0f)) {
            goto tail0;
        }
        if (!(m16 == 0.0f)) {
            goto tail0;
        }
        m28 = v6;
        m27 = v5;
        m31 = v7;
        m30 = 0.0f;
        m29 = 0.0f;
        m32 = 0.0f;
        goto tail2;
    }
    tail0:;
    {
        f32 t24 = m19 * v6;
        f32 t25 = __builtin_elementwise_fma(v5, vgetq_lane_f32(m20, 0), t24);
        f32 t26 = __builtin_elementwise_fma(v7, m16, t25);
        f32 t27 = vgetq_lane_f32(m20, 0) * t26;
        f32 t28 = m19 * t26;
        f32 t29 = m16 * t26;
        f32 t30 = v5 - t27;
        f32 t31 = v6 - t28;
        f32 t32 = v7 - t29;
        f32 t33 = v5 - t30;
        f32 t34 = v6 - t31;
        f32 t35 = v7 - t32;
        m28 = t34;
        m27 = t33;
        m31 = t35;
        m30 = t31;
        m29 = t30;
        m32 = t32;
    }
    tail2:;
    u32 m94;
    f32 m55;
    f32 m76;
    f32 m54;
    f32 m75;
    f32 m58;
    f32 m79;
    f32 m57;
    f32 m78;
    u64 m63;
    u64 m84;
    if ((u32)a2 == 0x2u) {
        m55 = m28;  // cold
        m54 = m27;  // cold
        m58 = m31;  // cold
        m57 = f2;  // cold
        m63 = (u64)(u64)self;  // cold
        goto tail3;  // cold
    }
    {
        if (!((u32)a2 != 0x1u)) {
            f32 v8 = At<f32>(a1, 0x0);
            f32 t36 = v1 * v1;
            f32 t37 = f1 * f1;
            f32 t38 = __builtin_elementwise_fma(v8, v8, t36);
            f32 t39 = __builtin_elementwise_fma(v2, v2, t38);
            if (t39 > t37) {
                f32 t40 = v6 * v6;  // warm 1
                f32 t41 = __builtin_elementwise_fma(v5, v5, t40);  // warm 1
                f32 v9 = At<f32>(G_71013BE600, 0);  // warm 1
                f32 t42 = __builtin_elementwise_fma(v7, v7, t41);  // warm 1
                f32 m34;  // warm 1
                f32 m33;  // warm 1
                f32 m37;  // warm 1
                f32 m36;  // warm 1
                u64 m39;  // warm 1
                if (t42 < v9) {  // warm 1
                    At<f32>(loc4, 0x68) = f2;  // warm 1
                    Floats3f r0 = Fn_SafeNormalized((loc4 + 0x0));  // warm 1
                    u64 xj0_0 = JUNK_X(0);  // warm 1
                    f32 v10 = At<f32>(loc4, 0x68);  // warm 1
                    m34 = r0.f1;  // warm 1
                    m33 = r0.f0;  // warm 1
                    m37 = r0.f2;  // warm 1
                    m36 = v10;  // warm 1
                    m39 = xj0_0;  // warm 1
                } else {
                    m34 = m28;  // warm 1
                    m33 = m27;  // warm 1
                    m37 = m31;  // warm 1
                    m36 = f2;  // warm 1
                    m39 = (u64)(u64)self;  // warm 1
                }
                m55 = m34;  // warm 1
                m54 = m33;  // warm 1
                m58 = m37;  // warm 1
                m57 = m36;  // warm 1
                m63 = m39;  // warm 1
                goto tail3;  // warm 1
            }
        }
        m94 = 0x0;
        m76 = m28;
        m75 = m27;
        m79 = m31;
        m78 = f2;
        m84 = (u64)(u64)self;
        goto tail4;
    }
    tail3:;
    {
        m94 = 0x1;
        m76 = m55;
        m75 = m54;
        m79 = m58;
        m78 = m57;
        m84 = m63;
    }
    tail4:;
    f32 m107;
    f32 m108;
    f32 m109;
    f32 m110;
    f32 m117;
    f32 m118;
    f32 m119;
    if (((m94 >> 0) & 1) != 0) {
        goto tail5;
    }
    {
        f32 t43 = m76 * m76;
        f32 t44 = __builtin_elementwise_fma(m75, m75, t43);
        f32 v11 = At<f32>(G_71013BE600, 0);
        f32 t45 = __builtin_elementwise_fma(m79, m79, t44);
        if (!(!(t45 >= v11))) {
            goto tail5;
        }
        m117 = 0.0f;
        m118 = 0.0f;
        m119 = 0.0f;
        goto tail7;
    }
    tail5:;
    {
        f32 t46 = m75 * f1;
        f32 v12 = At<f32>(a1, 0x0);
        f32 t47 = m76 * f1;
        f32 t48 = m79 * f1;
        f32 t49 = t46 - v12;
        f32 t50 = t47 - v1;
        f32 t51 = t48 - v2;
        u32 t52 = __builtin_bit_cast(u32, t49);
        u32 t53 = (u32)(0x7F800000u & ~ t52);
        u32 t54 = __builtin_bit_cast(u32, t50);
        u32 t55 = (u32)(0x7F800000u & ~ t54);
        u32 t56 = __builtin_bit_cast(u32, t51);
        u32 t57 = (u32)(0x7F800000u & ~ t56);
        if (!(((t53 != 0x0u) ? t55 != 0x0u : 0) ? t57 == 0x0u : 1)) {
            f32 t58 = t50 * t50;
            f32 t59 = __builtin_elementwise_fma(t49, t49, t58);
            f32 v13 = At<f32>(G_71013BE960, 0);
            f32 t60 = __builtin_elementwise_fma(t51, t51, t59);
            if (!(!(t60 >= v13))) {
                f32 t61 = t49 * t49;
                f32 t62 = __builtin_elementwise_fma(t50, t50, t61);
                f32 t63 = __builtin_elementwise_fma(t51, t51, t62);
                f32 m100;
                if (!(t63 > 0.0f)) {
                    m100 = 0.0f;
                } else {
                    v4f t64 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v14 = At<f64>(G_71013BF2E0, 0);
                    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t64, 0);
                    v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t66, t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t70)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t66, t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t72)), vdup_n_f32(0));
                    f32 t74 = t63 * vgetq_lane_f32(t73, 0);
                    m100 = t74;
                }
                m107 = m100;
                m108 = t49;
                m109 = t50;
                m110 = t51;
                goto tail6;
            }
        }
        m117 = t49;
        m118 = t50;
        m119 = t51;
        goto tail7;
    }
    tail6:;
    {
        f32 t75 = __builtin_fabsf(m107);
        f32 t76 = t75 / f1;
        f32 t77 = 0.0f - t76;
        f32 t78 = (t77 >= 0.0f) ? 0.0f : t76;
        f32 t79 = t78 + -1.0f;
        f32 t80 = (t79 >= 0.0f) ? 1.0f : t78;
        f32 t81 = (!(f1 > 0.0f)) ? 1.0f : t80;
        f32 t82 = 1.0f / m107;
        f32 t83 = t81 * m78;
        f32 t84 = m108 * t82;
        f32 t85 = m109 * t82;
        f32 t86 = m110 * t82;
        f32 t87 = t84 * t83;
        f32 t88 = t85 * t83;
        f32 t89 = t86 * t83;
        f32 t90 = t87 * f0;
        f32 t91 = t88 * f0;
        f32 t92 = t89 * f0;
        m117 = t90;
        m118 = t91;
        m119 = t92;
        goto tail7;
    }
    tail7:;
    f32 t93 = m30 * m30;
    f32 t94 = __builtin_elementwise_fma(m29, m29, t93);
    f32 v15 = At<f32>(G_71013BE600, 0);
    u32 t95 = (u32)(m94 ^ 0x1u);
    f32 t96 = __builtin_elementwise_fma(m32, m32, t94);
    u32 t97 = (u32)((t96 >= v15) ? 0x0u : t95);
    f32 m151;
    f32 m152;
    f32 m153;
    if (((t97 >> 0) & 1) != 0) {
        m151 = m117;
        m152 = m118;
        m153 = m119;
    } else {
        f32 t98 = m29 * f1;
        f32 t99 = m30 * f1;
        f32 t100 = m32 * f1;
        u32 t101 = __builtin_bit_cast(u32, t98);
        u32 t102 = (u32)(0x7F800000u & ~ t101);
        u32 t103 = __builtin_bit_cast(u32, t99);
        u32 t104 = (u32)(0x7F800000u & ~ t103);
        u32 t105 = __builtin_bit_cast(u32, t100);
        u32 t106 = (u32)(0x7F800000u & ~ t105);
        f32 m141;
        f32 m142;
        f32 m143;
        if (((t102 != 0x0u) ? t104 != 0x0u : 0) ? t106 == 0x0u : 1) {
            m141 = m117;
            m142 = m118;
            m143 = m119;
        } else {
            f32 t107 = t99 * t99;
            f32 t108 = __builtin_elementwise_fma(t98, t98, t107);
            f32 v16 = At<f32>(G_71013BE960, 0);
            f32 t109 = __builtin_elementwise_fma(t100, t100, t108);
            f32 m131;
            f32 m132;
            f32 m133;
            if (!(t109 >= v16)) {
                m131 = m117;
                m132 = m118;
                m133 = m119;
            } else {
                f32 t110 = t98 * t98;
                v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 1);
                f32 t112 = __builtin_elementwise_fma(t99, t99, t110);
                f32 t113 = __builtin_elementwise_fma(t100, t100, t112);
                f32 m125;
                if (!(t113 > 0.0f)) {
                    m125 = 0.0f;
                } else {
                    v4f t114 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v17 = At<f64>(G_71013BF2E0, 0);
                    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t114, 0);
                    v4f t116 = vcombine_f32(vget_low_f32(vmaxq_f32(t115, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t116, t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t116, t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t122)), vdup_n_f32(0));
                    f32 t124 = t113 * vgetq_lane_f32(t123, 0);
                    m125 = t124;
                }
                f32 t125 = __builtin_fabsf(m125);
                f32 t126 = t125 / f1;
                f32 t127 = 0.0f - t126;
                f32 t128 = (t127 >= 0.0f) ? 0.0f : t126;
                f32 t129 = t128 + -1.0f;
                f32 t130 = (t129 >= 0.0f) ? 1.0f : t128;
                f32 t131 = (!(f1 > 0.0f)) ? 1.0f : t130;
                v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t111)), vdup_n_f32(0));
                f32 t134 = t131 * m78;
                v4f t135 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t132), 0), vreinterpretq_u64_f32(t111), 1));
                v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t132)), vdup_n_f32(0));
                v4f t137 = vcombine_f32(vget_low_f32(vaddq_f32(t136, t133)), vdup_n_f32(0));
                v4f t138 = vcombine_f32(vpadd_f32(vget_low_f32(t137), vget_low_f32(t137)), vdup_n_f32(0));
                v4f t139 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t138)), vdup_n_f32(0));
                v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t140)), vdup_n_f32(0));
                v4f t142 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t142)), vdup_n_f32(0));
                v4f t144 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t143)), vdup_n_f32(0));
                v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t144)), vdup_n_f32(0));
                v4f t146 = vmulxq_laneq_f32(t135, t145, 0);
                f32 t147 = t134 * vgetq_lane_f32(t146, 0);
                f32 t148 = t134 * vgetq_lane_f32(t146, 1);
                f32 t149 = t134 * vgetq_lane_f32(t146, 2);
                f32 t150 = t147 * f0;
                f32 t151 = t148 * f0;
                f32 t152 = t149 * f0;
                f32 t153 = m117 + t150;
                f32 t154 = m118 + t151;
                f32 t155 = m119 + t152;
                m131 = t153;
                m132 = t154;
                m133 = t155;
            }
            m141 = m131;
            m142 = m132;
            m143 = m133;
        }
        m151 = m141;
        m152 = m142;
        m153 = m143;
    }
    f32 t156 = v0 + m151;
    f32 t157 = v1 + m152;
    f32 t158 = v2 + m153;
    return {t156, t157, t158};
}

