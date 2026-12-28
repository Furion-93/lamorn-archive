#pragma once
// The component that shows and animates the model of an entity (kTypeAnimatedModel in ai/AiEntity.h), as far as other
// components use it. Names are guesses.
#include "game/EntityWorld.h"
#include "math/Transform.h"

struct PosedEntity {
    u8 _00[0x38];
    const Matrix34* mPlacement;  // 0x38
};
struct AnimatedCharacter;
struct PosedModel {
    PosedEntity* mEntity;           // 0x00
    AnimatedCharacter* mCharacter;  // 0x08, see ui/CharacterRenderer.h
    u8 _10[0x6F4 - 0x10];
    s32 mClip;                      // 0x6F4, that is played, index in the character's asset
};
OFFSET_ASSERT(PosedModel, mClip, 0x6F4);

struct AnimatedModelComponent {
    // of a component that is known to be of this class
    [[gnu::always_inline]] static AnimatedModelComponent* Of(EntityBase* component) {
        return (AnimatedModelComponent*)component;
    }

    u8 _000[0x260];
    struct CharacterRenderer* mRenderer;  // 0x260
    u8 _268[0x2E8 - 0x268];
    PosedModel** mModel;                  // 0x2E8
    u8 _2F0[0x348 - 0x2F0];
    u8 mAnimationEvents[1];               // 0x348, tells its listeners about the events in the animations
};
OFFSET_ASSERT(AnimatedModelComponent, mModel, 0x2E8);
OFFSET_ASSERT(AnimatedModelComponent, mAnimationEvents, 0x348);
