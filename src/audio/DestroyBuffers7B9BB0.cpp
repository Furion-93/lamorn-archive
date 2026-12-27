// Destroys the nine curves of a rumble track of kind 3 (CurveTrack<9> in Rebuild7B8990.cpp), last first. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Curve;
void DestroyCurve(Curve* curve) __asm__("Fn_710029F348");  // 0x710029F348

struct RumbleTrack3 {
    u8 _00[0x28];
    u8 mCurves[9][0x30];  // 0x28

    void Destroy() __asm__("_ZN13Buffers7B9BB07DestroyEv");  // 0x71007B9BB0
};

// 0x71007B9BB0
void RumbleTrack3::Destroy() {
    DestroyCurve((Curve*)mCurves[8]);
    DestroyCurve((Curve*)mCurves[7]);
    DestroyCurve((Curve*)mCurves[6]);
    DestroyCurve((Curve*)mCurves[5]);
    DestroyCurve((Curve*)mCurves[4]);
    DestroyCurve((Curve*)mCurves[3]);
    DestroyCurve((Curve*)mCurves[2]);
    DestroyCurve((Curve*)mCurves[1]);
    DestroyCurve((Curve*)Opaque(this)->mCurves[0]);
}
