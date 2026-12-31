// Destroys the four curves of an object, last one first. Names are guesses.
#include "math/OwnedCurve.h"

struct FourCurves {
    KeyedCurve mFirst;   // 0x00
    u8 _30[0x18];
    KeyedCurve mSecond;  // 0x48
    KeyedCurve mThird;   // 0x78
    u8 _A8[0x18];
    KeyedCurve mFourth;  // 0xC0
};

void DestroyFourCurves(FourCurves* self)
    __asm__("_Z29DestroySoundBufferQuad11D2340P22SoundBufferQuad11D2340");  // 0x71011D2340

// 0x71011D2340
void DestroyFourCurves(FourCurves* self) {
    DestroyCurve(&self->mFourth);
    DestroyCurve(&self->mThird);
    DestroyCurve(&self->mSecond);
    DestroyCurve(&self->mFirst);
}
