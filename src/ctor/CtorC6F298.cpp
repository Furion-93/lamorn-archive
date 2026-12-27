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
[[gnu::cold]] f32 InitC6F298(ObjC6F298* self) {  // hot 1000000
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
    switch (At<s8>(v3, 0x32)) {
        case 1: {
            f32 v5 = At<f32>(v3, 0x28);  // count 400
            f32 v6 = At<f32>(v3, 0x2C);  // count 400
            f32 t1 = ((v5 - r1) >= 0.0f) ? v5 : r1;  // count 400
            return ((t1 - v6) >= 0.0f) ? v6 : t1;  // count 400
        }
        case 2: {
            f32 v7 = At<f32>(v3, 0x28);  // count 300
            f32 v8 = At<f32>(v3, 0x2C);  // count 300
            f32 t4 = v8 - v7;  // count 300
            if (!(t4 > 0.0f))  // count 300
            return v7;  // count 300
            else {  // count 300
                if (r1 > (v8 + 1.1920928955078125e-07f)) {  // count 300
                    f32 t7 = (r1 - v8) / t4;  // cold
                    u32 t8 = (s32)t7;  // cold
                    f32 t10 = (f32)(s32)(t8 + 1);  // cold
                    return __builtin_elementwise_fma(-t4, t10, r1);  // cold
                }  // count 300
                if (!(!(r1 < (v7 + -1.1920928955078125e-07f)))) {  // count 300
                    f32 t14 = (r1 - v7) / t4;  // count 300
                    u32 t15 = (s32)t14;  // count 300
                    u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);  // count 300
                    f32 t18 = (f32)(s32)(t16 + 1);  // count 300
                    return __builtin_elementwise_fma(t4, t18, r1);  // count 300
                }  // count 300
            }  // count 300
        }
    }
    return r1;
}
