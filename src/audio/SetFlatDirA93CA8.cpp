// Stores the horizontal direction from a target position to a point (work3). Names are guesses.
#include "audio/SoundShape.h"

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4
AudioVec3 SafeDeltaA93D30(const AudioVec3* a, const AudioVec3* b);  // 0x7100A93D30

struct TargetA93CA8 {
    u8 unk00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct LinkA93CA8 {
    u8 unk00[0x38];
    TargetA93CA8* mTarget;  // 0x38
};

struct ObjA93CA8 {
    u8 unk00[0x20];
    LinkA93CA8* mLink;  // 0x20
    u8 unk28[0x4E0 - 0x28];
    AudioVec3 mDir;  // 0x4E0
    u8 mHasDir;      // 0x4EC
};

void SetFlatDirA93CA8(ObjA93CA8* self, const AudioVec3* pos);  // 0x7100A93CA8

// 0x7100A93CA8
void SetFlatDirA93CA8(ObjA93CA8* self, const AudioVec3* pos) {
    AudioVec3 d = SafeDeltaA93D30(pos, &self->mLink->mTarget->mPos);
    AudioVec3 flat = {d.x, 0.0f, d.z};
    AudioVec3 n = SafeNormalized(&flat);
    if (n.x != 0.0f || n.y != 0.0f || n.z != 0.0f) {
        self->mDir = n;  // hot
        if (!self->mHasDir)
            self->mHasDir = 1;
    }
}
