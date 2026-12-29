// The two animations of models with moving texture coordinates, see ui/UvAnimations.h. Names are guesses.
#include "render/ModelEffect.h"
#include "ui/UvAnimations.h"

#include "ui/CharacterRenderer.h"
#include "ui/NodeState.h"

// SpinUntilLocked with the first try in the loop
// profile: _ZL4LockP8SpinLock
[[gnu::always_inline]] static inline void Lock(SpinLock* lock) {
#pragma clang loop unroll(disable)
    for (s32 i = 0; !lock->TryLock(); i++) {
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if (i >= 10000)             // cold
                nn::os::YieldThread();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {      // warm 100
            __asm__ volatile("yield");  // warm 100
        } else if (n > i) {             // warm 100
            nn::os::YieldThread();      // warm 100
        } else {
            nn::os::SleepThread({1000000});  // cold
        }
    }
}

// profile: _ZL7ReleaseP15LockedAnimation
[[gnu::always_inline]] static inline void Release(LockedAnimation* animation) {
    Lock(&animation->mControl->mLock);
    if (--animation->mControl->mStrongCount == 0) {
        animation->mAnimation = nullptr;
        animation->mControl->mLock.Unlock();
        animation->mControl->DestroyObject();
    } else {
        animation->mControl->mLock.Unlock();
    }
    Lock(&animation->mControl->mLock);
    if (--animation->mControl->mWeakCount == 0)
        delete animation->mControl;
    else
        animation->mControl->mLock.Unlock();
}

// what a handle does whose animation has been moved away: it refers to the null control
// profile: _ZL11ReleaseNullP13SharedControl
[[gnu::always_inline]] static inline void ReleaseNull(SharedControl* null) {
    Lock(&null->mLock);
    s32 strong = --null->mStrongCount;
    null->mLock.Unlock();
    if (strong == 0)
        null->DestroyObject();  // cold
    Lock(&null->mLock);
    if (--null->mWeakCount == 0)
        delete null;  // cold
    else
        null->mLock.Unlock();
}

// profile: _ZL4MakeP9ModelNodeP18WeakModelAnimationfPKvS4_PFvS2_E
[[gnu::always_inline]] static inline u32 Make(ModelNode* node, WeakModelAnimation* out, f32 value, const void* vtable,
                                              const void* animationVtable, void (*destroy)(WeakModelAnimation*)) {
    SharedAnimation* shared = AllocAnimation(value, vtable, animationVtable);
    SharedControl* control = (SharedControl*)shared;
    ModelAnimation* animation = (ModelAnimation*)&shared->mAnimationVtable;
    if (control != out->mControl) {
        destroy(out);
        Lock(&control->mLock);
        control->mWeakCount++;
        control->mLock.Unlock();
        *out = {control, animation};
    }
    LockedAnimation handle = {control, animation};
    SharedControl* null = &gNullSharedControl;
    Lock(&null->mLock);
    null->mStrongCount++;
    null->mWeakCount++;
    null->mLock.Unlock();
    u32 bit = AddAnimation(node, &handle);  // hot
    Release(&handle);
    ReleaseNull(null);
    return bit;
}

// 0x7100387914
u32 MakeUvPhase(ModelNode* node, WeakModelAnimation* out) {  // hot
    return Make(node, out, 0.0f, vt_SharedUvPhase, vt_UvPhase, DestroyWeakUvPhase);
}

// 0x7100387E80
u32 MakeUvRate(ModelNode* node, WeakModelAnimation* out) {  // hot
    return Make(node, out, 1.0f, vt_SharedUvRate, vt_UvRate, DestroyWeakUvRate);
}

// 0x710114D2DC
void CharacterRenderer::ClearUvAnimations() {
    DestroyWeakUvRate(&mUvRate);
    mUvRate = {gNullSharedControl.WeakRef(), nullptr};
    DestroyWeakUvPhase(&mUvPhase);
    mUvPhase = {gNullSharedControl.WeakRef(), nullptr};
    mUvRateBit = 0;
    mUvPhaseBit = 0;
}

// --- the copies for the thread that draws

extern u8 vt_CountedUvRate[] __asm__("g_71017F8C80");   // 0x71017F8C80
extern u8 vt_CountedUvPhase[] __asm__("g_71017F8D18");  // 0x71017F8D18

struct AnimationValues {
    const void* mVtable;  // 0x00
    f32 mValue;           // 0x08
};

[[gnu::always_inline]] static inline TSharedPtr<ModelAnimation> Copy(const ModelAnimation* animation,
                                                                     const void* vtable, const void* animationVtable) {
    CountedState<AnimationValues>* block = AllocState<AnimationValues>(vtable);
    block->mState.mVtable = animationVtable;
    block->mState.mValue = animation->mValue;
    TSharedPtr<ModelAnimation> copy((ModelAnimation*)&block->mState, (RefCounted*)block,
                                    TSharedPtr<ModelAnimation>::AdoptTag());
    return TSharedPtr<ModelAnimation>((TSharedPtr<ModelAnimation>&&)copy);
}

// 0x7100C842BC
TSharedPtr<ModelAnimation> UvPhase::Clone() {
    return Copy(this, vt_CountedUvPhase, vt_UvPhase);
}

// 0x710114F584
void UvPhase::CopyTo(ModelAnimation* copy) {
    copy->mValue = mValue;
}

// 0x710114F59C
u32 UvPhase::GetValueKind() {
    return kPhase;
}

// 0x7100C8420C
TSharedPtr<ModelAnimation> UvRate::Clone() {
    return Copy(this, vt_CountedUvRate, vt_UvRate);
}

// 0x710114F414
void UvRate::CopyTo(ModelAnimation* copy) {
    copy->mValue = mValue;
}

// 0x710114F42C
u32 UvRate::GetValueKind() {
    return kRate;
}
