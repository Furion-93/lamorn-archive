// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C30C0[] __asm__("g_71017C30C0");
extern u8 G_71018BC2A0[] __asm__("g_71018BC2A0");
Floats4f Fn_CurveVec4_Evaluate(u64, f32) __asm__("_ZNK9CurveVec48EvaluateEf");
f32 Fn_EvaluateCurveRaw(void*, u32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj3B614 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u64 Fn_710003B614(Obj3B614* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710003B614");

// 0x710003B614
u64 Fn_710003B614(Obj3B614* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xE8];
    u64 v0 = At<u64>(a4, 0x8);
    u64 m180;
    if (v0 != 0) {
        u64 v1 = At<u64>(a4, 0x0);
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 t1 = (u64)(v1 + (v0 << 3));
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        u64 m171;
        v4f l0 = t0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 t2 = (u64)((u64)((u64)a3 + 0x10) + v2 * 0x38ull);
            u64 v3 = At<u64>((void*)t2, 0x20);
            u64 m1;
            void* m0;
            if (v3 == 0) {
                u64 v4 = self->mUnk18;
                u64 t3 = (u64)(v2 * 0x38ull);
                u64 t4 = (u64)((u8*)a3 + 0x10) + t3;
                u32 v5 = At<u32>((void*)t4, 0x0);
                u64 t5 = (u64)(v4 + (u64)(u64)(u32)v5 * (u64)(u64)(u32)0x210u);
                u64 t6 = (u64)(t5 + 0x18ull);
                u64 t7 = (u64)(((u32)(v5 + 0x1u) == 0) ? (u64)(u64)G_71018BC2A0 : t6);
                m1 = t7;
                m0 = self;
            } else {
                m1 = v3;
                m0 = self;
            }
            u64 t8 = (u64)((u64)((u64)a3 + 0x10) + v2 * 0x38ull);
            f32 v6 = At<f32>((void*)t8, 0x8);
            f32 v7 = At<f32>((void*)t8, 0x10);
            f32 t9 = (v6 < v7) ? v6 : v7;
            u64 v8 = At<u64>(loc0, 0x0);
            u64 v9 = At<u64>(loc0, 0x8);
            v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
            v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = t9 * vgetq_lane_f32(t15, 0);
            Floats4f r0 = Fn_CurveVec4_Evaluate(m1, t16);
            At<f32>(loc0, 0x10) = r0.f1;
            At<f32>(loc0, 0x14) = r0.f0;
            f32 r1 = Fn_EvaluateCurveRaw((u8*)m1 + 0xC8, 0x0, t9);
            u32 v10 = (u32)(s8)At<u8>((void*)m1, 0xF2);
            f32 m23;
            if (v10 == 0x1u) {
                f32 v11 = At<f32>((void*)m1, 0xE8);
                f32 v12 = At<f32>((void*)m1, 0xEC);
                f32 t17 = v11 - r1;
                f32 t18 = (t17 >= 0.0f) ? v11 : r1;
                f32 t19 = t18 - v12;
                f32 t20 = (t19 >= 0.0f) ? v12 : t18;
                m23 = t20;
            } else {
                f32 m17;
                if (v10 == 0x2u) {
                    f32 v13 = At<f32>((void*)m1, 0xE8);
                    f32 v14 = At<f32>((void*)m1, 0xEC);
                    f32 t21 = v14 - v13;
                    f32 m11;
                    if (!(t21 > 0.0f)) {
                        m11 = v13;
                    } else {
                        f32 t22 = v14 + 1.1920928955078125e-07f;
                        f32 m7;
                        if (r1 > t22) {
                            f32 t23 = r1 - v14;
                            f32 t24 = t23 / t21;
                            u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                            u32 t26 = (u32)(t25 + 0x1u);
                            f32 t27 = (f32)(s32)t26;
                            f32 t28 = __builtin_elementwise_fma(-(t21), t27, r1);
                            m7 = t28;
                        } else {
                            f32 t29 = v13 + -1.1920928955078125e-07f;
                            f32 m4;
                            if (!(r1 < t29)) {
                                m4 = r1;
                            } else {
                                f32 t30 = r1 - v13;
                                f32 t31 = t30 / t21;
                                u32 t32 = (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31);
                                u32 t33 = (u32)(((s32)(t32 - 0x0u) < 0) ? -t32 : t32);
                                u32 t34 = (u32)(t33 + 0x1u);
                                f32 t35 = (f32)(s32)t34;
                                f32 t36 = __builtin_elementwise_fma(t21, t35, r1);
                                m4 = t36;
                            }
                            m7 = m4;
                        }
                        m11 = m7;
                    }
                    m17 = m11;
                } else {
                    m17 = r1;
                }
                m23 = m17;
            }
            f32 r2 = Fn_EvaluateCurveRaw((u8*)m1 + 0xF8, 0x0, t9);
            u32 v15 = (u32)(s8)At<u8>((void*)m1, 0x122);
            f32 m47;
            if (v15 == 0x1u) {
                f32 v16 = At<f32>((void*)m1, 0x118);
                f32 t37 = v16 - r2;
                f32 v17 = At<f32>((void*)m1, 0x11C);
                f32 t38 = (t37 >= 0.0f) ? v16 : r2;
                f32 t39 = t38 - v17;
                f32 t40 = (t39 >= 0.0f) ? v17 : t38;
                m47 = t40;
            } else {
                f32 m41;
                if (v15 == 0x2u) {
                    f32 v18 = At<f32>((void*)m1, 0x11C);
                    f32 v19 = At<f32>((void*)m1, 0x118);
                    f32 t41 = v18 - v19;
                    f32 m35;
                    if (!(t41 > 0.0f)) {
                        m35 = v19;
                    } else {
                        f32 t42 = v18 + 1.1920928955078125e-07f;
                        f32 m31;
                        if (r2 > t42) {
                            f32 t43 = r2 - v18;
                            f32 t44 = t43 / t41;
                            u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);
                            u32 t46 = (u32)(t45 + 0x1u);
                            f32 t47 = (f32)(s32)t46;
                            f32 t48 = __builtin_elementwise_fma(-(t41), t47, r2);
                            m31 = t48;
                        } else {
                            f32 t49 = v19 + -1.1920928955078125e-07f;
                            f32 m28;
                            if (!(r2 < t49)) {
                                m28 = r2;
                            } else {
                                f32 t50 = r2 - v19;
                                f32 t51 = t50 / t41;
                                u32 t52 = (u32)(t51 != t51 ? 0 : t51 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t51 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t51);
                                u32 t53 = (u32)(((s32)(t52 - 0x0u) < 0) ? -t52 : t52);
                                u32 t54 = (u32)(t53 + 0x1u);
                                f32 t55 = (f32)(s32)t54;
                                f32 t56 = __builtin_elementwise_fma(t41, t55, r2);
                                m28 = t56;
                            }
                            m31 = m28;
                        }
                        m35 = m31;
                    }
                    m41 = m35;
                } else {
                    m41 = r2;
                }
                m47 = m41;
            }
            f32 r3 = Fn_EvaluateCurveRaw((u8*)m1 + 0x128, 0x0, t9);
            u32 v20 = (u32)(s8)At<u8>((void*)m1, 0x152);
            f32 m71;
            if (v20 == 0x1u) {
                f32 v21 = At<f32>((void*)m1, 0x148);
                f32 t57 = v21 - r3;
                f32 v22 = At<f32>((void*)m1, 0x14C);
                f32 t58 = (t57 >= 0.0f) ? v21 : r3;
                f32 t59 = t58 - v22;
                f32 t60 = (t59 >= 0.0f) ? v22 : t58;
                m71 = t60;
            } else {
                f32 m65;
                if (v20 == 0x2u) {
                    f32 v23 = At<f32>((void*)m1, 0x14C);
                    f32 v24 = At<f32>((void*)m1, 0x148);
                    f32 t61 = v23 - v24;
                    f32 m59;
                    if (!(t61 > 0.0f)) {
                        m59 = v24;
                    } else {
                        f32 t62 = v23 + 1.1920928955078125e-07f;
                        f32 m55;
                        if (r3 > t62) {
                            f32 t63 = r3 - v23;
                            f32 t64 = t63 / t61;
                            u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);
                            u32 t66 = (u32)(t65 + 0x1u);
                            f32 t67 = (f32)(s32)t66;
                            f32 t68 = __builtin_elementwise_fma(-(t61), t67, r3);
                            m55 = t68;
                        } else {
                            f32 t69 = v24 + -1.1920928955078125e-07f;
                            f32 m52;
                            if (!(r3 < t69)) {
                                m52 = r3;
                            } else {
                                f32 t70 = r3 - v24;
                                f32 t71 = t70 / t61;
                                u32 t72 = (u32)(t71 != t71 ? 0 : t71 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t71 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t71);
                                u32 t73 = (u32)(((s32)(t72 - 0x0u) < 0) ? -t72 : t72);
                                u32 t74 = (u32)(t73 + 0x1u);
                                f32 t75 = (f32)(s32)t74;
                                f32 t76 = __builtin_elementwise_fma(t61, t75, r3);
                                m52 = t76;
                            }
                            m55 = m52;
                        }
                        m59 = m55;
                    }
                    m65 = m59;
                } else {
                    m65 = r3;
                }
                m71 = m65;
            }
            f32 r4 = Fn_EvaluateCurveRaw((u8*)m1 + 0x158, 0x0, t9);
            u32 v25 = (u32)(s8)At<u8>((void*)m1, 0x182);
            f32 m97;
            if (v25 == 0x1u) {
                f32 v26 = At<f32>((void*)m1, 0x178);
                f32 t77 = v26 - r4;
                f32 v27 = At<f32>((void*)m1, 0x17C);
                f32 t78 = (t77 >= 0.0f) ? v26 : r4;
                f32 t79 = t78 - v27;
                f32 t80 = (t79 >= 0.0f) ? v27 : t78;
                m97 = t80;
            } else {
                f32 m91;
                if (v25 == 0x2u) {
                    f32 v28 = At<f32>((void*)m1, 0x17C);
                    f32 v29 = At<f32>((void*)m1, 0x178);
                    f32 t81 = v28 - v29;
                    f32 m85;
                    if (!(t81 > 0.0f)) {
                        m85 = v29;
                    } else {
                        f32 t82 = v28 + 1.1920928955078125e-07f;
                        f32 m80;
                        if (r4 > t82) {
                            f32 t83 = r4 - v28;
                            f32 t84 = t83 / t81;
                            u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);
                            u32 t86 = (u32)(t85 + 0x1u);
                            f32 t87 = (f32)(s32)t86;
                            f32 t88 = __builtin_elementwise_fma(-(t81), t87, r4);
                            m80 = t88;
                        } else {
                            f32 t89 = v29 + -1.1920928955078125e-07f;
                            f32 m76;
                            if (!(r4 < t89)) {
                                m76 = r4;
                            } else {
                                f32 t90 = r4 - v29;
                                f32 t91 = t90 / t81;
                                u32 t92 = (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91);
                                u32 t93 = (u32)(((s32)(t92 - 0x0u) < 0) ? -t92 : t92);
                                u32 t94 = (u32)(t93 + 0x1u);
                                f32 t95 = (f32)(s32)t94;
                                f32 t96 = __builtin_elementwise_fma(t81, t95, r4);
                                m76 = t96;
                            }
                            m80 = m76;
                        }
                        m85 = m80;
                    }
                    m91 = m85;
                } else {
                    m91 = r4;
                }
                m97 = m91;
            }
            f32 r5 = Fn_EvaluateCurveRaw((u8*)m1 + 0x188, 0x0, t9);
            u32 v30 = (u32)(s8)At<u8>((void*)m1, 0x1B2);
            f32 m121;
            if (v30 == 0x1u) {
                f32 v31 = At<f32>((void*)m1, 0x1A8);
                f32 t97 = v31 - r5;
                f32 v32 = At<f32>((void*)m1, 0x1AC);
                f32 t98 = (t97 >= 0.0f) ? v31 : r5;
                f32 t99 = t98 - v32;
                f32 t100 = (t99 >= 0.0f) ? v32 : t98;
                m121 = t100;
            } else {
                f32 m115;
                if (v30 == 0x2u) {
                    f32 v33 = At<f32>((void*)m1, 0x1AC);
                    f32 v34 = At<f32>((void*)m1, 0x1A8);
                    f32 t101 = v33 - v34;
                    f32 m109;
                    if (!(t101 > 0.0f)) {
                        m109 = v34;
                    } else {
                        f32 t102 = v33 + 1.1920928955078125e-07f;
                        f32 m104;
                        if (r5 > t102) {
                            f32 t103 = r5 - v33;
                            f32 t104 = t103 / t101;
                            u32 t105 = (u32)(t104 != t104 ? 0 : t104 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t104 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t104);
                            u32 t106 = (u32)(t105 + 0x1u);
                            f32 t107 = (f32)(s32)t106;
                            f32 t108 = __builtin_elementwise_fma(-(t101), t107, r5);
                            m104 = t108;
                        } else {
                            f32 t109 = v34 + -1.1920928955078125e-07f;
                            f32 m100;
                            if (!(r5 < t109)) {
                                m100 = r5;
                            } else {
                                f32 t110 = r5 - v34;
                                f32 t111 = t110 / t101;
                                u32 t112 = (u32)(t111 != t111 ? 0 : t111 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t111 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t111);
                                u32 t113 = (u32)(((s32)(t112 - 0x0u) < 0) ? -t112 : t112);
                                u32 t114 = (u32)(t113 + 0x1u);
                                f32 t115 = (f32)(s32)t114;
                                f32 t116 = __builtin_elementwise_fma(t101, t115, r5);
                                m100 = t116;
                            }
                            m104 = m100;
                        }
                        m109 = m104;
                    }
                    m115 = m109;
                } else {
                    m115 = r5;
                }
                m121 = m115;
            }
            f32 r6 = Fn_EvaluateCurveRaw((u8*)m1 + 0x1B8, 0x0, t9);
            u64 xj6_0 = JUNK_X(0);
            u32 v35 = (u32)(s8)At<u8>((void*)m1, 0x1E2);
            f32 m139;
            if (v35 == 0x1u) {
                f32 v36 = At<f32>((void*)m1, 0x1D8);
                f32 t117 = v36 - r6;
                f32 v37 = At<f32>((void*)m1, 0x1DC);
                f32 t118 = (t117 >= 0.0f) ? v36 : r6;
                f32 t119 = t118 - v37;
                f32 t120 = (t119 >= 0.0f) ? v37 : t118;
                m139 = t120;
            } else {
                f32 m134;
                if (v35 == 0x2u) {
                    f32 v38 = At<f32>((void*)m1, 0x1DC);
                    f32 v39 = At<f32>((void*)m1, 0x1D8);
                    f32 t121 = v38 - v39;
                    f32 m130;
                    if (!(t121 > 0.0f)) {
                        m130 = v39;
                    } else {
                        f32 t122 = v38 + 1.1920928955078125e-07f;
                        f32 m126;
                        if (r6 > t122) {
                            f32 t123 = r6 - v38;
                            f32 t124 = t123 / t121;
                            u32 t125 = (u32)(t124 != t124 ? 0 : t124 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t124 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t124);
                            u32 t126 = (u32)(t125 + 0x1u);
                            f32 t127 = (f32)(s32)t126;
                            f32 t128 = __builtin_elementwise_fma(-(t121), t127, r6);
                            m126 = t128;
                        } else {
                            f32 t129 = v39 + -1.1920928955078125e-07f;
                            f32 m123;
                            if (!(r6 < t129)) {
                                m123 = r6;
                            } else {
                                f32 t130 = r6 - v39;
                                f32 t131 = t130 / t121;
                                u32 t132 = (u32)(t131 != t131 ? 0 : t131 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t131 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t131);
                                u32 t133 = (u32)(((s32)(t132 - 0x0u) < 0) ? -t132 : t132);
                                u32 t134 = (u32)(t133 + 0x1u);
                                f32 t135 = (f32)(s32)t134;
                                f32 t136 = __builtin_elementwise_fma(t121, t135, r6);
                                m123 = t136;
                            }
                            m126 = m123;
                        }
                        m130 = m126;
                    }
                    m134 = m130;
                } else {
                    m134 = r6;
                }
                m139 = m134;
            }
            u32 v40 = (u32)At<u8>((void*)m1, 0x1E8);
            u64 t137 = (u64)(t8 + 0x30ull);
            u32 v41 = (u32)At<u8>((void*)m1, 0x1E9);
            At<f32>(loc18, 0x20) = r0.f2;
            At<f32>(loc18, 0x24) = r0.f3;
            At<f32>(loc18, 0x28) = m23;
            At<f32>(loc18, 0x2C) = m47;
            u64 v42 = At<u64>((void*)t137, 0x0);
            At<f32>(loc18, 0x30) = m71;
            At<f32>(loc18, 0x34) = m97;
            At<f32>(loc18, 0x38) = m121;
            f32 v43 = At<f32>(loc0, 0x14);
            f32 v44 = At<f32>(loc0, 0x10);
            At<u64>(loc18, 0x3C) = v42;
            u32 v45 = (u32)At<u16>((void*)m0, 0x138);
            u32 t138 = (u32)((m139 > 0.5f) ? 1 : 0);
            u32 t139 = (u32)(t138 | (v40 << 1));
            At<f32>(loc18, 0x18) = v43;
            At<f32>(loc18, 0x1C) = v44;
            u32 t140 = (u32)(t139 | (v41 << 2));
            At<u16>(loc18, 0x10) = (u16)v45;
            At<u8>(loc18, 0x44) = (u8)t140;
            At<void*>(loc18, 0x0) = G_71017C30C0;
            At<void*>(loc18, 0x8) = (loc18 + 0x18);
            u64 v46 = (u64)(s32)At<u32>(a2, 0xF8);
            u64 m155;
            if ((u32)v46 == 0) {
                m155 = xj6_0;
            } else {
                u64 v47 = At<u64>(a2, 0x120);
                u64 t141 = (u64)(v46 << 3);
                u64 m148;
                f32 l3 = v44;
                f32 l4 = v43;
                u64 l5 = v47;
                u64 l6 = t141;
                for (;;) {
                    u64 v48 = At<u64>(loc18, 0x0);
                    u64 v49 = At<u64>((void*)l5, 0x0);
                    u64 v50 = At<u64>((void*)v48, 0x10);
                    Floats2f r7 = ((Floats2f (*)(void*, u64, u64, f32, f32, f32, f32, f32))v50)((loc18 + 0x0), a1, v49, l3, l4, JUNK_S(2), JUNK_S(3), JUNK_S(4));
                    u64 xj7_0 = JUNK_X(0);
                    u64 t142 = (u64)(l6 - 0x8ull);
                    if (l6 != 0x8ull) {
                        f32 nl3 = r7.f0;
                        f32 nl4 = r7.f1;
                        u64 nl5 = (u64)((u64)l5 + 0x8);
                        u64 nl6 = t142;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m148 = xj7_0;
                        break;
                    }
                }
                m155 = m148;
            }
            if ((u64)((u64)l2 + 0x8) == t1) {
                m171 = m155;
                break;
            } else {
                u64 nl1 = m155;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m180 = m171;
    } else {
        m180 = (u64)(u64)self;
    }
    return m180;
}
