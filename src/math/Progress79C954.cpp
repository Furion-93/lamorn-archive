// Updates a progress record from a frame count plus a fraction: progress = time / length clamped to
// [0, 1] (length 1 when unset, progress 0 for the kind 0x1000000), then the percentage as whole and
// fractional part. Names are guesses.
#include "util/FastMath.h"

struct Progress {
    u32 _00;
    u32 mKind;        // 0x04
    f32 mLength;      // 0x08
    s32 mPercent;     // 0x0C
    f32 mProgress;    // 0x10
    f32 mPercentFrac; // 0x14

    void Update(s32 frames, f32 fraction) __asm__("_ZN14Progress79C9546UpdateEif");  // 0x710079C954
};

static inline f32 Clamp01Sel(f32 x) {
    x = (0.0f - x >= 0.0f) ? 0.0f : x;
    return (x + -1.0f >= 0.0f) ? 1.0f : x;
}

// 0x710079C954
void Progress::Update(s32 frames, f32 fraction) {
    f32 t;
    if (mKind == 0x1000000) {
        mProgress = 0.0f;  // warm 600
        t = 0.0f;  // warm 600
    } else {
        f32 len = mKind != 0 ? mLength : 1.0f;
        t = Clamp01Sel(((f32)frames + fraction) * FastRecip(len));
        mProgress = t;
    }
    f32 p = t * 100.0f;
    mPercent = (s32)p;
    mPercentFrac = p - (f32)(s32)p;
}
