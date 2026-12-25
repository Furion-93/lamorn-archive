// Resets a vector with a history: the current value, every history entry and the previous value are
// set to v (the current value is written before and after the history). Names are guesses.
#include "types.h"

struct Vec3DA1464 {
    f32 x, y, z;
};

struct VecHistoryDA1464 {
    void Reset(const Vec3DA1464& v);  // 0x7100DA1464

    u8 unk00[0x14];
    Vec3DA1464 mPrevious;  // 0x14
    Vec3DA1464 mCurrent;   // 0x20
    s32 mCount;            // 0x2C
    Vec3DA1464 mHistory[1];  // 0x30
};

// 0x7100DA1464
void VecHistoryDA1464::Reset(const Vec3DA1464& v) {
    mCurrent = v;
    Vec3DA1464* end = mHistory + mCount;
#pragma nounroll
    for (Vec3DA1464* p = mHistory; p != end; ++p)
        *p = v;
    mCurrent = v;
    mPrevious = v;
}
