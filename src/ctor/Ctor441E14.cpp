// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj441E14 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

u64 Fn_7100441E14(Obj441E14* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100441E14");

// 0x7100441E14
u64 Fn_7100441E14(Obj441E14* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m95;
    f32 m91;
    if (t0 != 0xD8u) {
        m95 = (u64)(u64)self;
        m91 = f0;
    } else {
        u32 v1 = At<u32>(a3, 0x0);
        u32 v2 = At<u32>(G_71013CB294, 0);
        u64 m88;
        f32 m84;
        if (v1 == v2) {
            m88 = (u64)(u64)self;
            m84 = f0;
        } else {
            u64 v3 = self->mUnk30;
            u32 v4 = At<u32>((void*)v3, 0x8);
            u64 m81;
            f32 m77;
            if (v1 == v4) {
                f32 r0 = Fn_EvaluateCurveRaw((u8*)v3 + 0x20, 0x0, f0, f1, f2);
                u32 v5 = (u32)(s8)At<u8>((void*)v3, 0x4A);
                f32 m16;
                if (v5 == 0x1u) {
                    f32 v6 = At<f32>((void*)v3, 0x40);
                    f32 v7 = At<f32>((void*)v3, 0x44);
                    f32 t1 = v6 - r0;
                    f32 t2 = (t1 >= 0.0f) ? v6 : r0;
                    f32 t3 = t2 - v7;
                    f32 t4 = (t3 >= 0.0f) ? v7 : t2;
                    m16 = t4;
                } else {
                    f32 m11;
                    if (v5 == 0x2u) {
                        f32 v8 = At<f32>((void*)v3, 0x40);
                        f32 v9 = At<f32>((void*)v3, 0x44);
                        f32 t5 = v9 - v8;
                        f32 m7;
                        if (!(t5 > 0.0f)) {
                            m7 = v8;
                        } else {
                            f32 t6 = v9 + 1.1920928955078125e-07f;
                            f32 m3;
                            if (r0 > t6) {
                                f32 t7 = r0 - v9;
                                f32 t8 = t7 / t5;
                                u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
                                u32 t10 = (u32)(t9 + 0x1u);
                                f32 t11 = (f32)(s32)t10;
                                f32 t12 = __builtin_elementwise_fma(-(t5), t11, r0);
                                m3 = t12;
                            } else {
                                f32 t13 = v8 + -1.1920928955078125e-07f;
                                f32 m0;
                                if (!(r0 < t13)) {
                                    m0 = r0;
                                } else {
                                    f32 t14 = r0 - v8;
                                    f32 t15 = t14 / t5;
                                    u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                                    u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
                                    u32 t18 = (u32)(t17 + 0x1u);
                                    f32 t19 = (f32)(s32)t18;
                                    f32 t20 = __builtin_elementwise_fma(t5, t19, r0);
                                    m0 = t20;
                                }
                                m3 = m0;
                            }
                            m7 = m3;
                        }
                        m11 = m7;
                    } else {
                        m11 = r0;
                    }
                    m16 = m11;
                }
                self->mUnk84 = m16;
                m81 = 0x0;
                m77 = m16;
            } else {
                u32 v10 = At<u32>((void*)v3, 0x50);
                u64 m74;
                f32 m70;
                if (v1 == v10) {
                    f32 r1 = Fn_EvaluateCurveRaw((u8*)v3 + 0x68, 0x0, f0, f1, f2);
                    u32 v11 = (u32)(s8)At<u8>((void*)v3, 0x92);
                    f32 m37;
                    if (v11 == 0x1u) {
                        f32 v12 = At<f32>((void*)v3, 0x88);
                        f32 v13 = At<f32>((void*)v3, 0x8C);
                        f32 t21 = v12 - r1;
                        f32 t22 = (t21 >= 0.0f) ? v12 : r1;
                        f32 t23 = t22 - v13;
                        f32 t24 = (t23 >= 0.0f) ? v13 : t22;
                        m37 = t24;
                    } else {
                        f32 m32;
                        if (v11 == 0x2u) {
                            f32 v14 = At<f32>((void*)v3, 0x88);
                            f32 v15 = At<f32>((void*)v3, 0x8C);
                            f32 t25 = v15 - v14;
                            f32 m28;
                            if (!(t25 > 0.0f)) {
                                m28 = v14;
                            } else {
                                f32 t26 = v15 + 1.1920928955078125e-07f;
                                f32 m24;
                                if (r1 > t26) {
                                    f32 t27 = r1 - v15;
                                    f32 t28 = t27 / t25;
                                    u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);
                                    u32 t30 = (u32)(t29 + 0x1u);
                                    f32 t31 = (f32)(s32)t30;
                                    f32 t32 = __builtin_elementwise_fma(-(t25), t31, r1);
                                    m24 = t32;
                                } else {
                                    f32 t33 = v14 + -1.1920928955078125e-07f;
                                    f32 m21;
                                    if (!(r1 < t33)) {
                                        m21 = r1;
                                    } else {
                                        f32 t34 = r1 - v14;
                                        f32 t35 = t34 / t25;
                                        u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);
                                        u32 t37 = (u32)(((s32)(t36 - 0x0u) < 0) ? -t36 : t36);
                                        u32 t38 = (u32)(t37 + 0x1u);
                                        f32 t39 = (f32)(s32)t38;
                                        f32 t40 = __builtin_elementwise_fma(t25, t39, r1);
                                        m21 = t40;
                                    }
                                    m24 = m21;
                                }
                                m28 = m24;
                            }
                            m32 = m28;
                        } else {
                            m32 = r1;
                        }
                        m37 = m32;
                    }
                    self->mUnk88 = m37;
                    m74 = 0x0;
                    m70 = m37;
                } else {
                    u32 v16 = At<u32>((void*)v3, 0x98);
                    u64 m67;
                    f32 m63;
                    if (v1 != v16) {
                        m67 = (u64)(u64)self;
                        m63 = f0;
                    } else {
                        f32 r2 = Fn_EvaluateCurveRaw((u8*)v3 + 0xB0, 0x0, f0, f1, f2);
                        u32 v17 = (u32)(s8)At<u8>((void*)v3, 0xDA);
                        f32 m58;
                        if (v17 == 0x1u) {
                            f32 v18 = At<f32>((void*)v3, 0xD0);
                            f32 v19 = At<f32>((void*)v3, 0xD4);
                            f32 t41 = v18 - r2;
                            f32 t42 = (t41 >= 0.0f) ? v18 : r2;
                            f32 t43 = t42 - v19;
                            f32 t44 = (t43 >= 0.0f) ? v19 : t42;
                            m58 = t44;
                        } else {
                            f32 m53;
                            if (v17 == 0x2u) {
                                f32 v20 = At<f32>((void*)v3, 0xD0);
                                f32 v21 = At<f32>((void*)v3, 0xD4);
                                f32 t45 = v21 - v20;
                                f32 m49;
                                if (!(t45 > 0.0f)) {
                                    m49 = v20;
                                } else {
                                    f32 t46 = v21 + 1.1920928955078125e-07f;
                                    f32 m45;
                                    if (r2 > t46) {
                                        f32 t47 = r2 - v21;
                                        f32 t48 = t47 / t45;
                                        u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                                        u32 t50 = (u32)(t49 + 0x1u);
                                        f32 t51 = (f32)(s32)t50;
                                        f32 t52 = __builtin_elementwise_fma(-(t45), t51, r2);
                                        m45 = t52;
                                    } else {
                                        f32 t53 = v20 + -1.1920928955078125e-07f;
                                        f32 m42;
                                        if (!(r2 < t53)) {
                                            m42 = r2;
                                        } else {
                                            f32 t54 = r2 - v20;
                                            f32 t55 = t54 / t45;
                                            u32 t56 = (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55);
                                            u32 t57 = (u32)(((s32)(t56 - 0x0u) < 0) ? -t56 : t56);
                                            u32 t58 = (u32)(t57 + 0x1u);
                                            f32 t59 = (f32)(s32)t58;
                                            f32 t60 = __builtin_elementwise_fma(t45, t59, r2);
                                            m42 = t60;
                                        }
                                        m45 = m42;
                                    }
                                    m49 = m45;
                                }
                                m53 = m49;
                            } else {
                                m53 = r2;
                            }
                            m58 = m53;
                        }
                        self->mUnk8C = m58;
                        m67 = 0x0;
                        m63 = m58;
                    }
                    m74 = m67;
                    m70 = m63;
                }
                m81 = m74;
                m77 = m70;
            }
            m88 = m81;
            m84 = m77;
        }
        m95 = m88;
        m91 = m84;
    }
    return m95;
}
