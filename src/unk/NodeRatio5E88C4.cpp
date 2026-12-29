// How much of its clip a character has still to play. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/CharacterPose.h"
#include "util/FastMath.h"
#include "world/AnimatedModel.h"

extern const f32 kSecondsPerFrame __asm__("g_71013BE780");  // 0x71013BE780

[[gnu::noinline]] OptionalSeconds GetSecondsLeft(const PosedModel* self)
    __asm__("_ZNK9Obj5E88C45RatioEv");  // 0x71005E88C4

// M: the returned bytes 5..7 are kept with a mask (the original shifts them out and back) and the two
// early exits are laid out in the other order
// 0x71005E88C4
OptionalSeconds GetSecondsLeft(const PosedModel* self) {
    AnimatedCharacter* character = self->mCharacter;
    const AnimationLayers* layers = character->GetAnimations();
    OptionalSeconds r;
    r.mValue = 0.0f;
    r.mHas = true;  // without an animation the result is a valid 0
    if (layers->mNumMain < 1)
        return r;  // cold
    PlayingAnimation* node = layers->mMain[0];
    if (!node)
        return r;  // cold
    PlayingAnimation* animation = gAnimationTypes[AnimationTypeIndex(node->mType)]->FindMain(node, true);
    if (!animation)
        return r;  // cold
    r = animation->GetTimeLeft(character, 0);
    if (r.mHas)
        r.mValue = r.mValue / layers->mRate * kSecondsPerFrame;
    return r;
}

// ---- the share of the clip that is over (0 when that is not known)
f32 GetClipSeconds(AnimatedCharacter* character, s32 clip,
                   u64 unused) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");

struct ModelUser {
    u8 _00[0x98];
    u32 mModel;  // 0x98, handle of an AnimatedModelComponent
};

f32 GetPlayedShare(const ModelUser* self, EntityWorld* world) __asm__("fn_71005E87C4");
// 0x71005E87C4
f32 GetPlayedShare(const ModelUser* self, EntityWorld* world) {
    EntityBase* component = world->mEntries[SlotOf(self->mModel)].mEntity;
    component->GetTypeId();
    PosedModel* model = *AnimatedModelComponent::Of(component)->mModel;
    OptionalSeconds left = GetSecondsLeft(model);
    if (!left.mHas)
        return 0.0f;  // cold
    f32 neg = -left.mValue;
    f32 seconds = GetClipSeconds(model->mCharacter, model->mClip, 0);
    return 1.0f + neg * FastRecip(seconds);
}
