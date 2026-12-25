// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEAC8 __asm__("g_71013BEAC8");
extern u8 G_71013BED98[] __asm__("g_71013BED98");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C4BEA[] __asm__("g_71013C4BEA");
extern u8 G_71013C55C0[] __asm__("g_71013C55C0");
u64 Fn_710008A8F0(void*, u64, u64, u64, void*, u64) __asm__("Fn_710008A8F0");

struct Obj8A8F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2C];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u32 mUnk48;  // 0x48
};

u64 Fn_710008A8F0(Obj8A8F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5) __asm__("Fn_710008A8F0");

// 0x710008A8F0
u64 Fn_710008A8F0(Obj8A8F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0x10];
    u32 t0 = (u32)(s8)(u32)a3;
    u32 m3;
    u32 m10;
    u64 m6;
    if (t0 > 0x3u) {
        m3 = 0x0;  // cold
        m10 = 0x0;  // cold
        m6 = 0x0;  // cold
    } else {
        u32 v0 = At<u32>(a4, 0x0);
        u32 v1 = At<u32>(a4, 0x4);
        u32 v2 = At<u32>(a4, 0x8);
        u32 v3 = At<u32>(a4, 0xC);
        u32 t1 = (u32)(v2 - v0);
        u32 t2 = (u32)(v3 - v1);
        u32 t3 = (u32)(v0 + (u32)((s32)t1 >> 1));
        u32 t4 = (u32)(v1 + (u32)((s32)t2 >> 1));
        u32 m0;
        u32 m2;
        u64 m1;
        switch (t0) {
        case 2:
            {
                u64 t5 = (u64)((u64)t3 | ((u64)v3 << 32));
                m0 = t4;
                m2 = v0;
                m1 = t5;
            }
            break;
        case 1:
            {
                u64 t6 = (u64)((u64)v2 | ((u64)t4 << 32));
                m0 = v1;
                m2 = t3;
                m1 = t6;
            }
            break;
        case 0:
            {
                u64 t7 = (u64)((u64)t3 | ((u64)t4 << 32));
                m0 = v1;
                m2 = v0;
                m1 = t7;
            }
            break;
        case 3:
            {
                u64 t8 = (u64)((u64)v2 | ((u64)v3 << 32));
                m0 = t4;
                m2 = t3;
                m1 = t8;
            }
            break;
        }
        m3 = m0;
        m10 = m2;
        m6 = m1;
    }
    u64 t9 = (u64)((u64)m10 | ((u64)m3 << 32));
    u64 t10 = (u64)(m6 >> 32);
    At<u64>(frame, 0x0) = t9;
    At<u64>(frame, 0x8) = m6;
    u32 t11 = (u32)((u32)a5 & 0xFFu);
    u64 m20;
    u64 m19;
    u64 m18;
    u64 m17;
    u32 m24;
    u64 m334;
    if (!(t11 != 0x2u)) {
        u64 v12 = self->mUnk00;
        u64 v13 = self->mUnk08;
        u64 v14 = At<u64>((void*)v12, 0x0);
        m20 = v14;
        m19 = v13;
        m18 = v12;
        m17 = (u64)(u64)self;
        m24 = 0x2;
        goto tail0;
    }
    {
        u64 v4 = self->mUnk00;
        u64 v5 = self->mUnk08;
        u32 t12 = (u32)(((s32)m10 < (s32)m3) ? m10 : m3);
        u32 v6 = At<u32>((void*)v5, 0xC);
        u64 v7 = At<u64>((void*)v4, 0x0);
        u32 m11;
        if (((t12 >> 31) & 1) != 0) {
            m11 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 v9 = At<u32>((void*)v7, 0x1C);
            u32 t13 = (u32)(v8 >> (v6 & 31));
            u32 t14 = (u32)(v9 >> (v6 & 31));
            u32 t15 = (u32)((((s32)t13 > (s32)m10) ? (s32)t14 > (s32)m3 : 0) ? 1 : 0);
            m11 = t15;
        }
        u32 t16 = (u32)(((s32)(u32)m6 < (s32)(u32)t10) ? (u32)m6 : (u32)t10);
        u32 m14;
        u32 m15;
        u32 m13;
        if (((t16 >> 31) & 1) != 0) {
            m14 = 0x0;
            m15 = 0x1;
            m13 = t16;
        } else {
            u32 v10 = At<u32>((void*)v7, 0x18);
            u32 v11 = At<u32>((void*)v7, 0x1C);
            u32 t17 = (u32)(v10 >> (v6 & 31));
            u32 t18 = (u32)(v11 >> (v6 & 31));
            u32 t19 = (u32)((((s32)t17 > (s32)(u32)m6) ? (s32)t18 > (s32)(u32)t10 : 0) ? 1 : 0);
            u32 t20 = (u32)(((u32)(t19 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
            m14 = t19;
            m15 = t20;
            m13 = t17;
        }
        u32 t21 = (u32)(m14 & 0x1u);
        u32 t22 = (u32)((m11 != 0x0u) ? m15 : t21);
        if ((u32)(t22 & 0xFFu) != 0) {
            m20 = v7;
            m19 = v5;
            m18 = v4;
            m17 = (u64)m13;
            m24 = t22;
            goto tail0;
        }
        m334 = (u64)m13;
        goto tail1;
    }
    tail0:;
    {
        u32 t23 = (u32)(~(u32)a2);
        u64 m184;
        u64 m176;
        if ((u64)((u64)t23 & 0x7ull) == 0) {
            m184 = a2;
            m176 = m17;
        } else {
            f32 v15 = At<f32>((void*)m20, 0x28);
            f32 v16 = At<f32>((void*)m20, 0x2C);
            f32 v17 = At<f32>((void*)m19, 0x14);
            f32 v18 = G_71013BEAC8;
            f32 t24 = v17 * v18;
            f32 t25 = (f32)(s32)m10;
            f32 v19 = At<f32>(G_71013BED98, 0);
            f32 t26 = v17 * v19;
            f32 t27 = __builtin_elementwise_fma(v17, -2.0f, t24);
            f32 t28 = __builtin_elementwise_fma(t25, v17, v15);
            f32 t29 = t28 - t26;
            f32 t30 = (f32)(s32)m3;
            f32 t31 = __builtin_elementwise_fma(t30, v17, v16);
            f32 t32 = t31 - t26;
            f32 t33 = (f32)(s32)(u32)m6;
            f32 t34 = __builtin_elementwise_fma(t33, v17, v15);
            f32 t35 = (f32)(s32)(u32)t10;
            f32 t36 = t27 + t34;
            f32 t37 = __builtin_elementwise_fma(t35, v17, v16);
            f32 t38 = t24 + t37;
            u32 m161;
            u64 m116;
            u64 m153;
            if ((((u32)a2 >> 0) & 1) != 0) {
                m116 = m17;
                goto tail2;
            }
            {
                u32 v20 = At<u32>((void*)m18, 0x280);
                u32 m105;
                u32 m63;
                u32 m98;
                if (v20 == 0) {
                    m116 = m17;
                    goto tail2;
                }
                {
                    f32 v21 = self->mUnk3C;
                    f32 v22 = self->mUnk40;
                    u32 v23 = (u32)At<u8>((void*)m18, 0x348);
                    u32 m49;
                    u64 l0 = m17;
                    u64 l1 = 0x0;
                    u64 l2 = (u64)((u64)m18 + 0x290);
                    u64 l3 = 0x1;
                    for (;;) {
                        u32 t39 = (u32)(v23 >> ((u32)l1 & 31));
                        u64 m40;
                        if (((t39 >> 0) & 1) == 0) {
                            m40 = l3;
                            goto tail4;
                        } else {
                            f32 v24 = At<f32>((void*)l2, -0xC);
                            f32 v25 = At<f32>((void*)l2, -0x8);
                            f32 v26 = At<f32>((void*)l2, -0x4);
                            f32 t40 = (v24 >= 0.0f) ? t29 : t36;
                            f32 t41 = (v25 >= 0.0f) ? t32 : t38;
                            [[gnu::nodebug]] f32 t42 = v25 * t41;
                            [[gnu::nodebug]] f32 t43 = __builtin_elementwise_fma(v24, t40, t42);
                            f32 t44 = (v26 >= 0.0f) ? v21 : v22;
                            f32 v27 = At<f32>((void*)l2, 0x0);
                            f32 t45 = __builtin_elementwise_fma(v26, t44, t43);
                            if (t45 >= v27) {
                                m49 = t39;
                                break;
                            } else {
                                u32 m31;
                                if ((u32)l3 != 0x1u) {
                                    m31 = 0x2;
                                } else {
                                    f32 t46 = (v24 >= 0.0f) ? t36 : t29;
                                    f32 t47 = (v25 >= 0.0f) ? t38 : t32;
                                    [[gnu::nodebug]] f32 t48 = v25 * t47;
                                    f32 t49 = __builtin_elementwise_fma(v24, t46, t48);
                                    f32 t50 = (v26 >= 0.0f) ? v22 : v21;
                                    f32 t51 = __builtin_elementwise_fma(v26, t50, t49);
                                    u32 t52 = (u32)((t51 >= v27) ? 0x2u : 0x0u + 1);
                                    m31 = t52;
                                }
                                m40 = (u64)m31;
                                goto tail4;
                            }
                        }
                        tail4:;
                        {
                            if ((u64)v20 != (u64)((u64)l1 + 0x1)) {
                                u64 nl0 = (u64)t39;
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                u64 nl3 = m40;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                if ((u32)m40 != 0x1u) {
                                    if ((u32)m40 != 0x2u) {
                                        m49 = t39;
                                        break;
                                    } else {
                                        m63 = t39;
                                        goto tail3;
                                    }
                                } else {
                                    m116 = (u64)t39;
                                    goto tail2;
                                }
                            }
                        }
                    }
                    m105 = 0x0;
                    m98 = m49;
                    goto tail7;
                }
                tail3:;
                {
                    f32 t53 = t29 + t36;
                    f32 t54 = t32 + t38;
                    f32 t55 = t53 * 0.5f;
                    f32 t56 = t54 * 0.5f;
                    v4f t57 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t58 = t55 - t29;
                    f32 t59 = t56 - t32;
                    f32 t60 = t58 * t58;
                    f32 t61 = __builtin_elementwise_fma(t59, t59, t60);
                    f32 m68;
                    if (!(t61 > 0.0f)) {
                        m68 = 0.0f;
                    } else {
                        f64 v28 = G_71013BF2E0;
                        v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t57, 0);
                        v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(t62, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                        f32 t71 = t61 * vgetq_lane_f32(t70, 0);
                        m68 = t71;
                    }
                    f32 v29 = At<f32>((void*)m18, 0x278);
                    f32 t72 = t55 - v29;
                    f32 v30 = At<f32>((void*)m18, 0x27C);
                    f32 t73 = t56 - v30;
                    f32 t74 = t72 * t72;
                    f32 t75 = __builtin_elementwise_fma(t73, t73, t74);
                    f32 m71;
                    if (!(t75 > 0.0f)) {
                        m71 = 0.0f;
                    } else {
                        v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t57, 0);
                        f64 v31 = G_71013BF2E0;
                        v4f t77 = vcombine_f32(vget_low_f32(vmaxq_f32(t76, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                        v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                        v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
                        v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                        f32 t85 = t75 * vgetq_lane_f32(t84, 0);
                        m71 = t85;
                    }
                    f32 v32 = At<f32>((void*)m19, 0x4C);
                    f32 t86 = v32 - m71;
                    u32 m75;
                    u32 m83;
                    if (t86 > m68) {
                        m75 = 0x2;
                        goto tail8;
                    }
                    {
                        f32 t87 = __builtin_fabsf(t86);
                        if (!(!(t87 < m68))) {
                            m75 = 0x10;
                            goto tail8;
                        }
                        m83 = 0x8;
                        goto tail9;
                    }
                    tail8:;
                    {
                        f32 v33 = At<f32>((void*)m19, 0x40);
                        f32 t88 = v33 - m71;
                        u32 m78;
                        if (t88 > m68) {
                            m78 = 0x0;  // cold
                        } else {
                            f32 t89 = __builtin_fabsf(t88);
                            u32 m76;
                            if (t89 < m68) {
                                m76 = 0x20;  // cold
                            } else {
                                m76 = 0x4;
                            }
                            m78 = m76;
                        }
                        u32 t90 = (u32)(m78 | 0x8u);
                        u32 t91 = (u32)(m75 | t90);
                        m83 = t91;
                    }
                    tail9:;
                    m105 = m83;
                    m98 = m63;
                }
                tail7:;
                m161 = m105;
                m153 = (u64)m98;
                goto tail10;
            }
            tail2:;
            {
                f32 t92 = t29 + t36;
                f32 t93 = t32 + t38;
                f32 t94 = t92 * 0.5f;
                f32 t95 = t93 * 0.5f;
                v4f t96 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t97 = t94 - t29;
                f32 t98 = t95 - t32;
                f32 t99 = t97 * t97;
                f32 t100 = __builtin_elementwise_fma(t98, t98, t99);
                f32 m123;
                if (!(t100 > 0.0f)) {
                    m123 = 0.0f;
                } else {
                    f64 v34 = G_71013BF2E0;
                    v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), t96, 0);
                    v4f t102 = vcombine_f32(vget_low_f32(vmaxq_f32(t101, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                    f32 t110 = t100 * vgetq_lane_f32(t109, 0);
                    m123 = t110;
                }
                f32 v35 = At<f32>((void*)m18, 0x278);
                f32 t111 = t94 - v35;
                f32 v36 = At<f32>((void*)m18, 0x27C);
                f32 t112 = t95 - v36;
                f32 t113 = t111 * t111;
                f32 t114 = __builtin_elementwise_fma(t112, t112, t113);
                f32 m126;
                if (!(t114 > 0.0f)) {
                    m126 = 0.0f;
                } else {
                    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t96, 0);
                    f64 v37 = G_71013BF2E0;
                    v4f t116 = vcombine_f32(vget_low_f32(vmaxq_f32(t115, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vrsqrte_f32(vget_low_f32(t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t116), vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
                    f32 t124 = t114 * vgetq_lane_f32(t123, 0);
                    m126 = t124;
                }
                f32 v38 = At<f32>((void*)m19, 0x4C);
                f32 t125 = v38 - m126;
                u32 m130;
                u32 m138;
                if (t125 > m123) {
                    m130 = 0x2;
                    goto tail11;
                }
                {
                    f32 t126 = __builtin_fabsf(t125);
                    if (!(!(t126 < m123))) {
                        m130 = 0x10;
                        goto tail11;
                    }
                    m138 = 0x1;
                    goto tail12;
                }
                tail11:;
                {
                    f32 v39 = At<f32>((void*)m19, 0x40);
                    f32 t127 = v39 - m126;
                    u32 m133;
                    if (t127 > m123) {
                        m133 = 0x0;  // cold
                    } else {
                        f32 t128 = __builtin_fabsf(t127);
                        u32 m131;
                        if (t128 < m123) {
                            m131 = 0x20;  // cold
                        } else {
                            m131 = 0x4;
                        }
                        m133 = m131;
                    }
                    u32 t129 = (u32)(m133 | 0x1u);
                    u32 t130 = (u32)(m130 | t129);
                    m138 = t130;
                }
                tail12:;
                m161 = m138;
                m153 = m116;
            }
            tail10:;
            m184 = (u64)m161;
            m176 = m153;
        }
        u64 m297;
        if ((u32)((u32)m184 & 0x24u) == 0) {
            m297 = m176;
        } else {
            u32 t131 = (u32)((u32)m184 & 0x9u);
            u64 m263;
            if (t131 == 0) {
                m263 = m176;
            } else {
                u32 t132 = (u32)((u32)m184 & 0x12u);
                u64 m229;
                if (t132 == 0) {
                    m229 = m176;
                } else {
                    u32 t133 = (u32)(t0 + ((u32)a1 << 2));
                    u32 t134 = (u32)(t133 + 0x1u);
                    u64 m196;
                    if (t134 < 0x5u) {
                        u64 v40 = (u64)(s32)At<u32>((void*)m18, 0x34C);  // cold
                        u64 t135 = (u64)(m184 & 0xFFull);  // cold
                        u64 t136 = (u64)((u64)(u64)G_71013C4BEA + (v40 << 2));  // cold
                        u32 v41 = (u32)At<u8>((void*)t136, 0x0);  // cold
                        Fn_710008A8F0(self, (u64)t134, t135, (u64)v41, (frame + 0x0), (u64)m24);  // cold
                        u32 v42 = (u32)At<u8>((void*)t136, 0x1);  // cold
                        Fn_710008A8F0(self, (u64)t134, t135, (u64)v42, (frame + 0x0), (u64)m24);  // cold
                        u32 v43 = (u32)At<u8>((void*)t136, 0x2);  // cold
                        Fn_710008A8F0(self, (u64)t134, t135, (u64)v43, (frame + 0x0), (u64)m24);  // cold
                        u32 v44 = (u32)At<u8>((void*)t136, 0x3);  // cold
                        u64 r3 = Fn_710008A8F0(self, (u64)t134, t135, (u64)v44, (frame + 0x0), (u64)m24);  // cold
                        m196 = r3;  // cold
                    } else {
                        u64 v45 = (u64)(s32)self->mUnk48;
                        u32 t137 = (u32)(m3 >> 3);
                        u64 t138 = (u64)((u64)((u64)self + 0x48) + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xCu);
                        u64 t139 = (u64)((u64)(u64)(u32)m10 * (u64)(u64)(u32)0xAAAAAAABu);
                        At<u8>((void*)t138, 0xC) = (u8)(u32)m184;
                        At<u8>((void*)t138, 0xD) = (u8)m24;
                        u64 t140 = (u64)(t139 >> 34);
                        At<u32>((void*)t138, 0x4) = (u32)t140;
                        At<u32>((void*)t138, 0x8) = t137;
                        u32 v46 = self->mUnk48;
                        u32 t141 = (u32)(v46 + 0x1u);
                        self->mUnk48 = t141;
                        m196 = m176;
                    }
                    m229 = m196;
                }
                m263 = m229;
            }
            m297 = m263;
        }
        m334 = m297;
    }
    tail1:;
    return m334;
}
