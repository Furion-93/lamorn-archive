// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj820114 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

f32 Fn_7100820114(Obj820114* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100820114");

// 0x7100820114
[[gnu::cold]] f32 Fn_7100820114(Obj820114* self, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    f32 r0 = EvaluateCurveRaw((u8*)v0 + 0xD8, 0, f0, f1, f2);
    s8 v1 = At<s8>(v0, 0x102);
    switch (v1) {
        case 1: {
            f32 v2 = At<f32>(v0, 0xF8);  // count 2
            f32 v3 = At<f32>(v0, 0xFC);  // count 2
            f32 t1 = ((v2 - r0) >= 0.0f) ? v2 : r0;  // count 2
            return ((t1 - v3) >= 0.0f) ? v3 : t1;  // count 2
        }
        case 2: {
            f32 v4 = At<f32>(v0, 0xF8);  // count 1
            f32 v5 = At<f32>(v0, 0xFC);  // count 1
            f32 t4 = v5 - v4;  // count 1
            if (!(t4 > 0.0f))  // count 1
            return v4;  // count 1
            else {  // count 1
                if (r0 > (v5 + 1.1920928955078125e-07f)) {  // count 1
                    f32 t7 = (r0 - v5) / t4;  // cold
                    u32 t8 = (s32)t7;  // cold
                    f32 t10 = (f32)(s32)(t8 + 1);  // cold
                    return __builtin_elementwise_fma(-t4, t10, r0);  // cold
                }
                if (!(!(r0 < (v4 + -1.1920928955078125e-07f)))) {  // count 1
                    f32 t14 = (r0 - v4) / t4;  // count 1
                    u32 t15 = (s32)t14;  // count 1
                    u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);  // count 1
                    f32 t18 = (f32)(s32)(t16 + 1);  // count 1
                    return __builtin_elementwise_fma(t4, t18, r0);  // count 1
                }
            }
        }
    }
    return r0;
}
