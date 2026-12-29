// Keeps the flags of those clips on a list that a character plays now, and counts them; the list of what it plays is
// made anew when it is not up to date. Entries of -1 count as well. Names are guesses.
#include "ui/CharacterPose.h"

extern AnimationType* gTypes[16] __asm__("gIdSetHandlers");  // 0x7101826E28, gAnimationTypes

s32 FilterPlayed(AnimationLayers* layers, AnimatedCharacter* character, s32 n, const s32* clips,
                 u8* flags) __asm__("_Z9FilterIdsP10IdSetOwnerP11IdSetObjectiPKiPh");  // 0x710011CEB0

// M: block layout (the rebuild block sits after the ret in the original), unswitched loop peeled
// 0x710011CEB0
s32 FilterPlayed(AnimationLayers* layers, AnimatedCharacter* character, s32 n, const s32* clips, u8* flags) {
    CharacterPose* pose = character->GetPose();
    if (pose->mFlags & CharacterPose::kCollectClips) {
        pose->mFlags &= ~CharacterPose::kCollectClips;
        // the first Collect makes the list if there is none yet
        if (layers->mClips)
            layers->mClips[-2] = 0;
        for (AnimationLayer* layer = layers->mFirst; layer; layer = layer->mNext)
            gTypes[AnimationTypeIndex(layer->mType)]->CollectClips(layer, &layers->mClips);
    }
    s32* played = layers->mClips;
    if (!played || n < 1) return 0;
    s32 count = played[-2];
    s32 result = 0;
    for (s32 i = 0; i < n; i++) {
        s32 clip = clips[i];
        if (clip == -1) {
            result++;
            continue;
        }
        if (!flags[i]) continue;
        flags[i] = 0;
        for (s32 j = 0; j < count; j++) {
            if (played[j] == clip) {
                flags[i] = 1;
                result++;
                break;
            }
        }
    }
    return result;
}
