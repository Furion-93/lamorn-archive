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
[[gnu::cold]] f32 InitC8F9D0(ObjC8F9D0* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    u8* c = (u8*)v0 + 0x8;
    f32 m0 = At<u32>(v0, 0x18) == 0 ? 0.0f : At<f32>(At<u64>(v0, 0x20), 0);
    f32 r0 = EvaluateCurveRaw(c, 0, m0 + f0, m0, f2);
    switch (At<s8>(v0, 0x32)) {
        case 1: {
            f32 v5 = At<f32>(v0, 0x28);  // count 2
            f32 v6 = At<f32>(v0, 0x2C);  // count 2
            f32 t2 = ((v5 - r0) >= 0.0f) ? v5 : r0;  // count 2
            return ((t2 - v6) >= 0.0f) ? v6 : t2;  // count 2
        }
        case 2: {
            f32 v7 = At<f32>(v0, 0x28);  // count 1
            f32 v8 = At<f32>(v0, 0x2C);  // count 1
            f32 t5 = v8 - v7;  // count 1
            if (!(t5 > 0.0f))  // count 1
            return v7;  // count 1
            else {  // count 1
                if (r0 > (v8 + 1.1920928955078125e-07f)) {  // count 1
                    f32 t8 = (r0 - v8) / t5;  // cold
                    u32 t9 = (s32)t8;  // cold
                    f32 t11 = (f32)(s32)(t9 + 1);  // cold
                    return __builtin_elementwise_fma(-t5, t11, r0);  // cold
                }  // count 1
                if (!(!(r0 < (v7 + -1.1920928955078125e-07f)))) {  // count 1
                    f32 t15 = (r0 - v7) / t5;  // count 1
                    u32 t16 = (s32)t15;  // count 1
                    u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);  // count 1
                    f32 t19 = (f32)(s32)(t17 + 1);  // count 1
                    return __builtin_elementwise_fma(t5, t19, r0);  // count 1
                }  // count 1
            }  // count 1
        }
    }
    return r0;
}
