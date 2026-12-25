// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101850DCC[] __asm__("g_7101850DCC") __attribute__((aligned(4)));
u64 Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
Result Fn_71007234E4(void*, u64, void*) __asm__("Fn_71007234E4") NOCAPTURE;
Floats3f Fn_7100E13678(void*, u64, void*) __asm__("Fn_7100E13678") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj508DB0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC0];
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
};

u64 Fn_7100508DB0(Obj508DB0* self, u8* a1, u8* a2) __asm__("Fn_7100508DB0");

// 0x7100508DB0
u64 Fn_7100508DB0(Obj508DB0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = At<f32>(a1, 0x28);
    u32 v2 = At<u32>(G_7101826D70, 0);
    f32 v3 = At<f32>((void*)v0, 0xC);
    f32 v4 = At<f32>((void*)v0, 0x1C);
    f32 v5 = At<f32>((void*)v0, 0x2C);
    u32 t0 = (u32)((v2 == 0x0u) ? 1 : 0);
    u64 t1 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t0];
    f32 v6 = At<f32>((void*)t1, 0x0);
    f32 t2 = v1 - v3;
    f32 v7 = At<f32>(a1, 0x38);
    f32 t3 = v7 - v4;
    f32 v8 = At<f32>(a1, 0x48);
    f32 t4 = v8 - v5;
    f32 t5 = 1.0f / v6;
    f32 t6 = t5 * t2;
    f32 t7 = t5 * t3;
    f32 t8 = t5 * t4;
    At<f32>(frame, 0x4) = t6;
    At<f32>(frame, 0x8) = t7;
    f32 t9 = t6 * t6;
    f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
    At<f32>(frame, 0xC) = t8;
    f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
    u32 m14;
    f32 m10;
    u32 m13;
    u64 m11;
    if (!(t11 > 0.0f)) {
        u64 r0 = Fn_memcpy((u8*)a1 + 0x1C, v0, 0x30);
        u32 v9 = At<u32>(G_7101850DCC, 0);
        u32 v10 = At<u32>(a1, 0x18);
        u32 t12 = (u32)(v9 - v10);
        u32 m1;
        if (t12 >= 0x2u) {
            f32 v11 = At<f32>(G_71013BEA10, 0);
            u32 t13 = (u32)((!(0.0f > v11)) ? 1 : 0);
            m1 = t13;
        } else {
            m1 = 0x1;
        }
        m14 = v9;
        m10 = 0.0f;
        m13 = m1;
        m11 = r0;
    } else {
        v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v12 = At<f64>(G_71013BF2E0, 0);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t14, 0);
        v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        f32 t24 = t11 * vgetq_lane_f32(t23, 0);
        u64 r1 = Fn_memcpy((u8*)a1 + 0x1C, v0, 0x30);
        u32 v13 = At<u32>(G_7101850DCC, 0);
        u32 v14 = At<u32>(a1, 0x18);
        u32 t25 = (u32)(v13 - v14);
        u32 m4;
        if (t25 <= 0x1u) {
            m4 = 0x1;
        } else {
            f32 v15 = At<f32>(G_71013BEA10, 0);
            u32 t26 = (u32)((!(t24 > v15)) ? 1 : 0);
            m4 = t26;
        }
        m14 = v13;
        m10 = t24;
        m13 = m4;
        m11 = r1;
    }
    u32 v16 = At<u32>(a1, 0x8);
    At<u32>(a1, 0x18) = m14;
    void* m90;
    u64 m88;
    if ((u32)(v16 + 0x1u) == 0) {
        At<u32>(a1, 0x8) = 0xFFFFFFFF;
        m90 = self;
        m88 = m11;
    } else {
        u64 t27 = (u64)((u64)v16 & 0x7Full);
        u64 t28 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t27 * (u64)(u64)(u32)0x3B8u);
        u32 v17 = At<u32>((void*)t28, 0x8);
        void* m82;
        u64 m80;
        if (v17 != v16) {
            At<u32>(a1, 0x8) = 0xFFFFFFFF;
            m82 = self;
            m80 = m11;
        } else {
            Floats3f r2 = Fn_7100E13678((u8*)a1 + 0x8, v0, (frame + 0x4));
            u32 v18 = At<u32>(a1, 0x8);
            if (!((u32)(v18 + 0x1u) == 0)) {
                u64 t29 = (u64)((u64)v18 & 0x7Full);
                u64 t30 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t29 * (u64)(u64)(u32)0x3B8u);
                u32 v19 = At<u32>((void*)t30, 0x8);
                if (!(v19 != v18)) {
                    u64 t31 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t29 * (u64)(u64)(u32)0x3B8u);
                    At<u32>((void*)t31, 0xC0) = 0x0;
                    At<f32>((void*)t31, 0xB0) = m10;
                }
            }
            u64 v20 = self->mUnk30;
            f32 r3 = Fn_EvaluateCurveRaw((u8*)v20 + 0x28, 0x0, m10);
            u32 v21 = (u32)(s8)At<u8>((void*)v20, 0x52);
            f32 m35;
            if (v21 == 0x1u) {
                f32 v22 = At<f32>((void*)v20, 0x48);  // cold
                f32 v23 = At<f32>((void*)v20, 0x4C);  // cold
                f32 t32 = v22 - r3;  // cold
                f32 t33 = (t32 >= 0.0f) ? v22 : r3;  // cold
                f32 t34 = t33 - v23;  // cold
                f32 t35 = (t34 >= 0.0f) ? v23 : t33;  // cold
                m35 = t35;  // cold
            } else {
                f32 m30;
                if (v21 == 0x2u) {
                    f32 v24 = At<f32>((void*)v20, 0x48);  // warm 1
                    f32 v25 = At<f32>((void*)v20, 0x4C);  // warm 1
                    f32 t36 = v25 - v24;  // warm 1
                    f32 m26;  // warm 1
                    if (!(t36 > 0.0f)) {  // warm 1
                        m26 = v24;  // warm 1
                    } else {
                        f32 t37 = v25 + 1.1920928955078125e-07f;  // warm 2
                        f32 m22;  // warm 2
                        if (r3 > t37) {  // warm 2
                            f32 t38 = r3 - v25;  // warm 2
                            f32 t39 = t38 / t36;  // warm 2
                            u32 t40 = (u32)(t39 != t39 ? 0 : t39 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t39 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t39);  // warm 2
                            u32 t41 = (u32)(t40 + 0x1u);  // warm 2
                            f32 t42 = (f32)(s32)t41;  // warm 2
                            f32 t43 = __builtin_elementwise_fma(-(t36), t42, r3);  // warm 2
                            m22 = t43;  // warm 2
                        } else {
                            f32 t44 = v24 + -1.1920928955078125e-07f;  // warm 3
                            f32 m19;  // warm 3
                            if (!(r3 < t44)) {  // warm 3
                                m19 = r3;  // warm 3
                            } else {
                                f32 t45 = r3 - v24;  // warm 4
                                f32 t46 = t45 / t36;  // warm 4
                                u32 t47 = (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46);  // warm 4
                                u32 t48 = (u32)(((s32)(t47 - 0x0u) < 0) ? -t47 : t47);  // warm 4
                                u32 t49 = (u32)(t48 + 0x1u);  // warm 4
                                f32 t50 = (f32)(s32)t49;  // warm 4
                                f32 t51 = __builtin_elementwise_fma(t36, t50, r3);  // warm 4
                                m19 = t51;  // warm 4
                            }
                            m22 = m19;  // warm 5
                        }
                        m26 = m22;  // warm 6
                    }
                    m30 = m26;  // warm 7
                } else {
                    m30 = r3;
                }
                m35 = m30;
            }
            f32 m51;
            if (m35 >= 0.0f) {
                m51 = 1.0f;
            } else {
                f32 m44;
                if (!(m35 <= -95.0f)) {
                    f32 v26 = At<f32>(G_71013BEA00, 0);  // warm 8
                    f32 t52 = m35 * v26;  // warm 8
                    f32 r4 = Fn_powf(10.0f, t52);  // warm 8
                    m44 = r4;  // warm 8
                } else {
                    m44 = 0.0f;
                }
                m51 = m44;
            }
            At<f32>(a1, 0x14) = m51;
            u64 v27 = self->mUnk30;
            u32 v28 = (u32)At<u8>((void*)v27, 0x94);
            u32 t53 = (u32)((v28 != 0x0u) ? m13 : 0x0u + 1);
            f32 m58;
            if (((t53 >> 0) & 1) != 0) {
                m58 = m51;
            } else {
                u32 v29 = At<u32>(a1, 0xC);
                f32 m56;
                if ((u32)(v29 + 0x1u) == 0) {
                    u64 v30 = At<u64>(a2, 0x90);
                    new ((frame + 0x0)) Result(Fn_71007234E4(self, v0, (u8*)v30 + 0x10));
                    f32 v31 = At<f32>(a1, 0x14);
                    u32 v32 = At<u32>(frame, 0x0);
                    At<u32>(a1, 0xC) = v32;
                    m56 = v31;
                } else {
                    u64 t54 = (u64)((u64)v29 & 0x7Full);
                    u64 t55 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t54 * (u64)(u64)(u32)0x3B8u);
                    u32 v33 = At<u32>((void*)t55, 0x8);
                    f32 m54;
                    if (v33 == v29) {
                        m54 = m51;
                    } else {
                        u64 v34 = At<u64>(a2, 0x90);
                        new ((frame + 0x0)) Result(Fn_71007234E4(self, v0, (u8*)v34 + 0x10));
                        f32 v35 = At<f32>(a1, 0x14);
                        u32 v36 = At<u32>(frame, 0x0);
                        At<u32>(a1, 0xC) = v36;
                        m54 = v35;
                    }
                    m56 = m54;
                }
                m58 = m56;
            }
            f32 v37 = At<f32>(a1, 0x10);
            f32 t56 = __builtin_fabsf(v37 - m58);
            f32 m72;
            if (t56 < 3.0517578125e-05f) {
                At<f32>(a1, 0x10) = m58;
                m72 = m58;
            } else {
                f32 m69;
                if (v37 < m58) {
                    f32 v38 = self->mUnkF8;
                    f32 m62;
                    if (!(v38 > 0.0f)) {
                        m62 = m58;
                    } else {
                        f32 t57 = __builtin_elementwise_fma(v6, v38, v37);
                        f32 t58 = m58 - t57;
                        f32 t59 = (t58 >= 0.0f) ? t57 : m58;
                        m62 = t59;
                    }
                    At<f32>(a1, 0x10) = m62;
                    m69 = m62;
                } else {
                    f32 m66;
                    if (!(v37 > m58)) {
                        m66 = v37;
                    } else {
                        f32 v39 = self->mUnkFC;
                        f32 m65;
                        if (!(v39 > 0.0f)) {
                            m65 = m58;
                        } else {
                            f32 t60 = __builtin_elementwise_fma(-(v6), v39, v37);
                            f32 t61 = m58 - t60;
                            f32 t62 = (t61 >= 0.0f) ? m58 : t60;
                            m65 = t62;
                        }
                        At<f32>(a1, 0x10) = m65;
                        m66 = m65;
                    }
                    m69 = m66;
                }
                m72 = m69;
            }
            u64 r7 = Fn_710034AC44((u8*)a1 + 0x8, m72);
            m82 = self;
            m80 = r7;
        }
        m90 = m82;
        m88 = m80;
    }
    u32 v40 = At<u32>(a1, 0xC);
    u64 m142;
    if ((u32)(v40 + 0x1u) == 0) {
        At<u32>(a1, 0xC) = 0xFFFFFFFF;
        m142 = m88;
    } else {
        u64 t63 = (u64)((u64)v40 & 0x7Full);
        u64 t64 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t63 * (u64)(u64)(u32)0x3B8u);
        u32 v41 = At<u32>((void*)t64, 0x8);
        u64 m134;
        if (v41 != v40) {
            At<u32>(a1, 0xC) = 0xFFFFFFFF;
            m134 = m88;
        } else {
            u64 v42 = At<u64>((void*)m90, 0x30);
            f32 r8 = Fn_EvaluateCurveRaw((u8*)v42 + 0x58, 0x0, m10);
            u32 v43 = (u32)(s8)At<u8>((void*)v42, 0x82);
            f32 m107;
            if (v43 == 0x1u) {
                f32 v44 = At<f32>((void*)v42, 0x78);  // warm 9
                f32 v45 = At<f32>((void*)v42, 0x7C);  // warm 9
                f32 t65 = v44 - r8;  // warm 9
                f32 t66 = (t65 >= 0.0f) ? v44 : r8;  // warm 9
                f32 t67 = t66 - v45;  // warm 9
                f32 t68 = (t67 >= 0.0f) ? v45 : t66;  // warm 9
                m107 = t68;  // warm 9
            } else {
                f32 m102;
                if (v43 == 0x2u) {
                    f32 v46 = At<f32>((void*)v42, 0x78);  // warm 10
                    f32 v47 = At<f32>((void*)v42, 0x7C);  // warm 10
                    f32 t69 = v47 - v46;  // warm 10
                    f32 m98;  // warm 10
                    if (!(t69 > 0.0f)) {  // warm 10
                        m98 = v46;  // warm 10
                    } else {
                        f32 t70 = v47 + 1.1920928955078125e-07f;  // warm 11
                        f32 m94;  // warm 11
                        if (r8 > t70) {  // warm 11
                            f32 t71 = r8 - v47;  // warm 11
                            f32 t72 = t71 / t69;  // warm 11
                            u32 t73 = (u32)(t72 != t72 ? 0 : t72 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t72 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t72);  // warm 11
                            u32 t74 = (u32)(t73 + 0x1u);  // warm 11
                            f32 t75 = (f32)(s32)t74;  // warm 11
                            f32 t76 = __builtin_elementwise_fma(-(t69), t75, r8);  // warm 11
                            m94 = t76;  // warm 11
                        } else {
                            f32 t77 = v46 + -1.1920928955078125e-07f;  // warm 12
                            f32 m91;  // warm 12
                            if (!(r8 < t77)) {  // warm 12
                                m91 = r8;  // warm 12
                            } else {
                                f32 t78 = r8 - v46;  // warm 13
                                f32 t79 = t78 / t69;  // warm 13
                                u32 t80 = (u32)(t79 != t79 ? 0 : t79 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t79 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t79);  // warm 13
                                u32 t81 = (u32)(((s32)(t80 - 0x0u) < 0) ? -t80 : t80);  // warm 13
                                u32 t82 = (u32)(t81 + 0x1u);  // warm 13
                                f32 t83 = (f32)(s32)t82;  // warm 13
                                f32 t84 = __builtin_elementwise_fma(t69, t83, r8);  // warm 13
                                m91 = t84;  // warm 13
                            }
                            m94 = m91;  // warm 14
                        }
                        m98 = m94;  // warm 15
                    }
                    m102 = m98;  // warm 16
                } else {
                    m102 = r8;
                }
                m107 = m102;
            }
            f32 m123;
            if (m107 >= 0.0f) {
                m123 = 1.0f;  // warm 17
            } else {
                f32 m116;
                if (!(m107 <= -95.0f)) {
                    f32 v48 = At<f32>(G_71013BEA00, 0);  // warm 18
                    f32 t85 = m107 * v48;  // warm 18
                    f32 r9 = Fn_powf(10.0f, t85);  // warm 18
                    m116 = r9;  // warm 18
                } else {
                    m116 = 0.0f;
                }
                m123 = m116;
            }
            Fn_7100E13678((u8*)a1 + 0xC, v0, (frame + 0x4));
            u32 v49 = At<u32>(a1, 0xC);
            if (!((u32)(v49 + 0x1u) == 0)) {
                u64 t86 = (u64)((u64)v49 & 0x7Full);
                u64 t87 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t86 * (u64)(u64)(u32)0x3B8u);
                u32 v50 = At<u32>((void*)t87, 0x8);
                if (!(v50 != v49)) {
                    u64 t88 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t86 * (u64)(u64)(u32)0x3B8u);
                    At<u32>((void*)t88, 0xC0) = 0x0;
                    At<f32>((void*)t88, 0xB0) = m10;
                }
            }
            u64 r11 = Fn_710034AC44((u8*)a1 + 0xC, m123);
            m134 = r11;
        }
        m142 = m134;
    }
    return m142;
}
