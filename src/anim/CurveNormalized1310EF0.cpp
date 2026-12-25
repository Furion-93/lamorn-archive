// Evaluates a curve at a normalized position (0..1 scaled to the x of its last key). Names are guesses.
#include "types.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

struct CurveKey1310EF0 {
    f32 mX;
    u8 unk04[0x18];
};

struct Curve1310EF0 {
    u8 unk00[0x10];
    s32 mKeyCount;            // 0x10
    CurveKey1310EF0* mKeys;   // 0x18
};

f32 EvaluateNormalized1310EF0(const Curve1310EF0* curve, f32 t);  // 0x7101310EF0

// 0x7101310EF0
f32 EvaluateNormalized1310EF0(const Curve1310EF0* curve, f32 t) {
    f32 length = 0.0f;
    if (s32 n = curve->mKeyCount) {
        s32 last = (s32)((u32)n - 1);
        length = curve->mKeys[last].mX;
    }
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    return EvaluateCurveAt(curve, t * length, nullptr);
}
