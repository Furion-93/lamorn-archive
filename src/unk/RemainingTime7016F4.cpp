// Returns the time left at +0x24 minus the durations of all segments after the current one (clamped to 0).
// Names are guesses.
#include "types.h"

struct Segments7016F4 {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    f32* mDurations;  // 0x20
};

struct Player7016F4 {
    u8 _00[8];
    Segments7016F4* mSegments;  // 0x08
    u8 _10[8];
    s32 mCurrent;  // 0x18
    u8 _1C[8];
    f32 mTime;  // 0x24

    f32 GetRemaining();  // 0x71007016F4
};

// m: register choice for the segment pointer and the loop counter
// 0x71007016F4
f32 Player7016F4::GetRemaining() { // hot
    f32 sum = 0.0f;
    Segments7016F4* segs = mSegments;
    s32 cur = mCurrent;
#pragma nounroll
    for (s32 i = cur + 1; i < segs->mCount; i++)
        sum += segs->mDurations[i];
    f32 r = mTime - sum;
    return r >= 0.0f ? r : 0.0f;
}
