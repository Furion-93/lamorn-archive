// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC6F298 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

f32 InitC6F298(ObjC6F298* self);

// 0x7100C6F298
f32 InitC6F298(ObjC6F298* self) {
    u64 v0 = self->mUnk18;
    f32 m0;
    if (v0 == 0) {
        m0 = 0.0f;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        f32 r0 = ((f32 (*)(u64))v2)(v0);
        m0 = r0;
    }
    u64 v3 = self->mUnk08;
    f32 r1 = Fn_EvaluateCurveRaw((u8*)v3 + 0x8, 0x0, m0);
    u32 v4 = (u32)(s8)At<u8>((void*)v3, 0x32);
    if (v4 == 0x1u) {
        f32 v5 = At<f32>((void*)v3, 0x28);
        f32 v6 = At<f32>((void*)v3, 0x2C);
        f32 t0 = v5 - r1;
        f32 t1 = (t0 >= 0.0f) ? v5 : r1;
        f32 t2 = t1 - v6;
        return (t2 >= 0.0f) ? v6 : t1;
    } else {
        if (v4 == 0x2u) {
            f32 v7 = At<f32>((void*)v3, 0x28);
            f32 v8 = At<f32>((void*)v3, 0x2C);
            f32 t4 = v8 - v7;
            if (!(t4 > 0.0f))
                return v7;
            else {
                f32 t5 = v8 + 1.1920928955078125e-07f;
                if (r1 > t5) {
                    f32 t6 = r1 - v8;
                    f32 t7 = t6 / t4;
                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                    u32 t9 = (u32)(t8 + 0x1u);
                    f32 t10 = (f32)(s32)t9;
                    return __builtin_elementwise_fma(-(t4), t10, r1);
                } else {
                    f32 t12 = v7 + -1.1920928955078125e-07f;
                    if (!(!(r1 < t12))) {
                        f32 t13 = r1 - v7;
                        f32 t14 = t13 / t4;
                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                        u32 t17 = (u32)(t16 + 0x1u);
                        f32 t18 = (f32)(s32)t17;
                        return __builtin_elementwise_fma(t4, t18, r1);
                    }
                }
            }
        }
    }
    return r1;
}
