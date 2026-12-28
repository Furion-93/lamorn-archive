// Advances a 0..1 progress value (clamped to 0..1) and switches the state once it
// leaves 1 while idle with a pending request. Names are guesses.
#include "types.h"

struct Fade {
    s32 mState;     // 0x00
    s32 mPending;   // 0x04
    s32 mUnk08;     // 0x08
    f32 mProgress;  // 0x0c

    void Step(f32 dt) __asm__("_ZN11Fade136564C4StepEf");  // 0x710136564C
};

// M: the original keeps the state change after the ret
// 0x710136564C
[[gnu::cold]] void Fade::Step(f32 dt) {
    f32 v = mProgress + dt;
    v = 0.0f - v >= 0.0f ? 0.0f : v;
    v = v + -1.0f >= 0.0f ? 1.0f : v;
    mProgress = v;
    if (!(__builtin_fabsf(v + -1.0f) < 1e-5f) && mState == 0 && mPending != 0) {
        mUnk08 = 0;  // warm 10
        mState = 2;  // warm 10
    }
}
