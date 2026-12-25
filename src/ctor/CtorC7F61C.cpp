// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
f32 Fn_7100243DD4(void*, void*, f32, f32) __asm__("Fn_7100243DD4");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC7F61C {
    u8 mPad0[0x28];
    f32 mUnk28;  // 0x28
};

Floats3f GetC7F61C(ObjC7F61C* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5);

// 0x7100C7F61C
Floats3f GetC7F61C(ObjC7F61C* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5) {
    f32 v0 = At<f32>(a4, 0xC);
    f32 v1 = At<f32>(a4, 0x1C);
    f32 v2 = At<f32>(a4, 0x2C);
    void* m12;
    void* m13;
    f32 m8;
    if ((u32)a5 == 0x1u) {
        f32 v3 = self->mUnk28;  // cold
        m12 = a2;  // cold
        m13 = self;  // cold
        m8 = v3;  // cold
    } else {
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        f32 r0 = ((f32 (*)(void*))v5)(a2);
        m12 = a2;
        m13 = self;
        m8 = r0;
    }
    u64 v6 = At<u64>((void*)m12, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x48);
    u64 r1 = ((u64 (*)(void*, u64))v7)(m12, a1);
    f32 m86;
    f32 m83;
    f32 m84;
    u64 m87;
    if (r1 == 0) {
        m86 = v0;
        m83 = v1;
        m84 = v2;
        m87 = r1;
    } else {
        f32 v8 = At<f32>((void*)m13, 0x28);
        f32 v9 = G_71013BEEAC;
        f32 t0 = __builtin_fabsf(v8);
        f32 m73;
        f32 m76;
        if (t0 < v9) {
            m73 = 1.0f;  // warm 1
            m76 = 0.0f;  // warm 1
        } else {
            u64 v10 = At<u64>((void*)m13, 0x8);
            u32 v11 = At<u32>((void*)v10, 0x18);
            f32 m27;
            f32 m28;
            f32 m30;
            f32 m62;
            f32 m29;
            f32 m64;
            f32 m68;
            f32 m19;
            f32 m21;
            if (v11 == 0) {
                f32 v12 = At<f32>((void*)r1, 0x168);  // warm 1
                if (!(!(m8 > 0.0f))) {  // warm 1
                    m27 = 0.0f;  // warm 1
                    m28 = 0.0f;  // warm 1
                    m30 = 0.0f;  // warm 1
                    m29 = v12;  // warm 1
                    goto tail0;  // warm 1
                }
                f32 t1 = m8 + 0.0f;  // warm 1
                f32 r2 = Fn_7100243DD4((u8*)v10 + 0x8, (u8*)m13 + 0x18, 0.0f, t1);  // warm 1
                m19 = r2;  // warm 1
                m21 = v12;  // warm 1
            } else {
                u32 t2 = (u32)(v11 - 0x1u);
                u64 v13 = At<u64>((void*)v10, 0x20);
                u64 t3 = (u64)((u64)(s64)(s32)t2 * (u64)(s64)(s32)0x1Cu);
                f32 v14 = At<f32>((void*)r1, 0x168);
                u64 t4 = (u64)((u8*)v13) + t3;
                f32 v15 = At<f32>((void*)t4, 0x0);
                f32 v16 = At<f32>((void*)v13, 0x0);
                f32 t5 = v15 - v16;
                if (t5 < m8) {
                    m27 = v16;  // warm 1
                    m28 = v15;  // warm 1
                    m30 = t5;  // warm 1
                    m29 = v14;  // warm 1
                    goto tail0;  // warm 1
                }
                f32 t6 = m8 + v16;
                f32 r3 = Fn_7100243DD4((u8*)v10 + 0x8, (u8*)m13 + 0x18, v16, t6);
                m19 = r3;
                m21 = v14;
            }
            m62 = m19;
            m64 = m21;
            m68 = 0.0f;
            goto tail1;
            tail0:;
            {
                f32 r4 = Fn_7100243DD4((u8*)v10 + 0x8, (u8*)m13 + 0x18, m27, m28);
                u32 v17 = At<u32>((void*)v10, 0x18);
                f32 m34;
                if (v17 == 0) {
                    m34 = 0.0f;
                } else {
                    u32 t7 = (u32)(v17 - 0x1u);
                    u64 v18 = At<u64>((void*)v10, 0x20);
                    u64 t8 = (u64)((u64)(s64)(s32)t7 * (u64)(s64)(s32)0x1Cu);
                    u64 t9 = (u64)((u8*)v18) + t8;
                    f32 v19 = At<f32>((void*)t9, 0x0);
                    m34 = v19;
                }
                f32 r5 = Fn_EvaluateCurveRaw((u8*)v10 + 0x8, 0x0, m34);
                u32 v20 = (u32)(s8)At<u8>((void*)v10, 0x32);
                f32 m56;
                f32 m60;
                if (v20 == 0x1u) {
                    f32 v21 = At<f32>((void*)v10, 0x28);
                    f32 v22 = At<f32>((void*)v10, 0x2C);
                    f32 t10 = v21 - r5;
                    f32 t11 = (t10 >= 0.0f) ? v21 : r5;
                    f32 t12 = t11 - v22;
                    f32 t13 = (t12 >= 0.0f) ? v22 : t11;
                    m56 = t13;
                    m60 = 0.0f;
                } else {
                    f32 m50;
                    f32 m54;
                    if (v20 == 0x2u) {
                        f32 v23 = At<f32>((void*)v10, 0x28);
                        f32 v24 = At<f32>((void*)v10, 0x2C);
                        f32 t14 = v24 - v23;
                        f32 m45;
                        f32 m48;
                        if (!(t14 > 0.0f)) {
                            m45 = v23;
                            m48 = 0.0f;
                        } else {
                            f32 t15 = v24 + 1.1920928955078125e-07f;
                            f32 m41;
                            if (r5 > t15) {
                                f32 t16 = r5 - v24;
                                f32 t17 = t16 / t14;
                                u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                                u32 t19 = (u32)(t18 + 0x1u);
                                f32 t20 = (f32)(s32)t19;
                                f32 t21 = __builtin_elementwise_fma(-(t14), t20, r5);
                                m41 = t21;
                            } else {
                                f32 t22 = v23 + -1.1920928955078125e-07f;
                                f32 m38;
                                if (!(r5 < t22)) {
                                    m38 = r5;
                                } else {
                                    f32 t23 = r5 - v23;
                                    f32 t24 = t23 / t14;
                                    u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                                    u32 t26 = (u32)(((s32)(t25 - 0x0u) < 0) ? -t25 : t25);
                                    u32 t27 = (u32)(t26 + 0x1u);
                                    f32 t28 = (f32)(s32)t27;
                                    f32 t29 = __builtin_elementwise_fma(t14, t28, r5);
                                    m38 = t29;
                                }
                                m41 = m38;
                            }
                            m45 = m41;
                            m48 = t15;
                        }
                        m50 = m45;
                        m54 = m48;
                    } else {
                        m50 = r5;
                        m54 = 0.0f;
                    }
                    m56 = m50;
                    m60 = m54;
                }
                f32 t30 = m8 - m30;
                f32 t31 = __builtin_fabsf(m56);
                f32 t32 = t30 * m56;
                f32 t33 = (t31 < v9) ? -0.0f : t32;
                f32 t34 = r4 + t33;
                m62 = t34;
                m64 = m29;
                m68 = m60;
            }
            tail1:;
            f32 t35 = 0.0f - m62;
            f32 t36 = (t35 >= 0.0f) ? 0.0f : m62;
            f32 t37 = t36 - m64;
            f32 t38 = (t37 >= 0.0f) ? m64 : t36;
            f32 t39 = t38 / m64;
            f32 t40 = (m64 > 0.0f) ? t39 : 1.0f;
            m73 = t40;
            m76 = m68;
        }
        f32 v25 = At<f32>((void*)r1, 0x168);
        f32 t41 = m73 * v25;
        Floats3f r6 = Fn_710009BEF8((u8*)r1 + 0xC0, t41);
        u64 xj6_0 = JUNK_X(0);
        m86 = r6.f0;
        m83 = r6.f1;
        m84 = r6.f2;
        m87 = xj6_0;
    }
    return {m86, m83, m84};
}
