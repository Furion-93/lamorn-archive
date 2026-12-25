// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_SourceB2D590_MinValue(void*, u64, void*) __asm__("_ZN12SourceB2D5908MinValueEPvP10ItemB2D590");

struct Floats3f {
    f32 f0, f1, f2;
};

struct ObjC802D8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f InitC802D8(ObjC802D8* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5);

// 0x7100C802D8
Floats3f InitC802D8(ObjC802D8* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0xA0];
    f32 m0;
    void* m6;
    if ((u32)a5 == 0x1u) {
        f32 r0 = Fn_SourceB2D590_MinValue(self, a1, a2);
        m0 = r0;
        m6 = a2;
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        f32 r1 = ((f32 (*)(void*))v1)(a2);
        m0 = r1;
        m6 = a2;
    }
    u64 v2 = self->mUnk08;
    u32 v3 = (u32)At<u8>((void*)v2, 0x98);
    u64 m14;
    u64 m13;
    if (v3 != 0) {
        m14 = v2;
        m13 = (u64)(u64)a4;
    } else {
        u64 v4 = At<u64>((void*)m6, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x40);
        u64 r2 = ((u64 (*)(void*))v5)(m6);
        u64 v6 = At<u64>((void*)r2, 0x90);
        u64 v7 = self->mUnk08;
        m14 = v7;
        m13 = (u64)((u64)v6 + 0x48);
    }
    u32 v8 = (u32)At<u8>((void*)m14, 0x99);
    Floats3f m151;
    u64 m165;
    if (v8 != 0) {
        f32 r3 = Fn_EvaluateCurveRaw((u8*)m14 + 0x8, 0x0, m0);
        u32 v9 = (u32)(s8)At<u8>((void*)m14, 0x32);
        f32 m38;
        if (v9 == 0x1u) {
            f32 v10 = At<f32>((void*)m14, 0x28);
            f32 v11 = At<f32>((void*)m14, 0x2C);
            f32 t0 = v10 - r3;
            f32 t1 = (t0 >= 0.0f) ? v10 : r3;
            f32 t2 = t1 - v11;
            f32 t3 = (t2 >= 0.0f) ? v11 : t1;
            m38 = t3;
        } else {
            f32 m32;
            if (v9 == 0x2u) {
                f32 v12 = At<f32>((void*)m14, 0x28);
                f32 v13 = At<f32>((void*)m14, 0x2C);
                f32 t4 = v13 - v12;
                f32 m26;
                if (!(t4 > 0.0f)) {
                    m26 = v12;
                } else {
                    f32 t5 = v13 + 1.1920928955078125e-07f;
                    f32 m21;
                    if (r3 > t5) {
                        f32 t6 = r3 - v13;
                        f32 t7 = t6 / t4;
                        u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                        u32 t9 = (u32)(t8 + 0x1u);
                        f32 t10 = (f32)(s32)t9;
                        f32 t11 = __builtin_elementwise_fma(-(t4), t10, r3);
                        m21 = t11;
                    } else {
                        f32 t12 = v12 + -1.1920928955078125e-07f;
                        f32 m17;
                        if (!(r3 < t12)) {
                            m17 = r3;
                        } else {
                            f32 t13 = r3 - v12;
                            f32 t14 = t13 / t4;
                            u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                            u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                            u32 t17 = (u32)(t16 + 0x1u);
                            f32 t18 = (f32)(s32)t17;
                            f32 t19 = __builtin_elementwise_fma(t4, t18, r3);
                            m17 = t19;
                        }
                        m21 = m17;
                    }
                    m26 = m21;
                }
                m32 = m26;
            } else {
                m32 = r3;
            }
            m38 = m32;
        }
        u64 v14 = self->mUnk08;
        f32 r4 = Fn_EvaluateCurveRaw((u8*)v14 + 0x38, 0x0, m0);
        u32 v15 = (u32)(s8)At<u8>((void*)v14, 0x62);
        f32 m60;
        if (v15 == 0x1u) {
            f32 v16 = At<f32>((void*)v14, 0x58);
            f32 v17 = At<f32>((void*)v14, 0x5C);
            f32 t20 = v16 - r4;
            f32 t21 = (t20 >= 0.0f) ? v16 : r4;
            f32 t22 = t21 - v17;
            f32 t23 = (t22 >= 0.0f) ? v17 : t21;
            m60 = t23;
        } else {
            f32 m54;
            if (v15 == 0x2u) {
                f32 v18 = At<f32>((void*)v14, 0x58);
                f32 v19 = At<f32>((void*)v14, 0x5C);
                f32 t24 = v19 - v18;
                f32 m48;
                if (!(t24 > 0.0f)) {
                    m48 = v18;
                } else {
                    f32 t25 = v19 + 1.1920928955078125e-07f;
                    f32 m44;
                    if (r4 > t25) {
                        f32 t26 = r4 - v19;
                        f32 t27 = t26 / t24;
                        u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                        u32 t29 = (u32)(t28 + 0x1u);
                        f32 t30 = (f32)(s32)t29;
                        f32 t31 = __builtin_elementwise_fma(-(t24), t30, r4);
                        m44 = t31;
                    } else {
                        f32 t32 = v18 + -1.1920928955078125e-07f;
                        f32 m41;
                        if (!(r4 < t32)) {
                            m41 = r4;
                        } else {
                            f32 t33 = r4 - v18;
                            f32 t34 = t33 / t24;
                            u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                            u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);
                            u32 t37 = (u32)(t36 + 0x1u);
                            f32 t38 = (f32)(s32)t37;
                            f32 t39 = __builtin_elementwise_fma(t24, t38, r4);
                            m41 = t39;
                        }
                        m44 = m41;
                    }
                    m48 = m44;
                }
                m54 = m48;
            } else {
                m54 = r4;
            }
            m60 = m54;
        }
        u64 v20 = self->mUnk08;
        f32 r5 = Fn_EvaluateCurveRaw((u8*)v20 + 0x68, 0x0, m0);
        u32 v21 = (u32)(s8)At<u8>((void*)v20, 0x92);
        f32 m82;
        if (v21 == 0x1u) {
            f32 v22 = At<f32>((void*)v20, 0x88);
            f32 v23 = At<f32>((void*)v20, 0x8C);
            f32 t40 = v22 - r5;
            f32 t41 = (t40 >= 0.0f) ? v22 : r5;
            f32 t42 = t41 - v23;
            f32 t43 = (t42 >= 0.0f) ? v23 : t41;
            m82 = t43;
        } else {
            f32 m76;
            if (v21 == 0x2u) {
                f32 v24 = At<f32>((void*)v20, 0x88);
                f32 v25 = At<f32>((void*)v20, 0x8C);
                f32 t44 = v25 - v24;
                f32 m71;
                if (!(t44 > 0.0f)) {
                    m71 = v24;
                } else {
                    f32 t45 = v25 + 1.1920928955078125e-07f;
                    f32 m67;
                    if (r5 > t45) {
                        f32 t46 = r5 - v25;
                        f32 t47 = t46 / t44;
                        u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                        u32 t49 = (u32)(t48 + 0x1u);
                        f32 t50 = (f32)(s32)t49;
                        f32 t51 = __builtin_elementwise_fma(-(t44), t50, r5);
                        m67 = t51;
                    } else {
                        f32 t52 = v24 + -1.1920928955078125e-07f;
                        f32 m64;
                        if (!(r5 < t52)) {
                            m64 = r5;
                        } else {
                            f32 t53 = r5 - v24;
                            f32 t54 = t53 / t44;
                            u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);
                            u32 t56 = (u32)(((s32)(t55 - 0x0u) < 0) ? -t55 : t55);
                            u32 t57 = (u32)(t56 + 0x1u);
                            f32 t58 = (f32)(s32)t57;
                            f32 t59 = __builtin_elementwise_fma(t44, t58, r5);
                            m64 = t59;
                        }
                        m67 = m64;
                    }
                    m71 = m67;
                }
                m76 = m71;
            } else {
                m76 = r5;
            }
            m82 = m76;
        }
        f32 v26 = At<f32>((void*)m13, 0x0);
        f32 v27 = At<f32>((void*)m13, 0x4);
        u64 v28 = At<u64>((void*)m6, 0x0);
        f32 t60 = m60 * v27;
        u64 v29 = At<u64>((void*)v28, 0x18);
        f32 t61 = __builtin_elementwise_fma(v26, m38, t60);
        f32 v30 = At<f32>((void*)m13, 0x8);
        f32 t62 = __builtin_elementwise_fma(v30, m82, t61);
        f32 v31 = At<f32>((void*)m13, 0x10);
        f32 v32 = At<f32>((void*)m13, 0x14);
        f32 t63 = m60 * v32;
        f32 v33 = At<f32>((void*)m13, 0x18);
        f32 t64 = __builtin_elementwise_fma(v31, m38, t63);
        f32 t65 = __builtin_elementwise_fma(v33, m82, t64);
        f32 v34 = At<f32>((void*)m13, 0x20);
        f32 v35 = At<f32>((void*)m13, 0x24);
        f32 t66 = m60 * v35;
        f32 v36 = At<f32>((void*)m13, 0x28);
        f32 t67 = __builtin_elementwise_fma(v34, m38, t66);
        f32 t68 = __builtin_elementwise_fma(v36, m82, t67);
        f32 r6 = ((f32 (*)(void*, f32, f32, f32, f32, f32))v29)(m6, m82, t67, v36, t66, t61);
        u64 xj6_0 = JUNK_X(0);
        f32 t69 = t62 * r6;
        f32 t70 = t65 * r6;
        f32 v37 = At<f32>(a4, 0x1C);
        f32 t71 = t68 * r6;
        f32 v38 = At<f32>(a4, 0xC);
        f32 t72 = v38 + t69;
        f32 v39 = At<f32>(a4, 0x2C);
        f32 t73 = t70 + v37;
        f32 t74 = t71 + v39;
        m151 = {t72, t73, t74};
        m165 = xj6_0;
    } else {
        f32 v40 = At<f32>((void*)m13, 0x0);
        f32 v41 = At<f32>((void*)m13, 0x4);
        f32 v42 = At<f32>((void*)m13, 0x10);
        f32 v43 = At<f32>((void*)m13, 0x14);
        f32 v44 = At<f32>(a3, 0xC);
        f32 v45 = At<f32>((void*)m13, 0x8);
        At<f32>(frame, 0xC) = v43;
        At<f32>(frame, 0x10) = v41;
        f32 v46 = At<f32>(a3, 0x1C);
        At<f32>(frame, 0x14) = v46;
        At<f32>(frame, 0x18) = v44;
        f32 v47 = At<f32>(a3, 0x2C);
        f32 v48 = At<f32>((void*)m13, 0x18);
        f32 v49 = At<f32>((void*)m13, 0x20);
        f32 v50 = At<f32>((void*)m13, 0x24);
        f32 v51 = At<f32>((void*)m13, 0x28);
        At<f32>(frame, 0x4) = v47;
        At<f32>(frame, 0x8) = v50;
        f32 r7 = Fn_EvaluateCurveRaw((u8*)m14 + 0x8, 0x0, m0);
        u32 v52 = (u32)(s8)At<u8>((void*)m14, 0x32);
        At<f32>(frame, 0x1C) = v51;
        f32 m110;
        if (v52 == 0x1u) {
            f32 v53 = At<f32>((void*)m14, 0x28);
            f32 v54 = At<f32>((void*)m14, 0x2C);
            f32 t75 = v53 - r7;
            f32 t76 = (t75 >= 0.0f) ? v53 : r7;
            f32 t77 = t76 - v54;
            f32 t78 = (t77 >= 0.0f) ? v54 : t76;
            m110 = t78;
        } else {
            f32 m104;
            if (v52 == 0x2u) {
                f32 v55 = At<f32>((void*)m14, 0x28);
                f32 v56 = At<f32>((void*)m14, 0x2C);
                f32 t79 = v56 - v55;
                f32 m98;
                if (!(t79 > 0.0f)) {
                    m98 = v55;
                } else {
                    f32 t80 = v56 + 1.1920928955078125e-07f;
                    f32 m93;
                    if (r7 > t80) {
                        f32 t81 = r7 - v56;
                        f32 t82 = t81 / t79;
                        u32 t83 = (u32)(t82 != t82 ? 0 : t82 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t82 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t82);
                        u32 t84 = (u32)(t83 + 0x1u);
                        f32 t85 = (f32)(s32)t84;
                        f32 t86 = __builtin_elementwise_fma(-(t79), t85, r7);
                        m93 = t86;
                    } else {
                        f32 t87 = v55 + -1.1920928955078125e-07f;
                        f32 m89;
                        if (!(r7 < t87)) {
                            m89 = r7;
                        } else {
                            f32 t88 = r7 - v55;
                            f32 t89 = t88 / t79;
                            u32 t90 = (u32)(t89 != t89 ? 0 : t89 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t89 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t89);
                            u32 t91 = (u32)(((s32)(t90 - 0x0u) < 0) ? -t90 : t90);
                            u32 t92 = (u32)(t91 + 0x1u);
                            f32 t93 = (f32)(s32)t92;
                            f32 t94 = __builtin_elementwise_fma(t79, t93, r7);
                            m89 = t94;
                        }
                        m93 = m89;
                    }
                    m98 = m93;
                }
                m104 = m98;
            } else {
                m104 = r7;
            }
            m110 = m104;
        }
        f32 r8 = Fn_EvaluateCurveRaw((u8*)m14 + 0x38, 0x0, m0);
        u32 v57 = (u32)(s8)At<u8>((void*)m14, 0x62);
        f32 m132;
        if (v57 == 0x1u) {
            f32 v58 = At<f32>((void*)m14, 0x58);
            f32 v59 = At<f32>((void*)m14, 0x5C);
            f32 t95 = v58 - r8;
            f32 t96 = (t95 >= 0.0f) ? v58 : r8;
            f32 t97 = t96 - v59;
            f32 t98 = (t97 >= 0.0f) ? v59 : t96;
            m132 = t98;
        } else {
            f32 m126;
            if (v57 == 0x2u) {
                f32 v60 = At<f32>((void*)m14, 0x58);
                f32 v61 = At<f32>((void*)m14, 0x5C);
                f32 t99 = v61 - v60;
                f32 m120;
                if (!(t99 > 0.0f)) {
                    m120 = v60;
                } else {
                    f32 t100 = v61 + 1.1920928955078125e-07f;
                    f32 m116;
                    if (r8 > t100) {
                        f32 t101 = r8 - v61;
                        f32 t102 = t101 / t99;
                        u32 t103 = (u32)(t102 != t102 ? 0 : t102 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t102 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t102);
                        u32 t104 = (u32)(t103 + 0x1u);
                        f32 t105 = (f32)(s32)t104;
                        f32 t106 = __builtin_elementwise_fma(-(t99), t105, r8);
                        m116 = t106;
                    } else {
                        f32 t107 = v60 + -1.1920928955078125e-07f;
                        f32 m113;
                        if (!(r8 < t107)) {
                            m113 = r8;
                        } else {
                            f32 t108 = r8 - v60;
                            f32 t109 = t108 / t99;
                            u32 t110 = (u32)(t109 != t109 ? 0 : t109 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t109 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t109);
                            u32 t111 = (u32)(((s32)(t110 - 0x0u) < 0) ? -t110 : t110);
                            u32 t112 = (u32)(t111 + 0x1u);
                            f32 t113 = (f32)(s32)t112;
                            f32 t114 = __builtin_elementwise_fma(t99, t113, r8);
                            m113 = t114;
                        }
                        m116 = m113;
                    }
                    m120 = m116;
                }
                m126 = m120;
            } else {
                m126 = r8;
            }
            m132 = m126;
        }
        f32 r9 = Fn_EvaluateCurveRaw((u8*)m14 + 0x68, 0x0, m0);
        u64 xj9_0 = JUNK_X(0);
        u32 v62 = (u32)(s8)At<u8>((void*)m14, 0x92);
        f32 m148;
        f32 m139;
        f32 m145;
        if (v62 == 0x1u) {
            f32 v63 = At<f32>((void*)m14, 0x88);
            f32 v64 = At<f32>((void*)m14, 0x8C);
            f32 t115 = v63 - r9;
            f32 t116 = (t115 >= 0.0f) ? v63 : r9;
            f32 t117 = t116 - v64;
            f32 t118 = (t117 >= 0.0f) ? v64 : t116;
            m139 = t118;
            goto tail0;
        }
        {
            if (!(v62 == 0x2u)) {
                m139 = r9;
                goto tail0;
            }
            f32 v65 = At<f32>((void*)m14, 0x88);
            f32 v66 = At<f32>((void*)m14, 0x8C);
            f32 t119 = v66 - v65;
            if (!(t119 > 0.0f)) {
                m139 = v65;
                goto tail0;
            }
            f32 t120 = v66 + 1.1920928955078125e-07f;
            if (r9 > t120) {
                f32 t121 = r9 - v66;
                f32 t122 = t121 / t119;
                u32 t123 = (u32)(t122 != t122 ? 0 : t122 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t122 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t122);
                u32 t124 = (u32)(t123 + 0x1u);
                f32 t125 = (f32)(s32)t124;
                f32 t126 = __builtin_elementwise_fma(-(t119), t125, r9);
                m139 = t126;
                goto tail0;
            }
            f32 t127 = v65 + -1.1920928955078125e-07f;
            f32 v67 = At<f32>(frame, 0x10);
            f32 m136;
            if (!(r9 < t127)) {
                m136 = r9;
            } else {
                f32 t128 = r9 - v65;
                f32 t129 = t128 / t119;
                u32 t130 = (u32)(t129 != t129 ? 0 : t129 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t129 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t129);
                u32 t131 = (u32)(((s32)(t130 - 0x0u) < 0) ? -t130 : t130);
                u32 t132 = (u32)(t131 + 0x1u);
                f32 t133 = (f32)(s32)t132;
                f32 t134 = __builtin_elementwise_fma(t119, t133, r9);
                m136 = t134;
            }
            m148 = v67;
            m145 = m136;
            goto tail1;
        }
        tail0:;
        {
            f32 v68 = At<f32>(frame, 0x10);
            m148 = v68;
            m145 = m139;
        }
        tail1:;
        f32 t135 = m148 * m132;
        f32 v69 = At<f32>(frame, 0x8);
        f32 v70 = At<f32>(frame, 0xC);
        f32 t136 = __builtin_elementwise_fma(m110, v40, t135);
        f32 v71 = At<f32>(frame, 0x1C);
        f32 t137 = __builtin_elementwise_fma(m145, v45, t136);
        f32 t138 = v70 * m132;
        f32 t139 = __builtin_elementwise_fma(m110, v42, t138);
        f32 t140 = v69 * m132;
        f32 t141 = __builtin_elementwise_fma(m110, v49, t140);
        f32 t142 = __builtin_elementwise_fma(m145, v48, t139);
        f32 t143 = __builtin_elementwise_fma(m145, v71, t141);
        f32 v72 = At<f32>(frame, 0x18);
        f32 t144 = v72 + t137;
        f32 v73 = At<f32>(frame, 0x14);
        f32 t145 = v73 + t142;
        f32 v74 = At<f32>(frame, 0x4);
        f32 t146 = v74 + t143;
        m151 = {t144, t145, t146};
        m165 = xj9_0;
    }
    return m151;
}
