// Puts the placement that an effect is given from outside into its table of values. It belongs to another kind of
// effect than the three in effect/ParticleSystem.h, of which only this is known. Names are guesses.
#include "effect/ParticleRenderState.h"

struct GivenPlacement {
    Quat mRotation;     // 0x00
    Vec3 mScale;        // 0x10
    Vec3 mTranslation;  // 0x1C
};

struct PlacedEffectDesc {
    u8 _00[0x28];
    ValueRef mRotation;     // 0x28
    ValueRef mTranslation;  // 0x2C
    ValueRef mScale;        // 0x30
};

struct PlacedEffect {
    void WritePlacement() __asm__("_ZN12WriterDE6EA85WriteEv");  // 0x7100DE6EA8

    u8 _00[0x18];
    PlacedEffectDesc* mDesc;  // 0x18
    u8 _20[0x18];
    f32* mValues;  // 0x38
    u8 _40[0x1B0 - 0x40];
    GivenPlacement* mPlacement;  // 0x1B0
};

// 0x7100DE6EA8
void PlacedEffect::WritePlacement() {
    GivenPlacement* placement = mPlacement;
    if (!placement)
        return;
    *(Quat*)mDesc->mRotation.In(mValues) = placement->mRotation;
    *mDesc->mScale.Vec3In(mValues) = placement->mScale;
    *mDesc->mTranslation.Vec3In(mValues) = placement->mTranslation;
}
