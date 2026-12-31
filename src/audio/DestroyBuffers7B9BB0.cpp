// Destroys the nine curves of a rumble track of kind 3 (CurveTrack<9> in Rebuild7B8990.cpp), last first. Names are guesses.
#include "math/OwnedCurve.h"
#include "util/Opaque.h"

struct RumbleTrack3 {
    u8 _00[0x28];
    KeyedCurve mCurves[9];  // 0x28

    void Destroy() __asm__("_ZN13Buffers7B9BB07DestroyEv");  // 0x71007B9BB0
};

// 0x71007B9BB0
void RumbleTrack3::Destroy() {
    DestroyCurve(&mCurves[8]);
    DestroyCurve(&mCurves[7]);
    DestroyCurve(&mCurves[6]);
    DestroyCurve(&mCurves[5]);
    DestroyCurve(&mCurves[4]);
    DestroyCurve(&mCurves[3]);
    DestroyCurve(&mCurves[2]);
    DestroyCurve(&mCurves[1]);
    DestroyCurve(&Opaque(this)->mCurves[0]);
}
