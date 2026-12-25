// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

// 2-lane multiply in source operand order (NaN propagation picks the first operand; clang commutes vmul_f32)
[[gnu::always_inline]] inline v4f MUL2(v4f a, v4f b) {
    float32x2_t r;
    __asm__("fmul %0.2s, %1.2s, %2.2s" : "=w"(r) : "w"(vget_low_f32(a)), "w"(vget_low_f32(b)));
    return vcombine_f32(r, vdup_n_f32(0));
}


extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF308 __asm__("g_71013BF308");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA90[] __asm__("g_71013BFA90");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 G_71013BFA9C[] __asm__("g_71013BFA9C");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
extern u8 G_71013BFAA8[] __asm__("g_71013BFAA8");
extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 G_71013BFAB4[] __asm__("g_71013BFAB4");

struct Obj70B98 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Ret70B98 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    f32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    f32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    f32 mUnk40;  // 0x40
    u8 mPad44[0xC];
    f32 mUnk50;  // 0x50
    u8 mPad54[0xC];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
};

Ret70B98 Fn_7100070B98(Obj70B98* self, u8* a1) __asm__("Fn_7100070B98");

// 0x7100070B98
Ret70B98 Fn_7100070B98(Obj70B98* self, u8* a1) {
    Ret70B98 ret;
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    f32 t0 = __builtin_fabsf(v0);
    f32 m47;
    if (!(t0 < v2)) {
        goto tail0;
    }
    {
        f32 t1 = __builtin_fabsf(v1);
        if (!(t1 < v2)) {
            goto tail0;
        }
        f32 v3 = At<f32>(a1, 0x8);
        f32 t2 = __builtin_fabsf(v3);
        if (!(t2 < v2)) {
            goto tail0;
        }
        u32 v4 = At<u32>(G_71013BFAA8, 0);
        f32 v5 = self->mUnk0C;
        f32 v6 = self->mUnk10;
        u64 v7 = At<u64>(G_71013BFAA0, 0);
        u64 v8 = At<u64>(G_71013BFA88, 0);
        ret.mUnk10 = v6;
        u32 v9 = At<u32>(G_71013BFA90, 0);
        ret.mUnk50 = v6;
        At<u32>(&ret, 0x2C) = v4;
        ret.mUnk30 = v5;
        f32 v10 = self->mUnk00;
        f32 v11 = self->mUnk04;
        At<u64>(&ret, 0x24) = v7;
        u32 v12 = At<u32>(G_71013BFAB4, 0);
        u64 v13 = At<u64>(G_71013BFA94, 0);
        At<u64>(&ret, 0x4) = v8;
        u32 v14 = At<u32>(G_71013BFA9C, 0);
        At<u32>(&ret, 0xC) = v9;
        At<u64>(&ret, 0x14) = v13;
        f32 t3 = -(v11);
        At<u32>(&ret, 0x1C) = v14;
        At<u32>(&ret, 0x4C) = v9;
        At<u32>(&ret, 0x3C) = v12;
        u64 v15 = At<u64>(G_71013BFAAC, 0);
        f32 t4 = -(v10);
        At<u64>(&ret, 0x44) = v8;
        At<u32>(&ret, 0x5C) = v14;
        At<u64>(&ret, 0x54) = v13;
        ret.mUnk20 = t3;
        ret.mUnk40 = t4;
        At<u64>(&ret, 0x34) = v15;
        m47 = t3;
        goto tail2;
    }
    tail0:;
    {
        f32 v16 = At<f32>(a1, 0x8);
        f64 v17 = At<f64>(a1, 0x0);
        ret.mUnk00 = 0x0;
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0))), 1));
        v4f t8 = MUL2(t6, t6);
        v4f t9 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t5)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vpadd_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = MUL2(t11, t11);
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = MUL2(t11, t13);
        v4f t15 = MUL2(t14, t14);
        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = MUL2(t14, t16);
        v4f t18 = vmulxq_laneq_f32(t7, t17, 0);
        f32 t19 = vgetq_lane_f32(t18, 2);
        f32 t20 = __builtin_fabsf(vgetq_lane_f32(t18, 0));
        f32 t21 = vgetq_lane_f32(t18, 1);
        f32 t22 = -(vgetq_lane_f32(t18, 0));
        v4f m28;
        f32 m33;
        if (!(t20 < v2)) {
            goto tail3;
        }
        {
            f32 t23 = t21 + -1.0f;
            f32 t24 = __builtin_fabsf(t23);
            if (!(t24 < v2)) {
                goto tail3;
            }
            f32 t25 = __builtin_fabsf(t19);
            if (!(t25 < v2)) {
                goto tail3;
            }
            f64 v18 = G_71013BF308;
            m28 = vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0));
            m33 = 0.0f;
            goto tail5;
        }
        tail3:;
        {
            f32 t26 = -0.0f * vgetq_lane_f32(t18, 1);
            f32 t27 = t19 + t26;
            f64 v19 = G_71013BF308;
            u32 t28 = __builtin_bit_cast(u32, t27);
            v4f m20;
            f32 m26;
            if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                m20 = vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0));
                m26 = 0.0f;
            } else {
                f32 t29 = -0.0f * vgetq_lane_f32(t18, 2);
                f32 t30 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t18, 0), t29);
                u32 t31 = __builtin_bit_cast(u32, t30);
                v4f m12;
                f32 m18;
                if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                    m12 = vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0));
                    m18 = 0.0f;
                } else {
                    f32 t32 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t18, 1), t22);
                    u32 t33 = __builtin_bit_cast(u32, t32);
                    v4f m6;
                    f32 m11;
                    if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                        m6 = vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0));
                        m11 = 0.0f;
                    } else {
                        f32 t34 = t30 * t30;
                        f32 t35 = __builtin_elementwise_fma(t27, t27, t34);
                        f32 v20 = At<f32>(G_71013BE960, 0);
                        f32 t36 = __builtin_elementwise_fma(t32, t32, t35);
                        v4f m2;
                        f32 m5;
                        if (!(t36 >= v20)) {
                            m2 = vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0));
                            m5 = 0.0f;
                        } else {
                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 1);
                            v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t39 = MUL2(t37, t37);
                            v4f t40 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0), vreinterpretq_u64_f32(t37), 1));
                            v4f t41 = MUL2(t38, t38);
                            v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t39)), vdup_n_f32(0));
                            v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                            v4f t44 = vcombine_f32(vrsqrte_f32(vget_low_f32(t43)), vdup_n_f32(0));
                            v4f t45 = MUL2(t44, t44);
                            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t47 = MUL2(t44, t46);
                            v4f t48 = MUL2(t47, t47);
                            v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t48)), vdup_n_f32(0));
                            v4f t50 = MUL2(t47, t49);
                            v4f t51 = vmulxq_laneq_f32(t40, t50, 0);
                            f32 t52 = vgetq_lane_f32(t51, 2);
                            m2 = t51;
                            m5 = t52;
                        }
                        m6 = m2;
                        m11 = m5;
                    }
                    m12 = m6;
                    m18 = m11;
                }
                m20 = m12;
                m26 = m18;
            }
            m28 = m20;
            m33 = m26;
        }
        tail5:;
        f32 t53 = vgetq_lane_f32(m28, 1);
        f32 t54 = -(m33 * vgetq_lane_f32(t18, 0));
        f32 t55 = -(vgetq_lane_f32(m28, 0) * t21);
        f32 t56 = -(vgetq_lane_f32(m28, 0));
        f32 v21 = self->mUnk00;
        f32 v22 = self->mUnk04;
        f32 t57 = __builtin_elementwise_fma(t19, vgetq_lane_f32(m28, 0), t54);
        f32 t58 = __builtin_elementwise_fma(vgetq_lane_f32(t18, 0), vgetq_lane_f32(m28, 1), t55);
        f32 v23 = self->mUnk08;
        f32 v24 = self->mUnk0C;
        f32 v25 = self->mUnk10;
        f32 v26 = self->mUnk14;
        f32 t59 = -(t53 * t19);
        f32 t60 = __builtin_elementwise_fma(t21, m33, t59);
        f32 t61 = -(t53);
        f32 t62 = -(m33);
        u32 t63 = __builtin_bit_cast(u32, t60);
        u32 t64 = (u32)(0x7F800000u & ~ t63);
        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
        u32 t66 = __builtin_bit_cast(u32, t57);
        u32 t67 = (u32)(0x7F800000u & ~ t66);
        u32 t68 = __builtin_bit_cast(u32, t58);
        u32 t69 = (u32)(0x7F800000u & ~ t68);
        v4f m43;
        f32 m42;
        if (((t64 != 0x0u) ? t67 != 0x0u : 0) ? t69 == 0x0u : 1) {
            m43 = t65;
            m42 = t58;
        } else {
            f32 t70 = t57 * t57;
            f32 t71 = __builtin_elementwise_fma(t60, t60, t70);
            f32 v27 = At<f32>(G_71013BE960, 0);
            f32 t72 = __builtin_elementwise_fma(t58, t58, t71);
            v4f m39;
            f32 m38;
            if (!(t72 >= v27)) {
                m39 = t65;
                m38 = t58;
            } else {
                v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t74 = MUL2(t65, t65);
                v4f t75 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t73), 0), vreinterpretq_u64_f32(t65), 1));
                v4f t76 = MUL2(t73, t73);
                v4f t77 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t74)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                v4f t79 = vcombine_f32(vrsqrte_f32(vget_low_f32(t78)), vdup_n_f32(0));
                v4f t80 = MUL2(t79, t79);
                v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                v4f t82 = MUL2(t79, t81);
                v4f t83 = MUL2(t82, t82);
                v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t78), vget_low_f32(t83)), vdup_n_f32(0));
                v4f t85 = MUL2(t82, t84);
                v4f t86 = vmulxq_laneq_f32(t75, t85, 0);
                f32 t87 = vgetq_lane_f32(t86, 2);
                m39 = t86;
                m38 = t87;
            }
            m43 = m39;
            m42 = m38;
        }
        f32 t88 = vgetq_lane_f32(m43, 1);
        f32 t89 = -(t21);
        At<f64>(&ret, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(m43), 0);
        At<f32>(&ret, 0x4) = vgetq_lane_f32(t18, 0);
        At<f32>(&ret, 0x8) = t21;
        At<f32>(&ret, 0x44) = vgetq_lane_f32(m28, 0);
        At<f32>(&ret, 0x48) = t53;
        f32 t90 = (vgetq_lane_f32(t18, 0) >= 0.0f) ? v24 : v21;
        f32 t91 = (vgetq_lane_f32(t18, 0) <= 0.0f) ? v24 : v21;
        At<f32>(&ret, 0x14) = t22;
        At<f32>(&ret, 0x18) = t89;
        f32 t92 = (t21 >= 0.0f) ? v25 : v22;
        f32 t93 = (t21 <= 0.0f) ? v25 : v22;
        f32 t94 = v0 + t90;
        f32 t95 = -(vgetq_lane_f32(m43, 0));
        At<f32>(&ret, 0x54) = t56;
        At<f32>(&ret, 0x58) = t61;
        At<f32>(&ret, 0x5C) = t62;
        f32 t96 = (t19 >= 0.0f) ? v26 : v23;
        f32 t97 = (t19 <= 0.0f) ? v26 : v23;
        f32 t98 = -(t21 * t93);
        f32 t99 = __builtin_elementwise_fma(t91, t22, t98);
        f32 t100 = v1 + t92;
        f32 t101 = -(t88);
        f32 t102 = (vgetq_lane_f32(m43, 0) >= 0.0f) ? v24 : v21;
        f32 t103 = (vgetq_lane_f32(m43, 0) <= 0.0f) ? v24 : v21;
        At<f32>(&ret, 0x34) = t95;
        At<f32>(&ret, 0x38) = t101;
        f32 t104 = v16 + t96;
        f32 t105 = __builtin_elementwise_fma(-(t97), t19, t99);
        f32 t106 = t21 * t100;
        f32 t107 = __builtin_elementwise_fma(t94, vgetq_lane_f32(t18, 0), t106);
        f32 t108 = (t88 >= 0.0f) ? v25 : v22;
        f32 t109 = t108 * vgetq_lane_f32(m43, 1);
        f32 t110 = __builtin_elementwise_fma(t102, vgetq_lane_f32(m43, 0), t109);
        f32 t111 = (t88 <= 0.0f) ? v25 : v22;
        f32 t112 = __builtin_elementwise_fma(t104, t19, t107);
        f32 t113 = -(t88 * t111);
        f32 t114 = (m42 <= 0.0f) ? v26 : v23;
        f32 t115 = __builtin_elementwise_fma(-t103, vgetq_lane_f32(m43, 0), t113);
        f32 t116 = (m42 >= 0.0f) ? v26 : v23;
        At<f32>(&ret, 0xC) = t19;
        ret.mUnk10 = t112;
        f32 t117 = (vgetq_lane_f32(m28, 0) >= 0.0f) ? v24 : v21;
        f32 t118 = (vgetq_lane_f32(m28, 0) <= 0.0f) ? v24 : v21;
        f32 t119 = __builtin_elementwise_fma(t116, m42, t110);
        f32 t120 = (t53 >= 0.0f) ? v25 : v22;
        f32 t121 = (t53 <= 0.0f) ? v25 : v22;
        f32 t122 = t53 * t120;
        f32 t123 = __builtin_elementwise_fma(t117, vgetq_lane_f32(m28, 0), t122);
        f32 t124 = -(t19);
        f32 t125 = t121 * t61;
        f32 t126 = __builtin_elementwise_fma(t118, t56, t125);
        f32 t127 = (m33 >= 0.0f) ? v26 : v23;
        f32 t128 = __builtin_elementwise_fma(-(t114), m42, t115);
        f32 t129 = -(m42);
        At<f32>(&ret, 0x1C) = t124;
        ret.mUnk20 = t105;
        f32 t130 = (m33 <= 0.0f) ? v26 : v23;
        At<f32>(&ret, 0x2C) = m42;
        ret.mUnk30 = t119;
        f32 t131 = __builtin_elementwise_fma(t127, m33, t123);
        f32 t132 = __builtin_elementwise_fma(t130, t62, t126);
        At<f32>(&ret, 0x3C) = t129;
        ret.mUnk40 = t128;
        At<f32>(&ret, 0x4C) = m33;
        ret.mUnk50 = t131;
        m47 = t132;
    }
    tail2:;
    ret.mUnk60 = m47;
    ret.mUnk00 = 0x6;
    return ret;
}
