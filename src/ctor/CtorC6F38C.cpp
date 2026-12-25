// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC6F38C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u32 GetC6F38C(ObjC6F38C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100C6F38C
u32 GetC6F38C(ObjC6F38C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk18;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v0 == 0) {
        m0 = 0.0f;
        m1 = f1;
        m2 = f2;
        m3 = f3;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        Floats4f r0 = ((Floats4f (*)(u64, u64))v2)(v0, a1);
        m0 = r0.f0;
        m1 = r0.f1;
        m2 = r0.f2;
        m3 = r0.f3;
    }
    u64 v3 = self->mUnk08;
    Floats4f r1 = Fn_EvaluateCurveRaw((u8*)v3 + 0x8, 0x0, m0, m1, m2, m3);
    u32 v4 = (u32)(s8)At<u8>((void*)v3, 0x32);
    f32 m25;
    f32 m26;
    f32 m27;
    f32 m28;
    if (v4 == 0x1u) {
        f32 v5 = At<f32>((void*)v3, 0x28);
        f32 v6 = At<f32>((void*)v3, 0x2C);
        f32 t0 = v5 - r1.f0;
        f32 t1 = (t0 >= 0.0f) ? v5 : r1.f0;
        f32 t2 = t1 - v6;
        f32 t3 = (t2 >= 0.0f) ? v6 : t1;
        m25 = v6;
        m26 = t2;
        m27 = r1.f3;
        m28 = t3;
    } else {
        f32 m19;
        f32 m20;
        f32 m21;
        f32 m22;
        if (v4 == 0x2u) {
            f32 v7 = At<f32>((void*)v3, 0x28);
            f32 v8 = At<f32>((void*)v3, 0x2C);
            f32 t4 = v8 - v7;
            f32 m13;
            f32 m14;
            f32 m15;
            f32 m16;
            if (!(t4 > 0.0f)) {
                m13 = v7;
                m14 = v8;
                m15 = r1.f3;
                m16 = v7;
            } else {
                f32 t5 = v8 + 1.1920928955078125e-07f;
                f32 m9;
                f32 m10;
                f32 m11;
                if (r1.f0 > t5) {
                    f32 t6 = r1.f0 - v8;
                    f32 t7 = t6 / t4;
                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                    u32 t9 = (u32)(t8 + 0x1u);
                    f32 t10 = (f32)(s32)t9;
                    f32 t11 = __builtin_elementwise_fma(-(t4), t10, r1.f0);
                    m9 = t10;
                    m10 = v8;
                    m11 = t11;
                } else {
                    f32 t12 = v7 + -1.1920928955078125e-07f;
                    f32 m6;
                    f32 m7;
                    if (!(r1.f0 < t12)) {
                        m6 = v7;
                        m7 = r1.f0;
                    } else {
                        f32 t13 = r1.f0 - v7;
                        f32 t14 = t13 / t4;
                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                        u32 t17 = (u32)(t16 + 0x1u);
                        f32 t18 = (f32)(s32)t17;
                        f32 t19 = __builtin_elementwise_fma(t4, t18, r1.f0);
                        m6 = t18;
                        m7 = t19;
                    }
                    m9 = m6;
                    m10 = t12;
                    m11 = m7;
                }
                m13 = m9;
                m14 = m10;
                m15 = t5;
                m16 = m11;
            }
            m19 = m13;
            m20 = m14;
            m21 = m15;
            m22 = m16;
        } else {
            m19 = r1.f1;
            m20 = r1.f2;
            m21 = r1.f3;
            m22 = r1.f0;
        }
        m25 = m19;
        m26 = m20;
        m27 = m21;
        m28 = m22;
    }
    u64 v9 = self->mUnk18;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
    if (v9 == 0) {
        m30 = 0.0f;
        m31 = m25;
        m32 = m26;
        m33 = m27;
    } else {
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x20);
        Floats4f r2 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))v11)(v9, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        m30 = r2.f0;
        m31 = r2.f1;
        m32 = r2.f2;
        m33 = r2.f3;
    }
    u64 v12 = self->mUnk08;
    Floats4f r3 = Fn_EvaluateCurveRaw((u8*)v12 + 0x8, 0x0, m30, m31, m32, m33);
    u32 v13 = (u32)(s8)At<u8>((void*)v12, 0x32);
    f32 m52;
    f32 m54;
    f32 m55;
    if (v13 == 0x1u) {
        f32 v14 = At<f32>((void*)v12, 0x28);
        f32 v15 = At<f32>((void*)v12, 0x2C);
        f32 t20 = v14 - r3.f0;
        f32 t21 = (t20 >= 0.0f) ? v14 : r3.f0;
        f32 t22 = t21 - v15;
        f32 t23 = (t22 >= 0.0f) ? v15 : t21;
        m52 = t23;
        m54 = v15;
        m55 = t20;
    } else {
        f32 m47;
        f32 m49;
        f32 m50;
        if (v13 == 0x2u) {
            f32 v16 = At<f32>((void*)v12, 0x28);
            f32 v17 = At<f32>((void*)v12, 0x2C);
            f32 t24 = v17 - v16;
            f32 m43;
            f32 m44;
            f32 m45;
            if (!(t24 > 0.0f)) {
                m43 = v16;
                m44 = v16;
                m45 = v17;
            } else {
                f32 t25 = v17 + 1.1920928955078125e-07f;
                f32 m39;
                f32 m40;
                f32 m41;
                if (r3.f0 > t25) {
                    f32 t26 = r3.f0 - v17;
                    f32 t27 = t26 / t24;
                    u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                    u32 t29 = (u32)(t28 + 0x1u);
                    f32 t30 = (f32)(s32)t29;
                    f32 t31 = __builtin_elementwise_fma(-(t24), t30, r3.f0);
                    m39 = t31;
                    m40 = t30;
                    m41 = v17;
                } else {
                    f32 t32 = v16 + -1.1920928955078125e-07f;
                    f32 m36;
                    f32 m37;
                    if (!(r3.f0 < t32)) {
                        m36 = r3.f0;
                        m37 = v16;
                    } else {
                        f32 t33 = r3.f0 - v16;
                        f32 t34 = t33 / t24;
                        u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                        u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);
                        u32 t37 = (u32)(t36 + 0x1u);
                        f32 t38 = (f32)(s32)t37;
                        f32 t39 = __builtin_elementwise_fma(t24, t38, r3.f0);
                        m36 = t39;
                        m37 = t38;
                    }
                    m39 = m36;
                    m40 = m37;
                    m41 = t32;
                }
                m43 = m39;
                m44 = m40;
                m45 = m41;
            }
            m47 = m43;
            m49 = m44;
            m50 = m45;
        } else {
            m47 = r3.f0;
            m49 = r3.f2;
            m50 = r3.f3;
        }
        m52 = m47;
        m54 = m49;
        m55 = m50;
    }
    u64 v18 = self->mUnk08;
    f32 v19 = At<f32>((void*)v18, 0x60);
    u32 m156;
    f32 m151;
    f32 m152;
    if (!(m28 >= v19)) {
        goto tail0;
    }
    {
        if (!(m52 < v19)) {
            goto tail0;
        }
        m156 = 0x1;
        m151 = m52;
        m152 = v19;
        goto tail1;
    }
    tail0:;
    {
        u64 v20 = self->mUnk18;
        u64 m63;
        f32 m57;
        f32 m58;
        f32 m59;
        f32 m60;
        if (v20 == 0) {
            m63 = v18;
            m57 = 0.0f;
            m58 = v19;
            m59 = m54;
            m60 = m55;
        } else {
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x18);
            Floats4f r4 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v22)(v20, a1, m52, v19, JUNK_S(2), JUNK_S(3), JUNK_S(4));
            u64 v23 = self->mUnk08;
            m63 = v23;
            m57 = r4.f0;
            m58 = r4.f1;
            m59 = r4.f2;
            m60 = r4.f3;
        }
        Floats4f r5 = Fn_EvaluateCurveRaw((u8*)m63 + 0x8, 0x0, m57, m58, m59, m60);
        u32 v24 = (u32)(s8)At<u8>((void*)m63, 0x32);
        f32 m83;
        f32 m84;
        f32 m85;
        f32 m86;
        if (v24 == 0x1u) {
            f32 v25 = At<f32>((void*)m63, 0x28);
            f32 v26 = At<f32>((void*)m63, 0x2C);
            f32 t40 = v25 - r5.f0;
            f32 t41 = (t40 >= 0.0f) ? v25 : r5.f0;
            f32 t42 = t41 - v26;
            f32 t43 = (t42 >= 0.0f) ? v26 : t41;
            m83 = v26;
            m84 = t42;
            m85 = r5.f3;
            m86 = t43;
        } else {
            f32 m77;
            f32 m78;
            f32 m79;
            f32 m80;
            if (v24 == 0x2u) {
                f32 v27 = At<f32>((void*)m63, 0x28);
                f32 v28 = At<f32>((void*)m63, 0x2C);
                f32 t44 = v28 - v27;
                f32 m71;
                f32 m72;
                f32 m73;
                f32 m74;
                if (!(t44 > 0.0f)) {
                    m71 = v27;
                    m72 = v28;
                    m73 = r5.f3;
                    m74 = v27;
                } else {
                    f32 t45 = v28 + 1.1920928955078125e-07f;
                    f32 m67;
                    f32 m68;
                    f32 m69;
                    if (r5.f0 > t45) {
                        f32 t46 = r5.f0 - v28;
                        f32 t47 = t46 / t44;
                        u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                        u32 t49 = (u32)(t48 + 0x1u);
                        f32 t50 = (f32)(s32)t49;
                        f32 t51 = __builtin_elementwise_fma(-(t44), t50, r5.f0);
                        m67 = t50;
                        m68 = v28;
                        m69 = t51;
                    } else {
                        f32 t52 = v27 + -1.1920928955078125e-07f;
                        f32 m64;
                        f32 m65;
                        if (!(r5.f0 < t52)) {
                            m64 = v27;
                            m65 = r5.f0;
                        } else {
                            f32 t53 = r5.f0 - v27;
                            f32 t54 = t53 / t44;
                            u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);
                            u32 t56 = (u32)(((s32)(t55 - 0x0u) < 0) ? -t55 : t55);
                            u32 t57 = (u32)(t56 + 0x1u);
                            f32 t58 = (f32)(s32)t57;
                            f32 t59 = __builtin_elementwise_fma(t44, t58, r5.f0);
                            m64 = t58;
                            m65 = t59;
                        }
                        m67 = m64;
                        m68 = t52;
                        m69 = m65;
                    }
                    m71 = m67;
                    m72 = m68;
                    m73 = t45;
                    m74 = m69;
                }
                m77 = m71;
                m78 = m72;
                m79 = m73;
                m80 = m74;
            } else {
                m77 = r5.f1;
                m78 = r5.f2;
                m79 = r5.f3;
                m80 = r5.f0;
            }
            m83 = m77;
            m84 = m78;
            m85 = m79;
            m86 = m80;
        }
        u64 v29 = self->mUnk18;
        f32 m88;
        f32 m89;
        f32 m90;
        f32 m91;
        if (v29 == 0) {
            m88 = 0.0f;
            m89 = m83;
            m90 = m84;
            m91 = m85;
        } else {
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x20);
            Floats4f r6 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32))v31)(v29, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            m88 = r6.f0;
            m89 = r6.f1;
            m90 = r6.f2;
            m91 = r6.f3;
        }
        u64 v32 = self->mUnk08;
        Floats4f r7 = Fn_EvaluateCurveRaw((u8*)v32 + 0x8, 0x0, m88, m89, m90, m91);
        u32 v33 = (u32)(s8)At<u8>((void*)v32, 0x32);
        f32 m110;
        f32 m112;
        f32 m113;
        if (v33 == 0x1u) {
            f32 v34 = At<f32>((void*)v32, 0x28);
            f32 v35 = At<f32>((void*)v32, 0x2C);
            f32 t60 = v34 - r7.f0;
            f32 t61 = (t60 >= 0.0f) ? v34 : r7.f0;
            f32 t62 = t61 - v35;
            f32 t63 = (t62 >= 0.0f) ? v35 : t61;
            m110 = t63;
            m112 = v35;
            m113 = t60;
        } else {
            f32 m105;
            f32 m107;
            f32 m108;
            if (v33 == 0x2u) {
                f32 v36 = At<f32>((void*)v32, 0x28);
                f32 v37 = At<f32>((void*)v32, 0x2C);
                f32 t64 = v37 - v36;
                f32 m101;
                f32 m102;
                f32 m103;
                if (!(t64 > 0.0f)) {
                    m101 = v36;
                    m102 = v36;
                    m103 = v37;
                } else {
                    f32 t65 = v37 + 1.1920928955078125e-07f;
                    f32 m97;
                    f32 m98;
                    f32 m99;
                    if (r7.f0 > t65) {
                        f32 t66 = r7.f0 - v37;
                        f32 t67 = t66 / t64;
                        u32 t68 = (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67);
                        u32 t69 = (u32)(t68 + 0x1u);
                        f32 t70 = (f32)(s32)t69;
                        f32 t71 = __builtin_elementwise_fma(-(t64), t70, r7.f0);
                        m97 = t71;
                        m98 = t70;
                        m99 = v37;
                    } else {
                        f32 t72 = v36 + -1.1920928955078125e-07f;
                        f32 m94;
                        f32 m95;
                        if (!(r7.f0 < t72)) {
                            m94 = r7.f0;
                            m95 = v36;
                        } else {
                            f32 t73 = r7.f0 - v36;
                            f32 t74 = t73 / t64;
                            u32 t75 = (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74);
                            u32 t76 = (u32)(((s32)(t75 - 0x0u) < 0) ? -t75 : t75);
                            u32 t77 = (u32)(t76 + 0x1u);
                            f32 t78 = (f32)(s32)t77;
                            f32 t79 = __builtin_elementwise_fma(t64, t78, r7.f0);
                            m94 = t79;
                            m95 = t78;
                        }
                        m97 = m94;
                        m98 = m95;
                        m99 = t72;
                    }
                    m101 = m97;
                    m102 = m98;
                    m103 = m99;
                }
                m105 = m101;
                m107 = m102;
                m108 = m103;
            } else {
                m105 = r7.f0;
                m107 = r7.f2;
                m108 = r7.f3;
            }
            m110 = m105;
            m112 = m107;
            m113 = m108;
        }
        u64 v38 = self->mUnk08;
        f32 v39 = At<f32>((void*)v38, 0x60);
        u32 m147;
        f32 m143;
        f32 m144;
        if (!(m86 < v39)) {
            goto tail2;
        }
        {
            if (!(m110 >= v39)) {
                goto tail2;
            }
            m147 = 0x2;
            m143 = m110;
            m144 = v39;
            goto tail3;
        }
        tail2:;
        {
            u64 v40 = self->mUnk18;
            u64 m121;
            f32 m115;
            f32 m116;
            f32 m117;
            f32 m118;
            if (v40 == 0) {
                m121 = v38;
                m115 = 0.0f;
                m116 = v39;
                m117 = m112;
                m118 = m113;
            } else {
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x18);
                Floats4f r8 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v42)(v40, a1, m110, v39, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 v43 = self->mUnk08;
                m121 = v43;
                m115 = r8.f0;
                m116 = r8.f1;
                m117 = r8.f2;
                m118 = r8.f3;
            }
            f32 r9 = ((f32 (*)(void*, u32, f32, f32, f32, f32))Fn_EvaluateCurveRaw)((u8*)m121 + 0x8, 0x0, m115, m116, m117, m118);
            u32 v44 = (u32)(s8)At<u8>((void*)m121, 0x32);
            f32 m138;
            if (v44 == 0x1u) {
                f32 v45 = At<f32>((void*)m121, 0x28);
                f32 v46 = At<f32>((void*)m121, 0x2C);
                f32 t80 = v45 - r9;
                f32 t81 = (t80 >= 0.0f) ? v45 : r9;
                f32 t82 = t81 - v46;
                f32 t83 = (t82 >= 0.0f) ? v46 : t81;
                m138 = t83;
            } else {
                f32 m133;
                if (v44 == 0x2u) {
                    f32 v47 = At<f32>((void*)m121, 0x28);
                    f32 v48 = At<f32>((void*)m121, 0x2C);
                    f32 t84 = v48 - v47;
                    f32 m129;
                    if (!(t84 > 0.0f)) {
                        m129 = v47;
                    } else {
                        f32 t85 = v48 + 1.1920928955078125e-07f;
                        f32 m125;
                        if (r9 > t85) {
                            f32 t86 = r9 - v48;
                            f32 t87 = t86 / t84;
                            u32 t88 = (u32)(t87 != t87 ? 0 : t87 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t87 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t87);
                            u32 t89 = (u32)(t88 + 0x1u);
                            f32 t90 = (f32)(s32)t89;
                            f32 t91 = __builtin_elementwise_fma(-(t84), t90, r9);
                            m125 = t91;
                        } else {
                            f32 t92 = v47 + -1.1920928955078125e-07f;
                            f32 m122;
                            if (!(r9 < t92)) {
                                m122 = r9;
                            } else {
                                f32 t93 = r9 - v47;
                                f32 t94 = t93 / t84;
                                u32 t95 = (u32)(t94 != t94 ? 0 : t94 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t94 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t94);
                                u32 t96 = (u32)(((s32)(t95 - 0x0u) < 0) ? -t95 : t95);
                                u32 t97 = (u32)(t96 + 0x1u);
                                f32 t98 = (f32)(s32)t97;
                                f32 t99 = __builtin_elementwise_fma(t84, t98, r9);
                                m122 = t99;
                            }
                            m125 = m122;
                        }
                        m129 = m125;
                    }
                    m133 = m129;
                } else {
                    m133 = r9;
                }
                m138 = m133;
            }
            u64 v49 = self->mUnk08;
            f32 v50 = At<f32>((void*)v49, 0x60);
            u32 t100 = (u32)((m138 >= v50) ? 0x3u : 0x0u);
            m147 = t100;
            m143 = m138;
            m144 = v50;
        }
        tail3:;
        m156 = m147;
        m151 = m143;
        m152 = m144;
    }
    tail1:;
    return m156;
}
