// Resets a vector with a history: the current value, every history entry and the previous value are
// set to v (the current value is written before and after the history). Names are guesses.
#include "math/Types.h"

struct VecHistory {
    void Reset(const Vec3& v) __asm__("_ZN16VecHistoryDA14645ResetERK10Vec3DA1464");  // 0x7100DA1464

    u8 unk00[0x14];
    Vec3 mPrevious;    // 0x14
    Vec3 mCurrent;     // 0x20
    s32 mCount;        // 0x2C
    Vec3 mHistory[1];  // 0x30
};

// 0x7100DA1464
void VecHistory::Reset(const Vec3& v) {
    mCurrent = v;
    Vec3* end = mHistory + mCount;
#pragma nounroll
    for (Vec3* p = mHistory; p != end; ++p)
        *p = v;
    mCurrent = v;
    mPrevious = v;
}
