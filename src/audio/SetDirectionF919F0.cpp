// Stores the (non-zero) direction from the emitter's position to a point as an optional vector.
// Names are guesses.
#include "audio/SoundShape.h"

AudioVec3 SafeDeltaA93D30(const AudioVec3* a, const AudioVec3* b);  // 0x7100A93D30

struct EmitterF919F0 {
    u8 mUnk00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct LinkF919F0 {
    u8 mUnk00[0x38];
    EmitterF919F0* mEmitter;  // 0x38
};

struct SourceF919F0 {
    u8 mUnk000[0x20];
    LinkF919F0* mLink;      // 0x20
    u8 mUnk028[0x4E0 - 0x28];
    OptionalPos mDirection;  // 0x4E0

    void SetDirectionTo(const AudioVec3* point);  // 0x7100F919F0
};

// 0x7100F919F0
void SourceF919F0::SetDirectionTo(const AudioVec3* point) {  // hot
    AudioVec3 d = SafeDeltaA93D30(point, &mLink->mEmitter->mPos);
    if (d.x == 0.0f && d.y == 0.0f && d.z == 0.0f)
        return;
    mDirection.mValue = d;
    if (!mDirection.mValid)
        mDirection.mValid = 1;
}
