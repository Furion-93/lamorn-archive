// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_71002BDE00(void*, u64, void*) __asm__("Fn_71002BDE00");
Floats3f Fn_71002BF7C0(u64, u64, f32) __asm__("Fn_71002BF7C0");
Floats3f Fn_7100A0D404(void*, u64) __asm__("Fn_7100A0D404");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_Get2BFE58(void*, u64) __asm__("_Z9Get2BFE58P9Obj2BFE58Ph");

struct ObjF812EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

u32 GetF812EC(ObjF812EC* self, u64 a1, u32 a2, u8* a3, f32 f0);

// 0x7100F812EC
u32 GetF812EC(ObjF812EC* self, u64 a1, u32 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkDC;
    u64 m32;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0xD0368513u);
        if (!ent0) {
            goto tail0;  // cold
        } else {
            u64 v1 = (u64)ent0;
            m32 = v1;
            goto tail2;
        }
    }
    tail0:;
    {
        m32 = 0x0;
    }
    tail2:;
    u64 r1 = Fn_71002BDE00((u8*)self + 0x170, m32, (frame + 0x8));
    u32 m291;
    if ((u32)r1 != 0) {
        goto tail3;
    }
    {
        u64 v6 = At<u64>((void*)m32, 0xA8);
        u64 v7 = (u64)(s32)At<u32>(frame, 0x8);
        u64 t4 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x58u);
        u32 v8 = At<u32>((void*)t4, 0x60);
        f32 m104;
        f32 m105;
        f32 m107;
        f32 m108;
        f32 m109;
        bool m113;
        u32 m185;
        if (v8 != 0x1u) {
            goto tail3;
        }
        {
            Floats3f r2 = Fn_7100A0D404((u8*)self + 0x170, m32);
            Floats3f r3 = Fn_Get2BFE58((u8*)self + 0x170, m32);
            u64 v9 = self->mUnk20;
            u64 v10 = At<u64>((void*)v9, 0x38);
            f32 v11 = At<f32>((void*)v10, 0x3C);
            f32 v12 = At<f32>((void*)v10, 0x44);
            f32 t5 = r2.f0 - v11;
            f32 t6 = r3.f0 - v11;
            f32 t7 = r3.f2 - v12;
            f32 t8 = r2.f2 - v12;
            f32 t9 = __builtin_elementwise_fma(t5, t6, 0.0f);
            f32 t10 = __builtin_elementwise_fma(t8, t7, t9);
            bool t11 = (t10 < 0.0f);
            u32 m99;
            if ((((u32)a2 >> 0) & 1) != 0) {
                m104 = t10;
                m105 = t7;
                m107 = t5;
                m108 = v12;
                m109 = t8;
                m113 = t11;
                goto tail4;
            }
            {
                f32 m69;
                if (!(!(t10 < 0.0f))) {
                    goto tail5;
                }
                {
                    u64 v13 = self->mUnk30;
                    u32 v14 = (u32)At<u8>((void*)v13, 0x12D);
                    if (!(v14 == 0)) {
                        u64 v15 = self->mUnk20;
                        Floats3f r4 = Fn_71002BF7C0(a1, v15, f0);
                        f32 t12 = r4.f0 * r4.f0;
                        f32 t13 = __builtin_elementwise_fma(r4.f1, r4.f1, t12);
                        f32 t14 = __builtin_elementwise_fma(r4.f2, r4.f2, t13);
                        f32 m40;
                        if (!(t14 > 0.0f)) {
                            m40 = 0.0f;  // cold
                        } else {
                            v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v16 = At<f64>(G_71013BF2E0, 0);
                            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                            v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                            f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                            m40 = t25;
                        }
                        u64 v17 = self->mUnk30;
                        f32 r5 = Fn_EvaluateCurveRaw((u8*)v17 + 0x8, 0x0, m40);
                        u32 v18 = (u32)(s8)At<u8>((void*)v17, 0x32);
                        f32 m63;
                        if (v18 == 0x1u) {
                            f32 v19 = At<f32>((void*)v17, 0x28);  // cold
                            f32 v20 = At<f32>((void*)v17, 0x2C);  // cold
                            f32 t26 = v19 - r5;  // cold
                            f32 t27 = (t26 >= 0.0f) ? v19 : r5;  // cold
                            f32 t28 = t27 - v20;  // cold
                            f32 t29 = (t28 >= 0.0f) ? v20 : t27;  // cold
                            m63 = t29;  // cold
                        } else {
                            f32 m57;
                            if (v18 == 0x2u) {
                                f32 v21 = At<f32>((void*)v17, 0x28);  // cold
                                f32 v22 = At<f32>((void*)v17, 0x2C);  // cold
                                f32 t30 = v22 - v21;  // cold
                                f32 m52;  // cold
                                if (!(t30 > 0.0f)) {  // cold
                                    m52 = v21;  // cold
                                } else {
                                    f32 t31 = v22 + 1.1920928955078125e-07f;  // cold
                                    f32 m48;  // cold
                                    if (r5 > t31) {  // cold
                                        f32 t32 = r5 - v22;  // cold
                                        f32 t33 = t32 / t30;  // cold
                                        u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);  // cold
                                        u32 t35 = (u32)(t34 + 0x1u);  // cold
                                        f32 t36 = (f32)(s32)t35;  // cold
                                        f32 t37 = __builtin_elementwise_fma(-(t30), t36, r5);  // cold
                                        m48 = t37;  // cold
                                    } else {
                                        f32 t38 = v21 + -1.1920928955078125e-07f;  // cold
                                        f32 m45;  // cold
                                        if (!(r5 < t38)) {  // cold
                                            m45 = r5;  // cold
                                        } else {
                                            f32 t39 = r5 - v21;  // cold
                                            f32 t40 = t39 / t30;  // cold
                                            u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);  // cold
                                            u32 t42 = (u32)(((s32)(t41 - 0x0u) < 0) ? -t41 : t41);  // cold
                                            u32 t43 = (u32)(t42 + 0x1u);  // cold
                                            f32 t44 = (f32)(s32)t43;  // cold
                                            f32 t45 = __builtin_elementwise_fma(t30, t44, r5);  // cold
                                            m45 = t45;  // cold
                                        }
                                        m48 = m45;  // cold
                                    }
                                    m52 = m48;  // cold
                                }
                                m57 = m52;  // cold
                            } else {
                                m57 = r5;
                            }
                            m63 = m57;
                        }
                        f32 v23 = At<f32>(a3, 0x0);
                        f32 t46 = m63 - v23;
                        f32 t47 = (t46 >= 0.0f) ? m63 : v23;
                        m69 = t47;
                        goto tail6;
                    }
                    goto tail7;
                }
                tail6:;
                {
                    At<f32>(a3, 0x0) = m69;
                }
                tail7:;
                m99 = 0x0;
                goto tail8;
            }
            tail5:;
            {
                Floats3f r6 = Fn_7100A0D404((u8*)self + 0x170, m32);
                u64 v24 = self->mUnk20;
                u64 v25 = At<u64>((void*)v24, 0x38);
                f32 v26 = At<f32>((void*)v25, 0x3C);
                f32 v27 = At<f32>((void*)v25, 0x40);
                f32 t48 = r6.f1 - v27;
                f32 t49 = r6.f0 - v26;
                f32 v28 = At<f32>((void*)v25, 0x44);
                f32 t50 = r6.f2 - v28;
                f32 t51 = t49 * t49;
                f32 t52 = __builtin_elementwise_fma(t48, t48, t51);
                f32 t53 = __builtin_elementwise_fma(t50, t50, t52);
                f32 m87;
                if (!(t53 > 0.0f)) {
                    m87 = 0.0f;  // cold
                } else {
                    v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v29 = At<f64>(G_71013BF2E0, 0);
                    v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t54, 0);
                    v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                    f32 t64 = t53 * vgetq_lane_f32(t63, 0);
                    m87 = t64;
                }
                f32 v30 = At<f32>(a3, 0x0);
                u32 m92;
                if (v30 > m87) {
                    At<f32>(a3, 0x0) = m87;
                    m92 = 0x1;
                } else {
                    m92 = 0x0;
                }
                m99 = m92;
            }
            tail8:;
            m185 = m99;
            goto tail9;
        }
        tail4:;
        {
            u64 v31 = (u64)(s32)self->mUnk100;
            u64 t65 = (u64)(v31 << 4);
            u64 v32 = self->mUnkF8;
            u64 t66 = (u64)((u8*)v32) + t65;
            u64 v33 = At<u64>((void*)t66, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x108);
            bool r7 = ((bool (*)(u64, f32, f32, f32, f32, f32, f32))v35)(v33, m104, m105, 0.0f, m107, m108, m109);
            u32 m172;
            if (m113) {
                goto tail10;
            }
            {
                f32 m144;
                if (r7) {
                    goto tail10;
                }
                {
                    u64 v36 = self->mUnk30;
                    u32 v37 = (u32)At<u8>((void*)v36, 0x12D);
                    if (!(v37 == 0)) {
                        u64 v38 = self->mUnk20;
                        Floats3f r8 = Fn_71002BF7C0(a1, v38, f0);
                        f32 t67 = r8.f0 * r8.f0;
                        f32 t68 = __builtin_elementwise_fma(r8.f1, r8.f1, t67);
                        f32 t69 = __builtin_elementwise_fma(r8.f2, r8.f2, t68);
                        f32 m115;
                        if (!(t69 > 0.0f)) {
                            m115 = 0.0f;  // cold
                        } else {
                            v4f t70 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v39 = At<f64>(G_71013BF2E0, 0);
                            v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t70, 0);
                            v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                            v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                            v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                            f32 t80 = t69 * vgetq_lane_f32(t79, 0);
                            m115 = t80;
                        }
                        u64 v40 = self->mUnk30;
                        f32 r9 = Fn_EvaluateCurveRaw((u8*)v40 + 0x8, 0x0, m115);
                        u32 v41 = (u32)(s8)At<u8>((void*)v40, 0x32);
                        f32 m138;
                        if (v41 == 0x1u) {
                            f32 v42 = At<f32>((void*)v40, 0x28);  // cold
                            f32 v43 = At<f32>((void*)v40, 0x2C);  // cold
                            f32 t81 = v42 - r9;  // cold
                            f32 t82 = (t81 >= 0.0f) ? v42 : r9;  // cold
                            f32 t83 = t82 - v43;  // cold
                            f32 t84 = (t83 >= 0.0f) ? v43 : t82;  // cold
                            m138 = t84;  // cold
                        } else {
                            f32 m132;
                            if (v41 == 0x2u) {
                                f32 v44 = At<f32>((void*)v40, 0x28);  // cold
                                f32 v45 = At<f32>((void*)v40, 0x2C);  // cold
                                f32 t85 = v45 - v44;  // cold
                                f32 m127;  // cold
                                if (!(t85 > 0.0f)) {  // cold
                                    m127 = v44;  // cold
                                } else {
                                    f32 t86 = v45 + 1.1920928955078125e-07f;  // cold
                                    f32 m123;  // cold
                                    if (r9 > t86) {  // cold
                                        f32 t87 = r9 - v45;  // cold
                                        f32 t88 = t87 / t85;  // cold
                                        u32 t89 = (u32)(t88 != t88 ? 0 : t88 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t88 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t88);  // cold
                                        u32 t90 = (u32)(t89 + 0x1u);  // cold
                                        f32 t91 = (f32)(s32)t90;  // cold
                                        f32 t92 = __builtin_elementwise_fma(-(t85), t91, r9);  // cold
                                        m123 = t92;  // cold
                                    } else {
                                        f32 t93 = v44 + -1.1920928955078125e-07f;  // cold
                                        f32 m120;  // cold
                                        if (!(r9 < t93)) {  // cold
                                            m120 = r9;  // cold
                                        } else {
                                            f32 t94 = r9 - v44;  // cold
                                            f32 t95 = t94 / t85;  // cold
                                            u32 t96 = (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95);  // cold
                                            u32 t97 = (u32)(((s32)(t96 - 0x0u) < 0) ? -t96 : t96);  // cold
                                            u32 t98 = (u32)(t97 + 0x1u);  // cold
                                            f32 t99 = (f32)(s32)t98;  // cold
                                            f32 t100 = __builtin_elementwise_fma(t85, t99, r9);  // cold
                                            m120 = t100;  // cold
                                        }
                                        m123 = m120;  // cold
                                    }
                                    m127 = m123;  // cold
                                }
                                m132 = m127;  // cold
                            } else {
                                m132 = r9;
                            }
                            m138 = m132;
                        }
                        f32 v46 = At<f32>(a3, 0x0);
                        f32 t101 = m138 - v46;
                        f32 t102 = (t101 >= 0.0f) ? m138 : v46;
                        m144 = t102;
                        goto tail11;
                    }
                    goto tail12;
                }
                tail11:;
                {
                    At<f32>(a3, 0x0) = m144;
                }
                tail12:;
                m172 = 0x0;
                goto tail13;
            }
            tail10:;
            {
                Floats3f r10 = Fn_7100A0D404((u8*)self + 0x170, m32);
                u64 v47 = self->mUnk20;
                u64 v48 = At<u64>((void*)v47, 0x38);
                f32 v49 = At<f32>((void*)v48, 0x3C);
                f32 v50 = At<f32>((void*)v48, 0x40);
                f32 t103 = r10.f1 - v50;
                f32 t104 = r10.f0 - v49;
                f32 v51 = At<f32>((void*)v48, 0x44);
                f32 t105 = r10.f2 - v51;
                f32 t106 = t104 * t104;
                f32 t107 = __builtin_elementwise_fma(t103, t103, t106);
                f32 t108 = __builtin_elementwise_fma(t105, t105, t107);
                f32 m161;
                if (!(t108 > 0.0f)) {
                    m161 = 0.0f;  // cold
                } else {
                    v4f t109 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v52 = At<f64>(G_71013BF2E0, 0);
                    v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), t109, 0);
                    v4f t111 = vcombine_f32(vget_low_f32(vmaxq_f32(t110, vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t111)), vdup_n_f32(0));
                    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                    v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
                    v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                    v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
                    f32 t119 = t108 * vgetq_lane_f32(t118, 0);
                    m161 = t119;
                }
                f32 v53 = At<f32>(a3, 0x0);
                u32 m166;
                if (v53 > m161) {
                    At<f32>(a3, 0x0) = m161;
                    m166 = 0x1;
                } else {
                    m166 = 0x0;
                }
                m172 = m166;
            }
            tail13:;
            m185 = m172;
        }
        tail9:;
        m291 = m185;
        goto tail14;
    }
    tail3:;
    {
        u32 m273;
        if ((((u32)a2 >> 0) & 1) == 0) {
            goto tail15;
        }
        {
            u64 v54 = (u64)(s32)self->mUnk100;
            u64 t120 = (u64)(v54 << 4);
            u64 v55 = self->mUnkF8;
            u64 t121 = (u64)((u8*)v55) + t120;
            u64 v56 = At<u64>((void*)t121, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x108);
            bool r11 = ((bool (*)(u64))v58)(v56);
            u32 m205;
            if (((0x0u >> 0) & 1) != 0) {
                goto tail16;
            } else {
                if (r11) {
                    goto tail16;
                } else {
                    goto tail15;
                }
            }
            tail16:;
            {
                Floats3f r12 = Fn_7100A0D404((u8*)self + 0x170, m32);
                u64 v59 = self->mUnk20;
                u64 v60 = At<u64>((void*)v59, 0x38);
                f32 v61 = At<f32>((void*)v60, 0x3C);
                f32 v62 = At<f32>((void*)v60, 0x40);
                f32 t122 = r12.f1 - v62;
                f32 t123 = r12.f0 - v61;
                f32 v63 = At<f32>((void*)v60, 0x44);
                f32 t124 = r12.f2 - v63;
                f32 t125 = t123 * t123;
                f32 t126 = __builtin_elementwise_fma(t122, t122, t125);
                f32 t127 = __builtin_elementwise_fma(t124, t124, t126);
                f32 m194;
                if (!(t127 > 0.0f)) {
                    m194 = 0.0f;  // cold
                } else {
                    v4f t128 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v64 = At<f64>(G_71013BF2E0, 0);
                    v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), t128, 0);
                    v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t129, vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
                    v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
                    v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
                    v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                    v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                    v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
                    v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                    f32 t138 = t127 * vgetq_lane_f32(t137, 0);
                    m194 = t138;
                }
                f32 v65 = At<f32>(a3, 0x0);
                u32 m199;
                if (v65 > m194) {
                    At<f32>(a3, 0x0) = m194;
                    m199 = 0x1;
                } else {
                    m199 = 0x0;
                }
                m205 = m199;
            }
            m273 = m205;
            goto tail19;
        }
        tail15:;
        {
            u64 v66 = self->mUnk30;
            u32 v67 = (u32)At<u8>((void*)v66, 0x12D);
            if (!(v67 == 0)) {
                u64 v68 = self->mUnk20;
                Floats3f r13 = Fn_71002BF7C0(a1, v68, f0);
                f32 t139 = r13.f0 * r13.f0;
                f32 t140 = __builtin_elementwise_fma(r13.f1, r13.f1, t139);
                f32 t141 = __builtin_elementwise_fma(r13.f2, r13.f2, t140);
                f32 m222;
                if (!(t141 > 0.0f)) {
                    m222 = 0.0f;  // cold
                } else {
                    v4f t142 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v69 = At<f64>(G_71013BF2E0, 0);
                    v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), t142, 0);
                    v4f t144 = vcombine_f32(vget_low_f32(vmaxq_f32(t143, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t145 = vcombine_f32(vrsqrte_f32(vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
                    v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
                    v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
                    v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                    v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t144), vget_low_f32(t149)), vdup_n_f32(0));
                    v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
                    f32 t152 = t141 * vgetq_lane_f32(t151, 0);
                    m222 = t152;
                }
                u64 v70 = self->mUnk30;
                f32 r14 = Fn_EvaluateCurveRaw((u8*)v70 + 0x8, 0x0, m222);
                u32 v71 = (u32)(s8)At<u8>((void*)v70, 0x32);
                f32 m245;
                if (v71 == 0x1u) {
                    f32 v72 = At<f32>((void*)v70, 0x28);  // cold
                    f32 v73 = At<f32>((void*)v70, 0x2C);  // cold
                    f32 t153 = v72 - r14;  // cold
                    f32 t154 = (t153 >= 0.0f) ? v72 : r14;  // cold
                    f32 t155 = t154 - v73;  // cold
                    f32 t156 = (t155 >= 0.0f) ? v73 : t154;  // cold
                    m245 = t156;  // cold
                } else {
                    f32 m239;
                    if (v71 == 0x2u) {
                        f32 v74 = At<f32>((void*)v70, 0x28);  // cold
                        f32 v75 = At<f32>((void*)v70, 0x2C);  // cold
                        f32 t157 = v75 - v74;  // cold
                        f32 m234;  // cold
                        if (!(t157 > 0.0f)) {  // cold
                            m234 = v74;  // cold
                        } else {
                            f32 t158 = v75 + 1.1920928955078125e-07f;  // cold
                            f32 m230;  // cold
                            if (r14 > t158) {  // cold
                                f32 t159 = r14 - v75;  // cold
                                f32 t160 = t159 / t157;  // cold
                                u32 t161 = (u32)(t160 != t160 ? 0 : t160 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t160 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t160);  // cold
                                u32 t162 = (u32)(t161 + 0x1u);  // cold
                                f32 t163 = (f32)(s32)t162;  // cold
                                f32 t164 = __builtin_elementwise_fma(-(t157), t163, r14);  // cold
                                m230 = t164;  // cold
                            } else {
                                f32 t165 = v74 + -1.1920928955078125e-07f;  // cold
                                f32 m227;  // cold
                                if (!(r14 < t165)) {  // cold
                                    m227 = r14;  // cold
                                } else {
                                    f32 t166 = r14 - v74;  // cold
                                    f32 t167 = t166 / t157;  // cold
                                    u32 t168 = (u32)(t167 != t167 ? 0 : t167 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t167 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t167);  // cold
                                    u32 t169 = (u32)(((s32)(t168 - 0x0u) < 0) ? -t168 : t168);  // cold
                                    u32 t170 = (u32)(t169 + 0x1u);  // cold
                                    f32 t171 = (f32)(s32)t170;  // cold
                                    f32 t172 = __builtin_elementwise_fma(t157, t171, r14);  // cold
                                    m227 = t172;  // cold
                                }
                                m230 = m227;  // cold
                            }
                            m234 = m230;  // cold
                        }
                        m239 = m234;  // cold
                    } else {
                        m239 = r14;
                    }
                    m245 = m239;
                }
                f32 v76 = At<f32>(a3, 0x0);
                f32 t173 = m245 - v76;
                f32 t174 = (t173 >= 0.0f) ? m245 : v76;
                At<f32>(a3, 0x0) = t174;
            }
            m273 = 0x0;
        }
        tail19:;
        m291 = m273;
    }
    tail14:;
    return m291;
}
