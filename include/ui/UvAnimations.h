#pragma once
// The two animations of a model whose texture coordinates move: how far they are, and how fast they go on. A model has
// them if its asset has a part of the kind 'CAUV'. The thread that draws finds out by GetKind and GetValueKind what
// mValue means (MovingUvs::Apply in render/UvMotion.h): the phase, 'AUVP', is multiplied by the length of the curves,
// the rate, 'AUVR', is kept.
#include "ui/ModelNode.h"
#include "util/PlacementNew.h"

// GetKind comes first and is not defined in our sources: so no vtable is made from them.
struct UvPhase : ModelAnimation {
    u32 GetKind() override;                       // 0x710114F590
    TSharedPtr<ModelAnimation> Clone() override;  // 0x7100C842BC
    void CopyTo(ModelAnimation* copy) override;   // 0x710114F584
    u32 GetValueKind() override;                  // 0x710114F59C
};
struct UvRate : ModelAnimation {
    u32 GetKind() override;                       // 0x710114F420
    TSharedPtr<ModelAnimation> Clone() override;  // 0x7100C8420C
    void CopyTo(ModelAnimation* copy) override;   // 0x710114F414
    u32 GetValueKind() override;                  // 0x710114F42C
};

extern u8 vt_SharedUvRate[] __asm__("g_71017F8C18");   // 0x71017F8C18
extern u8 vt_UvRate[] __asm__("g_71017F8C40");         // 0x71017F8C40
extern u8 vt_SharedUvPhase[] __asm__("g_71017F8CB0");  // 0x71017F8CB0
extern u8 vt_UvPhase[] __asm__("g_71017F8CD8");        // 0x71017F8CD8

// an animation with its control block
struct SharedAnimation {
    const void* mVtable;
    SpinLock mLock;                // 0x08
    s32 mWeakCount;                // 0x10
    s32 mStrongCount;              // 0x14
    const void* mAnimationVtable;  // 0x18, the ModelAnimation begins here
    union {
        u64 mUnk20;  // 0x20
        f32 mValue;  // 0x20
    };
    bool mUnk28;  // 0x28
};
SIZE_ASSERT(SharedAnimation, 0x30);

// hands the animation to the node; returns its bit for mChangedAnimations, 0 without an animation
u32 AddAnimation(ModelNode* node, LockedAnimation* animation) __asm__("fn_71003883F4");           // 0x71003883F4
u32 AddAnimation(struct SkinnedNode* node, LockedAnimation* animation) __asm__("fn_71004C5724");  // 0x71004C5724

// make the animation, give it to the node and let `out` refer to it; return AddAnimation's bit
u32 MakeUvRate(ModelNode* node, WeakModelAnimation* out) __asm__("fn_7100387E80");   // 0x7100387E80
u32 MakeUvPhase(ModelNode* node, WeakModelAnimation* out) __asm__("fn_7100387914");  // 0x7100387914

[[gnu::always_inline]] static inline SharedAnimation* AllocAnimation(f32 value, const void* vtable,
                                                                     const void* animationVtable) {
    SharedAnimation* shared = (SharedAnimation*)::operator new(sizeof(SharedAnimation), "NA(0)", nullptr);
    shared->mLock = {0x20, 0};
    shared->mWeakCount = 1;
    shared->mStrongCount = 1;
    shared->mVtable = vtable;
    shared->mAnimationVtable = animationVtable;
    shared->mUnk20 = 0;
    if (value != 0.0f)  // the word is already clear
        shared->mValue = value;
    shared->mUnk28 = true;
    return shared;
}
