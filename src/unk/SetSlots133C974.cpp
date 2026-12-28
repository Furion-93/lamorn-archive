// GrappleReaction_Into, _Pull, _Interrupt, _Complete: gives the pose of the model two values for the animation that
// reacts to the grapple beam. Nothing happens while the inputs of the animations are locked. Names are guesses, except
// those of the script functions.
#include "game/EntityWorld.h"
#include "ui/CharacterPose.h"

struct ModelControl {
    u8 _00[8];
    AnimatedCharacter* mCharacter;  // 0x08
};

struct AnimatedEntity {
    virtual void Unk00();
    virtual void Unk08();
    virtual void GetTypeId();  // +0x10
    u8 _08[0x2E8 - 8];
    ModelControl** mModel;  // 0x2E8
};

struct GrappleReaction {
    u8 _00[0x38];
    u32 mModel;      // 0x38
    s32 mPlaceB;     // 0x3C, PoseValue, -1: the model does not have it
    s32 mPlaceA;     // 0x40
    f32 mValueA;     // 0x44
    f32 mValueB;     // 0x48

    void UpdatePose(EntityWorld* world) __asm__("_ZN10Obj133C9744PushEP12World133C974");  // 0x710133C974
};

// 0x710133C974
void GrappleReaction::UpdatePose(EntityWorld* world) {
    AnimatedEntity* e = (AnimatedEntity*)world->mEntries[SlotOf(mModel)].mEntity;
    e->GetTypeId();
    AnimatedCharacter* character = (*e->mModel)->mCharacter;
    if (character->GetAnimations()->mAreInputsLocked)
        return;
    s32 place = mPlaceA;
    if (place != -1) {
        f32 number = mValueA;
        SetPoseNumber(character->GetPose(), place, number);  // inline SetPoseNumber
    }
    place = mPlaceB;
    if (place != -1) {
        f32 number = mValueB;
        SetPoseNumber(character->GetPose(), place, number);  // inline SetPoseNumber
    }
}
