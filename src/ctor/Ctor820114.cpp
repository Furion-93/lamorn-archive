// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj820114 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

f32 Fn_7100820114(Obj820114* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100820114");

// 0x7100820114
f32 Fn_7100820114(Obj820114* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    f32 r0 = Fn_EvaluateCurveRaw((u8*)v0 + 0xD8, 0x0, f0, f1, f2);
    u32 v1 = (u32)(s8)At<u8>((void*)v0, 0x102);
    if (v1 == 0x1u) {
        f32 v2 = At<f32>((void*)v0, 0xF8);
        f32 v3 = At<f32>((void*)v0, 0xFC);
        f32 t0 = v2 - r0;
        f32 t1 = (t0 >= 0.0f) ? v2 : r0;
        f32 t2 = t1 - v3;
        return (t2 >= 0.0f) ? v3 : t1;
    } else {
        if (v1 == 0x2u) {
            f32 v4 = At<f32>((void*)v0, 0xF8);
            f32 v5 = At<f32>((void*)v0, 0xFC);
            f32 t4 = v5 - v4;
            if (!(t4 > 0.0f))
                return v4;
            else {
                f32 t5 = v5 + 1.1920928955078125e-07f;
                if (r0 > t5) {
                    f32 t6 = r0 - v5;
                    f32 t7 = t6 / t4;
                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                    u32 t9 = (u32)(t8 + 0x1u);
                    f32 t10 = (f32)(s32)t9;
                    return __builtin_elementwise_fma(-(t4), t10, r0);
                } else {
                    f32 t12 = v4 + -1.1920928955078125e-07f;
                    if (!(!(r0 < t12))) {
                        f32 t13 = r0 - v4;
                        f32 t14 = t13 / t4;
                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                        u32 t17 = (u32)(t16 + 0x1u);
                        f32 t18 = (f32)(s32)t17;
                        return __builtin_elementwise_fma(t4, t18, r0);
                    }
                }
            }
        }
    }
    return r0;
}
