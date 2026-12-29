// FlarePoolBoss_UpdateLocomotionState: gives two inputs to the animation that plays a clip; clips that are linked to
// it, up to two, get them as well. Names are guesses, except that of the script function.
#include "ui/CharacterPose.h"
#include "util/AtOffset.h"

bool SetClipInputs(AnimatedCharacter* self, s32 clip, u32 a,
                   u32 b) __asm__("_Z17DispatchSlotChainP10ChainOwnerijj");  // 0x71001EE914

// M: unsigned clip range compare (b.ls), links addressed off x29, list walk rotated
// 0x71001EE914
bool SetClipInputs(AnimatedCharacter* self, s32 clip, u32 a, u32 b) {
    bool result = false;
    if (clip >= 0 && clip < self->mAsset->mNumClips) {
        const CharacterAsset::Clip* info = self->mAsset->mClips[clip];
        if (!info)
            return false;
        u16 off = self->mAnimations;
        struct {
            s16 v[2];
        } links;
        links.v[0] = -1;
        links.v[1] = -1;
        u32 flags = info->mLinked;
        s64 count;
        if (flags & 0x8000) {
            count = 0;
        } else {
            links.v[0] = (s16)flags;              // cold
            if ((s32)flags >= 0) {                // cold
                links.v[1] = (s16)(flags >> 16);  // cold
                count = 2;                        // cold
            } else {
                count = 1;  // cold
            }
        }
        AnimationLayer* layer = AtOffset<AnimationLayers>(self, off)->mFirst;
        if (!layer)
            return false;
#pragma nounroll
        for (s64 i = 0;; ++i) {
            for (; layer; layer = layer->mNext) {
                PlayingAnimation* animation = gAnimationTypes[AnimationTypeIndex(layer->mType)]->FindClip(layer, clip);
                if (animation) {
                    result |= animation->SetInputs(a, b);
                    break;
                }
            }
            if (i == count)
                break;
            s16 next = links.v[i];
            if (next < 0)
                break;
            layer = AtOffset<AnimationLayers>(self, off)->mFirst;
            clip = (u16)next;
        }
    }
    return result;
}
