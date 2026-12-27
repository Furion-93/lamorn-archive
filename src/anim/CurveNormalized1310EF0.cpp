// The value of a curve at a share of its length: t from 0 to 1 stands for x from 0 to the x of the last key. Names are
// guesses.
#include "types.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

struct CurveKey {
    f32 mX;
    u8 unk04[0x18];
};

struct Curve {
    u8 unk00[0x10];
    s32 mKeyCount;    // 0x10
    CurveKey* mKeys;  // 0x18
};

f32 EvaluateNormalized(const Curve* curve,
                       f32 t) __asm__("_Z25EvaluateNormalized1310EF0PK12Curve1310EF0f");  // 0x7101310EF0

// 0x7101310EF0
f32 EvaluateNormalized(const Curve* curve, f32 t) {
    f32 length = 0.0f;
    if (s32 n = curve->mKeyCount) {
        s32 last = (s32)((u32)n - 1);
        length = curve->mKeys[last].mX;
    }
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    return EvaluateCurveAt(curve, t * length, nullptr);
}
