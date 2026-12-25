// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj587A74 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1D4];
    f32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mPad211[0x3];
    f32 mUnk214;  // 0x214
};

f32 Fn_7100587A74(Obj587A74* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100587A74");

// 0x7100587A74
f32 Fn_7100587A74(Obj587A74* self, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk210;
    f32 m28;
    u64 m32;
    if (v0 != 0) {
        f32 v1 = self->mUnk20C;
        m28 = v1;
        m32 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk30;
        u32 v3 = (u32)At<u8>((void*)v2, 0x135);
        f32 m21;
        u64 m25;
        if (v3 == 0) {
            f32 v4 = At<f32>((void*)v2, 0x108);
            m21 = v4;
            m25 = (u64)(u64)self;
        } else {
            f32 v5 = self->mUnk214;
            f32 r0 = Fn_EvaluateCurveRaw((u8*)v2 + 0x8, 0x0, v5, f1, f2);
            u32 v6 = (u32)(s8)At<u8>((void*)v2, 0x32);
            f32 m16;
            if (v6 == 0x1u) {
                f32 v7 = At<f32>((void*)v2, 0x28);
                f32 v8 = At<f32>((void*)v2, 0x2C);
                f32 t0 = v7 - r0;
                f32 t1 = (t0 >= 0.0f) ? v7 : r0;
                f32 t2 = t1 - v8;
                f32 t3 = (t2 >= 0.0f) ? v8 : t1;
                m16 = t3;
            } else {
                f32 m11;
                if (v6 == 0x2u) {
                    f32 v9 = At<f32>((void*)v2, 0x28);
                    f32 v10 = At<f32>((void*)v2, 0x2C);
                    f32 t4 = v10 - v9;
                    f32 m7;
                    if (!(t4 > 0.0f)) {
                        m7 = v9;
                    } else {
                        f32 t5 = v10 + 1.1920928955078125e-07f;
                        f32 m3;
                        if (r0 > t5) {
                            f32 t6 = r0 - v10;
                            f32 t7 = t6 / t4;
                            u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                            u32 t9 = (u32)(t8 + 0x1u);
                            f32 t10 = (f32)(s32)t9;
                            f32 t11 = __builtin_elementwise_fma(-(t4), t10, r0);
                            m3 = t11;
                        } else {
                            f32 t12 = v9 + -1.1920928955078125e-07f;
                            f32 m0;
                            if (!(r0 < t12)) {
                                m0 = r0;
                            } else {
                                f32 t13 = r0 - v9;
                                f32 t14 = t13 / t4;
                                u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                                u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                                u32 t17 = (u32)(t16 + 0x1u);
                                f32 t18 = (f32)(s32)t17;
                                f32 t19 = __builtin_elementwise_fma(t4, t18, r0);
                                m0 = t19;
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
            m21 = m16;
            m25 = 0x0;
        }
        m28 = m21;
        m32 = m25;
    }
    return m28;
}
