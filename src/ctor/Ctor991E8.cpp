// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960");

struct Obj991E8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xED8];
    f32 mUnkEDC;  // 0xEDC
    f32 mUnkEE0;  // 0xEE0
};

struct Ret991E8 {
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
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret991E8 Init991E8(Obj991E8* self, u8* a1, u8* a2);

// 0x71000991E8
Ret991E8 Init991E8(Obj991E8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    Ret991E8 ret;
    u64 v0 = (u64)(s32)At<u32>(a1, 0x48);
    v4f m63;
    f32 m62;
    f32 m61;
    f32 m60;
    f32 m69;
    f32 m68;
    f32 m67;
    f32 m66;
    f32 m65;
    f32 m64;
    f32 m59;
    void* m70;
    if ((u32)v0 == 0) {
        m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m62 = 0.0f;
        m61 = 0.0f;
        m60 = 0.0f;
        m69 = 0.0f;
        m68 = 0.0f;
        m67 = 0.0f;
        m66 = 0.0f;
        m65 = 0.0f;
        m64 = 0.0f;
        m59 = 0.0f;
        m70 = self;
    } else {
        f32 v1 = self->mUnkEE0;
        f32 v2 = At<f32>(a2, 0x0);
        u64 t0 = (u64)(v0 + (v0 << 3));
        f32 v3 = At<f32>(a2, 0x4);
        f32 v4 = self->mUnkEDC;
        u64 t1 = (u64)(t0 << 4);
        f32 v5 = At<f32>(a2, 0x8);
        At<f32>(frame, 0x18) = v3;
        At<f32>(frame, 0x1C) = v2;
        f32 t2 = v1 + 0.0f;
        f32 v6 = At<f32>(a2, 0xC);
        f32 t3 = v4 + 0.0f;
        u64 v7 = At<u64>(a1, 0x968);
        f32 v8 = At<f32>(a2, 0x1C);
        f32 v9 = At<f32>(a2, 0x20);
        At<f32>(frame, 0x10) = v6;
        At<f32>(frame, 0x14) = v5;
        f32 v10 = At<f32>(a2, 0x10);
        f32 v11 = At<f32>(a2, 0x14);
        f32 v12 = At<f32>(a2, 0x18);
        f32 t4 = __builtin_fminf(t2, 1.0f);
        u32 v13 = self->mUnk00;
        At<f32>(frame, 0x8) = v11;
        At<f32>(frame, 0xC) = v10;
        f32 t5 = t3 + 1.0f;
        f32 t6 = (t3 < 1.0f) ? t5 : 2.0f;
        v4f m47;
        f32 m46;
        f32 m45;
        f32 m44;
        f32 m54;
        f32 m53;
        f32 m52;
        f32 m51;
        f32 m50;
        f32 m48;
        f32 m43;
        f32 l0 = t3;
        f32 l1 = 0.0f;
        f32 l2 = 0.0f;
        f32 l3 = 0.0f;
        f32 l4 = 0.0f;
        v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        f32 l6 = 0.0f;
        f32 l7 = 0.0f;
        f32 l8 = 0.0f;
        f32 l9 = 0.0f;
        f32 l10 = 0.0f;
        f32 l11 = 0.0f;
        u64 l12 = v7;
        u64 l13 = t1;
        for (;;) {
            u32 v14 = At<u32>((void*)l12, 0x30);
            u64 t7 = (u64)((v14 != v13) ? l12 : (u64)(u64)((u8*)l12 + 0x48));
            f32 v15 = At<f32>((void*)t7, 0x8);
            f32 v16 = At<f32>((void*)t7, 0x10);
            u32 t8 = __builtin_bit_cast(u32, v15);
            u32 t9 = (u32)(0x7F800000u & ~ t8);
            u32 t10 = __builtin_bit_cast(u32, v16);
            u32 t11 = (u32)(0x7F800000u & ~ t10);
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            f32 m33;
            v4f m34;
            f32 m35;
            f32 m37;
            f32 m38;
            f32 m39;
            f32 m40;
            f32 m41;
            if ((t9 != 0x0u) ? t11 == 0x0u : 1) {
                m29 = v16;
                m30 = l1;
                m31 = l2;
                m32 = l3;
                m33 = l4;
                m34 = l5;
                m35 = l6;
                m37 = l7;
                m38 = l8;
                m39 = l9;
                m40 = l10;
                m41 = l11;
            } else {
                f32 t12 = __builtin_elementwise_fma(v15, v15, 0.0f);
                f32 v17 = At<f32>(G_71013BE960, 0);
                f32 t13 = __builtin_elementwise_fma(v16, v16, t12);
                f32 m14;
                f32 m15;
                f32 m16;
                f32 m17;
                f32 m18;
                v4f m19;
                f32 m20;
                f32 m24;
                f32 m25;
                f32 m26;
                f32 m27;
                f32 m28;
                if (!(t13 >= v17)) {
                    m14 = t13;
                    m15 = l1;
                    m16 = l2;
                    m17 = l3;
                    m18 = l4;
                    m19 = l5;
                    m20 = l6;
                    m24 = l7;
                    m25 = l8;
                    m26 = l9;
                    m27 = l10;
                    m28 = l11;
                } else {
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t15 = __builtin_bit_cast(f64, (u64)t10);
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t14), 1));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
                    f32 v18 = At<f32>(frame, 0x1C);
                    f32 t29 = l3 + v18;
                    f32 v19 = At<f32>(frame, 0x18);
                    f32 t30 = vgetq_lane_f32(t28, 2);
                    f32 t31 = l2 + v19;
                    f32 v20 = At<f32>(frame, 0x14);
                    f32 t32 = vgetq_lane_f32(t28, 1);
                    f32 t33 = l11 + v20;
                    f32 t34 = t31 * vgetq_lane_f32(t28, 1);
                    f32 t35 = __builtin_elementwise_fma(t29, vgetq_lane_f32(t28, 0), t34);
                    f32 t36 = __builtin_elementwise_fma(t33, vgetq_lane_f32(t28, 2), t35);
                    f32 m0;
                    f32 m1;
                    f32 m6;
                    if (t36 > 1.1920928955078125e-07f) {
                        m0 = 0.0f;
                        m1 = 0.0f;
                        m6 = 0.0f;
                    } else {
                        f32 t37 = vgetq_lane_f32(t28, 0) * t36;
                        f32 t38 = t32 * t36;
                        f32 t39 = t30 * t36;
                        f32 t40 = t29 - t37;
                        f32 t41 = t31 - t38;
                        f32 t42 = t33 - t39;
                        f32 t43 = t6 * t37;
                        f32 t44 = t6 * t38;
                        f32 t45 = t6 * t39;
                        f32 t46 = t4 * t40;
                        f32 t47 = t4 * t41;
                        f32 t48 = t4 * t42;
                        f32 t49 = t43 + t46;
                        f32 t50 = t44 + t47;
                        f32 t51 = t45 + t48;
                        f32 t52 = -(t49);
                        f32 t53 = -(t50);
                        f32 t54 = -(t51);
                        m0 = t52;
                        m1 = t53;
                        m6 = t54;
                    }
                    f32 v21 = At<f32>(frame, 0xC);
                    f32 v22 = At<f32>(frame, 0x10);
                    f32 t55 = l7 + v12;
                    f32 v23 = At<f32>(frame, 0x8);
                    f32 t56 = l1 + v9;
                    f32 t57 = l10 + v22;
                    f32 t58 = l9 + v21;
                    f32 t59 = l8 + v23;
                    f32 t60 = t32 * t58;
                    f32 t61 = __builtin_elementwise_fma(vgetq_lane_f32(t28, 0), t57, t60);
                    f32 t62 = __builtin_elementwise_fma(t30, t59, t61);
                    f32 t63 = -(t62 * t32);
                    f32 t64 = -(t62 * t30);
                    f32 t65 = -(t62 * vgetq_lane_f32(t28, 0));
                    f32 t66 = (t62 < 0.0f) ? t63 : 0.0f;
                    f32 t67 = (t62 < 0.0f) ? t64 : 0.0f;
                    f32 t68 = l6 + v8;
                    f32 t69 = (t62 < 0.0f) ? t65 : 0.0f;
                    f32 t70 = t32 * t68;
                    f32 t71 = __builtin_elementwise_fma(vgetq_lane_f32(t28, 0), t55, t70);
                    f32 t72 = __builtin_elementwise_fma(t30, t56, t71);
                    f32 m8;
                    f32 m9;
                    f32 m10;
                    if (t72 > 1.1920928955078125e-07f) {
                        m8 = 0.0f;
                        m9 = 0.0f;
                        m10 = 0.0f;
                    } else {
                        f32 t73 = vgetq_lane_f32(t28, 0) * t72;
                        f32 t74 = t32 * t72;
                        f32 t75 = t30 * t72;
                        f32 t76 = t55 - t73;
                        f32 t77 = t68 - t74;
                        f32 t78 = t56 - t75;
                        f32 t79 = t6 * t73;
                        f32 t80 = t6 * t74;
                        f32 t81 = t6 * t75;
                        f32 t82 = t4 * t76;
                        f32 t83 = t4 * t77;
                        f32 t84 = t4 * t78;
                        f32 t85 = t79 + t82;
                        f32 t86 = t80 + t83;
                        f32 t87 = t81 + t84;
                        f32 t88 = -(t85);
                        f32 t89 = -(t86);
                        f32 t90 = -(t87);
                        m8 = t88;
                        m9 = t89;
                        m10 = t90;
                    }
                    f32 t91 = vgetq_lane_f32(l5, 1);
                    f32 t92 = vgetq_lane_f32(l5, 0) + vgetq_lane_f32(t28, 0);
                    f32 t93 = l4 + t30;
                    f32 t94 = l3 + m0;
                    f32 t95 = l2 + m1;
                    f32 t96 = l11 + m6;
                    f32 t97 = l10 + t69;
                    f32 t98 = l9 + t66;
                    f32 t99 = l8 + t67;
                    f32 t100 = l7 + m8;
                    f32 t101 = l6 + m9;
                    f32 t102 = l1 + m10;
                    f32 t103 = t91 + t32;
                    v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 1);
                    m14 = t103;
                    m15 = t102;
                    m16 = t95;
                    m17 = t94;
                    m18 = t93;
                    m19 = t104;
                    m20 = t101;
                    m24 = t100;
                    m25 = t99;
                    m26 = t98;
                    m27 = t97;
                    m28 = t96;
                }
                m29 = m14;
                m30 = m15;
                m31 = m16;
                m32 = m17;
                m33 = m18;
                m34 = m19;
                m35 = m20;
                m37 = m24;
                m38 = m25;
                m39 = m26;
                m40 = m27;
                m41 = m28;
            }
            u64 t105 = (u64)(l13 - 0x90ull);
            if (l13 != 0x90ull) {
                f32 nl0 = m29;
                f32 nl1 = m30;
                f32 nl2 = m31;
                f32 nl3 = m32;
                f32 nl4 = m33;
                v4f nl5 = m34;
                f32 nl6 = m35;
                f32 nl7 = m37;
                f32 nl8 = m38;
                f32 nl9 = m39;
                f32 nl10 = m40;
                f32 nl11 = m41;
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x90;
                u64 nl13 = t105;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m47 = m34;
                m46 = m33;
                m45 = m32;
                m44 = m31;
                m54 = m41;
                m53 = m40;
                m52 = m39;
                m51 = m38;
                m50 = m37;
                m48 = m35;
                m43 = m30;
                break;
            }
        }
        m63 = m47;
        m62 = m46;
        m61 = m45;
        m60 = m44;
        m69 = m54;
        m68 = m53;
        m67 = m52;
        m66 = m51;
        m65 = m50;
        m64 = m48;
        m59 = m43;
        m70 = self;
    }
    u32 t106 = __builtin_bit_cast(u32, vgetq_lane_f32(m63, 0));
    v4f m88;
    f32 m87;
    f32 m90;
    if ((u32)(0x7F800000u & (u32)~t106) == 0) {
        m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m87 = 0.0f;
        m90 = 0.0f;
    } else {
        f32 t107 = vgetq_lane_f32(m63, 1);
        u32 t108 = __builtin_bit_cast(u32, t107);
        v4f m82;
        f32 m81;
        f32 m84;
        if ((u32)(0x7F800000u & (u32)~t108) == 0) {
            m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m81 = 0.0f;
            m84 = 0.0f;
        } else {
            u32 t109 = __builtin_bit_cast(u32, m62);
            v4f m78;
            f32 m77;
            f32 m80;
            if ((u32)(0x7F800000u & (u32)~t109) == 0) {
                m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m77 = 0.0f;
                m80 = 0.0f;
            } else {
                f32 t110 = t107 * t107;
                f32 t111 = __builtin_elementwise_fma(vgetq_lane_f32(m63, 0), vgetq_lane_f32(m63, 0), t110);
                f32 t112 = __builtin_elementwise_fma(m62, m62, t111);
                f32 v24 = At<f32>(G_71013BE960, 0);
                v4f m74;
                f32 m73;
                f32 m76;
                if (!(t112 >= v24)) {
                    m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m73 = 0.0f;
                    m76 = 0.0f;
                } else {
                    f64 t113 = __builtin_bit_cast(f64, (u64)t109);
                    v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(m63), vget_low_f32(m63)), vdup_n_f32(0));
                    v4f t115 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m63), 1));
                    v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vget_low_f32(vaddq_f32(t116, t114)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vpadd_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                    v4f t126 = vmulxq_laneq_f32(t115, t125, 0);
                    f32 t127 = vgetq_lane_f32(t126, 2);
                    f32 t128 = vgetq_lane_f32(t126, 1);
                    m74 = t126;
                    m73 = t128;
                    m76 = t127;
                }
                m78 = m74;
                m77 = m73;
                m80 = m76;
            }
            m82 = m78;
            m81 = m77;
            m84 = m80;
        }
        m88 = m82;
        m87 = m81;
        m90 = m84;
    }
    ret.mUnk00 = m61;
    ret.mUnk04 = m60;
    ret.mUnk08 = m69;
    ret.mUnk0C = m68;
    ret.mUnk10 = m67;
    ret.mUnk14 = m66;
    ret.mUnk18 = m65;
    ret.mUnk1C = m64;
    ret.mUnk20 = m59;
    ret.mUnk24 = vgetq_lane_f32(m88, 0);
    ret.mUnk28 = m87;
    ret.mUnk2C = m90;
    return ret;
}
