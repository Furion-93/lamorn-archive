// Classifies a value against the limits of a range description (scaled thresholds with a 1e-5
// tolerance). Names are guesses.
#include "types.h"

struct Range {
    u8 unk00[0x54];
    f32 mScale1;  // 0x54
    f32 mScale2;  // 0x58
    f32 mScale3;  // 0x5C
    f32 mUpper;   // 0x60
    f32 mLower;   // 0x64
    u8 unk68[0x7C - 0x68];
    f32 mLimit1;  // 0x7C
    u8 unk80[4];
    f32 mLimit2;  // 0x84
    u8 unk88[4];
    f32 mLimit3;  // 0x8C
    u8 unk90[0x9A - 0x90];
    u8 mHasLimit2;  // 0x9A
    u8 mHasLimit3;  // 0x9B
};

struct Classifier {
    s32 Classify(f32 v, const Range* r) const
        __asm__("_ZNK16Classifier1ED5108ClassifyEfPK11Range1ED510");  // 0x71001ED510
};

// M: same instructions, but the original orders the blocks differently and shares the return blocks
// (mov w0, #1 before the compare)
// 0x71001ED510
[[gnu::cold]] s32 Classifier::Classify(f32 v, const Range* r) const {
    const f32 eps = 1e-5f;
    if (__builtin_fabsf(v) < eps)
        return 0;
    if (!(r->mLower <= v) && !(__builtin_fabsf(r->mLower - v) < eps))
        return 0;
    f32 t1 = r->mLimit1 * r->mScale1;
    if (t1 >= v || __builtin_fabsf(t1 - v) < eps)
        return 1;
    if (r->mHasLimit2) {
        f32 t2 = r->mLimit2 * r->mScale2;
        if (t2 >= v || __builtin_fabsf(t2 - v) < eps) {
            if (!r->mHasLimit3 || (!(r->mScale3 <= v) && !(__builtin_fabsf(v - r->mScale3) < eps)))  // cold
                return 2;  // cold
        }
    }
    if (r->mHasLimit3) {
        f32 t3 = r->mLimit3 * r->mScale3;  // warm 10
        if (t3 >= v || __builtin_fabsf(t3 - v) < eps) {  // warm 10
            if (!(r->mUpper <= v) && !(__builtin_fabsf(v - r->mUpper) < eps))
                return 3;
        }
    }
    return 4;
}
