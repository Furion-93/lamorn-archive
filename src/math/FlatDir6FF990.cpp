// Normalized direction in the XZ plane from an actor to the owner of a component; +Z without a
// component. Names are guesses.
#include "audio/SoundShape.h"

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

struct Placed6FF990 {
    u8 _00[0x3C];
    f32 mX;  // 0x3C
    f32 mY;  // 0x40
    f32 mZ;  // 0x44
};

struct Part6FF990 {
    u8 _00[0x38];
    Placed6FF990* mOwner;  // 0x38
};

AudioVec3 FlatDirTo(const Part6FF990* part, const Placed6FF990* from);  // 0x71006FF990

// m: register choice for the loaded coordinates
// 0x71006FF990
AudioVec3 FlatDirTo(const Part6FF990* part, const Placed6FF990* from) {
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
