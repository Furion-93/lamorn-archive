// The last step of an animated character's frame: its pose is made if it has changed, then the events of its animations
// that have happened are played and what they have started moves. Names are guesses.
#include "ui/CharacterPose.h"
#include "ui/CharacterRenderer.h"

struct EffectStep {
    bool mIsFrozen;  // 0x00, never set here
    f32 mTime;       // 0x04, in frames, a multiple of 1/1024
};

// something that an event has started; the lists are EffectList and EffectHandles as they are needed here
struct RunningEffect {
    const u8* mTick;  // 0x00, kind and arguments
    u8 _08[8];
    u8 mData;  // 0x10, offset from this object
    u8 mEnd;   // 0x11, kind and arguments: offset from this object
};
struct RunningEffects {
    s32 mCount;             // 0x00
    RunningEffect** mData;  // 0x08
    u8 _10[0x49 - 0x10];
    bool mIsFrozen;  // 0x49, only in Effects::mEffects
};
struct EffectContext {
    RunningEffects* mList;           // 0x00
    RunningEffect* mEffect;          // 0x08
    AnimatedCharacter::Pose* mPose;  // 0x10
    AnimatedCharacter* mCharacter;   // 0x18
    void* mData;                     // 0x20
    const EffectStep* mStep;         // 0x28
    void* mUnk30;                    // 0x30
    void* mUnk38;                    // 0x38
    Mtx34 mToJoint;                  // 0x40, not set here: Fn_7100E5E240 copies a joint's matrix to it for the effect it calls
};
SIZE_ASSERT(EffectContext, 0x70);
// 0: it has ended; some return how many parts are left, so no bool (x86 looks at bit 0 of a bool only)
typedef u32 EffectTick(const u8* args, EffectContext* context, RunningEffect* effect);
typedef void EffectEnd(RunningEffects* list, const u8* args, RunningEffect* effect);
extern EffectTick* const kEffectTicks[] __asm__("g_71017B45E0");  // 0x71017B45E0
extern EffectEnd* const kEffectEnds[] __asm__("g_71017B46E8");    // 0x71017B46E8

void CollectPerId(AnimationLayers* layers, AnimatedCharacter* character) __asm__("fn_710014BDCC");  // 0x710014BDCC

[[gnu::always_inline]] static inline void TickEffects(RunningEffects* list, AnimatedCharacter* character,
                                                      const EffectStep* step) {
    if (list->mCount == 0)
        return;
    EffectContext context;
    context.mList = list;
    context.mEffect = nullptr;
    context.mPose = character->GetPose();
    context.mCharacter = character;
    context.mData = nullptr;
    context.mStep = step;
    context.mUnk30 = nullptr;
    context.mUnk38 = nullptr;
    for (s32 i = 0; i < list->mCount;) {
        RunningEffect* effect = list->mData[i];
        context.mEffect = effect;
        context.mData = (u8*)effect + effect->mData;
        if (kEffectTicks[*effect->mTick](effect->mTick + 1, &context, effect)) {
            i++;
            continue;
        }
        // the others move up
        RunningEffect** to = &list->mData[i];
#pragma nounroll
        for (RunningEffect** from = to + 1; from != list->mData + list->mCount; from++, to++)
            *to = *from;
        list->mCount = to - list->mData;
        const u8* end = (const u8*)effect + effect->mEnd;
        kEffectEnds[*end](list, end + 1, effect);
    }
}

// M: registers; no difference on 200 hand-made states (tools/synth/MoveCharacter.py, 100 %)
// 0x710014B994
bool MoveCharacter(AnimatedCharacter* character, bool frozen, f64 dt) {
#pragma clang fp contract(off)
    AnimatedCharacter::Effects* effects = character->GetEffects();
    if (!effects)
        return true;

    typedef AnimatedCharacter::Pose Pose;
    Pose* pose = character->GetPose();
    if (pose->mFlags & Pose::kUpdateAnimations) {
        pose->mFlags &= ~Pose::kUpdateAnimations;
        character->GetAnimations()->Update(character);
    }
    FinishPose(character, pose);
    pose = character->GetPose();
    if (pose->mFlags & Pose::kCollectIds) {
        pose->mFlags &= ~Pose::kCollectIds;
        CollectPerId(character->GetAnimations(), character);
    }

    EffectStep step = {false, __builtin_floorf((f32)dt * (60.0f * 1024.0f) + 0.5f) * (1.0f / 1024.0f)};
    const FiredEvent* fired = effects->mFired;
#pragma nounroll
    for (s32 left = effects->mNumFired; left > 0; left--, fired++) {
        const AnimationEvent* event = effects->mAnimations->mEvents[fired->mEvent];
        event->mPlay(event->mArgs, character, fired);
    }
    effects->mNumFired = 0;

    if (RunningEffects* list = (RunningEffects*)effects->mEffects) {
        list->mIsFrozen = frozen;
        TickEffects(list, character, &step);
    }
    if (RunningEffects* list = (RunningEffects*)effects->mUnk50)
        TickEffects(list, character, &step);
    return true;
}
