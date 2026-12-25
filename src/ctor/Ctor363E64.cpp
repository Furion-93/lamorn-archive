// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
u64 Fn_7100062AC0(void*, u64, u64, void*) __asm__("Fn_7100062AC0");
u64 Fn_71002A7484(void*, void*, u64, void*, void*, void*) __asm__("Fn_71002A7484");
f32 Fn_EvaluateCurveRaw(void*, u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj363E64 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x52C];
    f32 mUnk544;  // 0x544
    u32 mUnk548;  // 0x548
    f32 mUnk54C;  // 0x54C
    f32 mUnk550;  // 0x550
    f32 mUnk554;  // 0x554
};

u64 Init363E64(Obj363E64* self, u8* a1, f32 f0);

// 0x7100363E64
u64 Init363E64(Obj363E64* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk548;
    u64 m166;
    if (v0 == 0) {
        m166 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a1, 0x6F0924);
        u64 m160;
        if (v1 <= v0) {
            m160 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk08;
            f32 v3 = self->mUnk544;
            u32 v4 = (u32)At<u8>((void*)v2, 0xF8);
            u32 m1;
            if (v4 == 0) {
                f32 v5 = At<f32>((void*)v2, 0xF0);
                u32 t0 = (u32)((v3 < v5) ? 1 : 0);
                m1 = t0;
            } else {
                m1 = 0x0;
            }
            f32 t1 = 3.4028234663852886e+38f - f0;
            f32 m2;
            if (!(v3 <= t1)) {
                m2 = v3;
            } else {
                f32 t2 = v3 + f0;
                self->mUnk544 = t2;
                m2 = t2;
            }
            u64 m23;
            u64 m21;
            if (m1 == 0) {
                m23 = v2;
                m21 = (u64)(u64)self;
            } else {
                f32 v6 = At<f32>((void*)v2, 0xF0);
                u64 m16;
                u64 m14;
                if (!(m2 >= v6)) {
                    m16 = v2;
                    m14 = (u64)(u64)self;
                } else {
                    u64 v7 = self->mUnk10;
                    u64 m9;
                    u64 m7;
                    if (v7 == 0) {
                        m9 = v2;
                        m7 = (u64)(u64)self;
                    } else {
                        u64 r0 = Fn_71002A7484(self, a1, v7, (u8*)self + 0x288, (u8*)self + 0x4BC, (u8*)self + 0x4D0);
                        u64 v8 = self->mUnk08;
                        m9 = v8;
                        m7 = r0;
                    }
                    m16 = m9;
                    m14 = m7;
                }
                m23 = m16;
                m21 = m14;
            }
            u32 v9 = (u32)At<u8>((void*)m23, 0xF9);
            u64 m128;
            u64 m126;
            if (v9 == 0) {
                m128 = m23;
                m126 = m21;
            } else {
                u64 v10 = self->mUnk00;
                u64 v11 = At<u64>((void*)v10, 0x20);
                u32 v12 = At<u32>((void*)m23, 0x28);
                f32 m49;
                f32 m47;
                f32 m46;
                u64 m50;
                if (v12 != 0) {
                    f32 v13 = self->mUnk544;
                    f32 r1 = Fn_EvaluateCurveRaw((u8*)m23 + 0x18, 0x0, JUNK_X(2), v13, JUNK_S(1), JUNK_S(2));
                    u64 xj1_0 = JUNK_X(0);
                    u32 v14 = (u32)(s8)At<u8>((void*)m23, 0x42);
                    f32 m44;
                    f32 m42;
                    f32 m41;
                    if (v14 == 0x1u) {
                        f32 v15 = At<f32>((void*)m23, 0x38);
                        f32 v16 = At<f32>((void*)m23, 0x3C);
                        f32 t3 = v15 - r1;
                        f32 t4 = (t3 >= 0.0f) ? v15 : r1;
                        f32 t5 = t4 - v16;
                        f32 t6 = (t5 >= 0.0f) ? v16 : t4;
                        m44 = t6;
                        m42 = t6;
                        m41 = t6;
                    } else {
                        f32 m39;
                        f32 m37;
                        f32 m36;
                        if (v14 == 0x2u) {
                            f32 v17 = At<f32>((void*)m23, 0x38);
                            f32 v18 = At<f32>((void*)m23, 0x3C);
                            f32 t7 = v18 - v17;
                            f32 m34;
                            f32 m33;
                            f32 m32;
                            if (!(t7 > 0.0f)) {
                                m34 = v17;
                                m33 = v17;
                                m32 = v17;
                            } else {
                                f32 t8 = v18 + 1.1920928955078125e-07f;
                                f32 m30;
                                f32 m29;
                                f32 m28;
                                if (r1 > t8) {
                                    f32 t9 = r1 - v18;
                                    f32 t10 = t9 / t7;
                                    u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
                                    u32 t12 = (u32)(t11 + 0x1u);
                                    f32 t13 = (f32)(s32)t12;
                                    f32 t14 = __builtin_elementwise_fma(-(t7), t13, r1);
                                    m30 = t14;
                                    m29 = t14;
                                    m28 = t14;
                                } else {
                                    f32 t15 = v17 + -1.1920928955078125e-07f;
                                    f32 m26;
                                    f32 m25;
                                    f32 m24;
                                    if (!(r1 < t15)) {
                                        m26 = r1;
                                        m25 = r1;
                                        m24 = r1;
                                    } else {
                                        f32 t16 = r1 - v17;
                                        f32 t17 = t16 / t7;
                                        u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                                        u32 t19 = (u32)(((s32)(t18 - 0x0u) < 0) ? -t18 : t18);
                                        u32 t20 = (u32)(t19 + 0x1u);
                                        f32 t21 = (f32)(s32)t20;
                                        f32 t22 = __builtin_elementwise_fma(t7, t21, r1);
                                        m26 = t22;
                                        m25 = t22;
                                        m24 = t22;
                                    }
                                    m30 = m26;
                                    m29 = m25;
                                    m28 = m24;
                                }
                                m34 = m30;
                                m33 = m29;
                                m32 = m28;
                            }
                            m39 = m34;
                            m37 = m33;
                            m36 = m32;
                        } else {
                            m39 = r1;
                            m37 = r1;
                            m36 = r1;
                        }
                        m44 = m39;
                        m42 = m37;
                        m41 = m36;
                    }
                    m49 = m44;
                    m47 = m42;
                    m46 = m41;
                    m50 = xj1_0;
                } else {
                    u64 v19 = At<u64>((void*)v11, 0x38);
                    f32 v20 = At<f32>((void*)v19, 0x30);
                    f32 v21 = At<f32>((void*)v19, 0x34);
                    f32 v22 = At<f32>((void*)v19, 0x38);
                    m49 = v20;
                    m47 = v21;
                    m46 = v22;
                    m50 = m21;
                }
                f32 v23 = G_71013BEA10;
                u64 v24 = At<u64>((void*)v11, 0x38);
                f32 t23 = v23 - m49;
                f32 t24 = v23 - m47;
                f32 t25 = (t23 >= 0.0f) ? v23 : m49;
                f32 t26 = v23 - m46;
                f32 t27 = (t24 >= 0.0f) ? v23 : m47;
                f32 t28 = (t26 >= 0.0f) ? v23 : m46;
                f32 v25 = self->mUnk54C;
                f32 t29 = v25 * t25;
                f32 v26 = self->mUnk550;
                f32 t30 = v26 * t27;
                f32 v27 = self->mUnk554;
                f32 t31 = t28 * v27;
                f32 v28 = At<f32>((void*)v24, 0x30);
                f32 t32 = __builtin_fabsf(t29 - v28);
                u64 m119;
                if (t32 < 1.1920928955078125e-07f) {
                    f32 v29 = At<f32>((void*)v24, 0x34);
                    f32 t33 = __builtin_fabsf(t30 - v29);
                    u64 m96;
                    if (!(t33 < 1.1920928955078125e-07f)) {
                        At<f32>((void*)v24, 0x30) = t29;
                        At<f32>((void*)v24, 0x34) = t30;
                        At<f32>((void*)v24, 0x38) = t31;
                        u64 v30 = At<u64>((void*)v11, 0x178);
                        u64 m66;
                        if (v30 == 0) {
                            m66 = m50;
                        } else {
                            u64 m59;
                            f32 l0 = t29;
                            f32 l1 = t30;
                            f32 l2 = t31;
                            f32 l3 = t33;
                            u64 l4 = m50;
                            u64 l5 = v30;
                            for (;;) {
                                u64 v31 = At<u64>((void*)l5, 0x18);
                                u64 v32 = At<u64>((void*)l5, 0x20);
                                u64 v33 = At<u64>((void*)l5, 0x28);
                                u64 t34 = (u64)(v31 + (u64)((s64)v33 >> 1));
                                u64 m53;
                                if ((((u32)v33 >> 0) & 1) == 0) {
                                    m53 = v32;
                                } else {
                                    u64 v34 = At<u64>((void*)t34, 0x0);
                                    u64 t35 = (u64)((u8*)v34) + v32;
                                    u64 v35 = At<u64>((void*)t35, 0x0);
                                    m53 = v35;
                                }
                                u64 v36 = At<u64>((void*)l5, 0x10);
                                Floats4f r2 = ((Floats4f (*)(u64, u64, u64, f32, f32, f32, f32, f32))m53)(t34, v11, JUNK_X(2), l0, l1, l2, l3, JUNK_S(4));
                                u64 xj2_0 = JUNK_X(0);
                                if (v36 == 0) {
                                    m59 = xj2_0;
                                    break;
                                } else {
                                    f32 nl0 = r2.f0;
                                    f32 nl1 = r2.f1;
                                    f32 nl2 = r2.f2;
                                    f32 nl3 = r2.f3;
                                    u64 nl4 = xj2_0;
                                    u64 nl5 = v36;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                            m66 = m59;
                        }
                        m96 = m66;
                    } else {
                        f32 v37 = At<f32>((void*)v24, 0x38);
                        f32 t36 = __builtin_fabsf(t31 - v37);
                        u64 m89;
                        if (!(t36 < 1.1920928955078125e-07f)) {
                            At<f32>((void*)v24, 0x30) = t29;
                            At<f32>((void*)v24, 0x34) = t30;
                            At<f32>((void*)v24, 0x38) = t31;
                            u64 v38 = At<u64>((void*)v11, 0x178);
                            u64 m82;
                            if (v38 == 0) {
                                m82 = m50;
                            } else {
                                u64 m75;
                                f32 l6 = t29;
                                f32 l7 = t30;
                                f32 l8 = t31;
                                f32 l9 = t36;
                                u64 l10 = m50;
                                u64 l11 = v38;
                                for (;;) {
                                    u64 v39 = At<u64>((void*)l11, 0x18);
                                    u64 v40 = At<u64>((void*)l11, 0x20);
                                    u64 v41 = At<u64>((void*)l11, 0x28);
                                    u64 t37 = (u64)(v39 + (u64)((s64)v41 >> 1));
                                    u64 m69;
                                    if ((((u32)v41 >> 0) & 1) == 0) {
                                        m69 = v40;
                                    } else {
                                        u64 v42 = At<u64>((void*)t37, 0x0);
                                        u64 t38 = (u64)((u8*)v42) + v40;
                                        u64 v43 = At<u64>((void*)t38, 0x0);
                                        m69 = v43;
                                    }
                                    u64 v44 = At<u64>((void*)l11, 0x10);
                                    Floats4f r3 = ((Floats4f (*)(u64, u64, u64, f32, f32, f32, f32, f32))m69)(t37, v11, JUNK_X(2), l6, l7, l8, l9, JUNK_S(4));
                                    u64 xj3_0 = JUNK_X(0);
                                    if (v44 == 0) {
                                        m75 = xj3_0;
                                        break;
                                    } else {
                                        f32 nl6 = r3.f0;
                                        f32 nl7 = r3.f1;
                                        f32 nl8 = r3.f2;
                                        f32 nl9 = r3.f3;
                                        u64 nl10 = xj3_0;
                                        u64 nl11 = v44;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    }
                                }
                                m82 = m75;
                            }
                            m89 = m82;
                        } else {
                            m89 = m50;
                        }
                        m96 = m89;
                    }
                    m119 = m96;
                } else {
                    At<f32>((void*)v24, 0x30) = t29;
                    At<f32>((void*)v24, 0x34) = t30;
                    At<f32>((void*)v24, 0x38) = t31;
                    u64 v45 = At<u64>((void*)v11, 0x178);
                    u64 m112;
                    if (v45 == 0) {
                        m112 = m50;
                    } else {
                        u64 m105;
                        f32 l12 = t29;
                        f32 l13 = t30;
                        f32 l14 = t31;
                        f32 l15 = t32;
                        u64 l16 = m50;
                        u64 l17 = v45;
                        for (;;) {
                            u64 v46 = At<u64>((void*)l17, 0x18);
                            u64 v47 = At<u64>((void*)l17, 0x20);
                            u64 v48 = At<u64>((void*)l17, 0x28);
                            u64 t39 = (u64)(v46 + (u64)((s64)v48 >> 1));
                            u64 m99;
                            if ((((u32)v48 >> 0) & 1) == 0) {
                                m99 = v47;
                            } else {
                                u64 v49 = At<u64>((void*)t39, 0x0);
                                u64 t40 = (u64)((u8*)v49) + v47;
                                u64 v50 = At<u64>((void*)t40, 0x0);
                                m99 = v50;
                            }
                            u64 v51 = At<u64>((void*)l17, 0x10);
                            Floats4f r4 = ((Floats4f (*)(u64, u64, u64, f32, f32, f32, f32, f32))m99)(t39, v11, JUNK_X(2), l12, l13, l14, l15, JUNK_S(4));
                            u64 xj4_0 = JUNK_X(0);
                            if (v51 == 0) {
                                m105 = xj4_0;
                                break;
                            } else {
                                f32 nl12 = r4.f0;
                                f32 nl13 = r4.f1;
                                f32 nl14 = r4.f2;
                                f32 nl15 = r4.f3;
                                u64 nl16 = xj4_0;
                                u64 nl17 = v51;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            }
                        }
                        m112 = m105;
                    }
                    m119 = m112;
                }
                u64 v52 = self->mUnk08;
                m128 = v52;
                m126 = m119;
            }
            u32 v53 = (u32)At<u8>((void*)m128, 0xFA);
            u64 m154;
            if (v53 == 0) {
                m154 = m126;
            } else {
                f32 v54 = self->mUnk544;
                f32 r5 = Fn_EvaluateCurveRaw((u8*)m128 + 0x58, 0x0, JUNK_X(2), v54, JUNK_S(1), JUNK_S(2));
                u32 v55 = (u32)(s8)At<u8>((void*)m128, 0x82);
                f32 m145;
                if (v55 == 0x1u) {
                    f32 v56 = At<f32>((void*)m128, 0x78);
                    f32 v57 = At<f32>((void*)m128, 0x7C);
                    f32 t41 = v56 - r5;
                    f32 t42 = (t41 >= 0.0f) ? v56 : r5;
                    f32 t43 = t42 - v57;
                    f32 t44 = (t43 >= 0.0f) ? v57 : t42;
                    m145 = t44;
                } else {
                    f32 m140;
                    if (v55 == 0x2u) {
                        f32 v58 = At<f32>((void*)m128, 0x78);
                        f32 v59 = At<f32>((void*)m128, 0x7C);
                        f32 t45 = v59 - v58;
                        f32 m136;
                        if (!(t45 > 0.0f)) {
                            m136 = v58;
                        } else {
                            f32 t46 = v59 + 1.1920928955078125e-07f;
                            f32 m132;
                            if (r5 > t46) {
                                f32 t47 = r5 - v59;
                                f32 t48 = t47 / t45;
                                u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                                u32 t50 = (u32)(t49 + 0x1u);
                                f32 t51 = (f32)(s32)t50;
                                f32 t52 = __builtin_elementwise_fma(-(t45), t51, r5);
                                m132 = t52;
                            } else {
                                f32 t53 = v58 + -1.1920928955078125e-07f;
                                f32 m129;
                                if (!(r5 < t53)) {
                                    m129 = r5;
                                } else {
                                    f32 t54 = r5 - v58;
                                    f32 t55 = t54 / t45;
                                    u32 t56 = (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55);
                                    u32 t57 = (u32)(((s32)(t56 - 0x0u) < 0) ? -t56 : t56);
                                    u32 t58 = (u32)(t57 + 0x1u);
                                    f32 t59 = (f32)(s32)t58;
                                    f32 t60 = __builtin_elementwise_fma(t45, t59, r5);
                                    m129 = t60;
                                }
                                m132 = m129;
                            }
                            m136 = m132;
                        }
                        m140 = m136;
                    } else {
                        m140 = r5;
                    }
                    m145 = m140;
                }
                f32 v60 = At<f32>((void*)m128, 0x48);
                f32 v61 = At<f32>((void*)m128, 0x4C);
                u64 v62 = At<u64>(a1, 0x6F0280);
                f32 v63 = At<f32>((void*)m128, 0x50);
                f32 v64 = At<f32>((void*)m128, 0x54);
                f32 t61 = m145 * 0.5f;
                u64 v65 = At<u64>((void*)v62, 0x48);
                f32 t62 = 1.0f - t61;
                f32 t63 = v60 * t61;
                f32 t64 = t61 * v61;
                [[gnu::nodebug]] f32 t65 = t61 * v63;
                f32 t66 = t61 * v64;
                f32 v66 = At<f32>((void*)v65, 0x94);
                u64 v67 = self->mUnk00;
                u64 v68 = At<u64>((void*)v67, 0x20);
                f32 t67 = __builtin_elementwise_fma(t62, 0.0f, t63);
                f32 t68 = __builtin_elementwise_fma(t62, 0.0f, t64);
                f32 t69 = __builtin_elementwise_fma(t62, 0.0f, t65);
                f32 t70 = t62 + t66;
                f32 t71 = t67 * v66;
                f32 t72 = t68 * v66;
                At<f32>(frame, 0x0) = t71;
                At<f32>(frame, 0x4) = t72;
                f32 t73 = t69 * v66;
                At<f32>(frame, 0x8) = t73;
                At<f32>(frame, 0xC) = t70;
                u64 r6 = Fn_7100062AC0(a1, v68, 0x1, (frame + 0x0));
                m154 = r6;
            }
            m160 = m154;
        }
        m166 = m160;
    }
    return m166;
}
