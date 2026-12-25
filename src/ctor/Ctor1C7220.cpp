// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BECC4[] __asm__("g_71013BECC4");
extern u64 G_7101823A08 __asm__("g_7101823A08");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1C7220 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x2C];
    f32 mUnk48;  // 0x48
};

u64 Fn_71001C7220(Obj1C7220* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71001C7220");

// 0x71001C7220
u64 Fn_71001C7220(Obj1C7220* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = self->mUnk18;
    f32 m74;
    f32 m71;
    f32 m72;
    f32 m73;
    u64 m76;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v1 = G_7101823A08;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 v3 = At<u32>((void*)v1, 0x8);
        At<u32>(a2, 0x8) = v3;
        At<u32>(a2, 0xC) = 0x3E99999A;
        At<u64>(a2, 0x0) = v2;
        f32 v4 = At<f32>(G_71013BECC4, 0);
        m74 = 0.0f;
        m71 = v4;
        m72 = 0.0f;
        m73 = -1.0f;
        m76 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v5 = At<u64>((void*)t2, 0x0);
        f32 m65;
        f32 m62;
        f32 m63;
        f32 m64;
        u64 m67;
        if (v5 == 0) {
            u64 v6 = G_7101823A08;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u32 v8 = At<u32>((void*)v6, 0x8);
            At<u32>(a2, 0x8) = v8;
            At<u32>(a2, 0xC) = 0x3E99999A;
            At<u64>(a2, 0x0) = v7;
            f32 v9 = At<f32>(G_71013BECC4, 0);
            m65 = 0.0f;
            m62 = v9;
            m63 = 0.0f;
            m64 = -1.0f;
            m67 = (u64)(u64)self;
        } else {
            u32 v10 = At<u32>((void*)v5, 0x18);
            f32 m56;
            f32 m53;
            f32 m54;
            f32 m55;
            u64 m58;
            if (v10 != v0) {
                u64 v11 = G_7101823A08;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u32 v13 = At<u32>((void*)v11, 0x8);
                At<u32>(a2, 0x8) = v13;
                At<u32>(a2, 0xC) = 0x3E99999A;
                At<u64>(a2, 0x0) = v12;
                f32 v14 = At<f32>(G_71013BECC4, 0);
                m56 = 0.0f;
                m53 = v14;
                m54 = 0.0f;
                m55 = -1.0f;
                m58 = (u64)(u64)self;
            } else {
                u32 v15 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t3 = (u32)(v15 & 0x6u);
                f32 m47;
                f32 m44;
                f32 m45;
                f32 m46;
                u64 m49;
                if (t3 != 0x2u) {
                    u64 v16 = G_7101823A08;
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u32 v18 = At<u32>((void*)v16, 0x8);
                    At<u32>(a2, 0x8) = v18;
                    At<u32>(a2, 0xC) = 0x3E99999A;
                    At<u64>(a2, 0x0) = v17;
                    f32 v19 = At<f32>(G_71013BECC4, 0);
                    m47 = 0.0f;
                    m44 = v19;
                    m45 = 0.0f;
                    m46 = -1.0f;
                    m49 = (u64)(u64)self;
                } else {
                    u64 v20 = At<u64>((void*)v5, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    u64 r0 = ((u64 (*)(u64))v21)(v5);
                    f32 m38;
                    f32 m35;
                    f32 m36;
                    f32 m37;
                    u64 m40;
                    if ((u32)r0 != 0x53744D89u) {
                        u64 v22 = G_7101823A08;
                        u64 v23 = At<u64>((void*)v22, 0x0);
                        u32 v24 = At<u32>((void*)v22, 0x8);
                        At<u32>(a2, 0x8) = v24;
                        At<u32>(a2, 0xC) = 0x3E99999A;
                        At<u64>(a2, 0x0) = v23;
                        f32 v25 = At<f32>(G_71013BECC4, 0);
                        m38 = 0.0f;
                        m35 = v25;
                        m36 = 0.0f;
                        m37 = -1.0f;
                        m40 = r0;
                    } else {
                        u64 v26 = At<u64>((void*)v5, 0x30);
                        u32 v27 = At<u32>((void*)v26, 0x28);
                        f32 m3;
                        if (v27 == 0) {
                            m3 = 0.0f;
                        } else {
                            u32 t4 = (u32)(v27 - 0x1u);
                            u64 v28 = At<u64>((void*)v26, 0x30);
                            u64 t5 = (u64)((u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu);
                            u64 t6 = (u64)((u8*)v28) + t5;
                            f32 v29 = At<f32>((void*)t6, 0x0);
                            f32 v30 = At<f32>((void*)v28, 0x0);
                            f32 t7 = v29 - v30;
                            f32 m0;
                            if (!(t7 > 0.0f)) {
                                m0 = 0.0f;
                            } else {
                                f32 t8 = 1.0f / t7;
                                f32 v31 = self->mUnk48;
                                f32 t9 = v31 + f0;
                                f32 t10 = t8 * t9;
                                f32 t11 = __builtin_bit_cast(f32, (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10));
                                f32 t12 = (f32)__builtin_bit_cast(s32, t11);
                                f32 t13 = __builtin_elementwise_fma(-(t12), t7, t9);
                                m0 = t13;
                            }
                            m3 = m0;
                        }
                        self->mUnk48 = m3;
                        f32 r1 = Fn_EvaluateCurveRaw((u8*)v26 + 0x18, 0x0, m3, JUNK_S(1), JUNK_S(2));
                        u64 xj1_0 = JUNK_X(0);
                        u32 v32 = (u32)(s8)At<u8>((void*)v26, 0x42);
                        f32 m22;
                        if (v32 == 0x1u) {
                            f32 v33 = At<f32>((void*)v26, 0x38);
                            f32 v34 = At<f32>((void*)v26, 0x3C);
                            f32 t14 = v33 - r1;
                            f32 t15 = (t14 >= 0.0f) ? v33 : r1;
                            f32 t16 = t15 - v34;
                            f32 t17 = (t16 >= 0.0f) ? v34 : t15;
                            m22 = t17;
                        } else {
                            f32 m17;
                            if (v32 == 0x2u) {
                                f32 v35 = At<f32>((void*)v26, 0x38);
                                f32 v36 = At<f32>((void*)v26, 0x3C);
                                f32 t18 = v36 - v35;
                                f32 m13;
                                if (!(t18 > 0.0f)) {
                                    m13 = v35;
                                } else {
                                    f32 t19 = v36 + 1.1920928955078125e-07f;
                                    f32 m9;
                                    if (r1 > t19) {
                                        f32 t20 = r1 - v36;
                                        f32 t21 = t20 / t18;
                                        u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);
                                        u32 t23 = (u32)(t22 + 0x1u);
                                        f32 t24 = (f32)(s32)t23;
                                        f32 t25 = __builtin_elementwise_fma(-(t18), t24, r1);
                                        m9 = t25;
                                    } else {
                                        f32 t26 = v35 + -1.1920928955078125e-07f;
                                        f32 m6;
                                        if (!(r1 < t26)) {
                                            m6 = r1;
                                        } else {
                                            f32 t27 = r1 - v35;
                                            f32 t28 = t27 / t18;
                                            u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);
                                            u32 t30 = (u32)(((s32)(t29 - 0x0u) < 0) ? -t29 : t29);
                                            u32 t31 = (u32)(t30 + 0x1u);
                                            f32 t32 = (f32)(s32)t31;
                                            f32 t33 = __builtin_elementwise_fma(t18, t32, r1);
                                            m6 = t33;
                                        }
                                        m9 = m6;
                                    }
                                    m13 = m9;
                                }
                                m17 = m13;
                            } else {
                                m17 = r1;
                            }
                            m22 = m17;
                        }
                        u64 v37 = At<u64>((void*)v5, 0x30);
                        u32 v38 = At<u32>((void*)v37, 0x4C);
                        f32 m33;
                        f32 m31;
                        f32 m32;
                        if (v38 != 0x1u) {
                            f32 m29;
                            f32 m27;
                            f32 m28;
                            if (v38 != 0) {
                                m29 = 0.0f;
                                m27 = 0.0f;
                                m28 = 1.0f;
                            } else {
                                u64 v39 = At<u64>((void*)v5, 0x20);
                                u64 v40 = At<u64>((void*)v39, 0x38);
                                f32 v41 = At<f32>((void*)v40, 0x8);
                                f32 v42 = At<f32>((void*)v40, 0x18);
                                f32 v43 = At<f32>((void*)v40, 0x28);
                                m29 = v41;
                                m27 = v42;
                                m28 = v43;
                            }
                            m33 = m29;
                            m31 = m27;
                            m32 = m28;
                        } else {
                            f32 v44 = At<f32>((void*)v37, 0x8);
                            f32 v45 = At<f32>((void*)v37, 0xC);
                            f32 v46 = At<f32>((void*)v37, 0x10);
                            m33 = v44;
                            m31 = v45;
                            m32 = v46;
                        }
                        At<f32>(a2, 0x0) = m33;
                        At<f32>(a2, 0x4) = m31;
                        At<f32>(a2, 0x8) = m32;
                        At<f32>(a2, 0xC) = m22;
                        m38 = m33;
                        m35 = m22;
                        m36 = m31;
                        m37 = m32;
                        m40 = xj1_0;
                    }
                    m47 = m38;
                    m44 = m35;
                    m45 = m36;
                    m46 = m37;
                    m49 = m40;
                }
                m56 = m47;
                m53 = m44;
                m54 = m45;
                m55 = m46;
                m58 = m49;
            }
            m65 = m56;
            m62 = m53;
            m63 = m54;
            m64 = m55;
            m67 = m58;
        }
        m74 = m65;
        m71 = m62;
        m72 = m63;
        m73 = m64;
        m76 = m67;
    }
    u64 v47 = self->mUnk00;
    u64 m94;
    if (v47 == 0) {
        m94 = m76;
    } else {
        f32 t34 = m74 * m71;
        f32 t35 = m72 * m71;
        f32 t36 = m73 * m71;
        u64 m86;
        f32 l0 = m71;
        u64 l1 = m76;
        u64 l2 = v47;
        for (;;) {
            u64 v48 = At<u64>((void*)l2, 0x18);
            u64 v49 = At<u64>((void*)l2, 0x20);
            u64 v50 = At<u64>((void*)l2, 0x28);
            u64 t37 = (u64)(v48 + (u64)((s64)v50 >> 1));
            u64 m80;
            if ((((u32)v50 >> 0) & 1) == 0) {
                m80 = v49;
            } else {
                u64 v51 = At<u64>((void*)t37, 0x0);
                u64 t38 = (u64)((u8*)v51) + v49;
                u64 v52 = At<u64>((void*)t38, 0x0);
                m80 = v52;
            }
            u64 v53 = At<u64>((void*)l2, 0x10);
            f32 r2 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32))m80)(t37, a1, t34, t35, t36, JUNK_S(3), JUNK_S(4));
            u64 xj2_0 = JUNK_X(0);
            if (v53 != 0) {
                f32 nl0 = r2;
                u64 nl1 = xj2_0;
                u64 nl2 = v53;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m86 = xj2_0;
                break;
            }
        }
        m94 = m86;
    }
    return m94;
}
