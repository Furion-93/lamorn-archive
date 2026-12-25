#pragma once
// How the pose of an animated character is made: its animations give values, steps make matrices of them, then those
// that wait for the pose are told. Names are guesses.
#include "ui/CharacterRenderer.h"

typedef AnimatedCharacter::Pose CharacterPose;

// memory for the values of one frame: the last frame's stays until the next but one
struct FrameMemory {
    struct Chunk {
        s32 mUsed;     // 0x00
        Chunk* mNext;  // 0x08, a larger one, made when this was full
    };

    void Swap();  // 0x71000A7C9C, starts a new frame

    Chunk* mNow;   // 0x00
    Chunk* mLast;  // 0x08
};

struct AnimationLayers;

// what the layers have made of their animations
struct PoseSource {
    // sets blocks of values except those in `unwanted`, returns a bit for each that it has set
    typedef u64 Evaluate(void* self, AnimationLayers* layers, FrameMemory* memory, u64 unwanted,
                         AnimatedCharacter::ValueBlock** blocks);
    typedef void Finish(void* self, void* unk);

    virtual void Delete();  // +0x00

    u8 mSelf[0x10];       // 0x08
    Finish* mFinish;      // 0x18
    Evaluate* mEvaluate;  // 0x20
};

struct AnimationLayer {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual f32 Advance(AnimatedCharacter* character, f32 dt);  // +0x50
    virtual void V58();
    // +0x60, `below`: of the layers before, null: none
    virtual PoseSource* MakeSource(AnimationLayers* layers, PoseSource* below, void* unk);

    u8 _08[8];
    AnimationLayer* mNext;  // 0x10
};

struct AnimationLayers {
    // 0x7100084C8C, gets the values of the animations if they have changed; the matrices are to be made then
    bool Update(AnimatedCharacter* character) __asm__("Fn_7100084C8C");

    AnimationLayer* mFirst;  // 0x00
    u8 _08[8];
    PoseSource* mSource;  // 0x10
    u8 _18[0x30 - 0x18];
    FrameMemory mMemory;  // 0x30
};

// the kinds of steps, by the first byte
typedef const u8* PoseStep(const u8* args, void* from, void* to);
extern PoseStep* const kJointSteps[] __asm__("g_71017B3B48");   // 0x71017B3B48
extern PoseStep* const kMatrixSteps[] __asm__("g_71017B3A98");  // 0x71017B3A98

[[gnu::always_inline]] static inline void RunSteps(PoseStep* const* kinds, const u8* step, void* from, void* to) {
    do {
        u8 kind = *step;
        step = kinds[kind](step + 1, from, to);
    } while (step);
}

// what is left when the animations have given their values
[[gnu::always_inline]] static inline void FinishPose(AnimatedCharacter* character, CharacterPose* pose) {
    if (pose->mFlags & CharacterPose::kMakeJoints) {
        pose->mFlags &= ~CharacterPose::kMakeJoints;                                                 // cold
        RunSteps(kJointSteps, pose->GetPlacementRef()->mJointSteps, pose->mUnk40, pose->mAnimated);  // cold
        pose->mFlags |= CharacterPose::kMakeMatrices;                                                // cold
    }
    if (pose->mFlags & CharacterPose::kMakeMatrices) {
        pose->mFlags &= ~CharacterPose::kMakeMatrices;                                              // cold
        RunSteps(kMatrixSteps, pose->GetPlacementRef()->mMatrixSteps, pose->mUnk48, pose->mUnk40);  // cold
        pose->mFlags |= pose->mNextFlags & 0x300;                                                   // cold
        pose->mVersion++;                                                                           // cold
    }
    if (pose->mFlags & CharacterPose::kTellListeners) {
        pose->mFlags &= ~CharacterPose::kTellListeners;                                          // cold
        ((AnimatedCharacter::PlacementRef*)pose->GetPlacementRef())->mVersion = pose->mVersion;  // cold
#pragma nounroll
        for (auto* listener = pose->GetPlacementRef()->mListeners; listener; listener = listener->mNext)
            listener->OnPose(character);
    }
}

// makes the pose of the character if something has changed, returns true
bool UpdateCharacterPose(AnimatedCharacter* character) __asm__("Fn_71000A79A0");  // 0x71000A79A0

// the pose that the character has now, `last`: the one of the last time, it may be taken again
JointPose* UpdatePose(CharacterAsset* asset, CharacterPose* pose, CharacterAsset::Matrices* matrices,
                      JointPose** last);  // 0x7100084280
