// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC8F9D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 InitC8F9D0(ObjC8F9D0* self, f32 f0, f32 f1, f32 f2);

// 0x7100C8F9D0
f32 InitC8F9D0(ObjC8F9D0* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x18);
    f32 m0;
    if (v1 == 0) {
        m0 = 0.0f;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        f32 v3 = At<f32>((void*)v2, 0x0);
        m0 = v3;
    }
    f32 t0 = m0 + f0;
    f32 r0 = Fn_EvaluateCurveRaw((u8*)v0 + 0x8, 0x0, t0, m0, f2);
    u32 v4 = (u32)(s8)At<u8>((void*)v0, 0x32);
    if (v4 == 0x1u) {
        f32 v5 = At<f32>((void*)v0, 0x28);
        f32 v6 = At<f32>((void*)v0, 0x2C);
        f32 t1 = v5 - r0;
        f32 t2 = (t1 >= 0.0f) ? v5 : r0;
        f32 t3 = t2 - v6;
        return (t3 >= 0.0f) ? v6 : t2;
    } else {
        if (v4 == 0x2u) {
            f32 v7 = At<f32>((void*)v0, 0x28);
            f32 v8 = At<f32>((void*)v0, 0x2C);
            f32 t5 = v8 - v7;
            if (!(t5 > 0.0f))
                return v7;
            else {
                f32 t6 = v8 + 1.1920928955078125e-07f;
                if (r0 > t6) {
                    f32 t7 = r0 - v8;
                    f32 t8 = t7 / t5;
                    u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
                    u32 t10 = (u32)(t9 + 0x1u);
                    f32 t11 = (f32)(s32)t10;
                    return __builtin_elementwise_fma(-(t5), t11, r0);
                } else {
                    f32 t13 = v7 + -1.1920928955078125e-07f;
                    if (!(!(r0 < t13))) {
                        f32 t14 = r0 - v7;
                        f32 t15 = t14 / t5;
                        u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                        u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
                        u32 t18 = (u32)(t17 + 0x1u);
                        f32 t19 = (f32)(s32)t18;
                        return __builtin_elementwise_fma(t5, t19, r0);
                    }
                }
            }
        }
    }
    return r0;
}
