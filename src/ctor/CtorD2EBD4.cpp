// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_710047ACF0(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710047ACF0");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjD2EBD4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    f32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
};

struct RetD2EBD4 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

RetD2EBD4 InitD2EBD4(ObjD2EBD4* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100D2EBD4
RetD2EBD4 InitD2EBD4(ObjD2EBD4* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    RetD2EBD4 ret;
    u32 v0 = self->mUnkA8;
    u32 m426;
    f32 m420;
    u64 m424;
    f32 m421;
    f32 m422;
    f32 m423;
    if ((u32)(v0 + 0x2u) != 0) {
        u64 t0 = (u64)(s32)v0;
        u32 m418;
        f32 m412;
        u64 m416;
        f32 m413;
        f32 m414;
        f32 m415;
        if ((u32)(v0 + 0x1u) == 0) {
            u64 v1 = self->mUnk30;
            u32 v2 = At<u32>((void*)v1, 0x1A0);
            u32 m241;
            f32 m235;
            u64 m239;
            f32 m236;
            f32 m237;
            f32 m238;
            if ((s32)v2 >= (s32)0x2u) {
                u64 v3 = At<u64>((void*)v1, 0x1A8);
                u64 v4 = (u64)(s32)At<u32>((void*)v1, 0x1A0);
                u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x1Cu);
                f32 v5 = At<f32>((void*)t1, -0x1C);
                f32 v6 = self->mUnkA4;
                u32 m164;
                f32 m158;
                u64 m162;
                f32 m159;
                f32 m160;
                f32 m161;
                if (!(v6 < v5)) {
                    At<u32>(&ret, 0x8) = 0x0;
                    At<u64>(&ret, 0x0) = 0x0;
                    m164 = 0xFFFFFFFF;
                    m158 = 0.0f;
                    m162 = (u64)(u64)self;
                    m159 = v5;
                    m160 = f2;
                    m161 = f3;
                } else {
                    f32 m155;
                    f32 m151;
                    f32 m150;
                    f32 m154;
                    if ((u32)((u32)t0 + 0x1u) == 0) {
                        u32 v7 = At<u32>((void*)v1, 0x1A0);
                        f32 m58;
                        f32 m54;
                        f32 m53;
                        f32 m57;
                        if ((s32)v7 > (s32)0x1u) {
                            u64 v8 = At<u64>((void*)v1, 0x1A8);
                            u64 v9 = (u64)(s32)At<u32>((void*)v1, 0x1A0);
                            u64 t2 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x1Cu);
                            f32 v10 = At<f32>((void*)t2, -0x1C);
                            u64 v11 = self->mUnk20;
                            u64 v12 = At<u64>((void*)v11, 0x38);
                            f32 t3 = v6 / v10;
                            f32 v13 = At<f32>((void*)v12, 0x3C);
                            f32 v14 = At<f32>((void*)v12, 0x44);
                            f32 m43;
                            if (0x1u != 0) {
                                u32 v15 = (u32)At<u8>((void*)v1, 0x218);
                                f32 m4;
                                if (v15 == 0) {
                                    f32 v16 = At<f32>((void*)v1, 0x210);
                                    m4 = v16;
                                } else {
                                    f32 r0 = Fn_EvaluateCurveAt((u8*)v1 + 0x1C0, 0x0, v6);
                                    m4 = r0;
                                }
                                m43 = m4;
                            } else {
                                u64 v17 = At<u64>((void*)v1, 0x208);
                                u64 t4 = (u64)(v17 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                u32 v18 = (u32)At<u8>((void*)t4, 0x16C);
                                f32 m35;
                                if (v18 == 0) {
                                    u64 t5 = (u64)(v17 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                    f32 v19 = At<f32>((void*)t5, 0x168);
                                    m35 = v19;
                                } else {
                                    u64 t6 = (u64)(v17 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                    u64 t7 = (u64)(t6 + 0x138ull);
                                    f32 r1 = Fn_EvaluateCurveRaw(t7, 0x0, v6);
                                    u32 v20 = (u32)(s8)At<u8>((void*)t6, 0x162);
                                    f32 m29;
                                    if (v20 == 0x1u) {
                                        f32 v21 = At<f32>((void*)t7, 0x20);
                                        f32 v22 = At<f32>((void*)t7, 0x24);
                                        f32 t8 = v21 - r1;
                                        f32 t9 = (t8 >= 0.0f) ? v21 : r1;
                                        f32 t10 = t9 - v22;
                                        f32 t11 = (t10 >= 0.0f) ? v22 : t9;
                                        m29 = t11;
                                    } else {
                                        f32 m23;
                                        if (v20 == 0x2u) {
                                            f32 v23 = At<f32>((void*)t7, 0x20);
                                            f32 v24 = At<f32>((void*)t7, 0x24);
                                            f32 t12 = v24 - v23;
                                            f32 m17;
                                            if (!(t12 > 0.0f)) {
                                                m17 = v23;
                                            } else {
                                                f32 t13 = v24 + 1.1920928955078125e-07f;
                                                f32 m12;
                                                if (r1 > t13) {
                                                    f32 t14 = r1 - v24;
                                                    f32 t15 = t14 / t12;
                                                    u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                                                    u32 t17 = (u32)(t16 + 0x1u);
                                                    f32 t18 = (f32)(s32)t17;
                                                    f32 t19 = __builtin_elementwise_fma(-(t12), t18, r1);
                                                    m12 = t19;
                                                } else {
                                                    f32 t20 = v23 + -1.1920928955078125e-07f;
                                                    f32 m8;
                                                    if (!(r1 < t20)) {
                                                        m8 = r1;
                                                    } else {
                                                        f32 t21 = r1 - v23;
                                                        f32 t22 = t21 / t12;
                                                        u32 t23 = (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22);
                                                        u32 t24 = (u32)(((s32)(t23 - 0x0u) < 0) ? -t23 : t23);
                                                        u32 t25 = (u32)(t24 + 0x1u);
                                                        f32 t26 = (f32)(s32)t25;
                                                        f32 t27 = __builtin_elementwise_fma(t12, t26, r1);
                                                        m8 = t27;
                                                    }
                                                    m12 = m8;
                                                }
                                                m17 = m12;
                                            }
                                            m23 = m17;
                                        } else {
                                            m23 = r1;
                                        }
                                        m29 = m23;
                                    }
                                    m35 = m29;
                                }
                                m43 = m35;
                            }
                            m58 = v13;
                            m54 = t3;
                            m53 = v14;
                            m57 = m43;
                        } else {
                            u64 v25 = self->mUnk20;
                            f32 t28 = v6 / 0.0f;
                            u64 v26 = At<u64>((void*)v25, 0x38);
                            f32 v27 = At<f32>((void*)v26, 0x3C);
                            f32 v28 = At<f32>((void*)v26, 0x44);
                            u32 v29 = (u32)At<u8>((void*)v1, 0x218);
                            f32 m49;
                            if (v29 == 0) {
                                f32 v30 = At<f32>((void*)v1, 0x210);
                                m49 = v30;
                            } else {
                                f32 r2 = Fn_EvaluateCurveAt((u8*)v1 + 0x1C0, 0x0, v6);
                                m49 = r2;
                            }
                            m58 = v27;
                            m54 = t28;
                            m53 = v28;
                            m57 = m49;
                        }
                        m155 = m58;
                        m151 = m54;
                        m150 = m53;
                        m154 = m57;
                    } else {
                        u64 v31 = At<u64>((void*)v1, 0x208);
                        u64 t29 = (u64)(v31 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                        u32 v32 = At<u32>((void*)t29, 0x118);
                        f32 m146;
                        f32 m142;
                        f32 m141;
                        f32 m145;
                        if ((s32)v32 <= (s32)0x1u) {
                            u64 v33 = self->mUnk20;
                            f32 t30 = v6 / 0.0f;
                            u64 v34 = At<u64>((void*)v33, 0x38);
                            f32 v35 = At<f32>((void*)v34, 0x3C);
                            f32 v36 = At<f32>((void*)v34, 0x44);
                            u64 v37 = At<u64>((void*)v1, 0x208);
                            u64 t31 = (u64)(v37 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            u32 v38 = (u32)At<u8>((void*)t31, 0x16C);
                            f32 m89;
                            if (v38 == 0) {
                                u64 t32 = (u64)(v37 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                f32 v39 = At<f32>((void*)t32, 0x168);
                                m89 = v39;
                            } else {
                                u64 t33 = (u64)(v37 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                u64 t34 = (u64)(t33 + 0x138ull);
                                f32 r3 = Fn_EvaluateCurveRaw(t34, 0x0, v6);
                                u32 v40 = (u32)(s8)At<u8>((void*)t33, 0x162);
                                f32 m83;
                                if (v40 == 0x1u) {
                                    f32 v41 = At<f32>((void*)t34, 0x20);
                                    f32 v42 = At<f32>((void*)t34, 0x24);
                                    f32 t35 = v41 - r3;
                                    f32 t36 = (t35 >= 0.0f) ? v41 : r3;
                                    f32 t37 = t36 - v42;
                                    f32 t38 = (t37 >= 0.0f) ? v42 : t36;
                                    m83 = t38;
                                } else {
                                    f32 m77;
                                    if (v40 == 0x2u) {
                                        f32 v43 = At<f32>((void*)t34, 0x20);
                                        f32 v44 = At<f32>((void*)t34, 0x24);
                                        f32 t39 = v44 - v43;
                                        f32 m71;
                                        if (!(t39 > 0.0f)) {
                                            m71 = v43;
                                        } else {
                                            f32 t40 = v44 + 1.1920928955078125e-07f;
                                            f32 m66;
                                            if (r3 > t40) {
                                                f32 t41 = r3 - v44;
                                                f32 t42 = t41 / t39;
                                                u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);
                                                u32 t44 = (u32)(t43 + 0x1u);
                                                f32 t45 = (f32)(s32)t44;
                                                f32 t46 = __builtin_elementwise_fma(-(t39), t45, r3);
                                                m66 = t46;
                                            } else {
                                                f32 t47 = v43 + -1.1920928955078125e-07f;
                                                f32 m62;
                                                if (!(r3 < t47)) {
                                                    m62 = r3;
                                                } else {
                                                    f32 t48 = r3 - v43;
                                                    f32 t49 = t48 / t39;
                                                    u32 t50 = (u32)(t49 != t49 ? 0 : t49 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t49 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t49);
                                                    u32 t51 = (u32)(((s32)(t50 - 0x0u) < 0) ? -t50 : t50);
                                                    u32 t52 = (u32)(t51 + 0x1u);
                                                    f32 t53 = (f32)(s32)t52;
                                                    f32 t54 = __builtin_elementwise_fma(t39, t53, r3);
                                                    m62 = t54;
                                                }
                                                m66 = m62;
                                            }
                                            m71 = m66;
                                        }
                                        m77 = m71;
                                    } else {
                                        m77 = r3;
                                    }
                                    m83 = m77;
                                }
                                m89 = m83;
                            }
                            m146 = v35;
                            m142 = t30;
                            m141 = v36;
                            m145 = m89;
                        } else {
                            u64 t55 = (u64)(v31 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            u64 t56 = (u64)(t55 + 0x108ull);
                            u64 v45 = At<u64>((void*)t56, 0x18);
                            u64 v46 = (u64)(s32)At<u32>((void*)t56, 0x10);
                            u64 t57 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x1Cu);
                            f32 v47 = At<f32>((void*)t57, -0x1C);
                            u64 v48 = self->mUnk20;
                            u64 v49 = At<u64>((void*)v48, 0x38);
                            f32 t58 = v6 / v47;
                            f32 v50 = At<f32>((void*)v49, 0x3C);
                            f32 v51 = At<f32>((void*)v49, 0x44);
                            f32 m136;
                            if (0x0u != 0) {
                                u32 v52 = (u32)At<u8>((void*)v1, 0x218);
                                f32 m97;
                                if (v52 == 0) {
                                    f32 v53 = At<f32>((void*)v1, 0x210);
                                    m97 = v53;
                                } else {
                                    f32 r4 = Fn_EvaluateCurveAt((u8*)v1 + 0x1C0, 0x0, v6);
                                    m97 = r4;
                                }
                                m136 = m97;
                            } else {
                                u64 v54 = At<u64>((void*)v1, 0x208);
                                u64 t59 = (u64)(v54 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                u32 v55 = (u32)At<u8>((void*)t59, 0x16C);
                                f32 m128;
                                if (v55 == 0) {
                                    u64 t60 = (u64)(v54 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                    f32 v56 = At<f32>((void*)t60, 0x168);
                                    m128 = v56;
                                } else {
                                    u64 t61 = (u64)(v54 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                    u64 t62 = (u64)(t61 + 0x138ull);
                                    f32 r5 = Fn_EvaluateCurveRaw(t62, 0x0, v6);
                                    u32 v57 = (u32)(s8)At<u8>((void*)t61, 0x162);
                                    f32 m122;
                                    if (v57 == 0x1u) {
                                        f32 v58 = At<f32>((void*)t62, 0x20);
                                        f32 v59 = At<f32>((void*)t62, 0x24);
                                        f32 t63 = v58 - r5;
                                        f32 t64 = (t63 >= 0.0f) ? v58 : r5;
                                        f32 t65 = t64 - v59;
                                        f32 t66 = (t65 >= 0.0f) ? v59 : t64;
                                        m122 = t66;
                                    } else {
                                        f32 m116;
                                        if (v57 == 0x2u) {
                                            f32 v60 = At<f32>((void*)t62, 0x20);
                                            f32 v61 = At<f32>((void*)t62, 0x24);
                                            f32 t67 = v61 - v60;
                                            f32 m110;
                                            if (!(t67 > 0.0f)) {
                                                m110 = v60;
                                            } else {
                                                f32 t68 = v61 + 1.1920928955078125e-07f;
                                                f32 m105;
                                                if (r5 > t68) {
                                                    f32 t69 = r5 - v61;
                                                    f32 t70 = t69 / t67;
                                                    u32 t71 = (u32)(t70 != t70 ? 0 : t70 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t70 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t70);
                                                    u32 t72 = (u32)(t71 + 0x1u);
                                                    f32 t73 = (f32)(s32)t72;
                                                    f32 t74 = __builtin_elementwise_fma(-(t67), t73, r5);
                                                    m105 = t74;
                                                } else {
                                                    f32 t75 = v60 + -1.1920928955078125e-07f;
                                                    f32 m101;
                                                    if (!(r5 < t75)) {
                                                        m101 = r5;
                                                    } else {
                                                        f32 t76 = r5 - v60;
                                                        f32 t77 = t76 / t67;
                                                        u32 t78 = (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77);
                                                        u32 t79 = (u32)(((s32)(t78 - 0x0u) < 0) ? -t78 : t78);
                                                        u32 t80 = (u32)(t79 + 0x1u);
                                                        f32 t81 = (f32)(s32)t80;
                                                        f32 t82 = __builtin_elementwise_fma(t67, t81, r5);
                                                        m101 = t82;
                                                    }
                                                    m105 = m101;
                                                }
                                                m110 = m105;
                                            }
                                            m116 = m110;
                                        } else {
                                            m116 = r5;
                                        }
                                        m122 = m116;
                                    }
                                    m128 = m122;
                                }
                                m136 = m128;
                            }
                            m146 = v50;
                            m142 = t58;
                            m141 = v51;
                            m145 = m136;
                        }
                        m155 = m146;
                        m151 = m142;
                        m150 = m141;
                        m154 = m145;
                    }
                    f32 v62 = self->mUnk98;
                    f32 t83 = m155 + v62;
                    f32 t84 = m151 * t83;
                    Floats4f r6 = Fn_710047ACF0(0x100, t84, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    f32 v63 = self->mUnkA0;
                    f32 t85 = m150 + v63;
                    f32 t86 = m151 * t85;
                    f32 r7 = ((f32 (*)(u32, f32, f32, f32))Fn_710047ACF0)(0x100, t86, 0.0f, 0.0f);
                    f32 t87 = m154 * r6.f0;
                    f32 t88 = m154 * 0.0f;
                    f32 t89 = m154 * r7;
                    self->mUnk98 = r6.f0;
                    self->mUnk9C = 0x0;
                    self->mUnkA0 = r7;
                    At<f32>(&ret, 0x0) = t87;
                    At<f32>(&ret, 0x4) = t88;
                    At<f32>(&ret, 0x8) = t89;
                    m164 = 0x1;
                    m158 = 3.4028234663852886e+38f;
                    m162 = 0x0;
                    m159 = t87;
                    m160 = t88;
                    m161 = t89;
                }
                m241 = m164;
                m235 = m158;
                m239 = m162;
                m236 = m159;
                m237 = m160;
                m238 = m161;
            } else {
                f32 v64 = self->mUnkA4;
                u32 m233;
                f32 m227;
                u64 m231;
                f32 m228;
                f32 m229;
                f32 m230;
                if (!(v64 < 0.0f)) {
                    At<u32>(&ret, 0x8) = 0x0;
                    At<u64>(&ret, 0x0) = 0x0;
                    m233 = 0xFFFFFFFF;
                    m227 = 0.0f;
                    m231 = (u64)(u64)self;
                    m228 = f1;
                    m229 = f2;
                    m230 = f3;
                } else {
                    u32 v65 = At<u32>((void*)v1, 0x1A0);
                    f32 m224;
                    f32 m220;
                    f32 m219;
                    f32 m223;
                    if ((s32)v65 > (s32)0x1u) {
                        u64 v66 = At<u64>((void*)v1, 0x1A8);
                        u64 v67 = (u64)(s32)At<u32>((void*)v1, 0x1A0);
                        u64 t90 = (u64)(v66 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x1Cu);
                        f32 v68 = At<f32>((void*)t90, -0x1C);
                        u64 v69 = self->mUnk20;
                        u64 v70 = At<u64>((void*)v69, 0x38);
                        f32 t91 = v64 / v68;
                        f32 v71 = At<f32>((void*)v70, 0x3C);
                        f32 v72 = At<f32>((void*)v70, 0x44);
                        f32 m209;
                        if (0x1u != 0) {
                            u32 v73 = (u32)At<u8>((void*)v1, 0x218);
                            f32 m170;
                            if (v73 == 0) {
                                f32 v74 = At<f32>((void*)v1, 0x210);
                                m170 = v74;
                            } else {
                                f32 r8 = Fn_EvaluateCurveAt((u8*)v1 + 0x1C0, 0x0, v64);
                                m170 = r8;
                            }
                            m209 = m170;
                        } else {
                            u64 v75 = At<u64>((void*)v1, 0x208);
                            u64 t92 = (u64)(v75 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            u32 v76 = (u32)At<u8>((void*)t92, 0x16C);
                            f32 m201;
                            if (v76 == 0) {
                                u64 t93 = (u64)(v75 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                f32 v77 = At<f32>((void*)t93, 0x168);
                                m201 = v77;
                            } else {
                                u64 t94 = (u64)(v75 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                u64 t95 = (u64)(t94 + 0x138ull);
                                f32 r9 = Fn_EvaluateCurveRaw(t95, 0x0, v64);
                                u32 v78 = (u32)(s8)At<u8>((void*)t94, 0x162);
                                f32 m195;
                                if (v78 == 0x1u) {
                                    f32 v79 = At<f32>((void*)t95, 0x20);
                                    f32 v80 = At<f32>((void*)t95, 0x24);
                                    f32 t96 = v79 - r9;
                                    f32 t97 = (t96 >= 0.0f) ? v79 : r9;
                                    f32 t98 = t97 - v80;
                                    f32 t99 = (t98 >= 0.0f) ? v80 : t97;
                                    m195 = t99;
                                } else {
                                    f32 m189;
                                    if (v78 == 0x2u) {
                                        f32 v81 = At<f32>((void*)t95, 0x20);
                                        f32 v82 = At<f32>((void*)t95, 0x24);
                                        f32 t100 = v82 - v81;
                                        f32 m183;
                                        if (!(t100 > 0.0f)) {
                                            m183 = v81;
                                        } else {
                                            f32 t101 = v82 + 1.1920928955078125e-07f;
                                            f32 m178;
                                            if (r9 > t101) {
                                                f32 t102 = r9 - v82;
                                                f32 t103 = t102 / t100;
                                                u32 t104 = (u32)(t103 != t103 ? 0 : t103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t103);
                                                u32 t105 = (u32)(t104 + 0x1u);
                                                f32 t106 = (f32)(s32)t105;
                                                f32 t107 = __builtin_elementwise_fma(-(t100), t106, r9);
                                                m178 = t107;
                                            } else {
                                                f32 t108 = v81 + -1.1920928955078125e-07f;
                                                f32 m174;
                                                if (!(r9 < t108)) {
                                                    m174 = r9;
                                                } else {
                                                    f32 t109 = r9 - v81;
                                                    f32 t110 = t109 / t100;
                                                    u32 t111 = (u32)(t110 != t110 ? 0 : t110 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t110 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t110);
                                                    u32 t112 = (u32)(((s32)(t111 - 0x0u) < 0) ? -t111 : t111);
                                                    u32 t113 = (u32)(t112 + 0x1u);
                                                    f32 t114 = (f32)(s32)t113;
                                                    f32 t115 = __builtin_elementwise_fma(t100, t114, r9);
                                                    m174 = t115;
                                                }
                                                m178 = m174;
                                            }
                                            m183 = m178;
                                        }
                                        m189 = m183;
                                    } else {
                                        m189 = r9;
                                    }
                                    m195 = m189;
                                }
                                m201 = m195;
                            }
                            m209 = m201;
                        }
                        m224 = v71;
                        m220 = t91;
                        m219 = v72;
                        m223 = m209;
                    } else {
                        u64 v83 = self->mUnk20;
                        f32 t116 = v64 / 0.0f;
                        u64 v84 = At<u64>((void*)v83, 0x38);
                        f32 v85 = At<f32>((void*)v84, 0x3C);
                        f32 v86 = At<f32>((void*)v84, 0x44);
                        u32 v87 = (u32)At<u8>((void*)v1, 0x218);
                        f32 m215;
                        if (v87 == 0) {
                            f32 v88 = At<f32>((void*)v1, 0x210);
                            m215 = v88;
                        } else {
                            f32 r10 = Fn_EvaluateCurveAt((u8*)v1 + 0x1C0, 0x0, v64);
                            m215 = r10;
                        }
                        m224 = v85;
                        m220 = t116;
                        m219 = v86;
                        m223 = m215;
                    }
                    f32 v89 = self->mUnk98;
                    f32 t117 = m224 + v89;
                    f32 t118 = m220 * t117;
                    Floats4f r11 = Fn_710047ACF0(0x100, t118, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    f32 v90 = self->mUnkA0;
                    f32 t119 = m219 + v90;
                    f32 t120 = m220 * t119;
                    f32 r12 = ((f32 (*)(u64, f32, f32, f32))Fn_710047ACF0)(0x100, t120, 0.0f, 0.0f);
                    f32 t121 = m223 * r11.f0;
                    f32 t122 = m223 * 0.0f;
                    f32 t123 = m223 * r12;
                    self->mUnk98 = r11.f0;
                    self->mUnk9C = 0x0;
                    self->mUnkA0 = r12;
                    At<f32>(&ret, 0x0) = t121;
                    At<f32>(&ret, 0x4) = t122;
                    At<f32>(&ret, 0x8) = t123;
                    m233 = 0x1;
                    m227 = 3.4028234663852886e+38f;
                    m231 = 0x0;
                    m228 = t121;
                    m229 = t122;
                    m230 = t123;
                }
                m241 = m233;
                m235 = m227;
                m239 = m231;
                m236 = m228;
                m237 = m229;
                m238 = m230;
            }
            m418 = m241;
            m412 = m235;
            m416 = m239;
            m413 = m236;
            m414 = m237;
            m415 = m238;
        } else {
            u64 v91 = self->mUnk30;
            u64 v92 = At<u64>((void*)v91, 0x208);
            u64 t124 = (u64)(v92 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
            u32 v93 = At<u32>((void*)t124, 0x118);
            f32 m243;
            if ((s32)v93 < (s32)0x2u) {
                m243 = 0.0f;
            } else {
                u64 t125 = (u64)(v92 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                u64 t126 = (u64)(t125 + 0x108ull);
                u64 v94 = At<u64>((void*)t126, 0x18);
                u64 v95 = (u64)(s32)At<u32>((void*)t126, 0x10);
                u64 t127 = (u64)(v94 + (u64)(s64)(s32)(u32)v95 * (u64)(s64)(s32)0x1Cu);
                f32 v96 = At<f32>((void*)t127, -0x1C);
                m243 = v96;
            }
            f32 v97 = self->mUnkA4;
            u32 m410;
            f32 m404;
            u64 m408;
            f32 m405;
            f32 m406;
            f32 m407;
            if (!(v97 < m243)) {
                At<u32>(&ret, 0x8) = 0x0;
                At<u64>(&ret, 0x0) = 0x0;
                m410 = 0xFFFFFFFF;
                m404 = 0.0f;
                m408 = (u64)(u64)self;
                m405 = m243;
                m406 = f2;
                m407 = f3;
            } else {
                f32 m401;
                f32 m397;
                f32 m396;
                f32 m400;
                if ((u32)((u32)t0 + 0x1u) == 0) {
                    u32 v98 = At<u32>((void*)v91, 0x1A0);
                    f32 m304;
                    f32 m300;
                    f32 m299;
                    f32 m303;
                    if ((s32)v98 > (s32)0x1u) {
                        u64 v99 = At<u64>((void*)v91, 0x1A8);
                        u64 v100 = (u64)(s32)At<u32>((void*)v91, 0x1A0);
                        u64 t128 = (u64)(v99 + (u64)(s64)(s32)(u32)v100 * (u64)(s64)(s32)0x1Cu);
                        f32 v101 = At<f32>((void*)t128, -0x1C);
                        u64 v102 = self->mUnk20;
                        u64 v103 = At<u64>((void*)v102, 0x38);
                        f32 t129 = v97 / v101;
                        f32 v104 = At<f32>((void*)v103, 0x3C);
                        f32 v105 = At<f32>((void*)v103, 0x44);
                        f32 m289;
                        if (0x1u != 0) {
                            u32 v106 = (u32)At<u8>((void*)v91, 0x218);
                            f32 m250;
                            if (v106 == 0) {
                                f32 v107 = At<f32>((void*)v91, 0x210);
                                m250 = v107;
                            } else {
                                f32 r13 = Fn_EvaluateCurveAt((u8*)v91 + 0x1C0, 0x0, v97);
                                m250 = r13;
                            }
                            m289 = m250;
                        } else {
                            u64 v108 = At<u64>((void*)v91, 0x208);
                            u64 t130 = (u64)(v108 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            u32 v109 = (u32)At<u8>((void*)t130, 0x16C);
                            f32 m281;
                            if (v109 == 0) {
                                u64 t131 = (u64)(v108 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                f32 v110 = At<f32>((void*)t131, 0x168);
                                m281 = v110;
                            } else {
                                u64 t132 = (u64)(v108 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                u64 t133 = (u64)(t132 + 0x138ull);
                                f32 r14 = Fn_EvaluateCurveRaw(t133, 0x0, v97);
                                u32 v111 = (u32)(s8)At<u8>((void*)t132, 0x162);
                                f32 m275;
                                if (v111 == 0x1u) {
                                    f32 v112 = At<f32>((void*)t133, 0x20);
                                    f32 v113 = At<f32>((void*)t133, 0x24);
                                    f32 t134 = v112 - r14;
                                    f32 t135 = (t134 >= 0.0f) ? v112 : r14;
                                    f32 t136 = t135 - v113;
                                    f32 t137 = (t136 >= 0.0f) ? v113 : t135;
                                    m275 = t137;
                                } else {
                                    f32 m269;
                                    if (v111 == 0x2u) {
                                        f32 v114 = At<f32>((void*)t133, 0x20);
                                        f32 v115 = At<f32>((void*)t133, 0x24);
                                        f32 t138 = v115 - v114;
                                        f32 m263;
                                        if (!(t138 > 0.0f)) {
                                            m263 = v114;
                                        } else {
                                            f32 t139 = v115 + 1.1920928955078125e-07f;
                                            f32 m258;
                                            if (r14 > t139) {
                                                f32 t140 = r14 - v115;
                                                f32 t141 = t140 / t138;
                                                u32 t142 = (u32)(t141 != t141 ? 0 : t141 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t141 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t141);
                                                u32 t143 = (u32)(t142 + 0x1u);
                                                f32 t144 = (f32)(s32)t143;
                                                f32 t145 = __builtin_elementwise_fma(-(t138), t144, r14);
                                                m258 = t145;
                                            } else {
                                                f32 t146 = v114 + -1.1920928955078125e-07f;
                                                f32 m254;
                                                if (!(r14 < t146)) {
                                                    m254 = r14;
                                                } else {
                                                    f32 t147 = r14 - v114;
                                                    f32 t148 = t147 / t138;
                                                    u32 t149 = (u32)(t148 != t148 ? 0 : t148 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t148 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t148);
                                                    u32 t150 = (u32)(((s32)(t149 - 0x0u) < 0) ? -t149 : t149);
                                                    u32 t151 = (u32)(t150 + 0x1u);
                                                    f32 t152 = (f32)(s32)t151;
                                                    f32 t153 = __builtin_elementwise_fma(t138, t152, r14);
                                                    m254 = t153;
                                                }
                                                m258 = m254;
                                            }
                                            m263 = m258;
                                        }
                                        m269 = m263;
                                    } else {
                                        m269 = r14;
                                    }
                                    m275 = m269;
                                }
                                m281 = m275;
                            }
                            m289 = m281;
                        }
                        m304 = v104;
                        m300 = t129;
                        m299 = v105;
                        m303 = m289;
                    } else {
                        u64 v116 = self->mUnk20;
                        f32 t154 = v97 / 0.0f;
                        u64 v117 = At<u64>((void*)v116, 0x38);
                        f32 v118 = At<f32>((void*)v117, 0x3C);
                        f32 v119 = At<f32>((void*)v117, 0x44);
                        u32 v120 = (u32)At<u8>((void*)v91, 0x218);
                        f32 m295;
                        if (v120 == 0) {
                            f32 v121 = At<f32>((void*)v91, 0x210);
                            m295 = v121;
                        } else {
                            f32 r15 = Fn_EvaluateCurveAt((u8*)v91 + 0x1C0, 0x0, v97);
                            m295 = r15;
                        }
                        m304 = v118;
                        m300 = t154;
                        m299 = v119;
                        m303 = m295;
                    }
                    m401 = m304;
                    m397 = m300;
                    m396 = m299;
                    m400 = m303;
                } else {
                    u64 v122 = At<u64>((void*)v91, 0x208);
                    u64 t155 = (u64)(v122 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                    u32 v123 = At<u32>((void*)t155, 0x118);
                    f32 m392;
                    f32 m388;
                    f32 m387;
                    f32 m391;
                    if ((s32)v123 <= (s32)0x1u) {
                        u64 v124 = self->mUnk20;
                        f32 t156 = v97 / 0.0f;
                        u64 v125 = At<u64>((void*)v124, 0x38);
                        f32 v126 = At<f32>((void*)v125, 0x3C);
                        f32 v127 = At<f32>((void*)v125, 0x44);
                        u64 v128 = At<u64>((void*)v91, 0x208);
                        u64 t157 = (u64)(v128 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                        u32 v129 = (u32)At<u8>((void*)t157, 0x16C);
                        f32 m335;
                        if (v129 == 0) {
                            u64 t158 = (u64)(v128 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            f32 v130 = At<f32>((void*)t158, 0x168);
                            m335 = v130;
                        } else {
                            u64 t159 = (u64)(v128 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            u64 t160 = (u64)(t159 + 0x138ull);
                            f32 r16 = Fn_EvaluateCurveRaw(t160, 0x0, v97);
                            u32 v131 = (u32)(s8)At<u8>((void*)t159, 0x162);
                            f32 m329;
                            if (v131 == 0x1u) {
                                f32 v132 = At<f32>((void*)t160, 0x20);
                                f32 v133 = At<f32>((void*)t160, 0x24);
                                f32 t161 = v132 - r16;
                                f32 t162 = (t161 >= 0.0f) ? v132 : r16;
                                f32 t163 = t162 - v133;
                                f32 t164 = (t163 >= 0.0f) ? v133 : t162;
                                m329 = t164;
                            } else {
                                f32 m323;
                                if (v131 == 0x2u) {
                                    f32 v134 = At<f32>((void*)t160, 0x20);
                                    f32 v135 = At<f32>((void*)t160, 0x24);
                                    f32 t165 = v135 - v134;
                                    f32 m317;
                                    if (!(t165 > 0.0f)) {
                                        m317 = v134;
                                    } else {
                                        f32 t166 = v135 + 1.1920928955078125e-07f;
                                        f32 m312;
                                        if (r16 > t166) {
                                            f32 t167 = r16 - v135;
                                            f32 t168 = t167 / t165;
                                            u32 t169 = (u32)(t168 != t168 ? 0 : t168 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t168 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t168);
                                            u32 t170 = (u32)(t169 + 0x1u);
                                            f32 t171 = (f32)(s32)t170;
                                            f32 t172 = __builtin_elementwise_fma(-(t165), t171, r16);
                                            m312 = t172;
                                        } else {
                                            f32 t173 = v134 + -1.1920928955078125e-07f;
                                            f32 m308;
                                            if (!(r16 < t173)) {
                                                m308 = r16;
                                            } else {
                                                f32 t174 = r16 - v134;
                                                f32 t175 = t174 / t165;
                                                u32 t176 = (u32)(t175 != t175 ? 0 : t175 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t175 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t175);
                                                u32 t177 = (u32)(((s32)(t176 - 0x0u) < 0) ? -t176 : t176);
                                                u32 t178 = (u32)(t177 + 0x1u);
                                                f32 t179 = (f32)(s32)t178;
                                                f32 t180 = __builtin_elementwise_fma(t165, t179, r16);
                                                m308 = t180;
                                            }
                                            m312 = m308;
                                        }
                                        m317 = m312;
                                    }
                                    m323 = m317;
                                } else {
                                    m323 = r16;
                                }
                                m329 = m323;
                            }
                            m335 = m329;
                        }
                        m392 = v126;
                        m388 = t156;
                        m387 = v127;
                        m391 = m335;
                    } else {
                        u64 t181 = (u64)(v122 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                        u64 t182 = (u64)(t181 + 0x108ull);
                        u64 v136 = At<u64>((void*)t182, 0x18);
                        u64 v137 = (u64)(s32)At<u32>((void*)t182, 0x10);
                        u64 t183 = (u64)(v136 + (u64)(s64)(s32)(u32)v137 * (u64)(s64)(s32)0x1Cu);
                        f32 v138 = At<f32>((void*)t183, -0x1C);
                        u64 v139 = self->mUnk20;
                        u64 v140 = At<u64>((void*)v139, 0x38);
                        f32 t184 = v97 / v138;
                        f32 v141 = At<f32>((void*)v140, 0x3C);
                        f32 v142 = At<f32>((void*)v140, 0x44);
                        f32 m382;
                        if (0x0u != 0) {
                            u32 v143 = (u32)At<u8>((void*)v91, 0x218);
                            f32 m343;
                            if (v143 == 0) {
                                f32 v144 = At<f32>((void*)v91, 0x210);
                                m343 = v144;
                            } else {
                                f32 r17 = Fn_EvaluateCurveAt((u8*)v91 + 0x1C0, 0x0, v97);
                                m343 = r17;
                            }
                            m382 = m343;
                        } else {
                            u64 v145 = At<u64>((void*)v91, 0x208);
                            u64 t185 = (u64)(v145 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                            u32 v146 = (u32)At<u8>((void*)t185, 0x16C);
                            f32 m374;
                            if (v146 == 0) {
                                u64 t186 = (u64)(v145 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                f32 v147 = At<f32>((void*)t186, 0x168);
                                m374 = v147;
                            } else {
                                u64 t187 = (u64)(v145 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x170u);
                                u64 t188 = (u64)(t187 + 0x138ull);
                                f32 r18 = Fn_EvaluateCurveRaw(t188, 0x0, v97);
                                u32 v148 = (u32)(s8)At<u8>((void*)t187, 0x162);
                                f32 m368;
                                if (v148 == 0x1u) {
                                    f32 v149 = At<f32>((void*)t188, 0x20);
                                    f32 v150 = At<f32>((void*)t188, 0x24);
                                    f32 t189 = v149 - r18;
                                    f32 t190 = (t189 >= 0.0f) ? v149 : r18;
                                    f32 t191 = t190 - v150;
                                    f32 t192 = (t191 >= 0.0f) ? v150 : t190;
                                    m368 = t192;
                                } else {
                                    f32 m362;
                                    if (v148 == 0x2u) {
                                        f32 v151 = At<f32>((void*)t188, 0x20);
                                        f32 v152 = At<f32>((void*)t188, 0x24);
                                        f32 t193 = v152 - v151;
                                        f32 m356;
                                        if (!(t193 > 0.0f)) {
                                            m356 = v151;
                                        } else {
                                            f32 t194 = v152 + 1.1920928955078125e-07f;
                                            f32 m351;
                                            if (r18 > t194) {
                                                f32 t195 = r18 - v152;
                                                f32 t196 = t195 / t193;
                                                u32 t197 = (u32)(t196 != t196 ? 0 : t196 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t196 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t196);
                                                u32 t198 = (u32)(t197 + 0x1u);
                                                f32 t199 = (f32)(s32)t198;
                                                f32 t200 = __builtin_elementwise_fma(-(t193), t199, r18);
                                                m351 = t200;
                                            } else {
                                                f32 t201 = v151 + -1.1920928955078125e-07f;
                                                f32 m347;
                                                if (!(r18 < t201)) {
                                                    m347 = r18;
                                                } else {
                                                    f32 t202 = r18 - v151;
                                                    f32 t203 = t202 / t193;
                                                    u32 t204 = (u32)(t203 != t203 ? 0 : t203 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t203 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t203);
                                                    u32 t205 = (u32)(((s32)(t204 - 0x0u) < 0) ? -t204 : t204);
                                                    u32 t206 = (u32)(t205 + 0x1u);
                                                    f32 t207 = (f32)(s32)t206;
                                                    f32 t208 = __builtin_elementwise_fma(t193, t207, r18);
                                                    m347 = t208;
                                                }
                                                m351 = m347;
                                            }
                                            m356 = m351;
                                        }
                                        m362 = m356;
                                    } else {
                                        m362 = r18;
                                    }
                                    m368 = m362;
                                }
                                m374 = m368;
                            }
                            m382 = m374;
                        }
                        m392 = v141;
                        m388 = t184;
                        m387 = v142;
                        m391 = m382;
                    }
                    m401 = m392;
                    m397 = m388;
                    m396 = m387;
                    m400 = m391;
                }
                f32 v153 = self->mUnk98;
                f32 t209 = m401 + v153;
                f32 t210 = m397 * t209;
                Floats4f r19 = Fn_710047ACF0(0x100, t210, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                f32 v154 = self->mUnkA0;
                f32 t211 = m396 + v154;
                f32 t212 = m397 * t211;
                f32 r20 = ((f32 (*)(u64, f32, f32, f32))Fn_710047ACF0)(0x100, t212, 0.0f, 0.0f);
                f32 t213 = m400 * r19.f0;
                f32 t214 = m400 * 0.0f;
                f32 t215 = m400 * r20;
                self->mUnk98 = r19.f0;
                self->mUnk9C = 0x0;
                self->mUnkA0 = r20;
                At<f32>(&ret, 0x0) = t213;
                At<f32>(&ret, 0x4) = t214;
                At<f32>(&ret, 0x8) = t215;
                m410 = 0x1;
                m404 = 3.4028234663852886e+38f;
                m408 = 0x0;
                m405 = t213;
                m406 = t214;
                m407 = t215;
            }
            m418 = m410;
            m412 = m404;
            m416 = m408;
            m413 = m405;
            m414 = m406;
            m415 = m407;
        }
        m426 = m418;
        m420 = m412;
        m424 = m416;
        m421 = m413;
        m422 = m414;
        m423 = m415;
    } else {
        At<u32>(&ret, 0x8) = 0x0;
        At<u64>(&ret, 0x0) = 0x0;
        m426 = 0xFFFFFFFF;
        m420 = 0.0f;
        m424 = (u64)(u64)self;
        m421 = f1;
        m422 = f2;
        m423 = f3;
    }
    ret.mUnk0C = m426;
    ret.mUnk10 = m420;
    ret.mUnk14 = m420;
    return ret;
}
