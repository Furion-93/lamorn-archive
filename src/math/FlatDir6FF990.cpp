// Normalized direction in the XZ plane from an actor to the owner of a component; +Z without a
// component. Names are guesses.
#include "audio/SoundShape.h"

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct Placed {
    u8 _00[0x3C];
    f32 mX;  // 0x3C
    f32 mY;  // 0x40
    f32 mZ;  // 0x44
};

struct Part {
    u8 _00[0x38];
    Placed* mOwner;  // 0x38
};

AudioVec3 FlatDirTo(const Part* part, const Placed* from)
    __asm__("_Z9FlatDirToPK10Part6FF990PK12Placed6FF990");  // 0x71006FF990

// m: register choice for the loaded coordinates
// 0x71006FF990
AudioVec3 FlatDirTo(const Part* part, const Placed* from) {
    f32 x, z;
    if (part) {
        x = part->mOwner->mX - from->mX;
        z = part->mOwner->mZ - from->mZ;
    } else {
        x = 0.0f;  // cold
        z = 1.0f;  // cold
    }
    AudioVec3 d = {x, 0.0f, z};
    return SafeNormalized(&d);
}
