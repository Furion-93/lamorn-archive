// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC6F298 {
    u8 mPad00[0x8];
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
        f32 r0 = ((f32 (*)(u64))VtableEntry(v0, 0x18))(v0);
        m0 = r0;
    }
    u64 v3 = self->mUnk08;
    f32 r1 = EvaluateCurveRaw((u8*)v3 + 0x8, 0, m0);
    u32 v4 = (u32)(s8)At<u8>(v3, 0x32);
    if (v4 == 1) {
        f32 v5 = At<f32>(v3, 0x28);
        f32 v6 = At<f32>(v3, 0x2C);
        f32 t1 = ((v5 - r1) >= 0.0f) ? v5 : r1;
        return ((t1 - v6) >= 0.0f) ? v6 : t1;
    }
    if (v4 == 2) {
        f32 v7 = At<f32>(v3, 0x28);
        f32 v8 = At<f32>(v3, 0x2C);
        f32 t4 = v8 - v7;
        if (!(t4 > 0.0f))
            return v7;
        else {
            if (r1 > (v8 + 1.1920928955078125e-07f)) {
                f32 t7 = (r1 - v8) / t4;
                u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                f32 t10 = (f32)(s32)(t8 + 1);
                return __builtin_elementwise_fma(-t4, t10, r1);
            }
            if (!(!(r1 < (v7 + -1.1920928955078125e-07f)))) {
                f32 t14 = (r1 - v7) / t4;
                u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                f32 t18 = (f32)(s32)(t16 + 1);
                return __builtin_elementwise_fma(t4, t18, r1);
            }
        }
    }
    return r1;
}
