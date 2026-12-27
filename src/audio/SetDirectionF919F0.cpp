// Asks a character to turn towards a point: the direction from where it stands becomes the turn direction (the script
// node ActionPoint_RequestTurnToPath uses it). Not sound. Names are guesses.
#include "audio/SoundShape.h"

AudioVec3 SafeDelta(const AudioVec3* a, const AudioVec3* b)
    __asm__("_Z15SafeDeltaA93D30PK9AudioVec3S1_");  // 0x7100A93D30

struct Placement {
    u8 mUnk00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct Body {
    u8 mUnk00[0x38];
    Placement* mPlacement;  // 0x38
};

struct TurningActor {
    u8 mUnk000[0x20];
    Body* mBody;           // 0x20
    u8 mUnk028[0x4E0 - 0x28];
    OptionalPos mTurnDir;  // 0x4E0

    void SetTurnDirTo(const AudioVec3* point)
        __asm__("_ZN12SourceF919F014SetDirectionToEPK9AudioVec3");  // 0x7100F919F0
};

// 0x7100F919F0
void TurningActor::SetTurnDirTo(const AudioVec3* point) {  // hot
    AudioVec3 d = SafeDelta(point, &mBody->mPlacement->mPos);
    if (d.x == 0.0f && d.y == 0.0f && d.z == 0.0f)
        return;
    mTurnDir.mValue = d;
    if (!mTurnDir.mValid)
        mTurnDir.mValid = 1;
}
