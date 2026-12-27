// The first shape of a list that contains a point (with a margin), or null. Names are guesses.
#include "audio/SoundShape.h"

struct ShapeList {
    u8 _00[0x50];
    s32 mCount;           // 0x50
    SoundShape* mShapes;  // 0x58

    const SoundShape* FindContaining(const AudioVec3* p, f32 margin) const
        __asm__("_ZNK15ShapeListDD71E814FindContainingEPK9AudioVec3f");  // 0x7100DD71E8
};

// 0x7100DD71E8
const SoundShape* ShapeList::FindContaining(const AudioVec3* p, f32 margin) const {
    for (const SoundShape *shape = mShapes, *end = mShapes + mCount; shape != end; shape++) {
        if (ShapeContainsAny(shape, p, margin))
            return shape;
    }
    return nullptr;
}
