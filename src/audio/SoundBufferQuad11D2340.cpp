// Destroys the four curves of an object, last one first. Names are guesses.
#include "types.h"

struct Curve;
void DestroyCurve(Curve* curve) __asm__("Fn_710029F348");  // 0x710029F348

struct FourCurves {
    u8 mFirst[0x48];   // 0x00, a curve (0x30) and something else
    u8 mSecond[0x30];  // 0x48
    u8 mThird[0x48];   // 0x78, the same
    u8 mFourth[0x30];  // 0xC0
};

void DestroyFourCurves(FourCurves* self)
    __asm__("_Z29DestroySoundBufferQuad11D2340P22SoundBufferQuad11D2340");  // 0x71011D2340

// 0x71011D2340
void DestroyFourCurves(FourCurves* self) {
    DestroyCurve((Curve*)self->mFourth);
    DestroyCurve((Curve*)self->mThird);
    DestroyCurve((Curve*)self->mSecond);
    DestroyCurve((Curve*)self->mFirst);
}
