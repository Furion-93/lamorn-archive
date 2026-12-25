// Converts a decibel value into a signed 16.16 fixed-point gain (negated when the phase is inverted).
// Names are guesses.
#include "types.h"

f32 DbToGain(f32 db);  // 0x71006E4090

struct FixedGainDD0440 {
    u8 mUnk00[0x18];
    f32 mDb;       // 0x18
    u8 mInvert;    // 0x1C
    u8 mUnk1D[3];
    s32 mGain;     // 0x20, 16.16 fixed point

    void Update();  // 0x7100DD0440
};

// 0x7100DD0440
void FixedGainDD0440::Update() {
    mGain = (s32)(DbToGain(mDb) * 65536.0f);
    if (mInvert)
        mGain = -mGain;
}
