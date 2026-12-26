// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC8F9D0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 InitC8F9D0(ObjC8F9D0* self, f32 f0, f32 f1, f32 f2);

// 0x7100C8F9D0
f32 InitC8F9D0(ObjC8F9D0* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    f32 m0 = At<u32>(v0, 0x18) == 0 ? 0.0f : At<f32>(At<u64>(v0, 0x20), 0);
    f32 r0 = EvaluateCurveRaw((u8*)v0 + 0x8, 0, m0 + f0, m0, f2);
    u32 v4 = (u32)(s8)At<u8>(v0, 0x32);
    if (v4 == 1) {
        f32 v5 = At<f32>(v0, 0x28);
        f32 v6 = At<f32>(v0, 0x2C);
        f32 t2 = ((v5 - r0) >= 0.0f) ? v5 : r0;
        return ((t2 - v6) >= 0.0f) ? v6 : t2;
    }
    if (v4 == 2) {
        f32 v7 = At<f32>(v0, 0x28);
        f32 v8 = At<f32>(v0, 0x2C);
        f32 t5 = v8 - v7;
        if (!(t5 > 0.0f))
            return v7;
        else {
            if (r0 > (v8 + 1.1920928955078125e-07f)) {
                f32 t8 = (r0 - v8) / t5;
                u32 t9 = t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8;
                f32 t11 = (f32)(s32)(t9 + 1);
                return __builtin_elementwise_fma(-t5, t11, r0);
            }
            if (!(!(r0 < (v7 + -1.1920928955078125e-07f)))) {
                f32 t15 = (r0 - v7) / t5;
                u32 t16 = t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15;
                u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);
                f32 t19 = (f32)(s32)(t17 + 1);
                return __builtin_elementwise_fma(t5, t19, r0);
            }
        }
    }
    return r0;
}
