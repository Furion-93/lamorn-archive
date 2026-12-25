// A value (+0x38) divided by a whole step count: the owner's count (+0x30 -> +0x90) or, when overridden
// (+0x69C), the own count (+0x698), each rounded up; 0 when there are no steps. Names are guesses.
#include "util/FastMath.h"

struct Owner6879D8 {
    u8 _00[0x90];
    f32 mSteps;  // 0x90
};

struct Obj6879D8 {
    u8 _00[0x30];
    Owner6879D8* mOwner;  // 0x30
    f32 mValue;           // 0x38
    u8 _3C[0x698 - 0x3C];
    s32 mSteps;           // 0x698
    bool mOverride;       // 0x69C

    f32 PerStep() const;  // 0x71006879D8
};

// m: scheduling and register choice only (the original loads the value before the reciprocal).
// 0x71006879D8
f32 Obj6879D8::PerStep() const {
    f32 steps = mOwner->mSteps;
    if (mOverride)
        steps = (f32)mSteps;  // cold
    s32 n = (s32)__builtin_ceilf(steps);
    if (n < 1)
        return 0.0f;
    f32 r = FastRecip((f32)n);
    return mValue * r;
}
