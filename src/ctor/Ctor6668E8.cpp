// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: returns the aim point as a Vec3 in s0..s2 (generated with GEN_CTOR_RETUSE=1); equiv --real over
// tools/synth/Aim6668E8.py: REAL-EQUAL, 100 % of the original (the other copies of the 1/dist scaling are dead).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_7100666D70(void*, void*, void*, void*, f32) __asm__("Fn_7100666D70");
f32 Fn_Get667930(void*, void*, void*, void*, u64) __asm__("_Z9Get667930P9Obj667930PhS1_S1_m");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj6668E8 {
    u8 mPad0[0x174];
    f32 mUnk174;  // 0x174
};

Floats3f Fn_71006668E8(Obj6668E8* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0) __asm__("Fn_71006668E8");

// 0x71006668E8
Floats3f Fn_71006668E8(Obj6668E8* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0) {
    // frame: entry sp - 0xC0
    alignas(4) u8 locC[0x20];
    alignas(4) u8 loc2C[0x18];
    alignas(4) u8 loc44[0x6C];
    u64 v0 = At<u64>(a1, 0x30);
    f32 v1 = At<f32>(a3, 0xC);
    f32 v2 = At<f32>(a2, 0x0);
    f32 t0 = v2 - v1;
    f32 v3 = At<f32>(a4, 0x4);
    f32 v4 = At<f32>(a4, 0x14);
    f32 v5 = At<f32>(a4, 0x24);
    f32 v6 = At<f32>((void*)v0, 0xDA8);
    f32 t1 = v3 * v6;
    f32 v7 = At<f32>(a4, 0xC);
    f32 v8 = At<f32>(a4, 0x1C);
    f32 t2 = v4 * v6;
    f32 t3 = v5 * v6;
    f32 v9 = At<f32>(a4, 0x2C);
    f32 t4 = v7 + t1;
    u32 t5 = __builtin_bit_cast(u32, t0);
    f32 t6 = v8 + t2;
    f32 t7 = v9 + t3;
    At<f32>(loc44, 0x0) = t4;
    At<f32>(loc44, 0x4) = t6;
    At<f32>(loc44, 0x8) = t7;
    f32 m119;
    f32 m118;
    f32 m121;
    u64 m123;
    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
        m119 = t4;
        m118 = t6;
        m121 = t7;
        m123 = (u64)(u64)self;
    } else {
        f32 v10 = At<f32>(a3, 0x1C);
        f32 v11 = At<f32>(a2, 0x4);
        f32 t8 = v11 - v10;
        u32 t9 = __builtin_bit_cast(u32, t8);
        f32 m110;
        f32 m109;
        f32 m112;
        u64 m115;
        if ((u32)(0x7F800000u & (u32)~t9) == 0) {
            m110 = t4;
            m109 = t6;
            m112 = t7;
            m115 = (u64)(u64)self;
        } else {
            f32 v12 = At<f32>(a3, 0x2C);
            f32 v13 = At<f32>(a2, 0x8);
            f32 t10 = v13 - v12;
            u32 t11 = __builtin_bit_cast(u32, t10);
            f32 m100;
            f32 m99;
            f32 m102;
            u64 m106;
            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                m100 = t4;
                m99 = t6;
                m102 = t7;
                m106 = (u64)(u64)self;
            } else {
                f32 t12 = t8 * t8;
                f32 t13 = __builtin_elementwise_fma(t0, t0, t12);
                f32 t14 = t4 - v7;
                f32 t15 = t6 - v8;
                f32 v14 = At<f32>(G_71013BE960, 0);
                f32 t16 = t7 - v9;
                f32 t17 = __builtin_elementwise_fma(t10, t10, t13);
                u32 t18 = __builtin_bit_cast(u32, t14);
                u32 t19 = (u32)(0x7F800000u & ~ t18);
                u32 t20 = __builtin_bit_cast(u32, t15);
                u32 t21 = (u32)(0x7F800000u & ~ t20);
                u32 t22 = __builtin_bit_cast(u32, t16);
                u32 t23 = (u32)(0x7F800000u & ~ t22);
                f32 m90;
                f32 m89;
                f32 m92;
                u64 m96;
                if ((((t17 >= v14) ? t19 != 0x0u : 0) ? t21 != 0x0u : 0) ? t23 == 0x0u : 1) {
                    m90 = t4;
                    m89 = t6;
                    m92 = t7;
                    m96 = (u64)(u64)self;
                } else {
                    f32 t24 = t15 * t15;
                    f32 t25 = __builtin_elementwise_fma(t14, t14, t24);
                    f32 t26 = __builtin_elementwise_fma(t16, t16, t25);
                    f32 m80;
                    f32 m79;
                    f32 m82;
                    u64 m86;
                    if (!(t26 >= v14)) {
                        m80 = t4;
                        m79 = t6;
                        m82 = t7;
                        m86 = (u64)(u64)self;
                    } else {
                        f32 t27 = t4 - v2;
                        f32 t28 = t6 - v11;
                        f32 t29 = t7 - v13;
                        v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        At<f32>(locC, 0x14) = t28;
                        At<f32>(locC, 0x18) = t27;
                        f32 t31 = t27 * t27;
                        f32 t32 = __builtin_elementwise_fma(t28, t28, t31);
                        At<f32>(locC, 0x10) = t29;
                        f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
                        f32 m0;
                        if (!(t33 > 0.0f)) {
                            m0 = 0.0f;
                        } else {
                            f64 v15 = At<f64>(G_71013BF2E0, 0);
                            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t30, 0);
                            v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t35, t37)), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t35, t40)), vdup_n_f32(0));
                            v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
                            f32 t43 = t33 * vgetq_lane_f32(t42, 0);
                            m0 = t43;
                        }
                        f32 t44 = t0 * t0;
                        f32 t45 = __builtin_elementwise_fma(t8, t8, t44);
                        f32 v16 = self->mUnk174;
                        At<f32>(loc44, 0x64) = t7;
                        At<f32>(loc44, 0x68) = t6;
                        f32 t46 = __builtin_elementwise_fma(t10, t10, t45);
                        f32 m7;
                        if (!(t46 > 0.0f)) {
                            m7 = 0.0f;
                        } else {
                            f64 v17 = At<f64>(G_71013BF2E0, 0);
                            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t30, 0);
                            v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t48)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                            f32 t56 = t46 * vgetq_lane_f32(t55, 0);
                            m7 = t56;
                        }
                        f32 t57 = v16 * f0;
                        At<f32>(locC, 0x1C) = t57;
                        f32 t58 = t14 * t14;
                        f32 t59 = __builtin_elementwise_fma(t15, t15, t58);
                        f32 t60 = __builtin_elementwise_fma(t16, t16, t59);
                        f32 m70;
                        f32 m69;
                        f32 m72;
                        u64 m76;
                        if (!(t60 > 0.0f)) {
                            f32 v18 = At<f32>(locC, 0x1C);
                            f32 v19 = At<f32>(loc44, 0x64);
                            f32 v20 = At<f32>(loc44, 0x68);
                            f32 m10;
                            f32 m9;
                            f32 m11;
                            if (!(v18 < m0)) {
                                m10 = t4;
                                m9 = v20;
                                m11 = v19;
                            } else {
                                f32 v21 = At<f32>(locC, 0x14);
                                f32 v22 = At<f32>(locC, 0x18);
                                f32 t61 = v22 * v18;
                                f32 v23 = At<f32>(locC, 0x10);
                                f32 t62 = v21 * v18;
                                f32 t63 = v23 * v18;
                                f32 t64 = 1.0f / m0;
                                f32 t65 = t64 * t61;
                                f32 t66 = t64 * t62;
                                f32 t67 = t64 * t63;
                                f32 v24 = At<f32>(a2, 0x0);
                                f32 v25 = At<f32>(a2, 0x4);
                                f32 t68 = t65 + v24;
                                f32 v26 = At<f32>(a2, 0x8);
                                f32 t69 = t66 + v25;
                                f32 t70 = t67 + v26;
                                m10 = t68;
                                m9 = t69;
                                m11 = t70;
                            }
                            m70 = m10;
                            m69 = m9;
                            m72 = m11;
                            m76 = (u64)(u64)self;
                        } else {
                            f32 m60;
                            f32 m59;
                            f32 m62;
                            u64 m66;
                            if (!(m7 > 1.1920928955078125e-07f)) {
                                f32 v27 = At<f32>(locC, 0x1C);
                                f32 v28 = At<f32>(loc44, 0x64);
                                f32 v29 = At<f32>(loc44, 0x68);
                                f32 m16;
                                f32 m15;
                                f32 m17;
                                if (!(v27 < m0)) {
                                    m16 = t4;
                                    m15 = v29;
                                    m17 = v28;
                                } else {
                                    f32 v30 = At<f32>(locC, 0x14);
                                    f32 v31 = At<f32>(locC, 0x18);
                                    f32 t71 = v31 * v27;
                                    f32 v32 = At<f32>(locC, 0x10);
                                    f32 t72 = v30 * v27;
                                    f32 t73 = v32 * v27;
                                    f32 t74 = 1.0f / m0;
                                    f32 t75 = t74 * t71;
                                    f32 t76 = t74 * t72;
                                    f32 t77 = t74 * t73;
                                    f32 v33 = At<f32>(a2, 0x0);
                                    f32 v34 = At<f32>(a2, 0x4);
                                    f32 t78 = t75 + v33;
                                    f32 v35 = At<f32>(a2, 0x8);
                                    f32 t79 = t76 + v34;
                                    f32 t80 = t77 + v35;
                                    m16 = t78;
                                    m15 = t79;
                                    m17 = t80;
                                }
                                m60 = m16;
                                m59 = m15;
                                m62 = m17;
                                m66 = (u64)(u64)self;
                            } else {
                                v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t30, 0);
                                f64 v36 = At<f64>(G_71013BF2E0, 0);
                                v4f t82 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t83 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t82)), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t83)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t82, t84)), vdup_n_f32(0));
                                v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(t83, t85)), vdup_n_f32(0));
                                v4f t87 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));
                                v4f t88 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t82, t87)), vdup_n_f32(0));
                                v4f t89 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t88)), vdup_n_f32(0));
                                f32 t90 = t60 * vgetq_lane_f32(t89, 0);
                                f32 m50;
                                f32 m49;
                                f32 m52;
                                u64 m56;
                                if (!(t90 > 1.1920928955078125e-07f)) {
                                    f32 v37 = At<f32>(locC, 0x1C);
                                    f32 v38 = At<f32>(loc44, 0x64);
                                    f32 v39 = At<f32>(loc44, 0x68);
                                    f32 m22;
                                    f32 m21;
                                    f32 m23;
                                    if (!(v37 < m0)) {
                                        m22 = t4;
                                        m21 = v39;
                                        m23 = v38;
                                    } else {
                                        f32 v40 = At<f32>(locC, 0x14);
                                        f32 v41 = At<f32>(locC, 0x18);
                                        f32 t91 = v41 * v37;
                                        f32 v42 = At<f32>(locC, 0x10);
                                        f32 t92 = v40 * v37;
                                        f32 t93 = v42 * v37;
                                        f32 t94 = 1.0f / m0;
                                        f32 t95 = t94 * t91;
                                        f32 t96 = t94 * t92;
                                        f32 t97 = t94 * t93;
                                        f32 v43 = At<f32>(a2, 0x0);
                                        f32 v44 = At<f32>(a2, 0x4);
                                        f32 t98 = t95 + v43;
                                        f32 v45 = At<f32>(a2, 0x8);
                                        f32 t99 = t96 + v44;
                                        f32 t100 = t97 + v45;
                                        m22 = t98;
                                        m21 = t99;
                                        m23 = t100;
                                    }
                                    m50 = m22;
                                    m49 = m21;
                                    m52 = m23;
                                    m56 = (u64)(u64)self;
                                } else {
                                    f32 t101 = t15 * t8;
                                    f32 t102 = __builtin_elementwise_fma(t0, t14, t101);
                                    f32 t103 = m7 * t90;
                                    f32 t104 = __builtin_elementwise_fma(t10, t16, t102);
                                    f32 t105 = t104 / t103;
                                    f32 t106 = -1.0f - t105;
                                    f32 t107 = (t106 >= 0.0f) ? -1.0f : t105;
                                    f32 t108 = t107 + -1.0f;
                                    f32 t109 = (t108 >= 0.0f) ? 1.0f : t107;
                                    f32 r0 = Fn_acosf(t109);
                                    f32 v46 = At<f32>(G_71013BEF24, 0);
                                    f32 m40;
                                    f32 m39;
                                    f32 m42;
                                    u64 m46;
                                    if (r0 >= v46) {
                                        f32 v47 = At<f32>(a3, 0x0);  // cold
                                        At<f32>(locC, 0x18) = t4;  // cold
                                        f32 v48 = At<f32>(a3, 0x10);  // cold
                                        f32 t110 = t10 * v48;  // cold
                                        f32 v49 = At<f32>(a3, 0x20);  // cold
                                        f32 t111 = __builtin_elementwise_fma(-(t8), v49, t110);  // cold
                                        f32 t112 = t0 * v49;  // cold
                                        f32 t113 = __builtin_elementwise_fma(-(t10), v47, t112);  // cold
                                        f32 t114 = t8 * v47;  // cold
                                        At<f32>(loc2C, 0xC) = t111;  // cold
                                        At<f32>(loc2C, 0x10) = t113;  // cold
                                        f32 t115 = __builtin_elementwise_fma(-(t0), v48, t114);  // cold
                                        At<f32>(loc2C, 0x14) = t115;  // cold
                                        Floats3f r1 = Fn_SafeNormalized((loc2C + 0xC));  // cold
                                        f32 t116 = t14 * v48;  // cold
                                        f32 t117 = __builtin_elementwise_fma(-(v47), t15, t116);  // cold
                                        f32 t118 = r1.f0 * 0.25f;  // cold
                                        f32 t119 = r1.f1 * 0.25f;  // cold
                                        f32 t120 = r1.f2 * 0.25f;  // cold
                                        At<f32>(locC, 0x4) = t119;  // cold
                                        At<f32>(locC, 0x8) = t118;  // cold
                                        f32 t121 = m0 * t118;  // cold
                                        f32 t122 = m0 * t119;  // cold
                                        f32 t123 = t16 * v47;  // cold
                                        f32 t124 = __builtin_elementwise_fma(-(v49), t14, t123);  // cold
                                        At<f32>(locC, 0x0) = t120;  // cold
                                        At<f32>(loc2C, 0x14) = t117;  // cold
                                        At<f32>(locC, 0x14) = t122;  // cold
                                        f32 t125 = m0 * t120;  // cold
                                        At<f32>(locC, 0xC) = t121;  // cold
                                        At<f32>(locC, 0x10) = t125;  // cold
                                        f32 t126 = t15 * v49;  // cold
                                        f32 t127 = __builtin_elementwise_fma(-(v48), t16, t126);  // cold
                                        At<f32>(loc2C, 0xC) = t127;  // cold
                                        At<f32>(loc2C, 0x10) = t124;  // cold
                                        Floats3f r2 = Fn_SafeNormalized((loc2C + 0xC));  // cold
                                        f32 v50 = At<f32>(locC, 0x4);  // cold
                                        f32 v51 = At<f32>(locC, 0x8);  // cold
                                        f32 v52 = At<f32>(locC, 0xC);  // cold
                                        f32 v53 = At<f32>(locC, 0x10);  // cold
                                        f32 t128 = r2.f0 * 0.25f;  // cold
                                        f32 v54 = At<f32>(locC, 0x14);  // cold
                                        f32 t129 = r2.f1 * 0.25f;  // cold
                                        f32 t130 = r2.f2 * 0.25f;  // cold
                                        f32 v55 = At<f32>(locC, 0x0);  // cold
                                        f32 t131 = -(m0 * v51);  // cold
                                        f32 t132 = -(m0 * v50);  // cold
                                        f32 t133 = m0 * t128;  // cold
                                        f32 t134 = -(m0 * t128);  // cold
                                        f32 t135 = m0 * t129;  // cold
                                        f32 t136 = -(m0 * t129);  // cold
                                        f32 t137 = -(m0 * v55);  // cold
                                        f32 t138 = m0 * t130;  // cold
                                        f32 t139 = -(m0 * t130);  // cold
                                        f32 t140 = v52;  // cold
                                        if (!(((u32)((u32)a5 & 0x1u) != 0)))
                                            t140 = t131;
                                        f32 v56 = At<f32>(a2, 0x0);  // cold
                                        f32 v57 = At<f32>(a2, 0x4);  // cold
                                        f32 t141 = ((u32)((u32)a5 & 0x1u) != 0) ? v54 : t132;  // cold
                                        f32 t142 = ((u32)((u32)a5 & 0x1u) != 0) ? t133 : t134;  // cold
                                        f32 t143 = ((u32)((u32)a5 & 0x1u) != 0) ? t135 : t136;  // cold
                                        f32 v58 = At<f32>(a2, 0x8);  // cold
                                        f32 t144 = ((u32)((u32)a5 & 0x1u) != 0) ? v53 : t137;  // cold
                                        f32 t145 = ((u32)((u32)a5 & 0x1u) != 0) ? t138 : t139;  // cold
                                        f32 t146 = t141 + v57;  // cold
                                        f32 t147 = t140 + v56;  // cold
                                        f32 t148 = t144 + v58;  // cold
                                        At<f32>(loc2C, 0xC) = t147;  // cold
                                        At<f32>(loc2C, 0x10) = t146;  // cold
                                        f32 v59 = At<f32>(locC, 0x18);  // cold
                                        At<f32>(loc2C, 0x14) = t148;  // cold
                                        f32 t149 = v59 + t142;  // cold
                                        f32 v60 = At<f32>(loc44, 0x68);  // cold
                                        f32 t150 = v60 + t143;  // cold
                                        At<f32>(loc2C, 0x0) = t149;  // cold
                                        At<f32>(loc2C, 0x4) = t150;  // cold
                                        f32 v61 = At<f32>(loc44, 0x64);  // cold
                                        f32 t151 = v61 + t145;  // cold
                                        At<f32>(loc2C, 0x8) = t151;  // cold
                                        f32 r3 = Fn_Get667930(a2, (loc2C + 0xC), (loc2C + 0x0), (loc44 + 0x0), 0xA);  // cold
                                        f32 m28;  // cold
                                        f32 m27;  // cold
                                        f32 m29;  // cold
                                        u64 m31;  // cold
                                        if (!(r3 > 0.0f)) {  // cold
                                            f32 v62 = At<f32>(loc44, 0x0);  // cold
                                            f32 v63 = At<f32>(loc44, 0x4);  // cold
                                            f32 v64 = At<f32>(loc44, 0x8);  // cold
                                            m28 = v62;  // cold
                                            m27 = v63;  // cold
                                            m29 = v64;  // cold
                                            m31 = 0x0;  // cold
                                        } else {
                                            f32 v65 = At<f32>(locC, 0x1C);  // cold
                                            f32 t152 = v65 / r3;  // cold
                                            f32 t153 = t152 + -1.0f;  // cold
                                            f32 t154 = (t153 >= 0.0f) ? 1.0f : t152;  // cold
                                            Floats3f r4 = Fn_7100666D70(a2, (loc2C + 0xC), (loc2C + 0x0), (loc44 + 0x0), t154);  // cold
                                            m28 = r4.f0;  // cold
                                            m27 = r4.f1;  // cold
                                            m29 = r4.f2;  // cold
                                            m31 = 0x0;  // cold
                                        }
                                        m40 = m28;  // cold
                                        m39 = m27;  // cold
                                        m42 = m29;  // cold
                                        m46 = m31;  // cold
                                    } else {
                                        f32 v66 = At<f32>(locC, 0x1C);
                                        f32 v67 = At<f32>(loc44, 0x64);
                                        f32 v68 = At<f32>(loc44, 0x68);
                                        f32 m35;
                                        f32 m34;
                                        f32 m36;
                                        if (!(v66 < m0)) {
                                            m35 = t4;
                                            m34 = v68;
                                            m36 = v67;
                                        } else {
                                            f32 v69 = At<f32>(locC, 0x14);
                                            f32 v70 = At<f32>(locC, 0x18);
                                            f32 t155 = v70 * v66;
                                            f32 v71 = At<f32>(locC, 0x10);
                                            f32 t156 = v69 * v66;
                                            f32 t157 = v71 * v66;
                                            f32 t158 = 1.0f / m0;
                                            f32 t159 = t158 * t155;
                                            f32 t160 = t158 * t156;
                                            f32 t161 = t158 * t157;
                                            f32 v72 = At<f32>(a2, 0x0);
                                            f32 v73 = At<f32>(a2, 0x4);
                                            f32 t162 = t159 + v72;
                                            f32 v74 = At<f32>(a2, 0x8);
                                            f32 t163 = t160 + v73;
                                            f32 t164 = t161 + v74;
                                            m35 = t162;
                                            m34 = t163;
                                            m36 = t164;
                                        }
                                        m40 = m35;
                                        m39 = m34;
                                        m42 = m36;
                                        m46 = 0x0;
                                    }
                                    m50 = m40;
                                    m49 = m39;
                                    m52 = m42;
                                    m56 = m46;
                                }
                                m60 = m50;
                                m59 = m49;
                                m62 = m52;
                                m66 = m56;
                            }
                            m70 = m60;
                            m69 = m59;
                            m72 = m62;
                            m76 = m66;
                        }
                        m80 = m70;
                        m79 = m69;
                        m82 = m72;
                        m86 = m76;
                    }
                    m90 = m80;
                    m89 = m79;
                    m92 = m82;
                    m96 = m86;
                }
                m100 = m90;
                m99 = m89;
                m102 = m92;
                m106 = m96;
            }
            m110 = m100;
            m109 = m99;
            m112 = m102;
            m115 = m106;
        }
        m119 = m110;
        m118 = m109;
        m121 = m112;
        m123 = m115;
    }
    return {m119, m118, m121};
}
