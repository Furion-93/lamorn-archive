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

struct PlayingAnimation;

// the animations and layers of one type; `node` is one of them
struct AnimationType {
    virtual void V00();
    virtual PlayingAnimation* FindMain(void* node, bool unk);  // +0x08, the animation that counts most (a guess)
    virtual PlayingAnimation* FindClip(void* node, u32 clip);  // +0x10, null: it is not played
    virtual void CollectClips(void* node, s32** clips);        // +0x18, appends the clips that are played
    virtual PlayingAnimation* FindMainAlt(void* node, bool unk);  // +0x20
    virtual void V28();
    virtual void Update(void* node);  // +0x30
};
extern ENGINE_API AnimationType* gAnimationTypes[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28
extern AnimationType** gAnimationTypesPtr __asm__("g_7101823D28");              // 0x7101823D28, the entry itself

// `type`: PlayingAnimation::mType or AnimationLayer::mType
[[gnu::always_inline, gnu::nodebug]] constexpr u32 AnimationTypeIndex(u32 type) {
    return type & 0xF;
}

// a value and whether there is one
struct OptionalSeconds {
    f32 mValue;
    u32 mHas : 8;
    u32 _05 : 24;
};

struct PlayingAnimation {
    virtual void V00();
    virtual void Destroy();  // +0x08, when the last reference is gone
    virtual void V10();
    virtual void V18();
    virtual bool SetInputs(u32 a, u32 b);  // +0x20
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual PlayingAnimation* Replace(AnimatedCharacter* character);  // +0x70, null: it goes
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    // +0xB0, how much of it is left, in frames of the clip
    virtual OptionalSeconds GetTimeLeft(const AnimatedCharacter* character, u32 unk);
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual void VD8();
    virtual void VE0();
    virtual void VE8();
    virtual void VF0();
    virtual void VF8();
    virtual void Collect(AnimatedCharacter* character, struct PtrArray* out);  // +0x100

    u32 GetKind() const { return mBits >> 28; }

    s32 mRefCount;                // 0x08
    u32 mBits;                    // 0x0C
    PlayingAnimation* mNext;      // 0x10
    u32 mType;                    // 0x18, the lower four bits: which of gAnimationTypes
    CharacterAsset::Clip* mClip;  // 0x20
};
OFFSET_ASSERT(PlayingAnimation, mClip, 0x20);

struct AnimationLayer {
    virtual void V00();
    virtual void Destroy();  // +0x08, when the last reference is gone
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

    s32 mRefCount;                  // 0x08
    u8 _0C[4];
    AnimationLayer* mNext;          // 0x10
    u32 mType;                      // 0x18, see PlayingAnimation::mType
    PlayingAnimation* mAnimations;  // 0x20, the first of them
    u8 _28;
    u8 mUnk29;            // 0x29
    bool mHasAnimations;  // 0x2A
};
OFFSET_ASSERT(AnimationLayer, mHasAnimations, 0x2A);

struct AnimationLayers {
    // 0x7100084C8C, gets the values of the animations if they have changed; the matrices are to be made then
    bool Update(AnimatedCharacter* character) __asm__("Fn_7100084C8C");

    AnimationLayer* mFirst;  // 0x00
    u8 _08[8];
    PoseSource* mSource;     // 0x10
    f32 mRate;               // 0x18, 1: as fast as they were made
    u8 _1C;
    bool mAreInputsLocked;       // 0x1D
    s16 mNumMain;                // 0x1E
    u8 _20[8];
    PlayingAnimation** mMain;    // 0x28, the animations that count
    FrameMemory mMemory;         // 0x30
    u8 _40[0x60 - 0x40];
    struct ClipTables* mTables;  // 0x60, which clip fits what is asked for, may be null
    s32* mClips;                 // 0x68, those that are played, the number of them is 8 bytes before
    u32* mCollected;             // 0x70, clips that Collect is still to be called for, in the same way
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
        pose->mFlags |= pose->mNextFlags & CharacterPose::kAfterMatrices;                           // cold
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

// 0x7100E56A68, for a value that is not in a block (negative): runs the operations that the asset has for it
bool RunOperations(CharacterPose* pose, u16 value, u32 bits) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

// a block with numbers of 4 bytes
template <typename T>
struct NumberBlock {
    u32 mHeader;
    T mNumbers[1];  // 0x04
};
template <typename T>
struct NumberBlocks {
    u8 _00[0x30];
    NumberBlock<T>** mKinds[8];  // 0x30, by PoseValue::mKind, see Pose::mAnimated
};

// sets a number of the pose, `value`: a PoseValue that is not -1. T: f32, or u32 for a number as it is in
// memory.
// profile: _ZL13SetPoseNumberIfEvPN17AnimatedCharacter4PoseEiT_
// profile: _ZL13SetPoseNumberIjEvPN17AnimatedCharacter4PoseEiT_
template <typename T>
[[gnu::always_inline]] static inline void SetPoseNumber(CharacterPose* pose, s32 value, T number) {
    if (value < 0) {
        RunOperations(pose, value, __builtin_bit_cast(u32, number));  // cold
        return;                                                       // cold
    }
    u32 place = value;
    NumberBlock<T>* const* blocks = ((NumberBlocks<T>*)pose)->mKinds[(place >> 21) & 7];
    u32 i = (place >> 6) & 0x3FF;
    NumberBlock<T>* block = blocks[place & 0x3F];
    block->mNumbers[i] = number;
}

// 0x7100E58450, RunSteps out of line
void RunStepsCold(PoseStep* const* kinds, const u8* step, void* from, void* to) __asm__("Fn_7100E58450");

// makes the pose of the character if something has changed, returns true
bool UpdateCharacterPose(AnimatedCharacter* character) __asm__("Fn_71000A79A0");  // 0x71000A79A0

// the pose that the character has now, `last`: the one of the last time, it may be taken again
JointPose* UpdatePose(CharacterAsset* asset, CharacterPose* pose, CharacterAsset::Matrices* matrices,
                      JointPose** last);  // 0x7100084280
