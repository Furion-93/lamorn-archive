// Asks a character to turn towards a point on its own height: the horizontal direction becomes the turn direction
// (script nodes of the Ice Belt boss, the armored pincer and scripted paths, such as ScriptedPath_RequestTurnToPath,
// use it). Not sound. Names are guesses.
#include "audio/SoundShape.h"

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4
AudioVec3 SafeDelta(const AudioVec3* a, const AudioVec3* b)
    __asm__("_Z15SafeDeltaA93D30PK9AudioVec3S1_");  // 0x7100A93D30

struct Placement {
    u8 unk00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct Body {
    u8 unk00[0x38];
    Placement* mPlacement;  // 0x38
};

struct TurningActor {
    u8 unk00[0x20];
    Body* mBody;         // 0x20
    u8 unk28[0x4E0 - 0x28];
    AudioVec3 mTurnDir;  // 0x4E0
    u8 mHasTurnDir;      // 0x4EC
};

void SetFlatTurnDir(TurningActor* self, const AudioVec3* pos)
    __asm__("_Z16SetFlatDirA93CA8P9ObjA93CA8PK9AudioVec3");  // 0x7100A93CA8

// 0x7100A93CA8
void SetFlatTurnDir(TurningActor* self, const AudioVec3* pos) {
    AudioVec3 d = SafeDelta(pos, &self->mBody->mPlacement->mPos);
    AudioVec3 flat = {d.x, 0.0f, d.z};
    AudioVec3 n = SafeNormalized(&flat);
    if (n.x != 0.0f || n.y != 0.0f || n.z != 0.0f) {
        self->mTurnDir = n;  // hot
        if (!self->mHasTurnDir)
            self->mHasTurnDir = 1;
    }
}
