// Lets the animations that play the clips on a list add what they have to an array, then empties the list. Names are
// guesses.
#include "ui/CharacterPose.h"
#include "util/PtrArrayA59D74.h"

// the number of clips stands before the first
static inline s32& ClipCount(u32* clips) {
    return ((s32*)clips)[-2];
}

bool CollectFromClips(AnimationLayers* layers, AnimatedCharacter* character) __asm__("fn_710014BDCC");

// 0x710014BDCC
bool CollectFromClips(AnimationLayers* layers, AnimatedCharacter* character) {
    u32* clips = layers->mCollected;
    s32 n = ClipCount(clips);
    if (n == 0)
        return true;
    AnimationLayer* first = layers->mFirst;
    if (n >= 1 && first) {
        for (s64 i = 0; i < ClipCount(layers->mCollected); i++) {
            s32 cap = gPtrArrayLastCapacity;
            u32 clip = clips[i];
            PtrArray arr;
            arr.mItems = (void**)__builtin_alloca((s64)cap * 8);
            arr.mCount = 0;
            arr.mUnk02 = -1;
            arr.mCapacity = (s16)cap;
            arr.mUnk06 = 0;
            arr.mFlags = 0;
            PlayingAnimation* animation = gAnimationTypes[AnimationTypeIndex(first->mType)]->FindClip(first, clip);
            if (animation)
                animation->Collect(character, &arr);
            if (arr.OwnsBuffer())
                FreePtrArray(&arr);  // cold
        }
        clips = layers->mCollected;
    }
    ClipCount(clips) = 0;
    return true;
}
