// Normalized direction in the XZ plane from an actor to the owner of a component; +Z without a
// component. Names are guesses.
#include "audio/SoundShape.h"
#include "math/Functions.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

AudioVec3 FlatDirTo(const ParamSet* part, const EntityPlace* from)
    __asm__("_Z9FlatDirToPK10Part6FF990PK12Placed6FF990");  // 0x71006FF990

// 0x71006FF990
AudioVec3 FlatDirTo(const ParamSet* part, const EntityPlace* from) {
    f32 fromX = from->mPosition.x;
    f32 fromZ = from->mPosition.z;
    f32 x, z;
    if (part) {
        x = part->mPlace->mPosition.x - fromX;
        z = part->mPlace->mPosition.z - fromZ;
    } else {
        x = 0.0f;  // cold
        z = 1.0f;  // cold
    }
    AudioVec3 d = {x, 0.0f, z};
    return SafeNormalized(&d);
}
