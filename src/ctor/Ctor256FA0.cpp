// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(u64, u32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj256FA0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x118C];
    f32 mUnk11C4;  // 0x11C4
    u8 mPad11C8[0x14];
    u32 mUnk11DC;  // 0x11DC
};

f32 Get256FA0(Obj256FA0* self, f32 f0, f32 f1, f32 f2);

// 0x7100256FA0
f32 Get256FA0(Obj256FA0* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(self) + 0x11E0ull;
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    u32 v2 = self->mUnk11DC;
    f32 v3 = self->mUnk11C4;
    u64 rt0 = v0 + 0x38;
    u64 t1 = (u64)((v1 == 0x0u) ? rt0 : (u64)(u64)((u8*)v0 + 0x58));
    u64 v4 = At<u64>((void*)t1, 0x0);
    u64 t2 = (u64)(v4 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x78u);
    f32 r0 = Fn_EvaluateCurveRaw(t2, 0x0, v3, f1, f2);
    u32 v5 = (u32)(s8)At<u8>((void*)t2, 0x2A);
    f32 m16;
    if (v5 == 0x1u) {
        f32 v6 = At<f32>((void*)t2, 0x20);
        f32 v7 = At<f32>((void*)t2, 0x24);
        f32 t3 = v6 - r0;
        f32 t4 = (t3 >= 0.0f) ? v6 : r0;
        f32 t5 = t4 - v7;
        f32 t6 = (t5 >= 0.0f) ? v7 : t4;
        m16 = t6;
    } else {
        f32 m11;
        if (v5 == 0x2u) {
            f32 v8 = At<f32>((void*)t2, 0x20);
            f32 v9 = At<f32>((void*)t2, 0x24);
            f32 t7 = v9 - v8;
            f32 m7;
            if (!(t7 > 0.0f)) {
                m7 = v8;
            } else {
                f32 t8 = v9 + 1.1920928955078125e-07f;
                f32 m3;
                if (r0 > t8) {
                    f32 t9 = r0 - v9;
                    f32 t10 = t9 / t7;
                    u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
                    u32 t12 = (u32)(t11 + 0x1u);
                    f32 t13 = (f32)(s32)t12;
                    f32 t14 = __builtin_elementwise_fma(-(t7), t13, r0);
                    m3 = t14;
                } else {
                    f32 t15 = v8 + -1.1920928955078125e-07f;
                    f32 m0;
                    if (!(r0 < t15)) {
                        m0 = r0;
                    } else {
                        f32 t16 = r0 - v8;
                        f32 t17 = t16 / t7;
                        u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                        u32 t19 = (u32)(((s32)(t18 - 0x0u) < 0) ? -t18 : t18);
                        u32 t20 = (u32)(t19 + 0x1u);
                        f32 t21 = (f32)(s32)t20;
                        f32 t22 = __builtin_elementwise_fma(t7, t21, r0);
                        m0 = t22;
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
    return m16;
}
