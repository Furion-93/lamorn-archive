// Makes the pose of an animated character, see CharacterPose.h. Names are guesses.
#include "ui/CharacterPose.h"

struct GameMemoryChainNode;
void ResetChainNext(GameMemoryChainNode* node);           // 0x71003C0FBC, frees what follows
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14

void CopyBytes(void* to, const void* from, size_t size) __asm__("memcpy");

typedef AnimatedCharacter::ValueBlock ValueBlock;

// only the largest chunk is kept
// profile: _ZL10SwapMemoryP11FrameMemory
[[gnu::always_inline]] static inline void SwapMemory(FrameMemory* self) {
    typedef FrameMemory::Chunk Chunk;
    Chunk* last = self->mNow;
    self->mNow = self->mLast;
    self->mLast = last;
    self->mNow->mUsed = 0;
    Chunk* next = self->mNow->mNext;
    if (!next)
        return;
    do {
        next->mUsed = 0;                                // cold
        self->mNow->mNext = nullptr;                    // cold
        if (Chunk* old = self->mNow) {                  // cold
            ResetChainNext((GameMemoryChainNode*)old);  // cold
            FreeGameMemory(old);                        // cold
        }
        self->mNow = next;   // cold
        next = next->mNext;  // cold
    } while (next);  // cold
}

// M: the order of rare blocks; equiv EQUAL (100 %)
// 0x71000A7C9C
[[gnu::noinline]] void FrameMemory::Swap() {
    SwapMemory(this);  // hot
}

// profile: _ZL10MakeSourceP15AnimationLayers
[[gnu::always_inline]] static inline PoseSource* MakeSource(AnimationLayers* layers) {
    PoseSource* source = nullptr;
    AnimationLayer* layer = layers->mFirst;
    if (!layer)
        return nullptr;
    do {
        source = layer->MakeSource(layers, source, nullptr);
        layer = layer->mNext;
    } while (layer);
    layers->mSource = source;
    return source;
}

// the values of the last frame are about to go: those that no animation has set now are copied
// profile: _ZL10KeepValuesPN17AnimatedCharacter4PoseEm
[[gnu::always_inline]] static inline void KeepValues(CharacterPose* pose, u64 set) {
    u64 all = pose->mSetBlocks & pose->mWantedBlocks;
    if (all == set)
        return;
    u64 left = all & ~set;                                         // count 100
    ValueBlock* const* own = pose->GetPlacementRef()->mOwnBlocks;  // count 100
    ValueBlock** blocks = pose->mAnimated;                         // count 100
#pragma nounroll
    do {
        s32 index = 63 - __builtin_clzll(left);                                         // count 100
        if (own[index] != blocks[index]) {                                              // count 100
            CopyBytes(own[index]->mValues, blocks[index]->mValues, own[index]->mSize);  // cold
            blocks[index] = own[index];                                                 // cold
        }
        left &= ~(1ull << index);  // count 100
    } while (left);  // count 100
    pose->mSetBlocks |= all;  // count 100
}

// profile: _ZL8EvaluateP15AnimationLayersP17AnimatedCharacterP10PoseSource
[[gnu::always_inline]] static inline void Evaluate(AnimationLayers* layers, AnimatedCharacter* character,
                                                   PoseSource* source) {
    CharacterPose* pose = character->GetPose();
    u64 set = 0;
    if (source)
        set = source->mEvaluate(source->mSelf, layers, &layers->mMemory, ~pose->mWantedBlocks, pose->mAnimated);
    KeepValues(pose, set);
}

// profile: _ZL12UpdateLayersILb1EEbP15AnimationLayersP17AnimatedCharacter
// profile: _ZL12UpdateLayersILb0EEbP15AnimationLayersP17AnimatedCharacter
template <bool kIsSwapInline>
[[gnu::always_inline]] static inline bool UpdateLayers(AnimationLayers* layers, AnimatedCharacter* character) {
    CharacterPose* pose = character->GetPose();
    if (pose->mFlags & CharacterPose::kEvaluate) {
        pose->mFlags &= ~CharacterPose::kEvaluate;  // count 100
        if (kIsSwapInline)                          // count 100
            SwapMemory(&layers->mMemory);           // count 100
        else                                        // count 100
            layers->mMemory.Swap();                 // count 100
        PoseSource* old = layers->mSource;          // count 100
        layers->mSource = nullptr;                  // count 100
        PoseSource* source = MakeSource(layers);    // count 100
        Evaluate(layers, character, source);        // count 100
        if (old)                                    // count 100
            old->Delete();                          // count 100
    }
    if (PoseSource* source = layers->mSource)
        source->mFinish(source->mSelf, nullptr);
    pose->mFlags = (pose->mFlags & ~CharacterPose::kUpdateAnimations) |
                   (pose->mNextFlags & (CharacterPose::kMakeJoints | CharacterPose::kMakeMatrices | 1 << 9));
    return true;
}

// M: the order of rare blocks; no difference on 160 hand-made states (tools/synth/CharacterPose.py, 100 %)
// 0x7100084C8C
bool AnimationLayers::Update(AnimatedCharacter* character) {
    return UpdateLayers<true>(this, character);  // hot
}

// M: the order of rare blocks; no difference on 160 hand-made states (tools/synth/CharacterPose.py, 100 %)
// 0x71000A79A0
bool UpdateCharacterPose(AnimatedCharacter* character) {
    CharacterPose* pose = character->GetPose();
    if (pose->mFlags & CharacterPose::kUpdateAnimations) {
        pose->mFlags &= ~CharacterPose::kUpdateAnimations;           // count 100
        UpdateLayers<false>(character->GetAnimations(), character);  // count 100
    }
    FinishPose(character, character->GetPose());
    return true;
}
