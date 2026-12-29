// build-flags: -mllvm -sink-common-insts=false
// Finds the animation that counts in what a reference stands for, in one of two ways (context flag bit 0). When it is
// of kind 1 and its clip is not among the context's entries (all but the last), what counts in it is taken. The two
// first lookups stay separate calls (-sink-common-insts=false). M: block order and the search loop
// differ; a harness (3000 inputs, every instruction) found no difference; tools/synth/ResolveRef534764.py
// REAL-EQUAL 100 % / 98 %, breaks (lookup flag, kind test, found index) caught. Names are guesses.
#include "ui/CharacterPose.h"

struct KnownClip {
    u16 mClip;
    u8 _02[6];
};

struct ResolveContext {
    static constexpr u16 kUseAlt = 1 << 0;

    u8 _00[4];
    u16 mCount;           // 0x04
    u16 mFlags;           // 0x06
    KnownClip* mEntries;  // 0x08
};

struct AnimationRef {
    u8 _00[0x30];
    PlayingAnimation* mSource;    // 0x30
    u8 _38[8];
    PlayingAnimation* mResolved;  // 0x40
};

void ResolveRef(ResolveContext* ctx, AnimationRef* ref) __asm__("fn_7100534764");

// 0x7100534764
void ResolveRef(ResolveContext* ctx, AnimationRef* ref) {
    PlayingAnimation* src = ref->mSource;  // hot
    if (!src)
        return;
    AnimationType** types = gAnimationTypesPtr;
    AnimationType* type = types[AnimationTypeIndex(src->mType)];
    PlayingAnimation* animation;
    if (ctx->mFlags & ResolveContext::kUseAlt)
        animation = type->FindMainAlt(src, false);  // cold
    else
        animation = type->FindMain(src, true);
    if (animation && animation->GetKind() == 1) {
        u32 count = ctx->mCount;  // warm 300
        u64 last = (u64)count - 1;  // warm 300
        u64 found = last;  // warm 300
        for (s32 i = 0; i < (s32)count - 1; i++)  // warm 300
            if ((u16)animation->mClip->mId == ctx->mEntries[i].mClip) {  // warm 300
                found = (u64)i;            // cold
                break;                     // cold
            }
        if (found == last)  // warm 300
            animation = types[AnimationTypeIndex(animation->mType)]->FindMain(animation, false);  // warm 300
    }
    ref->mResolved = animation;
}
