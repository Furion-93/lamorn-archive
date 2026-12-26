// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC20290 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    f32 mUnk88;  // 0x88
};

f32 InitC20290(ObjC20290* self, f32 f0, f32 f1, f32 f2);

// 0x7100C20290
f32 InitC20290(ObjC20290* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    f32 v1 = self->mUnk88;
    f32 r0 = EvaluateCurveRaw((u8*)v0 + 0x8, 0, v1, f1, f2);
    u32 v2 = (u32)(s8)At<u8>(v0, 0x32);
    if (v2 == 1) {
        f32 v3 = At<f32>(v0, 0x28);
        f32 v4 = At<f32>(v0, 0x2C);
        f32 t1 = ((v3 - r0) >= 0.0f) ? v3 : r0;
        return ((t1 - v4) >= 0.0f) ? v4 : t1;
    }
    if (v2 == 2) {
        f32 v5 = At<f32>(v0, 0x28);
        f32 v6 = At<f32>(v0, 0x2C);
        f32 t4 = v6 - v5;
        if (!(t4 > 0.0f))
            return v5;
        else {
            if (r0 > (v6 + 1.1920928955078125e-07f)) {
                f32 t7 = (r0 - v6) / t4;
                u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                f32 t10 = (f32)(s32)(t8 + 1);
                return __builtin_elementwise_fma(-t4, t10, r0);
            }
            if (!(!(r0 < (v5 + -1.1920928955078125e-07f)))) {
                f32 t14 = (r0 - v5) / t4;
                u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                f32 t18 = (f32)(s32)(t16 + 1);
                return __builtin_elementwise_fma(t4, t18, r0);
            }
        }
    }
    return r0;
}
