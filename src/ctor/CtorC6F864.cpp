// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC6F864 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    f32 mUnk38;  // 0x38
};

f32 Fn_7100C6F864(ObjC6F864* self, u64 a1) __asm__("Fn_7100C6F864");

// 0x7100C6F864
f32 Fn_7100C6F864(ObjC6F864* self, u64 a1) {
    u64 v0 = self->mUnk18;
    f32 m49;
    u64 m50;
    if (v0 == 0) {
        m49 = 0.0f;
        m50 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        f32 r0 = ((f32 (*)(u64))v2)(v0);
        u64 xj0_0 = JUNK_X(0);
        f32 t0 = __builtin_fabsf(r0);
        f32 v3 = G_71013BEEAC;
        f32 m35;
        u64 m36;
        if (t0 < v3) {
            m35 = 0.0f;
            m36 = xj0_0;
        } else {
            u64 v4 = self->mUnk08;
            f32 r1 = Fn_EvaluateCurveRaw((u8*)v4 + 0x8, 0x0, t0);
            u32 v5 = (u32)(s8)At<u8>((void*)v4, 0x32);
            f32 m22;
            if (v5 == 0x1u) {
                f32 v6 = At<f32>((void*)v4, 0x28);  // cold
                f32 v7 = At<f32>((void*)v4, 0x2C);  // cold
                f32 t1 = v6 - r1;  // cold
                f32 t2 = (t1 >= 0.0f) ? v6 : r1;  // cold
                f32 t3 = t2 - v7;  // cold
                f32 t4 = (t3 >= 0.0f) ? v7 : t2;  // cold
                m22 = t4;  // cold
            } else {
                f32 m16;
                if (v5 == 0x2u) {
                    f32 v8 = At<f32>((void*)v4, 0x28);  // cold
                    f32 v9 = At<f32>((void*)v4, 0x2C);  // cold
                    f32 t5 = v9 - v8;  // cold
                    f32 m10;  // cold
                    if (!(t5 > 0.0f)) {  // cold
                        m10 = v8;  // cold
                    } else {
                        f32 t6 = v9 + 1.1920928955078125e-07f;
                        f32 m5;
                        if (r1 > t6) {
                            f32 t7 = r1 - v9;  // cold
                            f32 t8 = t7 / t5;  // cold
                            u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);  // cold
                            u32 t10 = (u32)(t9 + 0x1u);  // cold
                            f32 t11 = (f32)(s32)t10;  // cold
                            f32 t12 = __builtin_elementwise_fma(-(t5), t11, r1);  // cold
                            m5 = t12;  // cold
                        } else {
                            f32 t13 = v8 + -1.1920928955078125e-07f;
                            f32 m1;
                            if (!(r1 < t13)) {
                                m1 = r1;
                            } else {
                                f32 t14 = r1 - v8;
                                f32 t15 = t14 / t5;
                                u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                                u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
                                u32 t18 = (u32)(t17 + 0x1u);
                                f32 t19 = (f32)(s32)t18;
                                f32 t20 = __builtin_elementwise_fma(t5, t19, r1);
                                m1 = t20;
                            }
                            m5 = m1;
                        }
                        m10 = m5;
                    }
                    m16 = m10;  // cold
                } else {
                    m16 = r1;
                }
                m22 = m16;
            }
            u64 v10 = self->mUnk28;
            f32 m24;
            u64 m28;
            if (v10 == 0) {
                m24 = 0.0f;
                m28 = v10;
            } else {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x18);
                f32 r2 = ((f32 (*)(u64, u64, f32, f32, f32, f32))v12)(v10, a1, 0.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 xj2_0 = JUNK_X(0);
                f32 t21 = r2 + -1.0f;
                m24 = t21;
                m28 = xj2_0;
            }
            f32 v13 = self->mUnk38;
            f32 t22 = m22 - v13;
            f32 t23 = (t22 >= 0.0f) ? t22 : 0.0f;
            f32 t24 = m24 * t23;
            f32 t25 = m22 + t24;
            f32 t26 = -(t25);
            f32 t27 = (r0 >= 0.0f) ? t25 : t26;
            m35 = t27;
            m36 = m28;
        }
        m49 = m35;
        m50 = m36;
    }
    return m49;
}
