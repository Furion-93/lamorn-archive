// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_7100243DD4(void*, void*, f32, f32, f32) __asm__("Fn_7100243DD4");
Floats3f Fn_71003AE0B4(void*, void*, f32, f32, f32) __asm__("Fn_71003AE0B4");
f32 EvaluateCurveRaw(void*, u32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj3ADEB4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    f32 mUnk28;  // 0x28
};

f32 Get3ADEB4(Obj3ADEB4* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x71003ADEB4
f32 Get3ADEB4(Obj3ADEB4* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    Floats3f r0 = Fn_71003AE0B4(self, a1, f0, f1, f2);
    u64 xj0_0 = JUNK_X(0);
    f32 t0 = __builtin_fabsf(self->mUnk28);
    f32 v1 = G_71013BEEAC;
    f32 m54;
    if (t0 < v1) {
        m54 = 1.0f;
    } else {
        u64 v2 = self->mUnk08;
        u32 v3 = At<u32>(v2, 0x18);
        f32 m8;
        f32 m9;
        f32 m11;
        f32 m43;
        f32 m10;
        f32 m45;
        f32 m0;
        f32 m2;
        if (v3 == 0) {
            f32 v4 = At<f32>(a1, 0xA8);
            if (!(!(f0 > 0.0f))) {
                m8 = 0.0f;
                m9 = 0.0f;
                m11 = 0.0f;
                m10 = v4;
                goto tail0;
            }
            f32 r1 = Fn_7100243DD4((u8*)v2 + 0x8, (u8*)self + 0x18, 0.0f, 0.0f + f0, r0.f2);
            u64 xj1_0 = JUNK_X(0);
            m0 = r1;
            m2 = v4;
        } else {
            u32 t2 = v3 - 1;
            u64 v5 = At<u64>(v2, 0x20);
            u64 t3 = (u64)(s64)(s32)t2 * (u64)(s64)(s32)0x1Cu;
            f32 v6 = At<f32>(a1, 0xA8);
            u64 t4 = (u64)((u8*)v5) + t3;
            f32 v7 = At<f32>(t4, 0);
            f32 v8 = At<f32>(v5, 0);
            f32 t5 = v7 - v8;
            if (t5 < f0) {
                m8 = v8;
                m9 = v7;
                m11 = t5;
                m10 = v6;
                goto tail0;
            }
            f32 t6 = v8 + f0;
            f32 r2 = Fn_7100243DD4((u8*)v2 + 0x8, (u8*)self + 0x18, v8, t6, r0.f2);
            u64 xj2_0 = JUNK_X(0);
            m0 = r2;
            m2 = v6;
        }
        m43 = m0;
        m45 = m2;
        goto tail1;
        tail0:;
        {
            f32 r3 = Fn_7100243DD4((u8*)v2 + 0x8, (u8*)self + 0x18, m8, m9, r0.f2);
            u32 v9 = At<u32>(v2, 0x18);
            f32 m15;
            if (v9 == 0) {
                m15 = 0.0f;
            } else {
                u32 t7 = v9 - 1;
                u64 v10 = At<u64>(v2, 0x20);
                u64 t8 = (u64)(s64)(s32)t7 * (u64)(s64)(s32)0x1Cu;
                u64 t9 = (u64)((u8*)v10) + t8;
                f32 v11 = At<f32>(t9, 0);
                m15 = v11;
            }
            f32 r4 = EvaluateCurveRaw((u8*)v2 + 0x8, 0, m15);
            u64 xj4_0 = JUNK_X(0);
            u32 v12 = (u32)(s8)At<u8>(v2, 0x32);
            f32 m37;
            if (v12 == 1) {
                f32 v13 = At<f32>(v2, 0x28);
                f32 v14 = At<f32>(v2, 0x2C);
                f32 t10 = v13 - r4;
                f32 t11 = (t10 >= 0.0f) ? v13 : r4;
                m37 = ((t11 - v14) >= 0.0f) ? v14 : t11;
            } else {
                f32 m31;
                if (v12 == 2) {
                    f32 v15 = At<f32>(v2, 0x28);
                    f32 v16 = At<f32>(v2, 0x2C);
                    f32 t14 = v16 - v15;
                    f32 m26;
                    if (!(t14 > 0.0f)) {
                        m26 = v15;
                    } else {
                        f32 t15 = v16 + 1.1920928955078125e-07f;
                        f32 m22;
                        if (r4 > t15) {
                            f32 t17 = (r4 - v16) / t14;
                            u32 t18 = t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17;
                            u32 t19 = t18 + 1;
                            f32 t20 = (f32)(s32)t19;
                            m22 = __builtin_elementwise_fma(-t14, t20, r4);
                        } else {
                            f32 t22 = v15 + -1.1920928955078125e-07f;
                            f32 m19;
                            if (!(r4 < t22)) {
                                m19 = r4;
                            } else {
                                f32 t23 = r4 - v15;
                                f32 t24 = t23 / t14;
                                u32 t25 = t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24;
                                u32 t26 = (u32)(((s32)(t25 - 0) < 0) ? -t25 : t25);
                                u32 t27 = t26 + 1;
                                f32 t28 = (f32)(s32)t27;
                                m19 = __builtin_elementwise_fma(t14, t28, r4);
                            }
                            m22 = m19;
                        }
                        m26 = m22;
                    }
                    m31 = m26;
                } else {
                    m31 = r4;
                }
                m37 = m31;
            }
            f32 t30 = f0 - m11;
            f32 t31 = __builtin_fabsf(m37);
            f32 t34 = r3 + ((t31 < v1) ? -0.0f : (t30 * m37));
            m43 = t34;
            m45 = m10;
        }
        tail1:;
        f32 t35 = 0.0f - m43;
        f32 t36 = (t35 >= 0.0f) ? 0.0f : m43;
        f32 t38 = ((t36 - m45) >= 0.0f) ? m45 : t36;
        f32 t39 = t38 / m45;
        m54 = (m45 > 0.0f) ? t39 : 1.0f;
    }
    return m54;
}
